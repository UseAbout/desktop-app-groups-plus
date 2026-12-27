# -*- coding: utf-8 -*-
"""Run the Quiet Dark site generator tests.

Usage: python tools/test_site.py
"""
from __future__ import annotations

import json
import re
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools" / "site"))

VERSION = "1.3.0"
EXE_NAME = f"DesktopAppGroupsPlus-Setup-{VERSION}.exe"
INSTALLER_SHA = "b52f19d98fe45a9758d0db36206459035bd59f41ef15bff726855efa05198cd6"
CHANGELOG_URL = "https://github.com/UseAbout/desktop-app-groups-plus/blob/main/CHANGELOG.md"
SHOTS = ["tiles", "popup", "settings-basic", "settings-advanced", "menu", "search"]
SECTION_IDS = ["overview", "features", "sorting", "screenshots", "install", "faq"]


def shape(value):
    """Structural shape for cross-locale schema comparison."""
    if isinstance(value, dict):
        return {k: shape(v) for k, v in sorted(value.items())}
    if isinstance(value, list):
        return [shape(v) for v in value]
    if isinstance(value, str):
        return "str"
    return type(value).__name__


def nonempty_strings(value, path=""):
    """Return paths of empty strings/lists/dicts in locale data."""
    bad = []
    if isinstance(value, dict):
        if not value:
            bad.append(path or "<root>")
        for k, v in value.items():
            bad.extend(nonempty_strings(v, f"{path}.{k}" if path else k))
    elif isinstance(value, list):
        if not value:
            bad.append(path or "<root>")
        for i, v in enumerate(value):
            bad.extend(nonempty_strings(v, f"{path}[{i}]"))
    elif isinstance(value, str):
        if not value.strip():
            bad.append(path or "<root>")
    return bad


def relative_luminance(hex_color):
    """WCAG relative luminance of a 6-digit hex colour."""
    channels = [int(hex_color[i:i + 2], 16) / 255 for i in (1, 3, 5)]
    linear = [c / 12.92 if c <= 0.04045 else ((c + 0.055) / 1.055) ** 2.4 for c in channels]
    return 0.2126 * linear[0] + 0.7152 * linear[1] + 0.0722 * linear[2]


def contrast_ratio(foreground, background):
    """WCAG contrast ratio between two 6-digit hex colours."""
    lighter, darker = sorted((relative_luminance(foreground), relative_luminance(background)), reverse=True)
    return (lighter + 0.05) / (darker + 0.05)


class SiteTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        import build_site  # noqa: F401  (test tools import here)
        cls.bs = build_site
        cls.locales = build_site.load_locales()
        cls.template = build_site.TEMPLATE_PATH.read_text(encoding="utf-8")
        cls.pages = {
            code: build_site.render_page(code, data, cls.template)
            for code, data in cls.locales.items()
        }

    def rendered(self, code):
        if code not in self.pages:
            self.skipTest(f"locale {code!r} not created yet")
        return self.pages[code]

    def test_locale_files_exist(self):
        missing = [c for c in self.bs.LOCALES if c not in self.locales]
        if missing:
            self.skipTest(f"waiting for locales: {', '.join(missing)}")
        self.assertEqual(list(self.locales.keys()), self.bs.LOCALES)

    def test_locale_shape_matches_english(self):
        missing = [c for c in self.bs.LOCALES if c not in self.locales]
        if missing:
            self.skipTest(f"waiting for locales: {', '.join(missing)}")
        en_shape = shape(self.locales["en"])
        for code in self.bs.LOCALES:
            with self.subTest(locale=code):
                self.assertEqual(shape(self.locales[code]), en_shape)
                self.assertEqual(nonempty_strings(self.locales[code]), [])

    def test_screenshot_list_is_fixed_six(self):
        if "en" not in self.locales:
            self.skipTest("no locales")
        en = self.locales["en"]
        for code in self.locales:
            files = [shot["file"] for shot in self.locales[code]["screenshots"]]
            self.assertEqual(files, SHOTS, code)

    def test_render_page_has_no_leftover_tokens(self):
        self.assertIn("en", self.pages, "no rendered pages")
        for code, html in self.pages.items():
            with self.subTest(locale=code):
                self.assertNotIn("{{", html)
                self.assertNotIn("}}", html)

    def test_required_release_and_seo_markers(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            with self.subTest(locale=code):
                self.assertIn(EXE_NAME, html)
                self.assertIn(f'"softwareVersion": "{VERSION}"', html)
                self.assertIn(INSTALLER_SHA, html)
                self.assertIn("screenshots/demo.gif\" width=\"800\" height=\"500\"", html)
                self.assertIn("screenshots/demo-poster.png", html)
                self.assertIn("group-data-backup.reg", html)
                self.assertIn(CHANGELOG_URL, html)
                self.assertIn('<html lang="', html)
                self.assertIn('name="viewport"', html)
                self.assertIn(f'rel="canonical" href="{self.bs.absolute_url(code)}"', html)
                for lang in self.bs.LOCALES:
                    self.assertIn(f'hreflang="{lang}"', html)
                self.assertIn('hreflang="x-default"', html)
                # nine-digit installer size must remain on the page for check_release
                self.assertRegex(html, r"20[ ,.]?916[ ,.]?436")

    def test_hreflang_alternates_map_every_locale(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            links = re.findall(
                r'<link rel="alternate" hreflang="([^"]+)" href="([^"]+)">', html
            )
            mapping = {}
            for lang, href in links:
                self.assertNotIn(lang, mapping, f"{code}: duplicate hreflang {lang!r}")
                mapping[lang] = href
            expected = {lang: self.bs.absolute_url(lang) for lang in self.bs.LOCALES}
            expected["x-default"] = self.bs.absolute_url("en")
            with self.subTest(locale=code):
                self.assertEqual(mapping, expected)
                self.assertEqual(len(links), len(self.bs.LOCALES) + 1)

    def test_required_screenshot_paths_per_locale(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            prefix = self.bs.PAGE_INFO[code][1]
            for name in SHOTS:
                with self.subTest(locale=code, shot=name):
                    self.assertIn(f"screenshots/{prefix}{name}.png", html)

    def test_relative_asset_and_language_urls(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            asset_prefix = "../" if code != "en" else ""
            with self.subTest(locale=code):
                self.assertIn(f'href="{asset_prefix}style.css?v={VERSION}"', html)
                self.assertIn(f'src="{asset_prefix}site.js"', html)
                self.assertIn(f'src="{asset_prefix}icon.png"', html)
                if code == "en":
                    self.assertIn('href="ru/"', html)
                    self.assertIn('href="./" hreflang="en"', html)
                else:
                    self.assertIn('href="../" hreflang="en"', html)
                    self.assertIn(f'href="./" hreflang="{code}"', html)
                    for other in self.bs.LOCALES:
                        if other not in ("en", code):
                            self.assertIn(f'href="../{other}/" hreflang="{other}"', html)
                # no absolute internal asset paths
                self.assertNotIn("href=\"/style.css", html)
                self.assertNotIn('src="/site.js', html)

    def test_section_order_and_resolved_nav_anchors(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            with self.subTest(locale=code):
                positions = [html.index(f'id="{sid}"') for sid in SECTION_IDS]
                self.assertEqual(positions, sorted(positions), "section ids out of order")
                ids = set(re.findall(r'id="([^"]+)"', html))
                for href in re.findall(r'href="#([^"]+)"', html):
                    self.assertIn(href, ids, f"unresolved anchor #{href}")
                # sidebar must link all six sections
                sidebar = html[html.index('<aside class="sidebar"'):html.index('</aside>')]
                for sid in SECTION_IDS:
                    self.assertIn(f'href="#{sid}"', sidebar)

    def test_json_ld_is_valid(self):
        blocks = re.findall(r'<script type="application/ld\+json">(.*?)</script>', self.pages.get("en", ""), re.S)
        self.assertTrue(blocks, "no JSON-LD block")
        for raw in blocks:
            data = json.loads(raw)
            graph = data.get("@graph", [data])
            app = next(item for item in graph if item.get("@type") == "SoftwareApplication")
            self.assertEqual(app["softwareVersion"], VERSION)
            self.assertEqual(len(app["screenshot"]), 6)
            faq = next(item for item in graph if item.get("@type") == "FAQPage")
            self.assertGreaterEqual(len(faq["mainEntity"]), 7)

    def test_no_old_fake_demo_hooks(self):
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            with self.subTest(locale=code):
                for needle in ["try-search", "search-demo", "data-count", "sd-input", "🌐"]:
                    self.assertNotIn(needle, html)

    def test_stylesheet_is_quiet_dark(self):
        path = ROOT / "docs" / "style.css"
        self.assertTrue(path.exists(), "docs/style.css missing")
        css = path.read_text(encoding="utf-8")
        lower = css.lower()
        for forbidden in ["@import", "radial-gradient", "linear-gradient", "backdrop-filter", "http://", "https://"]:
            self.assertNotIn(forbidden, lower, f"style.css must not contain {forbidden}")
        self.assertIn(":focus-visible", css)
        self.assertIn("@media (prefers-reduced-motion: reduce)", css)
        self.assertIn("--bg: #0d1015", css)
        self.assertIn("--accent: #4c9aff", css)
        for selector in [".sidebar", ".main", ".topbar", ".feature-rows", ".feature-row",
                         ".demo-panel", ".demo-media", ".demo-toggle", ".gallery", ".gallery-main",
                         ".gallery-thumbs", ".lightbox", ".install-panel", ".copy-sha",
                         ".faq details", ".footer", ".disclaimer", ".lang-list", ".menu-toggle",
                         ".drawer-backdrop"]:
            self.assertIn(selector, css, f"style.css missing contract selector {selector}")

    def test_text_tokens_meet_wcag_aa_contrast(self):
        css = (ROOT / "docs" / "style.css").read_text(encoding="utf-8")
        tokens = dict(re.findall(r"(--[a-z0-9-]+):\s*(#[0-9a-fA-F]{6})\s*;", css))
        backgrounds = ["--bg", "--sidebar", "--surface", "--surface-2", "--field"]
        for text_token in ["--text", "--muted", "--dim"]:
            for bg_token in backgrounds:
                ratio = contrast_ratio(tokens[text_token], tokens[bg_token])
                with self.subTest(text=text_token, background=bg_token):
                    self.assertGreaterEqual(
                        ratio, 4.5,
                        f"{text_token} {tokens[text_token]} on {bg_token} {tokens[bg_token]} is {ratio:.2f}:1",
                    )

    def test_gallery_main_and_lightbox_follow_image_aspect(self):
        css = (ROOT / "docs" / "style.css").read_text(encoding="utf-8")
        main_img_blocks = re.findall(r"\.gallery-main-button img\s*\{([^}]*)\}", css)
        self.assertTrue(main_img_blocks, "missing .gallery-main-button img rules")
        for block in main_img_blocks:
            self.assertNotIn("aspect-ratio", block, "gallery main image must keep its natural aspect")
        self.assertRegex(main_img_blocks[0], r"max-height:\s*[^;]+;", "gallery main image needs a height cap")
        button_block = re.search(r"\.gallery-main-button\s*\{([^}]*)\}", css).group(1)
        self.assertIn("justify-content: center", button_block)
        lightbox_block = re.search(r"\.lightbox\s*\{([^}]*)\}", css).group(1)
        self.assertIn("fit-content", lightbox_block, "lightbox should shrink-wrap the current screenshot")

    def test_site_script_has_interactions(self):
        path = ROOT / "docs" / "site.js"
        self.assertTrue(path.exists(), "docs/site.js missing")
        js = path.read_text(encoding="utf-8")
        for name in ["initDrawer", "initScrollSpy", "initDemoPlayer", "initGallery", "initCopySha"]:
            self.assertIn(name, js, f"site.js missing {name}")
        self.assertIn("prefers-reduced-motion", js)
        self.assertIn("IntersectionObserver", js)

    def test_template_loads_shared_styles_and_script(self):
        self.assertIn('href="{{asset_prefix}}style.css?v={{version}}"', self.template)
        self.assertIn('<script src="{{asset_prefix}}site.js" defer></script>', self.template)

    def test_write_site_outputs_seven_pages(self):
        if any(c not in self.locales for c in self.bs.LOCALES):
            self.skipTest("waiting for all locales")
        with tempfile.TemporaryDirectory() as tmp:
            written = self.bs.write_site(Path(tmp))
            self.assertEqual(len(written), 7)
            for code, rel in self.bs.page_relpaths().items():
                path = Path(tmp) / rel
                self.assertTrue(path.exists(), f"{code}: {path}")
                self.assertIn(EXE_NAME, path.read_text(encoding="utf-8"))


    def test_committed_docs_pages_match_generator(self):
        if any(c not in self.locales for c in self.bs.LOCALES):
            self.skipTest("waiting for all locales")
        with tempfile.TemporaryDirectory() as tmp:
            self.bs.write_site(Path(tmp))
            for code, rel in self.bs.page_relpaths().items():
                with self.subTest(locale=code, page=rel):
                    generated = (Path(tmp) / rel).read_text(encoding="utf-8")
                    committed = (ROOT / "docs" / rel).read_text(encoding="utf-8")
                    self.assertEqual(
                        committed, generated,
                        f"{rel} is stale; run python tools/site/build_site.py",
                    )


if __name__ == "__main__":
    unittest.main(verbosity=2)
