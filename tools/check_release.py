#!/usr/bin/env python3
"""Checks that the source, translations, installer and public docs agree.

Run from anywhere:  python tools/check_release.py

The checks are intentionally dependency-free so they also work in a plain
Windows Python installation. Exit code is 0 when every check passes.
"""

from __future__ import annotations

import hashlib
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SOURCE = ROOT / "src" / "desktop-app-groups-plus.wh.cpp"
ISS = ROOT / "installer" / "desktop-app-groups-plus.iss"
BUILD_PS1 = ROOT / "installer" / "build.ps1"
README = ROOT / "README.md"
DOCS = ROOT / "docs"
LANGUAGES = ["en", "de", "es", "fr", "it", "ja", "ko", "nl", "pl", "pt", "ru", "tr", "uk", "zh-CN", "zh-TW"]

errors: list[str] = []
passed: list[str] = []


def check(condition: bool, label: str, detail: str = "") -> None:
    if condition:
        passed.append(label)
    else:
        errors.append(f"{label}{': ' + detail if detail else ''}")


def read(path: Path) -> str:
    return path.read_text(encoding="utf-8")


def main() -> int:
    if not SOURCE.exists():
        print(f"Source not found: {SOURCE}", file=sys.stderr)
        return 2

    src = read(SOURCE)
    iss = read(ISS) if ISS.exists() else ""
    build_ps1 = read(BUILD_PS1) if BUILD_PS1.exists() else ""
    readme = read(README) if README.exists() else ""

    # 1. Versions ------------------------------------------------------------
    m = re.search(r"^// @version\s+([0-9][0-9A-Za-z.\-]*)", src, re.M)
    version = m.group(1) if m else ""
    check(bool(version), "source has @version", "missing in WindhawkMod header")

    m = re.search(r'#define\s+MyAppVersion\s+"([^"]+)"', iss)
    iss_version = m.group(1) if m else ""
    check(iss_version == version, "installer version matches source",
          f"iss={iss_version!r} source={version!r}")

    setup_name = f"DesktopAppGroupsPlus-Setup-{version}.exe"
    check(setup_name in build_ps1, "installer/build.ps1 targets the current version")
    build_versions = set(re.findall(r"DesktopAppGroupsPlus-Setup-([0-9][0-9A-Za-z.\-]*)\.exe", build_ps1))
    check(build_versions <= {version}, "installer/build.ps1 has no stale versions", str(build_versions))

    # 2. Translations --------------------------------------------------------
    m = re.search(r"enum class Text \{(.*?)\n\};", src, re.S)
    check(bool(m), "Text enum found")
    if m:
        names = re.findall(r"^\s*(\w+),", m.group(1), re.M)
        check(names and names[-1] == "Count", "Text enum ends with Count")
        text_count = len(names) - 1
        check(text_count > 100, "Text enum has the expected number of entries", str(text_count))

        body_match = re.search(
            r"const Translation kTranslations\[\] = \{(.*?)\n\};", src, re.S
        )
        check(bool(body_match), "translation table found")
        if body_match:
            rows = re.findall(
                r'\{L"([a-zA-Z\-]+)",\s*\n\s*\{(.*?)\n\s*\}\},', body_match.group(1), re.S
            )
            languages = [lang for lang, _ in rows]
            check(sorted(languages) == sorted(LANGUAGES), "all 15 languages are present",
                  f"missing={sorted(set(LANGUAGES) - set(languages))}")
            check(len(set(languages)) == len(languages), "no duplicate translation rows")
            for lang, content in rows:
                items = re.findall(r'^\s*L"(?:[^"\\]|\\.)*",\s*$', content, re.M)
                if len(items) != text_count:
                    errors.append(
                        f"translation {lang}: {len(items)} strings, expected {text_count}"
                    )
                if re.search(r'L""', content):
                    errors.append(f"translation {lang}: has an empty string")
            if not any("translation" in e for e in errors):
                passed.append("every translation row has one string per Text entry")

    # 3. README --------------------------------------------------------------
    readme_setup_names = set(re.findall(r"DesktopAppGroupsPlus-Setup-([0-9][0-9A-Za-z.\-]*)\.exe", readme))
    check(readme_setup_names == {version}, "README references only the current installer",
          str(readme_setup_names))
    check("WindhawkModReadme" not in readme, "README does not contain source markers")

    # 4. Windhawk mod README (inside the source) ------------------------------
    m = re.search(r"// ==WindhawkModReadme==\s*/\*(.*?)\*/\s*// ==/WindhawkModReadme==", src, re.S)
    check(bool(m), "WindhawkModReadme block is well-formed")
    if m:
        mod_readme = m.group(1)
        for needle in ["Tile menu", "Keyboard navigation", "Custom tile icon",
                       "Search across all groups", "Export, import, duplicate and quick backup",
                       "Add files to group", "Create backup", "Windows accent colour",
                       "Groups in File Explorer"]:
            check(needle in mod_readme, f"WindhawkModReadme mentions {needle!r}")

    # 5. Landing pages -------------------------------------------------------
    pages = [DOCS / "index.html"] + [DOCS / lang / "index.html" for lang in ["ru", "de", "fr", "zh", "ko", "ja"]]
    shot_prefixes = {
        "index.html": "en-", "ru/index.html": "", "de/index.html": "de-",
        "fr/index.html": "fr-", "zh/index.html": "zh-", "ko/index.html": "ko-",
        "ja/index.html": "ja-",
    }
    required_shots = ["tiles.png", "popup.png", "settings-basic.png",
                      "settings-advanced.png", "menu.png", "search.png"]
    for page in pages:
        if not page.exists():
            errors.append(f"landing page missing: {page.relative_to(ROOT)}")
            continue
        html = read(page)
        rel = page.relative_to(ROOT)
        page_versions = set(re.findall(r"DesktopAppGroupsPlus-Setup-([0-9][0-9A-Za-z.\-]*)\.exe", html))
        check(page_versions == {version}, f"{rel}: uses only the current installer", str(page_versions))
        check(f'"softwareVersion": "{version}"' in html,
              f"{rel}: structured data version is {version}")
        rel_key = str(rel).replace("\\", "/")
        if rel_key.startswith("docs/"):
            rel_key = rel_key[len("docs/"):]
        prefix = shot_prefixes[rel_key]
        missing = [name for name in required_shots
                   if f"screenshots/{prefix}{name}" not in html]
        check(not missing, f"{rel}: gallery shows all localized screenshots", f"missing={missing}")
        check("group-data-backup.reg" in html,
              f"{rel}: uninstall FAQ mentions the settings backup")

    # README must show the localized menu and search screenshots in all 7 sections.
    for prefix in ["en-", "", "de-", "fr-", "zh-", "ko-", "ja-"]:
        for shot in ("menu.png", "search.png"):
            ref = f"docs/screenshots/{prefix}{shot}"
            check(ref in readme, f"README includes {ref}")

    # 6. Built installer (if present) ---------------------------------------
    asset = ROOT / "build" / "dist" / setup_name
    if asset.exists():
        data = asset.read_bytes()
        sha = hashlib.sha256(data).hexdigest()
        size = len(data)
        passed.append(f"built installer: {setup_name} ({size} bytes)")
        size_re = re.compile(r"(?<!\d)" + r"[ ,.\u00a0\u202f]?".join(str(size)) + r"(?!\d)")
        for page in pages:
            if not page.exists():
                continue
            html = read(page)
            rel = page.relative_to(ROOT)
            shas = set(re.findall(r"SHA-256:\s*([0-9a-fA-F]{64})", html))
            check(shas == {sha}, f"{rel}: SHA-256 matches the built installer",
                  f"found {sorted(shas)} expected {sha}")
            check(bool(size_re.search(html)), f"{rel}: installer size matches ({size} bytes)")
        # README states the installer download size in MB (decimal or MiB,
        # with a dot or comma as the decimal separator).
        readme_sizes = re.findall(r"([0-9]{1,2}[.,][0-9])\s*M(?:i)?B", readme)
        if readme_sizes:
            expected_mb = f"{size / 1_000_000:.1f}"
            expected_mib = f"{size / (1024 * 1024):.1f}"
            found = {value.replace(",", ".") for value in readme_sizes}
            check(expected_mb in found or expected_mib in found,
                  "README installer size (MB) matches the built installer",
                  f"README has {sorted(found)}; actual {size} bytes is "
                  f"{expected_mb} MB or {expected_mib} MiB")
    else:
        print(f"note: {asset.relative_to(ROOT)} not built; skipping asset size/SHA checks")

    # 7. Changelog and demo GIF ------------------------------------------------
    changelog_path = ROOT / "CHANGELOG.md"
    check(changelog_path.exists(), "CHANGELOG.md exists")
    if changelog_path.exists():
        changelog = read(changelog_path)
        headings = re.findall(r"^## (.+)$", changelog, re.M)
        check(len(headings) == 7, "CHANGELOG.md has all 7 language sections", str(headings))
        sections = re.split(r"(?m)^## .+$\n?", changelog)[1:]
        minor = re.fullmatch(r"1\.0\.(\d+)", version)
        required_versions = (
            [f"v1.0.{i}" for i in range(0, int(minor.group(1)) + 1)]
            if minor else ["v1.0.0", f"v{version}"]
        )
        bad_sections = []
        for name, body in zip(headings, sections):
            for ver in required_versions:
                count = len(re.findall(rf"^### {re.escape(ver)} —", body, re.M))
                if count != 1:
                    bad_sections.append(f"{name}:{ver}x{count}")
        check(len(sections) == 7 and not bad_sections,
              "CHANGELOG.md has every release in each language section",
              ", ".join(bad_sections[:12]))
        check(changelog.count("releases/tag/") == 0 and "releases" in changelog,
              "CHANGELOG.md links to the Releases page")
    readme_changelog_links = readme.count("[CHANGELOG.md](CHANGELOG.md)")
    check(readme_changelog_links >= 7,
          "README links to CHANGELOG.md in all 7 language sections",
          f"found {readme_changelog_links}")

    demo = DOCS / "screenshots" / "demo.gif"
    if demo.exists():
        header = demo.read_bytes()[:10]
        is_gif = header[:6] in (b"GIF87a", b"GIF89a")
        check(is_gif, "docs/screenshots/demo.gif is a GIF")
        if is_gif:
            gif_w = int.from_bytes(header[6:8], "little")
            gif_h = int.from_bytes(header[8:10], "little")
            passed.append(f"demo.gif dimensions: {gif_w}x{gif_h} ({demo.stat().st_size} bytes)")
            for page in pages:
                if not page.exists():
                    continue
                html = read(page)
                rel = page.relative_to(ROOT)
                check(f'screenshots/demo.gif" width="{gif_w}" height="{gif_h}"' in html,
                      f"{rel}: demo.gif dimensions match the file")
                check("blob/main/CHANGELOG.md" in html,
                      f"{rel}: footer links to CHANGELOG.md")
    check("docs/screenshots/demo.gif" in readme, "README shows demo.gif")

    # 8. Other sanity checks --------------------------------------------------
    check("Generated by AI" not in src, "source has no stray AI markers")

    for line in passed:
        print(f"PASS  {line}")
    for line in errors:
        print(f"FAIL  {line}")
    print(f"\n{len(passed)} passed, {len(errors)} failed, version {version or '?'}")
    return 1 if errors else 0


if __name__ == "__main__":
    sys.exit(main())
