# Site redesign — Quiet Dark (Desktop App Groups Plus)

Date: 2026-12-27
Status: proposed (waiting for owner approval after builder check)

## Intent

Rebuild the public GitHub Pages site (`docs/`) so it feels like a carefully made
Windows utility instead of a generic AI-generated landing page. The site must
explain what Desktop App Groups Plus does, show real screenshots, and make
downloading and verifying release 1.3.0 obvious on every language version.

The owner picked direction **B — Quiet Dark** from three visual mockups
(A Fluent Light, B Quiet Dark, C Editorial). This document describes what gets
built for that choice.

## Goals

- Calm, flat, dark product UI with one accent colour, no neon, gradient blobs,
  glassmorphism, glow effects or emoji.
- Clear, pleasant navigation: persistent desktop sidebar with section links and
  project links; compact top bar + drawer on mobile; scroll-spy highlights the
  current section.
- Fewer, more intentional panels: content is grouped into readable sections
  instead of grids of repeated cards.
- Real evidence: real localized screenshots and the real demo GIF, no synthetic
  "interactive search" toy, no fake counters or scroll-reveal animations.
- One consistent template and shared CSS/JS for all 7 languages (en, ru, de, fr,
  zh, ko, ja) instead of seven hand-duplicated HTML files.
- Fully responsive, keyboard accessible, WCAG-readable contrast, respects
  `prefers-reduced-motion`.
- Keep every release/SEO/checks constraint (`tools/check_release.py`, metadata,
  hreflang, sitemap URLs, installer version/SHA-256/size, localized screenshots,
  `group-data-backup.reg` FAQ mention, CHANGELOG footer link, demo GIF 800×500).

## Non-goals and anti-goals

- No app/installer version bump, no mod changes, no new backend, no external
  font/CDN/analytics/tracking scripts.
- No framework or build dependency beyond Python stdlib.
- No marketing filler, keyword-stuffed headings, exclamation marks, invented
  testimonials or invented statistics.
- No animation on every element; only purposeful, minimal motion (mobile drawer,
  lightbox, active nav state).
- Keep existing URLs (`/`, `/ru/`, `/de/`, `/fr/`, `/zh/`, `/ko/`, `/ja/`).

## Constraints discovered

- `docs/` is the live GitHub Pages root, so design/spec documents must not live
  under `docs/`.
- `tools/check_release.py` expects per page: current installer name and size,
  exact installer SHA-256, `"softwareVersion": "1.3.0"`, all six localized
  screenshot references (`<prefix>tiles/popup/settings-basic/settings-advanced/menu/search.png`
  with prefix `en-` for English, empty for Russian, language prefix otherwise),
  `demo.gif` with `width="800" height="500"`, `group-data-backup.reg` text,
  `blob/main/CHANGELOG.md` footer link, and all 7 hreflang alternates.
- Existing screenshots are fixed PNG files under `docs/screenshots/`; no new
  screenshot capture is required.
- Current version and installer values: `DesktopAppGroupsPlus-Setup-1.3.0.exe`,
  `20 916 436` bytes (20.9 MB), SHA-256
  `b52f19d98fe45a9758d0db36206459035bd59f41ef15bff726855efa05198cd6`.

## Approaches considered

1. **A — Fluent Light** (not selected): light Windows 11 Settings-like surface,
   top navigation + table of contents. Friendly and native, but the owner chose
   the dark direction.
2. **B — Quiet Dark** (selected): graphite/dark neutral palette, vertical
   sidebar, flat bordered panels, table-like feature rows. Keeps the dark
   identity while removing all AI-looking decorative effects.
3. **C — Editorial / Handbook** (not selected): warm paper, serif display type,
   magazine-like columns. Distinctive but less conventional for a download page.

Build approach: **generator + locale dictionaries** rather than hand-maintained
duplicate HTML. One Python template renderer produces all 7 pages; this is the
only practical way to keep a redesigned structure identical across languages.

## Visual system (Quiet Dark)

- Palette: background `#0d1015`, sidebar `#0f1319`, panel `#131820`, raised
  panel `#181e28`, borders `#242c39` / `#2d3747`, text `#e8edf4`, muted
  `#8e9bae`, dim `#657184`, accent `#4c9aff` (single accent; use for active nav
  bar, primary buttons, links, focus rings). No gradients, no glass/blur, no
  coloured glows. Tiny shadows only if needed for the screenshot frame.
- Type: `"Segoe UI Variable Text", "Segoe UI", system-ui, sans-serif`;
  body 15–16px / 1.6, headings weight 600–650 with tight tracking; code and
  metadata labels in Consolas/system mono; small uppercase section labels.
- Geometry: desktop sidebar 248px, main content max-width ~1180px, content
  padding 40–46px, section separators 1px `#242c39`, panels radius 10px,
  controls radius 7px. No "card grid" for everything.
- Motion: no scroll-reveal on cards; transitions only for hover/focus, mobile
  drawer and dialog fade (~150ms), disabled under `prefers-reduced-motion`.

## Page structure (all languages)

One page per language, same section order and anchor ids:

- Sticky sidebar (desktop, `position: fixed`/grid column):
  - brand icon + name;
  - section nav: `#overview` (Обзор), `#features` (Возможности), `#sorting`
    (Сортировка), `#screenshots` (Скриншоты), `#install` (Установка), `#faq`
    (Вопросы);
  - project links: GitHub, Releases, Changelog (external);
  - footer: language switcher (7 languages) + `v1.3.0 · MIT · Windows 11 x64`.
- Mobile (<1024px): top bar with brand, download button, menu button; slide-in
  drawer contains the same nav, project links and language list; Esc / backdrop
  closes it; body scroll locks while open.
