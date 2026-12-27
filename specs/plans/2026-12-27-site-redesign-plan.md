# Site Redesign — Quiet Dark Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Rebuild the seven-language GitHub Pages site for Desktop App Groups Plus in the Quiet Dark style: a single generated template, dark flat sidebar navigation and panels, real screenshots and an accessible demo — no AI-slop effects.

**Architecture:** A stdlib-only Python generator renders seven static HTML pages from one HTML template and seven locale files into the existing `docs/` URLs. One shared `docs/style.css` and small `docs/site.js` implement the Quiet Dark design and interactions (mobile drawer, scroll-spy, gallery lightbox, demo pause poster, copy SHA). Existing release/SEO/checks markers stay untouched; no app version change.

**Tech Stack:** Python 3 stdlib (`json`, `pathlib`, `re`, `unittest`, `argparse`), static HTML/CSS/vanilla JS, existing screenshots + new poster PNG. Pillow only for optional OG image regeneration.

**Spec:** `specs/2026-12-27-site-redesign-design.md`

## Global Constraints

- Locales exactly: `en` → `docs/index.html`, `ru` → `docs/ru/index.html`, `de`, `fr`, `zh`, `ko`, `ja` under `docs/<code>/index.html`. Keep canonical URLs and hreflang alternates unchanged.
- Version stays `1.3.0`: `DesktopAppGroupsPlus-Setup-1.3.0.exe`, size `20 916 436` bytes (`20.9 MB`), SHA-256 `b52f19d98fe45a9758d0db36206459035bd59f41ef15bff726855efa05198cd6`.
- Every page must contain the literal `screenshots/demo.gif" width="800" height="500"`, all six localized screenshot files (`en-` for English, no prefix for Russian, `<lang>-` otherwise), `"softwareVersion": "1.3.0"`, `group-data-backup.reg`, and `https://github.com/UseAbout/desktop-app-groups-plus/blob/main/CHANGELOG.md`.
- `tools/check_release.py` must exit 0 (104 passed, 0 failed).
- No external fonts, CDNs, analytics/tracking, gradients, glow, blur/glass; single accent `#4c9aff` on dark neutrals. Respect `prefers-reduced-motion`.
- Design docs live in `specs/`, never under published `docs/`.

## Review Focus

- `check_release.py` matches literal substrings in generated HTML (`screenshots/demo.gif" width="800" height="500"`, `screenshots/<prefix>tiles.png` etc., installer size/SHA); attribute reordering or added attributes inside those exact sequences break the build check.
- Per-locale relative URLs: `en` assets use `screenshots/…` and `icon.png`, other locales use `../screenshots/…` and `../icon.png`; Russian screenshots have no language prefix (`tiles.png`) while others use `ru` → none, `de-`, `fr-`, `zh-`, `ko-`, `ja-`, `en-` (English only).
- Mobile drawer and lightbox keyboard/scroll-lock behavior: Escape closes, focus/background doesn't scroll, links remain reachable at ≤760px.
- Reduced-motion and pause: the demo GIF starts paused as static poster when `prefers-reduced-motion: reduce` matches and pause/play toggles `src` without breaking the required 800×500 GIF attributes.
- Placeholder/locale completeness: missing `{{token}}`, empty translation, wrong hreflang, or an internal `#anchor` with no matching id must fail `tools/test_site.py`, not silently render broken pages.

---

### Task 1: Demo poster asset

**Files:**
- Create: `docs/screenshots/demo-poster.png` (800×500, static PNG extracted from `docs/screenshots/demo.gif`).
- Create: `tools/site/make_poster.py` (one-off reproducible extractor using Pillow).

**Interfaces:**
- Produces: `docs/screenshots/demo-poster.png` used by the demo panel and Task 2 template (`{{asset_prefix}}screenshots/demo-poster.png`).

- [ ] **Step 1: Add extraction script for a representative frame**

Write `tools/site/make_poster.py` using Pillow (`Image.open(demo.gif)`, seek a mid/late frame showing tiles + sorting UI, convert RGB, save PNG to `docs/screenshots/demo-poster.png`). Script accepts optional frame index argument; default picks a visually useful frame (~60% through the GIF).

- [ ] **Step 2: Run it and verify dimensions/type**

Run: `D:\Win10Test\python314\python.exe tools\site\make_poster.py`
Expected: prints output path; file exists and Pillow reports `(800, 500)` PNG.

- [ ] **Step 3: Commit**

