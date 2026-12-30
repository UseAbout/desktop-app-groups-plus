# -*- coding: utf-8 -*-
"""Run the Quiet Dark site generator tests.

Usage: python tools/test_site.py
"""
from __future__ import annotations

import copy
import inspect
import json
import re
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools" / "site"))

VERSION = "1.5.3"
EXE_NAME = f"DesktopAppGroupsPlus-Setup-{VERSION}.exe"
INSTALLER_SHA = "b6f16d4c9845d798b945aec6e4a6f75b4858a3d6df086f5258017afa16afc622"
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
                poster_name = "demo-poster-ru.png" if code == "ru" else "demo-poster.png"
                self.assertIn(f"screenshots/{poster_name}", html)
                self.assertIn("group-data-backup.reg", html)
                self.assertIn(CHANGELOG_URL, html)
                self.assertIn('<html lang="', html)
                self.assertIn('name="viewport"', html)
                self.assertIn(f'rel="canonical" href="{self.bs.absolute_url(code)}"', html)
                for lang in self.bs.LOCALES:
                    self.assertIn(f'hreflang="{lang}"', html)
                self.assertIn('hreflang="x-default"', html)
                # nine-digit installer size must remain on the page for check_release
                self.assertRegex(html, r"20[ ,.]?944[ ,.]?101")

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

    def test_demo_assets_are_localized_for_russian(self):
        shots = ROOT / "docs" / "screenshots"
        gif_paths = {"en": shots / "demo.gif", "ru": shots / "demo-ru.gif"}
        gif_bytes = {}
        for lang, path in gif_paths.items():
            with self.subTest(lang=lang, asset="gif"):
                self.assertTrue(path.exists(), f"missing {path}")
                data = path.read_bytes()
                gif_bytes[lang] = data
                self.assertIn(data[:6], (b"GIF87a", b"GIF89a"))
                self.assertEqual(
                    (int.from_bytes(data[6:8], "little"), int.from_bytes(data[8:10], "little")),
                    (800, 500),
                    "demo GIFs must stay 800x500",
                )
                self.assertGreater(len(data), 800_000)
        self.assertNotEqual(gif_bytes["en"], gif_bytes["ru"], "Russian demo must differ")

        png_paths = {
            "en": shots / "demo-poster.png",
            "ru": shots / "demo-poster-ru.png",
        }
        png_bytes = {}
        for lang, path in png_paths.items():
            with self.subTest(lang=lang, asset="poster"):
                self.assertTrue(path.exists(), f"missing {path}")
                data = path.read_bytes()
                png_bytes[lang] = data
                self.assertEqual(data[:8], b"\x89PNG\r\n\x1a\n")
                self.assertEqual(
                    (int.from_bytes(data[16:20], "big"), int.from_bytes(data[20:24], "big")),
                    (800, 500),
                    "demo posters must stay 800x500",
                )
        self.assertNotEqual(png_bytes["en"], png_bytes["ru"], "Russian poster must differ")

        for code in self.bs.LOCALES:
            html = self.rendered(code)
            prefix = "" if code == "en" else "../"
            with self.subTest(locale=code):
                gif_name = "demo-ru.gif" if code == "ru" else "demo.gif"
                poster_name = "demo-poster-ru.png" if code == "ru" else "demo-poster.png"
                self.assertIn(f'data-gif="{prefix}screenshots/{gif_name}"', html)
                self.assertIn(f'data-poster="{prefix}screenshots/{poster_name}"', html)
                # The literal fallback keeps release checks and no-JS previews on the English demo.
                self.assertIn("screenshots/demo.gif\" width=\"800\" height=\"500\"", html)
        readme = (ROOT / "README.md").read_text(encoding="utf-8")
        self.assertIn("docs/screenshots/demo.gif", readme)
        self.assertIn("docs/screenshots/demo-ru.gif", readme)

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
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            with self.subTest(locale=code):
                blocks = re.findall(
                    r'<script type="application/ld\+json">(.*?)</script>', html, re.S
                )
                self.assertTrue(blocks, f"{code}: no JSON-LD block")
                for raw in blocks:
                    data = json.loads(raw)
                    graph = data.get("@graph", [data])
                    app = next(item for item in graph if item.get("@type") == "SoftwareApplication")
                    self.assertEqual(app["softwareVersion"], VERSION)
                    self.assertEqual(app["url"], self.bs.absolute_url(code))
                    prefix = self.bs.PAGE_INFO[code][1]
                    expected = [
                        f"{self.bs.BASE_URL}screenshots/{prefix}{name}.png" for name in SHOTS
                    ]
                    self.assertEqual(app["screenshot"], expected)
                    faq = next(item for item in graph if item.get("@type") == "FAQPage")
                    self.assertEqual(len(faq["mainEntity"]), len(self.locales[code]["faq"]))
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

    def test_gallery_count_and_dead_hooks_cleaned(self):
        self.assertNotIn("1 / 6", self.template)
        self.assertIn("{{gallery_count}}", self.template)
        for code in self.bs.LOCALES:
            html = self.rendered(code)
            with self.subTest(locale=code):
                self.assertIn("data-gallery-count>1 / 6</span>", html)
                self.assertNotIn("data-label=", html)
                self.assertNotIn("data-drawer-close", html)
        self.assertNotIn("INSTALLER_BYTES", inspect.getsource(self.bs))
        css = (ROOT / "docs" / "style.css").read_text(encoding="utf-8")
        self.assertIn(".js .demo-toggle", css, "the .js hook needs a CSS consumer")
        self.assertRegex(css, r"\.demo-toggle\s*\{[^}]*display:\s*none")

    def test_demo_toggle_uses_label_only(self):
        button = re.search(r'<button class="demo-toggle"[^>]*>', self.template)
        self.assertIsNotNone(button, "missing demo toggle in template")
        self.assertNotIn("aria-pressed", button.group(0))
        self.assertIn("data-play-label", button.group(0))
        js = (ROOT / "docs" / "site.js").read_text(encoding="utf-8")
        demo_js = js[js.index("function initDemoPlayer"):js.index("function initGallery")]
        self.assertNotIn("aria-pressed", demo_js)
        self.assertIn("button.textContent", demo_js)

    def test_drawer_inerts_background_and_keeps_focus_on_nav(self):
        js = (ROOT / "docs" / "site.js").read_text(encoding="utf-8")
        drawer_js = js[js.index("function initDrawer"):js.index("function initScrollSpy")]
        self.assertIn("mainColumn", drawer_js)
        self.assertIn(".inert = true", drawer_js)
        self.assertIn(".inert = false", drawer_js)
        click_js = drawer_js[drawer_js.index("sidebar.addEventListener"):]
        self.assertIn("closeDrawer(false)", click_js)

    def test_copy_sha_failure_has_localized_feedback_and_selects_hash_only(self):
        for code in self.bs.LOCALES:
            with self.subTest(locale=code):
                self.assertIn("copy_failed", self.locales[code]["ui"])
                self.assertTrue(self.locales[code]["ui"]["copy_failed"].strip())
                html = self.rendered(code)
                self.assertIn("data-copy-failed-label=", html)
        js = (ROOT / "docs" / "site.js").read_text(encoding="utf-8")
        self.assertIn("data-copy-failed-label", js)
        select_js = js[js.index("function selectCode"):js.index("function init()")]
        self.assertIn("indexOf(value)", select_js)
        self.assertIn("setStart", select_js)
        self.assertIn("setEnd", select_js)

    def test_locale_copy_polish(self):
        language_claim = re.compile(r"english|англ|englisch|anglais|英文|영어|英語", re.I)
        for code in self.bs.LOCALES:
            with self.subTest(locale=code):
                self.assertIsNone(
                    language_claim.search(self.locales[code]["sorting"]["demo_caption"]),
                    f"{code}: demo caption still claims a recording language",
                )
        self.assertNotEqual(self.locales["ja"]["ui"]["footer_issues"].strip().lower(), "issues")
        self.assertIn(" 바이트", self.locales["ko"]["install"]["bytes"])

    def test_og_renderer_localizes_eyebrow_and_screenshots(self):
        source = (ROOT / "tools" / "site" / "render_og.py").read_text(encoding="utf-8")
        self.assertNotIn("WINDHAWK MOD", source)
        self.assertIn('data["hero"]["eyebrow"]', source)
        self.assertIn('"popup"', source)
        self.assertIn('"settings-basic"', source)
        self.assertNotIn("POSTER", source)

    def test_validate_locale_rejects_empty_values_and_wrong_metadata(self):
        base = copy.deepcopy(self.locales["en"])
        broken = copy.deepcopy(base)
        broken["hero"]["title"] = "   "
        with self.assertRaises(ValueError):
            self.bs.validate_locale("en", broken)
        broken = copy.deepcopy(base)
        broken["features"][0]["text"] = ""
        with self.assertRaises(ValueError):
            self.bs.validate_locale("en", broken)
        broken = copy.deepcopy(base)
        broken["html_lang"] = "ru"
        with self.assertRaises(ValueError):
            self.bs.validate_locale("en", broken)
        broken = copy.deepcopy(base)
        broken["og_locale"] = "ru_RU"
        with self.assertRaises(ValueError):
            self.bs.validate_locale("en", broken)

    def test_generator_requires_all_locales_and_writes_nothing_on_error(self):
        with tempfile.TemporaryDirectory() as tmp:
            out = Path(tmp) / "out"
            with mock.patch.object(self.bs, "load_locales", return_value={"en": self.locales["en"]}):
                with self.assertRaises(ValueError):
                    self.bs.write_site(out)
                self.assertFalse(out.exists(), "partial write on missing locales")
                with self.assertRaises(ValueError):
                    self.bs.main(["--out", str(out)])
                self.assertFalse(out.exists(), "--out must require all seven locales")


if __name__ == "__main__":
    unittest.main(verbosity=2)