- Main column top bar: breadcrumb ("Desktop App Groups Plus / обзор") and a
  primary Download link.
- `#overview` hero: eyebrow (`Windhawk mod · open source · v1.3.0`), H1,
  concise lead, primary "Скачать установщик" + secondary GitHub/README button,
  spec line (15 languages, Windows 11 x64, ~2 MB RAM, no telemetry), real
  `tiles.png` in a thin bordered screenshot frame with caption. No stat card
  grid.
- `#features`: numbered section header; a flat row list (label/title left,
  description right, separated by hairlines) covering:
  1. Оформление плиток (shapes, backgrounds, labels, counter, custom icon,
     colour, hover/shadow);
  2. Группы и раскладка (snap, guides, lock, per-monitor layouts, popup);
  3. Сортировка (auto-sort rules, Desktop-wide existing-file sort, journal);
  4. Поиск и клавиатура (Ctrl+F, global hotkey, multi-word, tiles/popup keys);
  5. Проводник и диалоги (groups as folders, Open/Save dialogs, disable option).
- `#sorting`: focused section with the real `demo.gif` in a flat panel and 2–3
  short paragraphs or mini-panels explaining auto-sort, "Разобрать рабочий
  стол…", multi-step undo, toast Undo button. No fake UI mock copy; the GIF is
  the real feature demo. **Motion handling:** add a static poster frame
  (`docs/screenshots/demo-poster.png`, extracted from the GIF) and a small
  pause/play control. The `<img>` keeps the literal markup
  `screenshots/demo.gif" width="800" height="500"` for `check_release.py`;
  JS toggles `src` between the GIF and the poster, starts paused (poster) when
  `prefers-reduced-motion: reduce` matches, and the button is keyboard
  accessible with an aria-label/pressed state.
- Legacy sections: the standalone Fences comparison table and the
  stats/storage panels are intentionally folded into `#overview` facts,
  `#features` and `#faq` (the FAQ carries the Fences comparison, memory/disk
  numbers, storage path and backup facts). The keyboard shortcut reference is
  kept as a compact panel inside `#features`. The footer non-affiliation
  disclaimer (Markc719, Ramen Software/Windhawk, GitHub, Stardock Fences) and
  MIT credit stay in every language.
- `#screenshots`: gallery panel with one large main image + 6 thumbnail buttons
  (localized tiles, popup, settings-basic, settings-advanced, menu, search),
  captions; click thumbnail switches main image; click main image opens an
  accessible `<dialog>` lightbox with prev/next/Esc; arrow keys supported.
- `#install`: step list (download / run wizard / create first group), download
  panel with installer filename, 20.9 MB, Windows 11 x64, SHA-256 in a copyable
  code line with "copy" button, link to release page; SmartScreen/antivirus
  warning in a plain bordered callout (not a red alarm box); sentence that the
  installer silently installs official Windhawk 2.0.0-beta.1 and migrates the
  original mod.
- `#faq`: native `<details>` accordion, localized 6–8 questions (free Fences
  alternative, Windhawk installation, SmartScreen/unsigned, creating groups,
  memory/CPU, where groups are stored and backups, uninstall — must mention
  `group-data-backup.reg` and group folders kept; include privacy/no network).
- Footer: © 2026 UseAbout, project links, language links, `Changelog` link to
  `https://github.com/UseAbout/desktop-app-groups-plus/blob/main/CHANGELOG.md`.

## Content rules

- Short, concrete sentences; explain real behaviour from README/CHANGELOG.
- Localized natively for en, ru, de, fr, zh, ko, ja; no machine-visible English
  leftovers except product names, shortcuts and file paths.
- Keep SEO title/description/OG metadata, canonical, hreflang alternates,
  sitemap and robots behavior. JSON-LD SoftwareApplication stays with
  `softwareVersion` 1.3.0, screenshots and FAQ entries; FAQ JSON-LD must match
  the visible FAQ.
- Remove the old synthetic Search 2.0 demo, animated counter and scroll-reveal
  effects. Keep only the interactions listed above.

## Implementation shape

- `tools/site/` (or `tools/build_site.py` + `tools/site/` files):
  - `template.html` — single page template with placeholders/slots;
  - `locales/en.py`, `ru.py`, `de.py`, `fr.py`, `zh.py`, `ko.py`, `ja.py`
    (or JSON) containing all localized strings, FAQ/JSON-LD, meta, links;
  - `build_site.py` — stdlib-only generator rendering `docs/index.html` and
    `docs/{lang}/index.html`; fails if a key is missing or a check constraint is
    not met.
- `docs/style.css` — rewritten Quiet Dark stylesheet, shared by all pages.
- `docs/site.js` — small vanilla JS (mobile drawer, scroll-spy, language menu if
  needed, gallery switcher/lightbox, SHA copy); no dependencies.
- `docs/screenshots/demo-poster.png` — static first-frame poster for the demo
  panel (extra file, does not replace `demo.gif`).
- `docs/og*.png` — refreshed in the new palette at 1200×630 (same filenames and
  dimensions); optional if generation is skipped.
- `specs/` stores this design doc (outside the published `docs/` tree).

## Builder check resolutions

- Old standalone sections are folded as described above; footer disclaimer is
  kept (not dropped).
- Demo GIF gets a poster + pause/play + reduced-motion pause behavior.
- No open questions remain before planning.

## What is left to the builder

- Exact copy for all 7 locales and question wording.
- Exact CSS measurements and breakpoints within the visual system above.
- Generating refreshed OG images (nice-to-have, not required for acceptance).
- Updating README/site docs if the generator command should be documented.