`git add docs/screenshots/demo-poster.png tools/site/make_poster.py && git commit -m "assets: add static poster for demo GIF"`

---

### Task 2: Generator, template, validation tests and English locale

**Files:**
- Create: `tools/site/build_site.py`
- Create: `tools/site/template.html`
- Create: `tools/site/locales/en.json`
- Create: `tools/test_site.py`

**Interfaces:**
- `build_site.py`:
  - `LOCALES = ["en", "ru", "de", "fr", "zh", "ko", "ja"]`
  - `PAGE_INFO: dict[str, tuple[str, str]]` mapping code → (html lang, screenshot prefix) with `en → ("en", "en-")`, `ru → ("ru", "")`, others matching code.
  - `load_locales(root: Path) -> dict[str, dict]`
  - `render_page(code: str, data: dict, template: str) -> str` — replaces `{{tokens}}` (meta, copy, locale-switcher HTML, JSON-LD) and rejects any remaining `{{...}}` token.
  - `write_site(out_root: Path) -> list[Path]` — writes `index.html` for en and `<code>/index.html` for others; returns written paths.
  - CLI `python tools/site/build_site.py [--out DIR]` (default repo `docs/`).
- Locale JSON schema (all 7 files share the same keys): `code`, `html_lang`, `title`, `meta_description`, `meta_keywords`, `og_locale`, `og_tagline`, `hero`, `specs[]`, `features[]`, `shortcuts[]`, `sorting`, `screenshots[]`, `install`, `faq[]`, `footer`, `ui` labels; all values non-empty strings/lists.
- `tools/test_site.py` uses stdlib `unittest`, imports `build_site`, renders to a temporary dir, and checks every locale.

- [ ] **Step 1: Write failing test `tools/test_site.py`**

Test cases that must fail before implementation:
  - every locale JSON exists and has identical key set to English (recursive key comparison);
  - `render_page` leaves no `{{` / `}}` tokens;
  - each rendered HTML contains all required release strings from Global Constraints, six correct screenshot paths (including Russian no-prefix and English `en-`), `screenshots/demo.gif" width="800" height="500"`, `screenshots/demo-poster.png`, `group-data-backup.reg`, `blob/main/CHANGELOG.md`;
  - per-locale relative URLs are correct: English page links `style.css?v=1.3.0`, `site.js`, `icon.png`, `screenshots/...`; every other locale links `../style.css?v=1.3.0`, `../site.js`, `../icon.png`, `../screenshots/...`; language links use `./` / `../<code>/` and no page links to itself with wrong path;
  - each page has `lang`, viewport meta, canonical, all 7 `hreflang` links, ordered section ids `overview, features, sorting, screenshots, install, faq`, sidebar nav anchors that all resolve to ids on the page;
  - JSON-LD scripts parse as valid JSON and `softwareVersion == "1.3.0"`;
  - no old fake-search/demo hooks (`try-search`, `search-demo`, `data-count`, `sd-input`) remain in rendered output.

- [ ] **Step 2: Run tests to confirm failure**

Run: `D:\Win10Test\python314\python.exe tools\test_site.py`
Expected: FAIL (missing generator/locales).

- [ ] **Step 3: Implement template, generator and English locale**

Template `tools/site/template.html` contains Quiet Dark semantic structure (sidebar nav with 6 sections + project links + language list + version footer; mobile header/drawer; main top bar; 6 sections; accessibility attrs; `<img>` for demo with `src="{{asset_prefix}}screenshots/demo.gif" width="800" height="500"` exactly; poster control; gallery; install SHA button; FAQ `<details>`; footer disclaimer + Changelog link). Build JSON-LD SoftwareApplication + FAQPage in `build_site.py` from locale fields. English copy follows design content rules (real facts only; no emoji/glow/gradient claims; title/meta keep SEO intent).

- [ ] **Step 4: Run tests until pass (English may be checked directly; other locale tests wait for Task 3)**

Run: `D:\Win10Test\python314\python.exe tools\test_site.py`
Expected: English cases PASS; missing other locales FAIL (or temporarily skip others only until Task 3). Generate English page to temp via `build_site.py --out <tmp>` and inspect no leftover tokens.

- [ ] **Step 5: Commit**

`git add tools/site tools/test_site.py && git commit -m "site: add Quiet Dark generator, template and English locale"`

---

### Task 3: Six remaining locale files and generated pages

