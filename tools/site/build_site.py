#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Generate the seven localized Desktop App Groups Plus landing pages.

Pure stdlib. Reads tools/site/template.html and tools/site/locales/<code>.json
and writes docs/index.html + docs/<code>/index.html for the Quiet Dark site.
"""

from __future__ import annotations

import argparse
import html
import json
import re
import sys
from pathlib import Path
from typing import Any

SITE_DIR = Path(__file__).resolve().parent
ROOT = SITE_DIR.parents[1]
DOCS = ROOT / "docs"
LOCALE_DIR = SITE_DIR / "locales"
TEMPLATE_PATH = SITE_DIR / "template.html"

LOCALES = ["en", "ru", "de", "fr", "zh", "ko", "ja"]
PAGE_INFO = {
    "en": ("en", "en-"),
    "ru": ("ru", ""),
    "de": ("de", "de-"),
    "fr": ("fr", "fr-"),
    "zh": ("zh", "zh-"),
    "ko": ("ko", "ko-"),
    "ja": ("ja", "ja-"),
}
LANGUAGE_NAMES = {
    "en": "English",
    "ru": "Русский",
    "de": "Deutsch",
    "fr": "Français",
    "zh": "中文",
    "ko": "한국어",
    "ja": "日本語",
}
OG_LOCALES = {
    "en": "en_US",
    "ru": "ru_RU",
    "de": "de_DE",
    "fr": "fr_FR",
    "zh": "zh_CN",
    "ko": "ko_KR",
    "ja": "ja_JP",
}
BASE_URL = "https://useabout.github.io/desktop-app-groups-plus/"
REPO_URL = "https://github.com/UseAbout/desktop-app-groups-plus"
CHANGELOG_URL = REPO_URL + "/blob/main/CHANGELOG.md"
VERSION = "1.7.0"
EXE_NAME = f"DesktopAppGroupsPlus-Setup-{VERSION}.exe"
INSTALLER_SHA = "501eb2334a82a03944f02c12aefafc4d698e08793865f38007df85cb72140ad8"
RELEASE_URL = f"{REPO_URL}/releases/tag/v{VERSION}"
DOWNLOAD_URL = f"{REPO_URL}/releases/download/v{VERSION}/{EXE_NAME}"
SECTION_IDS = ["overview", "features", "sorting", "screenshots", "install", "faq"]
SHOT_FILES = ["tiles", "popup", "settings-basic", "settings-advanced", "menu", "search"]
THEME_COLOR = "#0d1015"

REQUIRED_TOP_KEYS = [
    "code", "html_lang", "title", "meta_description", "meta_keywords",
    "og_locale", "og_tagline", "hero", "specs", "features", "shortcuts",
    "sorting", "screenshots", "install", "faq", "footer", "ui",
]


def esc(value: Any) -> str:
    return html.escape(str(value), quote=True)


def absolute_url(code: str) -> str:
    return BASE_URL if code == "en" else f"{BASE_URL}{code}/"


def page_relpath(code: str) -> str:
    return "index.html" if code == "en" else f"{code}/index.html"


def page_relpaths() -> dict[str, str]:
    return {code: page_relpath(code) for code in LOCALES}


def relative_home_href(origin: str, target: str) -> str:
    if origin == "en":
        return "./" if target == "en" else f"{target}/"
    if target == origin:
        return "./"
    if target == "en":
        return "../"
    return f"../{target}/"


def load_locales(root: Path = LOCALE_DIR) -> dict[str, dict]:
    """Load existing locale JSON files in locale order."""
    root = Path(root)
    locales: dict[str, dict] = {}
    for code in LOCALES:
        path = root / f"{code}.json"
        if path.exists():
            locales[code] = json.loads(path.read_text(encoding="utf-8"))
    return locales


def _check_nonempty(value: Any, path: str, code: str) -> None:
    """Reject empty strings, lists, dicts and null values anywhere in a locale."""
    if isinstance(value, dict):
        if not value:
            raise ValueError(f"{code}: empty object at {path or '<root>'}")
        for key, item in value.items():
            _check_nonempty(item, f"{path}.{key}" if path else str(key), code)
    elif isinstance(value, list):
        if not value:
            raise ValueError(f"{code}: empty list at {path or '<root>'}")
        for index, item in enumerate(value):
            _check_nonempty(item, f"{path}[{index}]", code)
    elif isinstance(value, str):
        if not value.strip():
            raise ValueError(f"{code}: empty text at {path or '<root>'}")
    elif value is None:
        raise ValueError(f"{code}: null value at {path or '<root>'}")


def validate_locale(code: str, data: dict) -> None:
    if code not in PAGE_INFO:
        raise ValueError(f"unknown locale {code!r}")
    if not isinstance(data, dict):
        raise ValueError(f"{code}: locale data must be an object")
    for key in REQUIRED_TOP_KEYS:
        if key not in data:
            raise ValueError(f"{code}: missing locale key {key!r}")
    _check_nonempty(data, "", code)
    if data["code"] != code:
        raise ValueError(f"{code}: locale code mismatch {data['code']!r}")
    if data["html_lang"] != PAGE_INFO[code][0]:
        raise ValueError(f"{code}: html_lang must be {PAGE_INFO[code][0]!r}")
    if data["og_locale"] != OG_LOCALES[code]:
        raise ValueError(f"{code}: og_locale must be {OG_LOCALES[code]!r}")
    if len(data["specs"]) != 6:
        raise ValueError(f"{code}: expected 6 specs")
    if len(data["features"]) != 5:
        raise ValueError(f"{code}: expected 5 features")
    if len(data["shortcuts"]) != 8:
        raise ValueError(f"{code}: expected 8 shortcuts")
    if len(data["sorting"]["points"]) != 3:
        raise ValueError(f"{code}: expected 3 sorting points")
    if [s["file"] for s in data["screenshots"]] != SHOT_FILES:
        raise ValueError(f"{code}: screenshots must be {SHOT_FILES}")
    if len(data["install"]["steps"]) != 3:
        raise ValueError(f"{code}: expected 3 install steps")
    if len(data["faq"]) != 7:
        raise ValueError(f"{code}: expected 7 FAQ entries")


def _lang_links(origin: str) -> str:
    items = []
    for target in LOCALES:
        current = ' aria-current="true"' if target == origin else ""
        items.append(
            f'<li><a href="{relative_home_href(origin, target)}" hreflang="{target}" '
            f'lang="{target}"{current}>{LANGUAGE_NAMES[target]}</a></li>'
        )
    return "\n".join(items)


def _footer_links(data: dict) -> str:
    ui = data["ui"]
    links = [
        (REPO_URL, ui["nav_github"]),
        (REPO_URL + "/releases/latest", ui["nav_releases"]),
        (REPO_URL + "#readme", ui["footer_readme"]),
        (REPO_URL + "/blob/main/LICENSE", ui["footer_license"]),
        (CHANGELOG_URL, ui["nav_changelog"]),
        (REPO_URL + "/issues", ui["footer_issues"]),
    ]
    return "\n".join(f'<a href="{esc(url)}">{esc(label)}</a>' for url, label in links)


def _sidebar_project(data: dict) -> str:
    ui = data["ui"]
    links = [
        (REPO_URL, ui["nav_github"]),
        (REPO_URL + "/releases", ui["nav_releases"]),
        (CHANGELOG_URL, ui["nav_changelog"]),
    ]
    return "\n".join(
        f'<li><a href="{esc(url)}">{esc(label)}</a></li>' for url, label in links
    )


def _json_ld(code: str, data: dict) -> str:
    prefix = PAGE_INFO[code][1]
    screenshots = [
        BASE_URL + "screenshots/" + prefix + shot["file"] + ".png"
        for shot in data["screenshots"]
    ]
    graph = [
        {
            "@type": "SoftwareApplication",
            "name": "Desktop App Groups Plus",
            "operatingSystem": "Windows 10/11 x64",
            "applicationCategory": "UtilitiesApplication",
            "softwareVersion": VERSION,
            "description": data["meta_description"],
            "url": absolute_url(code),
            "downloadUrl": RELEASE_URL,
            "license": "https://opensource.org/licenses/MIT",
            "isAccessibleForFree": True,
            "offers": {"@type": "Offer", "price": "0", "priceCurrency": "USD"},
            "author": {"@type": "Organization", "name": "UseAbout"},
            "screenshot": screenshots,
        },
        {
            "@type": "FAQPage",
            "mainEntity": [
                {
                    "@type": "Question",
                    "name": item["q"],
                    "acceptedAnswer": {"@type": "Answer", "text": item["a"]},
                }
                for item in data["faq"]
            ],
        },
    ]
    raw = json.dumps({"@context": "https://schema.org", "@graph": graph}, ensure_ascii=False, indent=2)
    return raw.replace("</", "<\\/")


def build_context(code: str, data: dict) -> dict[str, str]:
    """Build the token dictionary for one page (all text escaped for HTML)."""
    html_lang, shot_prefix = PAGE_INFO[code]
    asset_prefix = "" if code == "en" else "../"
    ui = data["ui"]
    hero = data["hero"]
    sorting = data["sorting"]
    install = data["install"]
    footer = data["footer"]
    screenshots = data["screenshots"]
    prefix = asset_prefix + "screenshots/"

    def shot_src(file: str) -> str:
        return prefix + shot_prefix + file + ".png"

    # Sidebar section nav.
    sidebar_sections = "\n".join(
        f'<li><a href="#{sid}">{esc(ui[f"nav_{sid}"])}</a></li>' for sid in SECTION_IDS
    )
    sidebar_languages = _lang_links(code)
    footer_languages = _lang_links(code)

    # Hero specs.
    specs_html = "\n".join(
        f'<li><span class="spec-value">{esc(s["value"])}</span> '
        f'<span class="spec-label">{esc(s["label"])}</span></li>'
        for s in data["specs"]
    )

    # Features rows and shortcut grid.
    features_rows_html = "\n".join(
        f'<article class="feature-row">'
        f'<span class="feature-num" aria-hidden="true">{i:02d}</span>'
        f'<div class="feature-body"><h3>{esc(feat["title"])}</h3>'
        f'<p>{esc(feat["text"])}</p></div></article>'
        for i, feat in enumerate(data["features"], 1)
    )
    shortcuts_rows_html = "\n".join(
        f'<div class="shortcut-row"><dt><kbd>{esc(row["keys"])}</kbd></dt>'
        f'<dd>{esc(row["action"])}</dd></div>'
        for row in data["shortcuts"]
    )

    # Sorting points.
    sorting_points_html = "\n".join(
        f'<article class="sorting-point"><h3>{esc(p["title"])}</h3>'
        f'<p>{esc(p["text"])}</p></article>'
        for p in sorting["points"]
    )

    # Gallery.
    main_shot = screenshots[0]
    gallery_main_src = shot_src(main_shot["file"])
    thumbs = []
    for shot in screenshots:
        src = shot_src(shot["file"])
        label = f'{ui["gallery_open"]}: {shot["caption"]}'
        thumbs.append(
            '<div class="gallery-thumb-item" role="listitem">'
            f'<button class="gallery-thumb" type="button" data-gallery-thumb '
            f'data-src="{esc(src)}" data-alt="{esc(shot["alt"])}" '
            f'data-caption="{esc(shot["caption"])}" '
            f'aria-label="{esc(label)}" aria-pressed="false">'
            f'<img src="{esc(src)}" alt="" loading="lazy">'
            f'<span>{esc(shot["caption"])}</span></button></div>'
        )
    gallery_thumbs_html = "\n".join(thumbs)

    # Install steps and FAQ.
    install_steps_html = "\n".join(
        f'<li class="install-step"><span class="step-num" aria-hidden="true">{i:02d}</span>'
        f'<div><h3>{esc(step["title"])}</h3><p>{esc(step["text"])}</p></div></li>'
        for i, step in enumerate(install["steps"], 1)
    )
    faq_html = "\n".join(
        f'<details class="faq-item"><summary>{esc(item["q"])}</summary>'
        f'<div class="faq-answer"><p>{esc(item["a"])}</p></div></details>'
        for item in data["faq"]
    )

    # Head metadata.
    hreflang_links = "\n".join(
        [f'  <link rel="alternate" hreflang="{c}" href="{absolute_url(c)}">' for c in LOCALES]
        + [f'  <link rel="alternate" hreflang="x-default" href="{absolute_url("en")}">']
    )
    og_locale_alt = "\n".join(
        f'  <meta property="og:locale:alternate" content="{OG_LOCALES[c]}">'
        for c in LOCALES if c != code
    )
    og_image = BASE_URL + ("og.png" if code == "en" else f"og-{code}.png")

    ctx = {
        "html_lang": html_lang,
        "title": esc(data["title"]),
        "meta_description": esc(data["meta_description"]),
        "meta_keywords": esc(data["meta_keywords"]),
        "theme_color": THEME_COLOR,
        "canonical_url": absolute_url(code),
        "hreflang_links": hreflang_links,
        "asset_prefix": asset_prefix,
        "version": VERSION,
        "og_title": esc(data["title"]),
        "og_description": esc(data["meta_description"]),
        "og_url": absolute_url(code),
        "og_image": og_image,
        "og_locale": data["og_locale"],
        "og_locale_alt": og_locale_alt,
        "twitter_title": esc(data["title"]),
        "twitter_description": esc(data["og_tagline"]),
        "twitter_image": og_image,
        "json_ld": _json_ld(code, data),
        "skip_label": esc(ui["skip"]),
        "open_nav_label": esc(ui["open_nav"]),
        "close_label": esc(ui["close"]),
        "download_label": esc(ui["download"]),
        "nav_label": esc(ui["nav_label"]),
        "nav_sections_title": esc(ui["nav_sections_title"]),
        "nav_project_title": esc(ui["nav_project_title"]),
        "sidebar_sections": sidebar_sections,
        "sidebar_project": _sidebar_project(data),
        "language_label": esc(ui["language"]),
        "sidebar_languages": sidebar_languages,
        "footer_languages": footer_languages,
        "version_line": esc(footer["version_line"]),
        "home_href": "./",
        "current_lang_name": esc(LANGUAGE_NAMES[code]),
        "nav_overview_label": esc(ui["nav_overview"]),
        "hero_eyebrow": esc(hero["eyebrow"]),
        "hero_title": esc(hero["title"]),
        "hero_lead": esc(hero["lead"]),
        "hero_primary": esc(hero["primary"]),
        "hero_secondary": esc(hero["secondary"]),
        "hero_shot_src": shot_src("tiles"),
        "hero_shot_alt": esc(hero["shot_alt"]),
        "hero_shot_caption": esc(hero["shot_caption"]),
        "specs_label": esc(ui["specs_label"]),
        "specs_html": specs_html,
        "features_eyebrow": esc(ui["features_eyebrow"]),
        "features_title": esc(ui["features_title"]),
        "features_lead": esc(ui["features_lead"]),
        "features_rows_html": features_rows_html,
        "shortcuts_title": esc(ui["shortcuts_title"]),
        "shortcuts_hint": esc(ui["shortcuts_hint"]),
        "shortcuts_rows_html": shortcuts_rows_html,
        "sorting_eyebrow": esc(sorting["eyebrow"]),
        "sorting_title": esc(sorting["title"]),
        "sorting_lead": esc(sorting["lead"]),
        "demo_gif_src": prefix + "demo.gif",
        "demo_play_src": prefix + ("demo-ru.gif" if code == "ru" else "demo.gif"),
        "demo_poster_src": prefix + ("demo-poster-ru.png" if code == "ru" else "demo-poster.png"),
        "demo_mp4_src": prefix + ("demo-ru.mp4" if code == "ru" else "demo-en.mp4"),
        "demo_alt": esc(sorting["demo_alt"]),
        "pause_demo": esc(ui["pause_demo"]),
        "play_demo": esc(ui["play_demo"]),
        "demo_caption": esc(sorting["demo_caption"]),
        "sorting_points_html": sorting_points_html,
        "screenshots_eyebrow": esc(ui["screenshots_eyebrow"]),
        "screenshots_title": esc(ui["screenshots_title"]),
        "screenshots_lead": esc(ui["screenshots_lead"]),
        "gallery_main_src": gallery_main_src,
        "gallery_main_alt": esc(main_shot["alt"]),
        "gallery_main_caption": esc(main_shot["caption"]),
        "gallery_count": f"1 / {len(screenshots)}",
        "gallery_label": esc(ui["gallery_label"]),
        "gallery_thumbs_label": esc(ui["gallery_thumbs_label"]),
        "gallery_open": esc(ui["gallery_open"]),
        "gallery_prev": esc(ui["gallery_prev"]),
        "gallery_next": esc(ui["gallery_next"]),
        "gallery_close": esc(ui["gallery_close"]),
        "gallery_thumbs_html": gallery_thumbs_html,
        "install_eyebrow": esc(install["eyebrow"]),
        "install_title": esc(install["title"]),
        "install_lead": esc(install["lead"]),
        "install_steps_html": install_steps_html,
        "install_card_eyebrow": esc(install["card_eyebrow"]),
        "install_file": esc(EXE_NAME),
        "install_meta": esc(install["meta"]),
        "install_bytes": esc(install["bytes"]),
        "sha_label": esc(install["sha_label"]),
        "installer_sha": INSTALLER_SHA,
        "copy_sha": esc(ui["copy_sha"]),
        "copied_sha": esc(ui["copied_sha"]),
        "copy_failed": esc(ui["copy_failed"]),
        "install_cta": esc(install["cta"]),
        "install_release_link": esc(install["release_link"]),
        "install_download_url": DOWNLOAD_URL,
        "release_page_url": RELEASE_URL,
        "install_note": esc(install["note"]),
        "faq_eyebrow": esc(ui["faq_eyebrow"]),
        "faq_title": esc(ui["faq_title"]),
        "faq_lead": esc(ui["faq_lead"]),
        "faq_html": faq_html,
        "footer_copyright": esc(footer["copyright"]),
        "footer_disclaimer": esc(footer["disclaimer"]),
        "footer_nav_label": esc(ui["footer_nav_label"]),
        "footer_links_html": _footer_links(data),
        "footer_version_line": esc(footer["version_line"]),
        "footer_languages_label": esc(ui["footer_languages"]),
    }
    return ctx


_TOKEN_RE = re.compile(r"\{\{([a-zA-Z0-9_]+)\}\}")


def render_page(code: str, data: dict, template: str) -> str:
    """Render one locale page; raise on unknown or unfilled placeholders."""
    if code not in PAGE_INFO:
        raise ValueError(f"unknown locale {code!r}")
    validate_locale(code, data)
    ctx = build_context(code, data)

    def replace(match: re.Match) -> str:
        key = match.group(1)
        if key not in ctx:
            raise ValueError(f"{code}: missing template token {{{{{key}}}}}")
        return ctx[key]

    rendered = _TOKEN_RE.sub(replace, template)
    if "{{" in rendered or "}}" in rendered:
        leftover = re.findall(r"\{\{[^}]*\}\}|\}\}", rendered)[:5]
        raise ValueError(f"{code}: unresolved tokens: {leftover}")
    return rendered


def write_site(out_root: Path = DOCS, require_all: bool = True) -> list[Path]:
    """Render locale pages into out_root; returns written paths."""
    out_root = Path(out_root)
    locales = load_locales()
    if require_all:
        missing = [c for c in LOCALES if c not in locales]
        if missing:
            raise ValueError(f"missing locale files: {', '.join(missing)}")
    template = TEMPLATE_PATH.read_text(encoding="utf-8")
    # Render and validate every page before touching the output directory.
    pages: list[tuple[Path, str]] = []
    for code in LOCALES:
        if code not in locales:
            continue
        pages.append((out_root / page_relpath(code), render_page(code, locales[code], template)))
    written: list[Path] = []
    for target, page in pages:
        target.parent.mkdir(parents=True, exist_ok=True)
        with target.open("w", encoding="utf-8", newline="\n") as handle:
            handle.write(page)
        written.append(target)
    return written


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description="Generate the localized site pages.")
    parser.add_argument("--out", type=Path, default=None,
                        help="Output directory (default: repo docs/); all seven locales are required")
    args = parser.parse_args(argv)
    written = write_site(args.out or DOCS, require_all=True)
    for path in written:
        print(path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