**Files:**
- Create: `tools/site/locales/ru.json`, `de.json`, `fr.json`, `zh.json`, `ko.json`, `ja.json`
- Modify/generated: `docs/index.html`, `docs/{ru,de,fr,zh,ko,ja}/index.html`

**Interfaces:**
- Consumes Task 2 locale schema and `build_site.write_site`.
- Produces all seven rendered pages in `docs/` with localized copy, localized screenshot prefix references, localized JSON-LD/FAQ, language links, `lang`/`hreflang`, and localized OG locale.

- [ ] **Step 1: Write all locale files with natural native copy**

Translate every key (not machine-stub English fallback): hero, six spec chips, five feature rows, keyboard shortcut panel, sorting demo text, gallery captions, install steps/SHA labels, 7 FAQ Q&A, footer disclaimer, UI/nav labels, aria labels. Preserve exact 1.3.0 facts and honest limits (unsigned, Windows 11 x64, no telemetry). Keep Russian screenshots prefix empty; check each locale's screenshot list matches its prefix.

- [ ] **Step 2: Run generator into `docs/`**

Run: `D:\Win10Test\python314\python.exe tools/site/build_site.py`
Expected: writes seven HTML files; no token warnings.

- [ ] **Step 3: Run site tests + release checks**

Run: `D:\Win10Test\python314\python.exe tools\test_site.py`
Expected: ALL PASS (7 locales).
Run: `D:\Win10Test\python314\python.exe tools\check_release.py`
Expected: `104 passed, 0 failed, version 1.3.0`.

- [ ] **Step 4: Commit**

`git add tools/site/locales docs/index.html docs/ru/index.html docs/de/index.html docs/fr/index.html docs/zh/index.html docs/ko/index.html docs/ja/index.html && git commit -m "site: add six locale dictionaries and generate all seven pages"`

---

### Task 4: Quiet Dark stylesheet and interactions

**Files:**
- Replace: `docs/style.css`
- Replace: `docs/site.js`
- Modify: `tools/site/template.html` (classes/hooks as needed)
- Modify: `tools/site/build_site.py` if adding CSS/JS cache-busting token `v=1.3.0` (link must reference shared `style.css?v=1.3.0`, pages include `<script src="{{asset_prefix}}site.js" defer>`)

**Interfaces:**
- CSS class contract used by template: `.sidebar`, `.main`, `.topbar`, `.feature-rows`, `.feature-row`, `.demo-panel`, `.demo-media`, `.demo-toggle`, `.gallery`, `.gallery-main`, `.gallery-thumbs`, `.lightbox`, `.install-panel`, `.copy-sha`, `.faq details`, `.footer`, `.disclaimer`, `.lang-list`, `.menu-toggle`, `.drawer-backdrop`; mobile breakpoint `1024px` and narrow `720px`.
- JS IIFE (`docs/site.js`): initializes `initDrawer()`, `initScrollSpy()`, `initDemoPlayer()`, `initGallery()`, `initCopySha()`; guards missing elements; no dependencies; `prefers-reduced-motion` changes initial demo state to poster/paused.

- [ ] **Step 1: Write failing structural CSS/JS assertions in `tools/test_site.py`**

Add tests: `style.css` has no `@import`, no `radial-gradient`/`linear-gradient`, no `backdrop-filter`, no `http` CDN; includes `:focus-visible` and `@media (prefers-reduced-motion: reduce)`; `site.js` contains `initDrawer`, `initScrollSpy`, `initDemoPlayer`, `initGallery`, `initCopySha`, and `prefers-reduced-motion` check; template references `style.css?v=1.3.0` and `site.js` with `defer`.

- [ ] **Step 2: Run tests to confirm failure**

Run: `D:\Win10Test\python314\python.exe tools\test_site.py`
Expected: new CSS/JS tests FAIL before rewrite.

- [ ] **Step 3: Implement `docs/style.css` Quiet Dark design system**

Use exact tokens from spec (`--bg:#0d1015`, `--surface:#131820`, `--surface-2:#181e28`, `--line:#242c39`, `--line-2:#2d3747`, `--text:#e8edf4`, `--muted:#8e9bae`, `--dim:#657184`, `--accent:#4c9aff`); Segoe UI Variable stack; 248px fixed sidebar desktop; sticky topbar; flat bordered panels radius 10px; feature rows with hairline rules; responsive drawer under 1024px; focus-visible; `scroll-margin-top` for anchors; high contrast/focus states; no gradients/glass/blur/glow. Keep all content readable at 360px width without horizontal scroll.

- [ ] **Step 4: Implement `docs/site.js` interactions**

Small vanilla script:
- drawer opens/closes via button/backdrop/Escape, sets `aria-expanded`, locks body scroll, moves focus to drawer and restores it;
- scroll-spy with IntersectionObserver updates `aria-current` on sidebar links (and optional topbar section label);
- demo player toggles gif/poster via `src`, aria-pressed label localized via data attributes, starts paused if reduced motion; never changes the literal template `<img>` markup requirements;
- gallery switches main image/filename/caption via thumbnail buttons and opens native `<dialog>` lightbox with prev/next/Escape/close; keyboard operable;
- copy SHA uses `navigator.clipboard` with temporary "copied" label; fails gracefully.

- [ ] **Step 5: Regenerate pages and run tests**

Run: `python tools/site/build_site.py && python tools/test_site.py && python tools/check_release.py`
Expected: all PASS, check_release 104 passed / 0 failed.

- [ ] **Step 6: Visual smoke check**

Capture screenshots in browser at 1440×1000, 1024×900, 760×900, 390×844 for EN and RU; verify sidebar/drawer, no overflow, gallery switch/lightbox, demo pause, reduced-motion emulation, installation SHA copy. Fix visual issues in CSS/template. Explicit behavioural checklist to run at 390px and with `prefers-reduced-motion: reduce`: (a) menu button opens drawer, sets `aria-expanded=true`, background scroll locked; Escape closes and restores focus; (b) Escape closes lightbox and returns focus to main image; arrows change slides; (c) reduced-motion load shows the poster and a play button, toggle swaps to `demo.gif` and back, and the `img` keeps width/height 800×500; (d) clicking thumbnails updates main `src`/caption/aria-current.

- [ ] **Step 7: Commit**

`git add docs/style.css docs/site.js tools/site tools/test_site.py docs/index.html docs/ru/index.html docs/de/index.html docs/fr/index.html docs/zh/index.html docs/ko/index.html docs/ja/index.html && git commit -m "site: rebuild Quiet Dark styles and interactions"`

---

### Task 5: Refresh Open Graph images (optional polish)

**Files:**
- Create/replace: `docs/og.png`, `docs/og-ru.png`, `docs/og-de.png`, `docs/og-fr.png`, `docs/og-zh.png`, `docs/og-ko.png`, `docs/og-ja.png` — 1200×630 PNG.

**Interfaces:**
- Consumes `docs/icon.png`, `docs/screenshots/demo-poster.png`/localized tiles screenshot, Quiet Dark palette. Filenames stay identical; existing meta `og:image` tags remain valid.

- [ ] **Step 1: Add `tools/site/render_og.py` using Pillow**

Renders 1200×630 dark `#0d1015` cards with icon, product name, the locale's `og_tagline` one-line claim, `v1.3.0 · MIT · Windows 11`, and a clipped real screenshot; outputs seven PNGs.

- [ ] **Step 2: Run and verify all seven are 1200×630**

Run: `D:\Win10Test\python314\python.exe tools\site\render_og.py`
Expected: prints 7 paths; Pillow mode RGB, size (1200, 630). Check text fits/does not overlap by eye via contact sheet.

- [ ] **Step 3: Commit**

`git add tools/site/render_og.py docs/og*.png tools/site/locales && git commit -m "assets: refresh Open Graph cards in Quiet Dark style"`

---

### Task 6: Final verification and publish

**Files:**
- No new files except optional plan/spec commits; confirms all above.

**Interfaces:**
- Consumes all tasks; produces pushed `main` with GitHub Pages rebuilt.

- [ ] **Step 1: Full checks**

Run:
- `python tools/test_site.py` → ALL PASS
- `python tools/check_release.py` → `104 passed, 0 failed, version 1.3.0`
- `git diff --check` → clean
- `git status --short` → no unintended files (`.superpowers`/temp outside repo not tracked)

- [ ] **Step 2: Live-site verification after push**

Push `git push origin main`; wait for GitHub Pages; verify all seven URLs return 200, contain the new `Quiet Dark` CSS/JS markers (`style.css?v=1.3.0`, `site.js`), show `DesktopAppGroupsPlus-Setup-1.3.0.exe`, SHA-256 and size, and localized screenshots 200; check mobile-width render and no console errors.

- [ ] **Step 3: Commit plan/spec if not yet committed, report result**

Ensure `specs/2026-12-27-site-redesign-design.md` and this plan are committed; report live URLs and summary to the owner. No app version bump, no release asset changes.
