# Desktop App Groups Plus

[![release](https://img.shields.io/github/v/release/UseAbout/desktop-app-groups-plus?label=release)](../../releases/latest) [![downloads](https://img.shields.io/github/downloads/UseAbout/desktop-app-groups-plus/total?label=downloads)](../../releases) [![platform](https://img.shields.io/badge/platform-Windows%2011%20x64-brightgreen)](../../releases/latest) [![license](https://img.shields.io/github/license/UseAbout/desktop-app-groups-plus?label=license&color=orange)](LICENSE)

🌐 [Website / Сайт](https://useabout.github.io/desktop-app-groups-plus/) — English · Русский · Deutsch · Français · 中文 · 한국어 · 日本語

**Languages / Языки:** [English](#english) · [Русский](#русский) · [Deutsch](#deutsch) · [Français](#français) · [中文](#中文) · [한국어](#한국어) · [日本語](#日本語)

![Demo: group popup, tile styling, tile menu, search across groups and dragging a tile](docs/screenshots/demo.gif)

## English

**Changelog:** [CHANGELOG.md](CHANGELOG.md)

A fork of [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) for Windows 11 and [Windhawk](https://windhawk.net): desktop icon groups become customizable tiles, with many new tile options on top of the original mod.

![Group tiles on the desktop](docs/screenshots/en-tiles.png)

### What it is

The mod turns desktop shortcuts and files into **groups** that behave like Start menu folders: each group is drawn on the desktop as its own tile, and clicking (or hovering over) it opens a neat popup. **Plus** adds flexible tile styling and drag behaviour, configurable per group or for all groups at once. It is based on [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) by Markc719 (MIT); all original features are kept.

### Added in Plus

- **Manual sorting, move journal and safer moves (new in 1.2.0):** in the Sorting page, “Sort existing files…” previews what will move and skips open or locked files; every auto or manual move is recorded in the group’s journal with a desktop notification, and the last batch can be undone in one click (files locked at that moment stay in the journal so you can retry). Files with related companions (for example subtitles or sidecar files) are moved carefully and you are warned about related files left behind.
- **Auto-sort new desktop files (new in 1.1.0):** every group can collect new files from the Desktop by type — Images, Documents, Video, Audio — with expandable lists of supported formats shown as removable chips, plus custom masks, exclusions, per-group priority (1–99), maximum size and a delay before moving. Only new files that have finished copying and are no longer open are moved; shortcuts, folders, hidden/system files and partial downloads are skipped, and files dragged out are left alone for 15 minutes. Rules are per group (never under “All groups”), save instantly and are included in backups. Small “?” badges in the settings panel explain auto-sort and key tile options in all 15 languages.
- **Tile shape and proportions:** horizontal rectangle, square (default) or vertical rectangle; proportions `4:3`, `3:2`, `2:1`, `16:9`. The icon grid adapts automatically (2×2 in a square, 4×2, 2×4 and more in rectangles).
- **Background style:** `Glass` (original), `Solid` (opaque card in the group's colour, or dark slate when no colour is set) and `Outline` (border only).
- **Corner roundness:** `Small`, `Medium`, `Large`, `Round` (a circle in a square tile, rounded ends in a rectangle).
- **Background density:** `Light`, `Normal`, `Dense`.
- **Icon grid:** `Larger` (original) and `Denser` — more icons per tile.
- **Tile shadow** and **hover highlight** (accent ring and soft glow in the Windows accent colour).
- **Label:** show/hide, size `Small / Medium / Large`, single-line mode with ellipsis.
- **App counter:** corner badge, number in the label (`Programs (9)`), or off.
- **Drag behaviour:** snap to the desktop icon grid, snap to screen edges, magnetic alignment to neighbouring tiles' edges/centres with guide lines, bring tile to front on click, lock in place.
- **Three-page settings panel:** the gear panel is split into **Basic** (view, shape, proportions, size, style, corners, colour), **Advanced** (grid, background, label, counter, shadow, highlight, snapping) and **Sorting** (per-group auto-sort). Works for one group or all groups, with one-click reset, and “?” badges explain the options.

- **Tile menu & keyboard:** right-click a tile for Open, Rename, Open folder, Dissolve group (returns items to Desktop), Arrange all tiles in a row or grid, and Delete group (asks for confirmation first). In the popup, use the arrow keys, Home/End and Enter, or type letters to jump to an app; F2 renames a group and Esc closes the popup.
- **Layout memory & desktop icons:** tile positions are remembered separately for each monitor arrangement (resolution, scaling, connected monitors) and restored when you switch back or the display changes. Tiles hide and reappear with the "Show desktop icons" option.

- **Tile keyboard access, search & menu:** on the desktop, Tab selects the first tile and the arrow keys move between tiles (Home/End, type-ahead, Enter to open, F2 to rename, Shift+F10 for the tile menu, Esc to leave). The tile menu adds Duplicate group, Custom tile icon… (PNG, JPG, GIF, BMP or ICO), Search all groups…, Export/Import groups and settings…; Ctrl+F on the desktop opens the search across all groups.
- **More tile styling & backups:** label colour (presets or custom), tile icon size (small/normal/large) and "Reset appearance" on the Advanced settings page; the settings panel is more compact, and groups/settings can be backed up to a folder and restored later.
- **New in 1.0.12 — installer and full-audit fixes:** the installer now bundles official Windhawk 2.0.0-beta.1 (needed for `windhawk-cli.exe`; 1.7.3 had no CLI) and rolls back instead of reporting success on install errors, while uninstall cleanup checks backups and removes tracked/partial namespace entries. Launching a search result no longer uses a freed path; Rename during popup animation, per-layout tile positions across DPI, accent-colour tile labels, backups with `[`/`]`/`%` in group names, very long app order, unreadable `desktop.ini`, icon paths with commas, long namespace tracking lists and orphan cleanup with `..` paths are fixed. Apps already running when the namespace entries are enabled may need one restart.
- **New in 1.0.11 — setting and cleanup hardening:** the list of registered groups is kept in Windhawk’s storage (the temporary HKCU tracking key from 1.0.10 is removed), the unload race that could re-create entries after cleanup is closed, and orphaned `{70310000-…}` entries are deleted only when their `TargetFolderPath` points into the mod’s groups folder. A new setting **Show groups in File Explorer and other apps’ file dialogs** (on by default) controls the integration; turn it off to keep the registry untouched (groups then appear only as desktop tiles). If Explorer exits unexpectedly or crashes, the per-user entries may remain until the mod next starts or the standalone uninstaller removes them.
- **New in 1.0.10 — groups in file dialogs and other apps:** every group now also appears in the standard Open/Save file dialogs of other programs (and in any shell view, not only File Explorer). The mod registers its folder entries for the current user while it runs, so they are visible everywhere; they are removed when the mod is disabled or unloaded, and the uninstaller cleans up any leftovers. Entries stay hidden from the desktop icon grid on Windows 11 26H2, so only the mod’s tiles are shown there.
- **New in 1.0.9 — no duplicate Desktop in File Explorer:** with “Show all folders” enabled, Explorer showed two “Desktop” entries in the navigation pane: the Desktop with the groups and the plain Desktop folder that Windows 11 26H2 lists as a namespace child (it only shows files). While the mod runs, that redundant folder entry is hidden, so the Desktop with the groups is the only one.
- **New in 1.0.8 — Windows 11 26H2 fix:** group entries in File Explorer stay hidden from the desktop icon grid on Windows 11 26H2, so only the mod’s tiles are shown and deleting a stray small icon can no longer delete a group. Groups still appear in File Explorer’s Desktop folder and navigation pane (and, since 1.0.10, in other apps’ file dialogs too).
- **New in 1.0.7 — groups in File Explorer:** while the mod is running, every group also appears as a folder in File Explorer’s Desktop folder and is pinned in its navigation pane, with the group’s own icon, so its shortcuts can be browsed in Explorer. The entry is hidden from the desktop icon grid (only the mod’s tile is shown there) and entries are added, renamed and removed automatically as groups change. The per-user entries are updated automatically and removed when the mod is disabled or removed.
- **New in 1.0.6 — search & quick actions:** search accepts several words in any order, finds groups by name, shows recently launched apps when the box is empty, and Ctrl+Enter or the right-click menu opens the file location; an optional global hotkey (Ctrl+Alt+Space by default, configurable in Windhawk settings → Global search hotkey) opens search from any app. The tile menu adds "Add files to group…" (copies chosen files without dragging) and "Create backup" (one-click backup in Documents\DesktopAppGroupsPlus Backups, keeping the five newest copies); holding Ctrl while dropping files onto a tile copies them instead of moving. Tile colour gets a Windows accent colour swatch, and shortcut icon stamps plus the search index are processed in the background so the desktop stays responsive.

### Interface language

The mod supports **15 languages** plus **Same as Windows** (16 choices in the Windhawk mod settings: **Desktop App Groups Plus → Language**). The default is `Same as Windows`, so the UI follows the Windows display language. The new Plus settings are fully translated into Russian, English, German, French, Chinese (Simplified and Traditional), Korean and Japanese; the remaining original languages cover the basic settings. Group names and shortcut names are shown as-is. The demo above and the screenshots below are in English; other languages have their own sections below.

Explorer menu captions also follow the Windows display language: on non-Russian Windows they are **New → App Group** and **Create group**; on Russian Windows they are **«Создать → Группа приложений»** and **«Создать группу»**.

### Screenshots

| Basic settings | Advanced settings |
| --- | --- |
| ![Basic settings](docs/screenshots/en-settings-basic.png) | ![Advanced settings](docs/screenshots/en-settings-advanced.png) |

![Group popup](docs/screenshots/en-popup.png)

| Tile menu | Search across all groups |
| --- | --- |
| ![Tile menu](docs/screenshots/en-menu.png) | ![Search across all groups](docs/screenshots/en-search.png) |

### Installation

1. Download **`DesktopAppGroupsPlus-Setup-1.2.0.exe`** from the [Releases](../../releases/latest) page.
2. Run the installer (administrator rights required) and follow the wizard. The installer UI is available in English and Russian.
3. What the installer does:
   - checks for **Windhawk**; if it is missing, silently installs the bundled official Windhawk 2.0.0-beta.1 setup (this may take a few minutes and needs internet on the first Windhawk run);
   - installs and enables the **Desktop App Groups Plus** mod (local Windhawk mod `local@desktop-app-groups-plus`);
   - registers **New → App Group** in the modern desktop menu and **Create group** in the classic desktop context menu. Captions follow the Windows display language: English on non-Russian Windows, Russian («Группа приложений» / «Создать группу») on Russian Windows;
   - if the original **Desktop App Groups** was installed before, migrates its settings and group data to Plus and removes the old version so tiles are not duplicated.
4. After installation your groups appear on the desktop as tiles. To create a new one: right-click the desktop → **New → App Group** (or Shift+F10 → **Create group**).

**Requirements:** Windows 11 x64, administrator rights. Windhawk is installed automatically if missing; existing Windhawk mods keep working.

### Using groups

- **Add apps:** drag a shortcut or file onto the group tile (or into the open group window); hold Ctrl while dropping to copy them instead of moving. Use "Add files to group…" in the tile menu to pick files without dragging, or drag icons onto each other as in the original mod.
- **Open a group:** click the tile (the original mod also supports opening on hover — configured in Windhawk settings → Desktop App Groups Plus).
- **Settings:** click the gear in the top-right corner of the open group window.
- **Auto-sort:** open the gear panel → **Sorting**, or right-click the tile → **Auto-sort files…**. Expand a kind and click format chips to include or remove them; the rows below set custom masks, exclusions, priority, maximum size and delay. Hover a “?” badge for an explanation.
- **Move a tile:** drag it with the mouse (if "Lock in place" is enabled, turn it off first).

### ⚠️ Antivirus, SmartScreen and code signing

The installer and mod are **not digitally signed** (no code-signing certificate is used). Therefore:

- **Microsoft Defender SmartScreen** may show "Windows protected your PC" on first launch. Click **More info → Run anyway**.
- Some antivirus tools may flag the installer or Windhawk: like any Windhawk mod, the mod is loaded into `explorer.exe` and hooks some of its functions. This is normal Windhawk behaviour, not malware.
- The mod has **no telemetry and makes no network requests**. The full source is in this repository (`src/`, `helper/`, `installer/`), and you can build the installer yourself (see "Building from source").

If you cannot accept these warnings, the only way to remove them is to sign the installer and the mod DLL with a code-signing certificate (EV/OV), which the project does not currently have.

### Uninstallation

**Settings → Apps → Installed apps → Desktop App Groups Plus → Uninstall.**

This removes the Windhawk mod, the "New" menu entries and `DesktopAppGroupsCreate.exe`. **Group folders are kept** in `%LOCALAPPDATA%\DesktopAppGroups\Groups`, and the mod's saved group list, tile positions/layouts and settings are backed up to `group-data-backup.reg` / `group-settings-backup.reg` in `%LOCALAPPDATA%\DesktopAppGroups`, so reinstalling Desktop App Groups Plus restores your groups and tile layout automatically. To remove all data, delete the `%LOCALAPPDATA%\DesktopAppGroups` folder after uninstalling. Windhawk itself stays installed; uninstall it separately if desired.

Silent uninstall from a command line (for scripts or automation):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### Performance and footprint

Average values for a typical Windows 11 x64 system; actual numbers depend on the number of groups and shortcuts, open windows and the Windhawk version.

| Item | Average |
| --- | --- |
| Background processes | None: the mod is a DLL (~1.1 MB) loaded into the already running `explorer.exe`; the helper `DesktopAppGroupsCreate.exe` starts only when the "New" menu item is clicked and exits immediately |
| Memory | **≈ 1–3 MB** (about 2 MB on average) added to `explorer.exe`; an open group window adds less than 1 MB temporarily and releases it on close |
| CPU | **≈ 0%** at idle: the background thread waits for events, with no polling or idle timers; opening a group window causes a short burst (under a second of CPU time), then back to ~0% |
| Disk | **≈ 6.6 MB**: mod (1.1 MB DLL + 0.9 MB source), 38 KB helper and ~4.5 MB uninstaller. The installer download is 20.9 MB, of which ~18.6 MB is the bundled official Windhawk 2.0.0-beta.1 setup |
| Network & telemetry | **None**: the mod makes no network requests and collects no telemetry |
| Group data | Shortcuts and generated icons live in `%LOCALAPPDATA%\DesktopAppGroups\Groups` and are user files; not included in the ~6.6 MB |

Memory and CPU figures are averaged from `explorer.exe` readings with the mod enabled vs disabled over several cycles (rounded). Windhawk itself is a shared modding platform; its files and other mods are not included.

### Building from source

```
src/desktop-app-groups-plus.wh.cpp      Windhawk mod source
helper/DesktopAppGroupsCreate.cs        helper for the "New → App Group" menu item
installer/desktop-app-groups-plus.iss   Inno Setup 6 script
installer/app.ico                       application icon
installer/vendor/windhawk_setup.exe     official Windhawk 2.0.0-beta.1 setup (not tracked in git; downloaded for the build)
docs/screenshots/                       README screenshots
```

Build (Windows, PowerShell, [Inno Setup 6](https://jrsoftware.org/isinfo.php) and .NET Framework `csc.exe`):

```powershell
# 1. Download the official Windhawk 2.0.0-beta.1 setup to installer\vendor\windhawk_setup.exe
# 2. Compile the helper:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Build the installer (ISCC.exe from Inno Setup 6):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Output: build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

You can also install the mod manually: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled` and enable it in Windhawk (local mod ID: `local@desktop-app-groups-plus`). The "New → App Group" integration needs `DesktopAppGroupsCreate.exe` and the registry entries from the `[Registry]` section of the `.iss` script.

### License and credits

- **MIT License** — see [LICENSE](LICENSE). Original: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); modifications and fork: Copyright © 2026 UseAbout.
- Runs inside [Windhawk](https://github.com/ramensoftware/windhawk) by Ramen Software. The Windhawk setup is redistributed unmodified under its own license.
- Not affiliated with Markc719, Ramen Software or GitHub.

---

## Русский

**История изменений:** [CHANGELOG.md](CHANGELOG.md)

Форк мода [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) для Windows 11 и [Windhawk](https://windhawk.net): группы значков на рабочем столе превращаются в настраиваемые плитки, а поверх оригинала добавлены формы, пропорции, стили фона, закругления, сетка иконок, подписи, счётчик, подсветка, привязка к сетке и выравнивание при перетаскивании.

![Плитки групп на рабочем столе](docs/screenshots/tiles.png)

### Что это такое

Мод объединяет ярлыки и файлы в **группы**, похожие на папки меню «Пуск»: каждая группа рисуется на рабочем столе собственной плиткой, а по клику (или наведению) открывается аккуратным всплывающим окном. В отличие от оригинала, плитку можно гибко оформить и настроить её поведение — отдельно для каждой группы или сразу для всех.

Основа — [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) от Markc719 (MIT). Все возможности оригинала сохранены.

### Что добавлено в Plus

- **Ручная сортировка, журнал переносов и безопасный перенос (новое в 1.2.0):** на вкладке «Сортировка» кнопка «Отсортировать существующие файлы…» показывает список файлов к переносу и пропускает открытые или заблокированные; каждый автоматический и ручной перенос записывается в журнал группы и показывает уведомление, а последний перенос можно отменить одной кнопкой (файлы, которые в этот момент открыты, остаются в журнале — попробуйте ещё раз позже). Файлы со связанными спутниками (например, субтитрами или sidecar-файлами) переносятся аккуратно, а о связанных файлах, оставшихся на рабочем столе, появляется предупреждение.
- **Автосортировка новых файлов с рабочего стола (новое в 1.1.0):** каждая группа может сама забирать новые файлы с рабочего стола по типу — «Изображения», «Документы», «Видео», «Аудио» — со списком поддерживаемых форматов в виде отключаемых чипов, а также свои маски, исключения, приоритет группы (1–99), максимальный размер и задержку перед переносом. Переносятся только новые файлы, которые уже дописались и не открыты; ярлыки, папки, скрытые/системные файлы и недокачанные загрузки пропускаются, а вытащенные из группы файлы 15 минут не возвращаются. Правила хранятся отдельно для каждой группы (никогда не для «Все группы»), сохраняются сразу и входят в резервные копии. Значки «?» в настройках объясняют автосортировку и ключевые параметры плитки на всех 15 языках.
- **Форма и пропорции плитки:** горизонтальный прямоугольник, квадрат (по умолчанию) или вертикальный прямоугольник; пропорции `4:3`, `3:2`, `2:1`, `16:9`. Сетка иконок подстраивается автоматически — от 2×2 в квадрате до 4×2, 2×4 и больше.
- **Стиль фона:** `Стекло` (как в оригинале), `Сплошной цвет` (плотная карточка цвета группы или тёмно-графитовая без цвета) и `Контур` (только рамка).
- **Закругление углов:** `Малые`, `Средние`, `Крупные`, `Круглые` (круг в квадрате, скруглённые торцы у прямоугольника).
- **Плотность фона:** `Лёгкий`, `Обычный`, `Плотный`.
- **Сетка иконок:** `Крупнее` (как в оригинале) и `Мельче` — больше иконок на плитке.
- **Тень плитки** и **подсветка при наведении** (акцентное кольцо и мягкое свечение в цвет акцента Windows).
- **Подпись:** показать/скрыть, размер `Маленькая / Средняя / Большая`, режим «в одну строку» с многоточием.
- **Счётчик приложений:** бейдж в углу плитки, число в подписи (`Программы (9)`) или выкл.
- **Поведение при перетаскивании:** привязка к сетке значков рабочего стола, прилипание к краям экрана, магнитное выравнивание по краям и центрам соседних плиток с направляющими, поднимание плитки наверх при клике, закрепление на месте.
- **Удобная панель настроек из трёх вкладок:** шестерёнка в окне группы разделена на **«Основные»** (вид, форма, пропорции, размер, стиль, углы, цвет), **«Дополнительные»** (сетка, фон, подпись, счётчик, тень, подсветка, привязки) и **«Сортировка»** (автосортировка только для этой группы). Всё работает для одной группы или для всех групп сразу, сбрасывается одной кнопкой; значки «?» рядом с пунктами показывают подсказки.

- **Меню плитки и клавиатура:** правый клик по плитке открывает «Открыть», «Переименовать», «Открыть папку», «Растворить группу» (элементы возвращаются на рабочий стол), «Выровнять все плитки в ряд/сеткой» и «Удалить группу…» (с подтверждением). В открытой группе работают стрелки, Home/End, Enter и быстрый поиск по первым буквам; F2 переименовывает группу, Esc закрывает окно.
- **Память раскладки и значки рабочего стола:** позиции плиток запоминаются отдельно для каждого расположения мониторов (разрешение, масштаб, набор экранов) и восстанавливаются при возврате к нему или изменении дисплея. Плитки скрываются и показываются вместе с параметром «Показать значки рабочего стола».

- **Клавиатура на плитках, поиск и меню:** на рабочем столе Tab выбирает первую плитку, стрелки перемещают между плитками (Home/End, поиск по первым буквам, Enter — открыть, F2 — переименовать, Shift+F10 — меню плитки, Esc — выйти). В меню плитки добавлены «Дублировать группу», «Свой значок плитки…» (PNG, JPG, GIF, BMP или ICO), «Поиск по всем группам…», «Экспорт/Импорт групп и настроек…»; Ctrl+F на рабочем столе открывает поиск по всем группам.
- **Больше оформления и резервные копии:** цвет подписи (пресеты или свой), размер значков в плитке (маленький/средний/большой) и кнопка «Сбросить оформление» на вкладке «Дополнительные»; панель стала компактнее, а группы и настройки можно сохранить в папку и восстановить позже.
- **Новое в 1.0.12 — исправления установщика и полного аудита:** установщик теперь комплектует официальный Windhawk 2.0.0-beta.1 (нужен `windhawk-cli.exe`; в 1.7.3 CLI не было) и откатывается вместо сообщения об успехе при ошибке установки; очистка при удалении проверяет бэкапы и удаляет отслеживаемые/частичные записи namespace. Запуск результата поиска больше не использует освобождённый путь; исправлены переименование во время анимации попапа, позиции плиток по раскладкам при смене DPI, цвет метки «акцент Windows», бэкапы с `[`/`]`/`%` в именах групп, очень длинный порядок приложений, нечитаемый `desktop.ini`, пути иконок с запятыми, длинный список отслеживания namespace и очистка сирот с `..`. Уже запущенным программам после включения записей namespace может понадобиться один перезапуск.
- **Новое в 1.0.11 — настройка и надёжная очистка:** список зарегистрированных групп хранится в хранилище Windhawk (временный ключ отслеживания в HKCU из 1.0.10 удаляется), гонка при выгрузке, из-за которой записи могли создаваться после очистки, закрыта, а осиротевшие записи `{70310000-…}` удаляются только если их `TargetFolderPath` указывает внутрь папки групп мода. Новая настройка **«Показывать группы в Проводнике и диалогах файлов других программ»** (включена по умолчанию) управляет интеграцией; выключите её, чтобы не трогать реестр (тогда группы показываются только плитками на рабочем столе). Если Проводник завершился неожиданно или упал, записи текущего пользователя могут оставаться, пока мод не запустится снова или отдельный деинсталлятор их не удалит.
- **Новое в 1.0.10 — группы в диалогах открытия файлов и других программах:** каждая группа теперь также отображается в стандартных диалогах открытия и сохранения файлов других программ (и в любом представлении оболочки, а не только в Проводнике). Пока мод запущен, он регистрирует записи своих папок для текущего пользователя, поэтому они видны везде; при отключении или выгрузке мода записи удаляются, а деинсталлятор убирает возможные остатки. В Windows 11 26H2 записи по-прежнему скрыты с сетки значков рабочего стола, поэтому там показываются только плитки мода.
- **Новое в 1.0.9 — без второго «Рабочего стола» в Проводнике:** при включённой опции «Показать все папки» Проводник показывал в панели навигации два «Рабочих стола»: «Рабочий стол» с группами и обычную папку рабочего стола, которую Windows 11 26H2 добавляет как дочерний элемент пространства имён (в ней видны только файлы). Пока мод запущен, этот лишний элемент скрывается, поэтому остаётся только «Рабочий стол» с группами.
- **Новое в 1.0.8 — исправление для Windows 11 26H2:** записи групп в Проводнике остаются скрытыми с сетки значков рабочего стола в Windows 11 26H2, поэтому там показываются только плитки мода, а удаление лишнего маленького значка больше не удаляет группу. Группы по-прежнему отображаются в «Рабочем столе» Проводника и его панели навигации (а с версии 1.0.10 — и в диалогах открытия файлов других программ).
- **Новое в 1.0.7 — группы в Проводнике:** пока мод включён, каждая группа также отображается как папка в «Рабочем столе» Проводника и закреплена в его панели навигации со своей иконкой, так что её ярлыки можно просматривать в Проводнике. Значок скрыт с сетки значков рабочего стола (там показывается только плитка мода), а записи добавляются, переименовываются и удаляются автоматически при изменении групп. Записи текущего пользователя обновляются автоматически и удаляются при отключении или удалении мода.
- **Новое в 1.0.6 — поиск и быстрые действия:** поиск понимает несколько слов в любом порядке, находит группы по названию, показывает недавно запущенные приложения при пустом поле, а Ctrl+Enter или ПКМ открывает расположение файла; необязательная глобальная горячая клавиша (по умолчанию Ctrl+Alt+Space, настраивается в Windhawk → «Глобальная горячая клавиша поиска») открывает поиск из любого приложения. В меню плитки добавлены «Добавить файлы в группу…» (копирование выбранных файлов без перетаскивания) и «Создать резервную копию» (бэкап в один клик в «Документы\DesktopAppGroupsPlus Backups», хранятся 5 последних копий); удержание Ctrl при броске файлов на плитку копирует их вместо перемещения. Для цвета плитки появился свато́ч «Акцент Windows», а штампы иконок ярлыков и индекс поиска теперь обрабатываются в фоне, чтобы рабочий стол оставался отзывчивым.

### Язык интерфейса

Мод поддерживает **15 языков** и режим **«Как в Windows»** — всего 16 пунктов в настройках мода Windhawk: **Desktop App Groups Plus → Язык** (`Same as Windows` / `English` / `Русский` / …). По умолчанию стоит `Same as Windows` — интерфейс следует языку Windows. Новые настройки Plus полностью переведены на русский, английский, немецкий, французский, китайский (упрощённый и традиционный), корейский и японский; остальные языки оригинала доступны для базовых настроек. Названия групп и ярлыков показываются как есть. Скриншоты ниже — на русском; примеры на других языках — в языковых разделах ниже.

Подписи пунктов меню в проводнике тоже выбираются по языку интерфейса Windows: на русской Windows это **«Создать → Группа приложений»** и **«Создать группу»**, на остальных — **New → App Group** и **Create group**.

### Скриншоты

| Основные настройки | Дополнительные настройки |
| --- | --- |
| ![Основные настройки](docs/screenshots/settings-basic.png) | ![Дополнительные настройки](docs/screenshots/settings-advanced.png) |

![Всплывающее окно группы](docs/screenshots/popup.png)

| Меню плитки | Поиск по всем группам |
| --- | --- |
| ![Меню плитки](docs/screenshots/menu.png) | ![Поиск по всем группам](docs/screenshots/search.png) |

### Установка

1. Скачайте **`DesktopAppGroupsPlus-Setup-1.2.0.exe`** со страницы [Releases](../../releases/latest).
2. Запустите установщик (потребуются права администратора) и следуйте шагам мастера. Язык установщика — русский или английский.
3. Что делает установщик:
   - проверяет наличие **Windhawk**; если его нет, тихо устанавливает приложенный официальный установщик Windhawk 2.0.0-beta.1 (может занять несколько минут и требует интернет на первом запуске Windhawk);
   - устанавливает и включает мод **Desktop App Groups Plus** (локальный мод Windhawk `local@desktop-app-groups-plus`);
   - регистрирует пункт **«Создать → Группа приложений»** в современном меню рабочего стола и **«Создать группу»** в классическом контекстном меню. Подписи выбираются по языку интерфейса Windows: на русской Windows — по-русски, на остальных — **New → App Group** и **Create group**;
   - если ранее был установлен оригинальный **Desktop App Groups**, переносит его настройки и данные групп в Plus и удаляет старую версию, чтобы плитки не дублировались.
4. После установки ваши группы появятся на рабочем столе как плитки. Если групп ещё нет: правый клик по рабочему столу → **Создать → Группа приложений** (или Shift+F10 → «Создать группу»).

**Требования:** Windows 11 x64, права администратора. Windhawk устанавливается автоматически при отсутствии. Если Windhawk уже установлен и в нём есть другие моды, они продолжают работать как раньше.

Работа с группами:

- **Добавить приложения:** перетащите ярлык/файл на плитку группы (или в открытое окно группы); удерживайте Ctrl при броске, чтобы скопировать их, а не переместить. В меню плитки есть «Добавить файлы в группу…» — выбор файлов без перетаскивания; также можно перетаскивать значки друг на друга, как в оригинальном моде.
- **Открыть группу:** клик по плитке (в оригинале также поддерживается открытие наведением — настраивается в параметрах Windhawk → Desktop App Groups Plus).
- **Настройки:** в открытом окне группы нажмите шестерёнку справа вверху.
- **Автосортировка:** откройте шестерёнку → **«Сортировка»** или ПКМ по плитке → **«Автосортировка файлов…»**. Раскройте категорию и нажимайте на чипы форматов, чтобы включать или убирать их; строки ниже открывают свои маски, исключения, приоритет, макс. размер и задержку. Наведите на «?» для подсказки.
- **Переместить плитку:** перетащите её мышью (если включено «Закрепить на месте» — сначала выключите этот пункт).

### ⚠️ Антивирус, SmartScreen и подпись

Установщик и мод **не имеют цифровой подписи** (сертификат code signing не используется). Из-за этого:

- **Microsoft Defender SmartScreen** при первом запуске может показать окно «Windows защитила ваш компьютер». Нажмите **«Подробнее» → «Выполнить в любом случае»**.
- Некоторые антивирусы могут ругаться на установщик или на Windhawk: мод, как и любой мод Windhawk, загружается внутрь процесса `explorer.exe` и перехватывает часть его функций. Это ожидаемое поведение Windhawk, а не вирус.
- Мод **не содержит телеметрии и не обращается к сети**. Исходный код полностью открыт в этом репозитории (`src/`, `helper/`, `installer/`) — при желании вы можете собрать установщик самостоятельно (см. «Сборка из исходников»).

Если предупреждения недопустимы, единственный способ их убрать — подписать установщик и DLL мода сертификатом code signing (EV/OV), которого у проекта сейчас нет.

### Удаление

**Параметры → Приложения → Установленные приложения → Desktop App Groups Plus → Удалить.**

Удаляются: мод из Windhawk, пункты меню «Создать», вспомогательный файл `DesktopAppGroupsCreate.exe`. **Папки групп не удаляются** — они остаются в `%LOCALAPPDATA%\DesktopAppGroups\Groups`, а список групп, позиции плиток и настройки сохраняются в файлах `group-data-backup.reg` и `group-settings-backup.reg` в `%LOCALAPPDATA%\DesktopAppGroups`: после повторной установки Desktop App Groups Plus группы и раскладка плиток восстановятся автоматически. Чтобы удалить все данные, после удаления удалите папку `%LOCALAPPDATA%\DesktopAppGroups`. Сам Windhawk остаётся установленным; при желании его можно удалить отдельно.

Тихое удаление из командной строки (например, для скрипта или автоматизации):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### Производительность и занимаемое место

Средние значения для типичной Windows 11 x64; точные цифры зависят от количества групп и ярлыков, открытых окон и версии Windhawk.

| Что | В среднем |
| --- | --- |
| Фоновые процессы | отдельных процессов нет: мод — это DLL (~0,6 МБ) внутри уже работающего `explorer.exe`; помощник `DesktopAppGroupsCreate.exe` запускается только по клику на пункт меню «Создать» и сразу завершается |
| Оперативная память | **≈ 1–3 МБ** (в среднем около 2 МБ) дополнительно к `explorer.exe`; открытое окно группы добавляет меньше 1 МБ и освобождает память при закрытии |
| Процессор | **≈ 0%** в простое: фоновый поток ждёт событий, без опроса и постоянных таймеров; при открытии окна группы — короткий всплеск (меньше секунды процессорного времени), затем снова ~0% |
| Диск | **≈ 6,6 МБ**: мод (DLL 1,1 МБ + исходник 0,9 МБ), помощник 38 КБ и деинсталлятор ~4,5 МБ. Загружаемый установщик — 20,9 МБ, из них ~18,6 МБ — официальный установщик Windhawk 2.0.0-beta.1 |
| Сеть и телеметрия | **0**: мод не обращается к сети и не собирает телеметрию |
| Данные групп | ярлыки и сгенерированные значки лежат в `%LOCALAPPDATA%\DesktopAppGroups\Groups` и считаются пользовательскими файлами; в ~6,6 МБ не входят |

Оценка памяти и процессора — усреднённая разница показателей `explorer.exe` с включённым и выключенным модом за несколько циклов (округлённо). Windhawk — общая платформа для модов, её файлы и другие моды в цифры не входят.

### Сборка из исходников

Структура репозитория:

```
src/desktop-app-groups-plus.wh.cpp   исходник мода для Windhawk
helper/DesktopAppGroupsCreate.cs     маленький помощник для пункта «Создать → Группа приложений»
installer/desktop-app-groups-plus.iss  скрипт Inno Setup 6
installer/app.ico                    иконка приложения
installer/vendor/windhawk_setup.exe  официальный установщик Windhawk 2.0.0-beta.1 (не хранится в git, скачивается при сборке)
docs/screenshots/                    скриншоты для README
```

Сборка (Windows, PowerShell, установленные [Inno Setup 6](https://jrsoftware.org/isinfo.php) и .NET Framework `csc.exe`):

```powershell
# 1. Скачать официальный установщик Windhawk 2.0.0-beta.1 в installer\vendor\windhawk_setup.exe
# 2. Скомпилировать помощника:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Собрать установщик (ISCC.exe из папки Inno Setup 6):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Результат: build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

Мод также можно установить вручную в Windhawk: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled`, затем включить в Windhawk (ID локального мода — `local@desktop-app-groups-plus`). Для пункта «Создать → Группа приложений» потребуется вручную зарегистрировать `DesktopAppGroupsCreate.exe` (см. секцию `[Registry]` в `.iss`).

### Лицензия и благодарности

- **MIT License** — см. [LICENSE](LICENSE). Оригинал: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); изменения и форк: Copyright © 2026 UseAbout.
- Мод работает внутри [Windhawk](https://github.com/ramensoftware/windhawk) от Ramen Software. Установщик Windhawk распространяется по своей лицензии и входит в установщик в неизменном виде.
- Проект не связан с Markc719, Ramen Software и GitHub.

---

## Deutsch

**Änderungsprotokoll:** [CHANGELOG.md](CHANGELOG.md)

Ein Fork von [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) für Windows 11 und [Windhawk](https://windhawk.net): Desktop-Symbolgruppen werden zu anpassbaren Kacheln, mit vielen zusätzlichen Kacheloptionen gegenüber dem Original-Mod.

![Gruppenkacheln auf dem Desktop](docs/screenshots/de-tiles.png)

### Was ist das?

Der Mod verwandelt Desktop-Verknüpfungen und Dateien in **Gruppen**, die sich wie Ordner im Startmenü verhalten: Jede Gruppe erscheint als eigene Kachel auf dem Desktop, und per Klick (oder Daraufzeigen) öffnet sich ein aufgeräumtes Popup. **Plus** ergänzt flexible Kachelgestaltung und Zieh-Verhalten – pro Gruppe oder für alle Gruppen gleichzeitig. Grundlage ist [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) von Markc719 (MIT); alle Funktionen des Originals bleiben erhalten.

### Neu in Plus

- **Manuelles Sortieren, Verschiebungsprotokoll und sichereres Verschieben (neu in 1.2.0):** Auf der Seite „Sortierung“ zeigt „Vorhandene Dateien sortieren…“ vor dem Verschieben eine Vorschau und überspringt geöffnete oder gesperrte Dateien; jede automatische und manuelle Verschiebung landet im Protokoll der Gruppe mit einer Desktop-Benachrichtigung, und der letzte Vorgang lässt sich mit einem Klick rückgängig machen (zu diesem Zeitpunkt gesperrte Dateien bleiben im Protokoll und können später erneut versucht werden). Dateien mit zusammengehörigen Begleitern (z. B. Untertitel oder Sidecar-Dateien) werden vorsichtig verschoben und auf zurückbleibende verknüpfte Dateien wird hingewiesen.
- **Neue Desktop-Dateien automatisch sortieren (neu in 1.1.0):** Jede Gruppe kann neue Dateien vom Desktop nach Typ sammeln – Bilder, Dokumente, Video, Audio – mit aufklappbaren Listen der unterstützten Formate als abwählbare Chips, dazu eigene Masken, Ausschlüsse, Gruppenpriorität (1–99), Maximalgröße und Verzögerung vor dem Verschieben. Nur neue, fertig kopierte und nicht geöffnete Dateien werden verschoben; Verknüpfungen, Ordner, versteckte/Systemdateien und unvollständige Downloads bleiben unberührt, herausgezogene Dateien werden 15 Minuten lang nicht zurückgeholt. Regeln gelten pro Gruppe (nie unter „Alle Gruppen“), werden sofort gespeichert und sind in Sicherungen enthalten. Kleine „?“-Abzeichen im Einstellungsbereich erklären Auto-Sortierung und wichtige Kacheloptionen in allen 15 Sprachen.
- **Kachelform und Seitenverhältnis:** horizontaler Balken, Quadrat (Standard) oder vertikaler Balken; Seitenverhältnisse `4:3`, `3:2`, `2:1`, `16:9`. Das Symbolraster passt sich automatisch an (2×2 im Quadrat, 4×2, 2×4 und mehr im Rechteck).
- **Hintergrundstil:** `Glas` (wie im Original), `Einfarbig` (deckende Karte in der Gruppenfarbe oder dunkles Schiefergrau ohne Farbe) und `Kontur` (nur Rahmen).
- **Eckenrundung:** `Klein`, `Mittel`, `Groß`, `Rund` (Kreis bei quadratischer Kachel, abgerundete Enden beim Rechteck).
- **Hintergrunddichte:** `Leicht`, `Normal`, `Dicht`.
- **Symbolraster:** `Größer` (wie im Original) und `Dichter` – mehr Symbole pro Kachel.
- **Kachelschatten** und **Hervorhebung beim Daraufzeigen** (Akzentring und sanftes Leuchten in der Windows-Akzentfarbe).
- **Beschriftung:** ein-/ausblenden, Größe `Klein / Mittel / Groß`, einzeiliger Modus mit Auslassungspunkten.
- **App-Zähler:** Badge in der Ecke, Zahl in der Beschriftung (`Programme (9)`) oder aus.
- **Zieh-Verhalten:** Einrasten am Desktop-Symbolraster, an Bildschirmrändern und magnetisches Ausrichten an Kanten/Mitten benachbarter Kacheln mit Hilfslinien, Kachel beim Klicken in den Vordergrund holen, an Ort und Stelle fixieren.
- **Dreiseitige Einstellungen:** Das Zahnrad-Panel ist in **Allgemein** (Ansicht, Form, Seitenverhältnis, Größe, Stil, Ecken, Farbe), **Erweitert** (Raster, Hintergrund, Beschriftung, Zähler, Schatten, Hervorhebung, Einrasten) und **Sortierung** (Auto-Sortierung nur pro Gruppe) aufgeteilt. Funktioniert für eine Gruppe oder alle Gruppen, mit Ein-Klick-Zurücksetzen; „?“-Abzeichen erklären die Optionen.

- **Kachelmenü & Tastatur:** Rechtsklick auf eine Kachel bietet Öffnen, Umbenennen, Ordner öffnen, Gruppe auflösen (Elemente zurück auf den Desktop), Alle Kacheln in einer Reihe/im Raster anordnen und Gruppe löschen (mit Bestätigung). Im Popup navigieren Pfeiltasten, Pos1/Ende, Enter und Tippen von Buchstaben; F2 benennt um, Esc schließt.
- **Layout-Speicher & Desktopsymbole:** Kachelpositionen werden pro Monitoranordnung (Auflösung, Skalierung, angeschlossene Monitore) gespeichert und beim Zurückwechseln oder einer Displayänderung wiederhergestellt. Kacheln folgen der Option „Desktopsymbole anzeigen“.

- **Tastaturbedienung der Kacheln, Suche & Menü:** Auf dem Desktop wählt Tab die erste Kachel, die Pfeiltasten wechseln zwischen Kacheln (Pos1/Ende, Tippen zum Suchen, Enter zum Öffnen, F2 zum Umbenennen, Umschalt+F10 für das Kachelmenü, Esc zum Verlassen). Das Kachelmenü bietet jetzt Gruppe duplizieren, Eigenes Kachelsymbol… (PNG, JPG, GIF, BMP oder ICO), Alle Gruppen durchsuchen… sowie Gruppen und Einstellungen exportieren/importieren…; Strg+F auf dem Desktop öffnet die Suche über alle Gruppen.
- **Mehr Kachelgestaltung & Sicherungen:** Farbe der Beschriftung (Presets oder benutzerdefiniert), Symbolgröße in der Kachel (klein/normal/groß) und „Darstellung auf Standard zurücksetzen“ auf der Seite Erweitert; das Panel ist kompakter, und Gruppen samt Einstellungen lassen sich in einen Ordner exportieren und später wieder importieren.
- **Neu in 1.0.12 – Installer- und Audit-Korrekturen:** Der Installer bündelt jetzt offizielles Windhawk 2.0.0-beta.1 (nötig für `windhawk-cli.exe`; 1.7.3 hatte keine CLI) und macht bei Installationsfehlern einen Rollback statt Erfolg zu melden; die Deinstallationsbereinigung prüft Backups und entfernt verfolgte/teilweise NameSpace-Einträge. Das Starten eines Suchergebnisses nutzt keinen freigegebenen Pfad mehr; Umbenennen während der Popup-Animation, Kachelpositionen je Layout bei DPI-Wechsel, Akzent-Labelfarben, Backups mit `[`/`]`/`%` in Gruppennamen, sehr lange App-Reihenfolgen, unlesbare `desktop.ini`, Icon-Pfade mit Kommas, lange NameSpace-Tracking-Listen und Waisenbereinigung mit `..`-Pfaden sind behoben. Bereits laufende Apps brauchen nach Aktivierung der NameSpace-Einträge evtl. einen Neustart.
- **Neu in 1.0.11 – Einstellung und robustere Bereinigung:** Die Liste der registrierten Gruppen wird im Windhawk-Speicher geführt (der temporäre HKCU-Schlüssel aus 1.0.10 wird entfernt), eine Race beim Entladen, die Einträge nach der Bereinigung wieder anlegen konnte, ist geschlossen, und verwaiste `{70310000-…}`-Einträge werden nur gelöscht, wenn ihr `TargetFolderPath` in den Gruppenordner des Mods zeigt. Eine neue Einstellung **„Gruppen im Datei-Explorer und in Dateidialogen anderer Apps anzeigen“** (standardmäßig an) steuert die Integration; ausschalten lässt die Registry unberührt (Gruppen erscheinen dann nur als Desktop-Kacheln). Wenn Explorer unerwartet endet oder abstürzt, können die Einträge des aktuellen Benutzers bleiben, bis der Mod wieder startet oder der Deinstaller sie entfernt.
- **Neu in 1.0.10 – Gruppen in Dateidialogen und anderen Apps:** Jede Gruppe erscheint jetzt auch in den Standard-Dialogen „Öffnen“/„Speichern“ anderer Programme (und in jeder Shell-Ansicht, nicht nur im Datei-Explorer). Solange der Mod läuft, registriert er seine Ordnereinträge für den aktuellen Benutzer, sodass sie überall sichtbar sind; beim Deaktivieren oder Entladen werden sie entfernt, und der Deinstaller beseitigt eventuelle Reste. Unter Windows 11 26H2 bleiben die Einträge im Desktop-Symbolraster ausgeblendet, sodass dort nur die Kacheln des Mods erscheinen.
- **Neu in 1.0.9 – kein doppelter Desktop im Datei-Explorer:** Mit aktiviertem „Alle Ordner anzeigen“ zeigte der Datei-Explorer in der Navigationsleiste zwei „Desktop“-Einträge: den Desktop mit den Gruppen und den einfachen Desktop-Ordner, den Windows 11 26H2 als Namespace-Unterelement auflistet (er zeigt nur Dateien). Solange der Mod läuft, wird dieser überflüssige Ordnereintrag ausgeblendet, sodass nur der Desktop mit den Gruppen bleibt.
- **Neu in 1.0.8 – Fix für Windows 11 26H2:** Die Gruppeneinträge im Datei-Explorer bleiben unter Windows 11 26H2 im Desktop-Symbolraster ausgeblendet, sodass dort nur die Kacheln des Mods erscheinen und das Löschen eines überzähligen kleinen Symbols keine Gruppe mehr löschen kann. Die Gruppen erscheinen weiterhin im Desktop-Ordner des Datei-Explorers und in der Navigationsleiste (und seit 1.0.10 auch in den Dateidialogen anderer Apps).
- **Neu in 1.0.7 – Gruppen im Datei-Explorer:** Solange der Mod läuft, erscheint jede Gruppe zusätzlich als Ordner im Desktop-Ordner des Datei-Explorers und ist mit ihrem eigenen Symbol in der Navigationsleiste angeheftet, sodass sich ihre Verknüpfungen im Explorer ansehen lassen. Der Eintrag ist im Desktop-Symbolraster ausgeblendet (dort wird nur die Kachel des Mods angezeigt), und Einträge werden beim Ändern von Gruppen automatisch hinzugefügt, umbenannt und entfernt. Die Einträge des aktuellen Benutzers werden automatisch aktualisiert und entfernt, wenn der Mod deaktiviert oder entfernt wird.
- **Neu in 1.0.6 – Suche & schnelle Aktionen:** Die Suche akzeptiert mehrere Wörter in beliebiger Reihenfolge, findet Gruppen nach Namen, zeigt bei leerem Feld zuletzt gestartete Apps, und Strg+Enter oder das Rechtsklick-Menü öffnet den Dateispeicherort; ein optionaler globaler Hotkey (standardmäßig Ctrl+Alt+Space, einstellbar unter Windhawk-Einstellungen → Globaler Such-Hotkey) öffnet die Suche aus jeder App. Das Kachelmenü bietet „Dateien zur Gruppe hinzufügen…“ (kopiert ausgewählte Dateien ohne Ziehen) und „Sicherung erstellen“ (Ein-Klick-Sicherung in Dokumente\DesktopAppGroupsPlus Backups, die fünf neuesten Kopien bleiben); beim Ablegen von Dateien auf einer Kachel mit Strg werden sie kopiert statt verschoben. Die Kachelfarbe erhält ein Farbfeld für die Windows-Akzentfarbe, und Symbolstempel von Verknüpfungen sowie der Suchindex werden im Hintergrund verarbeitet, damit der Desktop flüssig bleibt.

### Sprache der Oberfläche

Der Mod unterstützt **15 Sprachen** plus **Wie Windows** (16 Einträge in den Windhawk-Mod-Einstellungen: **Desktop App Groups Plus → Sprache**). Standard ist `Wie Windows` – die Oberfläche folgt der Windows-Anzeigesprache. Die neuen Plus-Einstellungen sind vollständig auf Russisch, Englisch, Deutsch, Französisch, Chinesisch (vereinfacht und traditionell), Koreanisch und Japanisch übersetzt; die übrigen Sprachen des Originals decken die Basiseinstellungen ab. Gruppen- und Verknüpfungsnamen werden unverändert angezeigt. Die Screenshots unten sind auf Deutsch; weitere Sprachen findest du in den Abschnitten weiter unten.

Die Beschriftungen der Explorer-Menüs folgen ebenfalls der Windows-Anzeigesprache: auf nicht-russischem Windows **New → App Group** und **Create group**, auf russischem Windows **«Создать → Группа приложений»** und **«Создать группу»**. Die Installer-Oberfläche ist auf Englisch und Russisch verfügbar.

### Screenshots

| Allgemeine Einstellungen | Erweiterte Einstellungen |
| --- | --- |
| ![Allgemeine Einstellungen](docs/screenshots/de-settings-basic.png) | ![Erweiterte Einstellungen](docs/screenshots/de-settings-advanced.png) |

![Gruppen-Popup](docs/screenshots/de-popup.png)

| Kachelmenü | Suche in allen Gruppen |
| --- | --- |
| ![Kachelmenü](docs/screenshots/de-menu.png) | ![Suche in allen Gruppen](docs/screenshots/de-search.png) |

### Installation

1. Lade **`DesktopAppGroupsPlus-Setup-1.2.0.exe`** von der Seite [Releases](../../releases/latest) herunter.
2. Starte den Installer (Administratorrechte erforderlich) und folge dem Assistenten. Die Installer-Oberfläche ist auf Englisch und Russisch verfügbar.
3. Was der Installer macht:
   - prüft, ob **Windhawk** vorhanden ist; falls nicht, installiert er still das mitgelieferte offizielle Windhawk-2.0.0-beta.1-Setup (kann einige Minuten dauern und benötigt beim ersten Windhawk-Start Internet);
   - installiert und aktiviert den Mod **Desktop App Groups Plus** (lokaler Windhawk-Mod `local@desktop-app-groups-plus`);
   - registriert **New → App Group** im modernen Desktop-Menü und **Create group** im klassischen Kontextmenü. Die Beschriftungen folgen der Windows-Anzeigesprache: Englisch auf nicht-russischem Windows, Russisch (»Группа приложений« / »Создать группу«) auf russischem Windows;
   - wenn das ursprüngliche **Desktop App Groups** bereits installiert war, übernimmt es dessen Einstellungen und Gruppendaten in Plus und entfernt die alte Version, damit keine doppelten Kacheln entstehen.
4. Nach der Installation erscheinen deine Gruppen als Kacheln auf dem Desktop. Neue Gruppe anlegen: Rechtsklick auf den Desktop → **New → App Group** (oder Umschalt+F10 → **Create group**).

**Voraussetzungen:** Windows 11 x64, Administratorrechte. Windhawk wird bei Bedarf automatisch installiert; vorhandene Windhawk-Mods funktionieren weiter.

### Mit Gruppen arbeiten

- **Apps hinzufügen:** Ziehe eine Verknüpfung oder Datei auf die Gruppenkachel (oder in das geöffnete Gruppenfenster); halte beim Ablegen Strg gedrückt, um sie zu kopieren statt zu verschieben. Im Kachelmenü gibt es „Dateien zur Gruppe hinzufügen…“ für die Auswahl ohne Ziehen; Symbole können auch wie im Original-Mod aufeinander gezogen werden.
- **Gruppe öffnen:** Klicke auf die Kachel (im Original-Mod ist auch Öffnen per Daraufzeigen möglich – einstellbar in den Windhawk-Einstellungen → Desktop App Groups Plus).
- **Einstellungen:** Klicke im geöffneten Gruppenfenster oben rechts auf das Zahnrad.
- **Auto-Sortierung:** öffne das Zahnrad → **Sortierung** oder Rechtsklick auf die Kachel → **Auto-Sortierung von Dateien…**. Klappe eine Kategorie auf und klicke auf Formatchips, um sie hinzuzufügen oder zu entfernen; die Zeilen darunter öffnen eigene Masken, Ausschlüsse, Priorität, Maximalgröße und Verzögerung. „?“-Abzeichen zeigen Erklärungen.
- **Kachel verschieben:** Mit der Maus ziehen (falls „An Ort und Stelle fixieren“ aktiv ist, zuerst deaktivieren).

### ⚠️ Virenschutz, SmartScreen und Signierung

Installer und Mod sind **nicht digital signiert** (es wird kein Code-Signing-Zertifikat verwendet). Deshalb:

- **Microsoft Defender SmartScreen** kann beim ersten Start „Windows hat den PC geschützt“ anzeigen. Klicke auf **Weitere Informationen → Trotzdem ausführen**.
- Einige Antivirenprogramme können Installer oder Windhawk melden: Wie jeder Windhawk-Mod wird auch dieser in `explorer.exe` geladen und greift in einige Funktionen ein. Das ist normales Windhawk-Verhalten und kein Schadprogramm.
- Der Mod hat **keine Telemetrie und stellt keine Netzwerkanfragen**. Der vollständige Quellcode liegt in diesem Repository (`src/`, `helper/`, `installer/`); du kannst den Installer auch selbst bauen (siehe „Aus dem Quellcode bauen“).

Falls du diese Warnungen nicht akzeptieren möchtest, lassen sie sich nur durch Signieren von Installer und Mod-DLL mit einem Code-Signing-Zertifikat (EV/OV) vermeiden, das das Projekt derzeit nicht besitzt.

### Deinstallation

**Einstellungen → Apps → Installierte Apps → Desktop App Groups Plus → Deinstallieren.**

Entfernt werden: der Windhawk-Mod, die „Neu“-Menüeinträge und `DesktopAppGroupsCreate.exe`. **Gruppenordner bleiben erhalten** in `%LOCALAPPDATA%\DesktopAppGroups\Groups`; die gespeicherte Gruppenliste, Kachelpositionen und Einstellungen werden zusätzlich in `group-data-backup.reg` / `group-settings-backup.reg` unter `%LOCALAPPDATA%\DesktopAppGroups` gesichert, sodass eine Neuinstallation von Desktop App Groups Plus Gruppen und Kachel-Layout automatisch wiederherstellt. Um alle Daten zu entfernen, lösche nach der Deinstallation den Ordner `%LOCALAPPDATA%\DesktopAppGroups`. Windhawk selbst bleibt installiert; es kann bei Bedarf separat deinstalliert werden.

Stille Deinstallation über die Kommandozeile (z. B. für Skripte oder Automatisierung):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### Leistung und Speicherbedarf

Durchschnittswerte für ein typisches Windows 11 x64; genaue Werte hängen von der Anzahl der Gruppen und Verknüpfungen, geöffneten Fenstern und der Windhawk-Version ab.

| Punkt | Durchschnitt |
| --- | --- |
| Hintergrundprozesse | Keine: Der Mod ist eine DLL (~1,1 MB) im bereits laufenden `explorer.exe`; der Helfer `DesktopAppGroupsCreate.exe` startet nur beim Klick auf den Menüeintrag „Neu“ und beendet sich sofort wieder |
| Arbeitsspeicher | **≈ 1–3 MB** (im Schnitt ca. 2 MB) zusätzlich zu `explorer.exe`; ein geöffnetes Gruppenfenster belegt vorübergehend weniger als 1 MB und gibt den Speicher beim Schließen wieder frei |
| Prozessor | **≈ 0 %** im Leerlauf: Der Hintergrund-Thread wartet auf Ereignisse, ohne Abfragen oder dauerhafte Timer; beim Öffnen eines Gruppenfensters kurzzeitige Last (weniger als eine Sekunde CPU-Zeit), danach wieder ~0 % |
| Datenträger | **≈ 6,6 MB**: Mod (1,1 MB DLL + 0,9 MB Quellcode), 38 KB Helfer und ~4,5 MB Deinstaller. Der Installer-Download ist 20,9 MB groß, davon ~18.6 MB das mitgelieferte offizielle Windhawk-2.0.0-beta.1-Setup |
| Netzwerk & Telemetrie | **Keine**: Der Mod stellt keine Netzwerkanfragen und sammelt keine Telemetrie |
| Gruppendaten | Verknüpfungen und erzeugte Symbole liegen in `%LOCALAPPDATA%\DesktopAppGroups\Groups` und sind Benutzerdateien; in den ~6,6 MB nicht enthalten |

Die Speicher- und CPU-Werte sind gemittelte Unterschiede der `explorer.exe`-Messwerte mit aktiviertem bzw. deaktiviertem Mod über mehrere Durchläufe (gerundet). Windhawk ist eine gemeinsame Mod-Plattform; seine Dateien und andere Mods sind nicht enthalten.

### Aus dem Quellcode bauen

```
src/desktop-app-groups-plus.wh.cpp      Windhawk-Mod-Quellcode
helper/DesktopAppGroupsCreate.cs        Helfer für den Menüeintrag „Neu → App Group“
installer/desktop-app-groups-plus.iss   Inno-Setup-6-Skript
installer/app.ico                       Anwendungssymbol
installer/vendor/windhawk_setup.exe     offizielles Windhawk-2.0.0-beta.1-Setup (nicht in Git; wird für den Build heruntergeladen)
docs/screenshots/                       README-Screenshots
```

Build (Windows, PowerShell, [Inno Setup 6](https://jrsoftware.org/isinfo.php) und .NET Framework `csc.exe`):

```powershell
# 1. Offizielles Windhawk-2.0.0-beta.1-Setup nach installer\vendor\windhawk_setup.exe herunterladen
# 2. Helfer kompilieren:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Installer bauen (ISCC.exe aus dem Inno-Setup-6-Ordner):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Ergebnis: build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

Du kannst den Mod auch manuell installieren: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled` und ihn anschließend in Windhawk aktivieren (lokale Mod-ID: `local@desktop-app-groups-plus`). Für die Integration „New → App Group“ werden `DesktopAppGroupsCreate.exe` und die Registry-Einträge aus dem Abschnitt `[Registry]` der `.iss`-Datei benötigt.

### Lizenz und Danksagungen

- **MIT-Lizenz** – siehe [LICENSE](LICENSE). Original: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); Änderungen und Fork: Copyright © 2026 UseAbout.
- Läuft innerhalb von [Windhawk](https://github.com/ramensoftware/windhawk) von Ramen Software. Das Windhawk-Setup wird unverändert unter seiner eigenen Lizenz weitergegeben.
- Keine Verbindung zu Markc719, Ramen Software oder GitHub.

---

## Français

**Journal des modifications :** [CHANGELOG.md](CHANGELOG.md)

Un fork de [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) pour Windows 11 et [Windhawk](https://windhawk.net) : les groupes d’icônes du bureau deviennent des tuiles personnalisables, avec de nombreuses nouvelles options de tuile par rapport au mod d’origine.

![Tuiles de groupes sur le bureau](docs/screenshots/fr-tiles.png)

### Ce que c’est

Le mod transforme les raccourcis et fichiers du bureau en **groupes** qui se comportent comme des dossiers du menu Démarrer : chaque groupe s’affiche sur le bureau sous forme de tuile et s’ouvre au clic (ou au survol) dans une fenêtre contextuelle soignée. **Plus** ajoute une personnalisation souple des tuiles et un comportement de glisser-déposer configurable par groupe ou pour tous les groupes à la fois. Il repose sur [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) de Markc719 (MIT) ; toutes les fonctions d’origine sont conservées.

### Nouveautés de Plus

- **Tri manuel, journal des déplacements et transferts plus sûrs (nouveau en 1.2.0) :** dans la page « Tri », « Trier les fichiers existants… » affiche un aperçu avant déplacement et ignore les fichiers ouverts ou verrouillés ; chaque déplacement automatique ou manuel est consigné dans le journal du groupe avec une notification sur le bureau, et le dernier lot peut être annulé en un clic (les fichiers verrouillés à ce moment restent dans le journal pour réessayer plus tard). Les fichiers ayant des fichiers liés (sous-titres, fichiers annexes, etc.) sont déplacés avec prudence et un avertissement signale ceux qui restent sur le bureau.
- **Tri automatique des nouveaux fichiers du bureau (nouveau en 1.1.0) :** chaque groupe peut récupérer les nouveaux fichiers du bureau par type — Images, Documents, Vidéo, Audio — avec des listes dépliables des formats pris en charge sous forme de puces désactivables, ainsi que des masques personnalisés, exclusions, priorité du groupe (1–99), taille maximale et délai avant déplacement. Seuls les nouveaux fichiers dont la copie est terminée et qui ne sont pas ouverts sont déplacés ; raccourcis, dossiers, fichiers cachés/système et téléchargements partiels sont ignorés, et un fichier sorti du groupe y reste hors de portée pendant 15 minutes. Les règles sont propres à chaque groupe (jamais sous « Tous les groupes »), enregistrées instantanément et incluses dans les sauvegardes. De petits badges « ? » dans les réglages expliquent le tri automatique et les options clés des tuiles dans les 15 langues.
- **Forme et proportions de la tuile :** rectangle horizontal, carré (par défaut) ou rectangle vertical ; proportions `4:3`, `3:2`, `2:1`, `16:9`. La grille d’icônes s’adapte automatiquement (2×2 dans un carré, 4×2, 2×4 et plus dans un rectangle).
- **Style du fond :** `Verre` (comme l’original), `Uni` (carte opaque dans la couleur du groupe, ou gris ardoise foncé sans couleur) et `Contour` (bordure seule).
- **Arrondi des coins :** `Petit`, `Moyen`, `Grand`, `Arrondi` (cercle pour une tuile carrée, extrémités arrondies pour un rectangle).
- **Densité du fond :** `Légère`, `Normale`, `Dense`.
- **Grille d’icônes :** `Plus grande` (comme l’original) et `Plus dense` — plus d’icônes par tuile.
- **Ombre de la tuile** et **surlignage au survol** (anneau d’accent et halo doux dans la couleur d’accent de Windows).
- **Étiquette :** afficher/masquer, taille `Petite / Moyenne / Grande`, mode sur une seule ligne avec points de suspension.
- **Compteur d’applis :** badge dans le coin, nombre dans l’étiquette (`Programmes (9)`) ou désactivé.
- **Glisser-déposer :** alignement sur la grille d’icônes du bureau, sur les bords de l’écran et magnétique sur les bords/centres des tuiles voisines avec repères, mise au premier plan au clic, verrouillage en place.
- **Panneau de paramètres en trois pages :** le panneau de la roue dentée est divisé en **Général** (affichage, forme, proportions, taille, style, coins, couleur), **Avancé** (grille, fond, étiquette, compteur, ombre, surlignage, alignement) et **Tri** (tri automatique par groupe uniquement). Fonctionne pour un groupe ou tous les groupes, avec réinitialisation en un clic ; les badges « ? » expliquent les réglages.

- **Menu des tuiles et clavier :** un clic droit sur une tuile propose Ouvrir, Renommer, Ouvrir le dossier, Dissoudre le groupe (les éléments retournent sur le bureau), Aligner toutes les tuiles sur une ligne/grille et Supprimer le groupe (avec confirmation). Dans la fenêtre, utilisez les flèches, Début/Fin, Entrée ou tapez des lettres pour sauter à une app ; F2 renomme le groupe et Échap ferme la fenêtre.
- **Mémorisation de la disposition et icônes du bureau :** la position des tuiles est mémorisée séparément pour chaque configuration d’écrans (résolution, mise à l’échelle, moniteurs connectés) et restaurée au retour ou lors d’un changement d’affichage. Les tuiles suivent l’option « Afficher les icônes du bureau ».

- **Clavier sur les tuiles, recherche et menu :** sur le bureau, Tab sélectionne la première tuile et les flèches passent d’une tuile à l’autre (Début/Fin, saisie pour rechercher, Entrée pour ouvrir, F2 pour renommer, Maj+F10 pour le menu de la tuile, Échap pour quitter). Le menu des tuiles propose désormais Dupliquer le groupe, Icône de tuile personnalisée… (PNG, JPG, GIF, BMP ou ICO), Rechercher dans tous les groupes… et Exporter/Importer les groupes et les paramètres… ; Ctrl+F sur le bureau ouvre la recherche dans tous les groupes.
- **Plus de style et des sauvegardes :** couleur du libellé (préréglages ou personnalisée), taille des icônes dans la tuile (petite/normale/grande) et « Rétablir l’apparence par défaut » dans la page Avancé ; le panneau est plus compact, et les groupes comme les paramètres peuvent être sauvegardés dans un dossier puis restaurés.
- **Nouveau en 1.0.12 — correctifs installateur et audit complet :** l’installateur embarque désormais Windhawk officiel 2.0.0-beta.1 (nécessaire pour `windhawk-cli.exe` ; 1.7.3 n’avait pas de CLI) et annule au lieu d’annoncer un succès en cas d’erreur, tandis que le nettoyage de désinstallation vérifie les sauvegardes et retire les entrées NameSpace suivies/partielles. Lancer un résultat de recherche n’utilise plus un chemin libéré ; le renommage pendant l’animation du popup, les positions de tuiles par disposition avec changement de DPI, la couleur d’étiquette d’accent, les sauvegardes avec `[`/`]`/`%` dans les noms de groupe, un ordre d’applications très long, un `desktop.ini` illisible, les chemins d’icônes avec virgules, les longues listes de suivi NameSpace et le nettoyage des orphelins avec `..` sont corrigés. Les applications déjà ouvertes peuvent nécessiter un redémarrage après activation des entrées NameSpace.
- **Nouveau en 1.0.11 — réglage et nettoyage renforcé :** la liste des groupes enregistrés est conservée dans le stockage de Windhawk (la clé de suivi temporaire HKCU de 1.0.10 est supprimée), la course au déchargement qui pouvait recréer les entrées après le nettoyage est fermée, et les entrées orphelines `{70310000-…}` ne sont supprimées que si leur `TargetFolderPath` pointe dans le dossier des groupes du mod. Un nouveau réglage **Afficher les groupes dans l’Explorateur de fichiers et les boîtes de dialogue d’autres applications** (activé par défaut) contrôle l’intégration ; désactivez-le pour ne pas toucher au registre (les groupes n’apparaissent alors que comme tuiles du bureau). Si l’Explorateur se termine ou plante de façon inattendue, les entrées de l’utilisateur actuel peuvent subsister jusqu’au prochain démarrage du mod ou jusqu’à ce que le désinstalleur les supprime.
- **Nouveau en 1.0.10 — groupes dans les boîtes de dialogue de fichiers et les autres applications :** chaque groupe apparaît désormais aussi dans les boîtes de dialogue Ouvrir/Enregistrer standard des autres programmes (et dans toute vue du shell, pas seulement l’Explorateur de fichiers). Tant que le mod est actif, il enregistre ses entrées de dossier pour l’utilisateur actuel afin qu’elles soient visibles partout ; elles sont supprimées quand le mod est désactivé ou déchargé, et le désinstalleur nettoie les éventuels restes. Sous Windows 11 26H2, les entrées restent masquées de la grille d’icônes du bureau : seules les tuiles du mod y sont affichées.
- **Nouveau en 1.0.9 — pas de bureau en double dans l’Explorateur de fichiers :** avec « Afficher tous les dossiers » activé, l’Explorateur de fichiers affichait deux entrées « Bureau » dans le volet de navigation : le Bureau avec les groupes et le dossier Bureau simple que Windows 11 26H2 liste comme élément d’espace de noms enfant (il n’affiche que des fichiers). Tant que le mod est actif, cette entrée de dossier redondante est masquée : seul le Bureau avec les groupes reste.
- **Nouveau en 1.0.8 — correctif pour Windows 11 26H2 :** les entrées de groupe dans l’Explorateur de fichiers restent masquées de la grille d’icônes du bureau sous Windows 11 26H2 : seules les tuiles du mod y sont affichées et supprimer une petite icône en trop ne peut plus supprimer un groupe. Les groupes apparaissent toujours dans le dossier Bureau de l’Explorateur de fichiers et son volet de navigation (et, depuis la 1.0.10, dans les boîtes de dialogue de fichiers des autres applications).
- **Nouveau en 1.0.7 — groupes dans l’Explorateur de fichiers :** tant que le mod est actif, chaque groupe apparaît aussi comme un dossier dans le dossier Bureau de l’Explorateur de fichiers et est épinglé dans son volet de navigation avec sa propre icône, ce qui permet de parcourir ses raccourcis dans l’Explorateur. L’entrée est masquée de la grille d’icônes du bureau (seule la tuile du mod y est affichée) et les entrées sont ajoutées, renommées et supprimées automatiquement lorsque les groupes changent. Les entrées de l’utilisateur actuel sont mises à jour automatiquement et supprimées quand le mod est désactivé ou supprimé.
- **Nouveau en 1.0.6 — recherche et actions rapides :** la recherche accepte plusieurs mots dans n’importe quel ordre, trouve les groupes par nom, affiche les applications récemment lancées quand le champ est vide, et Ctrl+Entrée ou le menu contextuel ouvre l’emplacement du fichier ; un raccourci global facultatif (Ctrl+Alt+Space par défaut, réglable dans Paramètres Windhawk → Raccourci global de recherche) ouvre la recherche depuis n’importe quelle appli. Le menu des tuiles ajoute « Ajouter des fichiers au groupe… » (copie les fichiers choisis sans glisser-déposer) et « Créer une sauvegarde » (sauvegarde en un clic dans Documents\DesktopAppGroupsPlus Backups, en gardant les cinq copies les plus récentes) ; maintenir Ctrl en déposant des fichiers sur une tuile les copie au lieu de les déplacer. La couleur de la tuile reçoit une pastille « couleur d’accent Windows », et les empreintes d’icônes des raccourcis ainsi que l’index de recherche sont traités en arrière-plan pour que le bureau reste réactif.

### Langue de l’interface

Le mod prend en charge **15 langues** plus **Comme Windows** (16 choix dans les paramètres du mod Windhawk : **Desktop App Groups Plus → Langue**). Par défaut, `Comme Windows` est sélectionné : l’interface suit la langue d’affichage de Windows. Les nouveaux paramètres Plus sont entièrement traduits en russe, anglais, allemand, français, chinois (simplifié et traditionnel), coréen et japonais ; les autres langues d’origine couvrent les paramètres de base. Les noms de groupes et de raccourcis s’affichent tels quels. Les captures ci-dessous sont en français ; les autres langues ont leur propre section plus bas.

Les libellés des menus de l’Explorateur suivent aussi la langue d’affichage de Windows : **New → App Group** et **Create group** sur Windows non russe, **« Создать → Группа приложений »** et **« Создать группу »** sur Windows russe. L’interface de l’installateur est disponible en anglais et en russe.

### Captures d’écran

| Paramètres généraux | Paramètres avancés |
| --- | --- |
| ![Paramètres généraux](docs/screenshots/fr-settings-basic.png) | ![Paramètres avancés](docs/screenshots/fr-settings-advanced.png) |

![Fenêtre contextuelle du groupe](docs/screenshots/fr-popup.png)

| Menu des tuiles | Recherche dans tous les groupes |
| --- | --- |
| ![Menu des tuiles](docs/screenshots/fr-menu.png) | ![Recherche dans tous les groupes](docs/screenshots/fr-search.png) |

### Installation

1. Téléchargez **`DesktopAppGroupsPlus-Setup-1.2.0.exe`** depuis la page [Releases](../../releases/latest).
2. Lancez l’installateur (droits administrateur requis) et suivez l’assistant. L’interface de l’installateur est disponible en anglais et en russe.
3. Ce que fait l’installateur :
   - vérifie la présence de **Windhawk** ; s’il est absent, installe silencieusement l’installateur officiel Windhawk 2.0.0-beta.1 fourni (cela peut prendre quelques minutes et nécessite Internet au premier lancement de Windhawk) ;
   - installe et active le mod **Desktop App Groups Plus** (mod Windhawk local `local@desktop-app-groups-plus`) ;
   - enregistre **New → App Group** dans le menu moderne du bureau et **Create group** dans le menu contextuel classique. Les libellés suivent la langue d’affichage de Windows : anglais sur Windows non russe, russe (« Группа приложений » / « Создать группу ») sur Windows russe ;
   - si le mod d’origine **Desktop App Groups** était déjà installé, migre ses paramètres et ses données de groupes vers Plus et supprime l’ancienne version pour éviter les tuiles en double.
4. Après l’installation, vos groupes apparaissent sous forme de tuiles sur le bureau. Pour en créer un nouveau : clic droit sur le bureau → **New → App Group** (ou Maj+F10 → **Create group**).

**Configuration requise :** Windows 11 x64, droits administrateur. Windhawk est installé automatiquement s’il manque ; les mods Windhawk existants continuent de fonctionner.

### Utilisation des groupes

- **Ajouter des applis :** faites glisser un raccourci ou un fichier sur la tuile du groupe (ou dans la fenêtre du groupe ouverte) ; maintenez Ctrl pendant le dépôt pour les copier au lieu de les déplacer. Utilisez « Ajouter des fichiers au groupe… » dans le menu des tuiles pour choisir des fichiers sans glisser-déposer, ou faites glisser des icônes l’une sur l’autre comme dans le mod d’origine.
- **Ouvrir un groupe :** cliquez sur la tuile (le mod d’origine permet aussi l’ouverture au survol — configurable dans les paramètres Windhawk → Desktop App Groups Plus).
- **Paramètres :** cliquez sur la roue dentée en haut à droite de la fenêtre du groupe ouverte.
- **Tri automatique :** ouvrez la roue dentée → **Tri**, ou clic droit sur la tuile → **Tri automatique des fichiers…**. Dépliez une catégorie et cliquez sur les puces de formats pour les ajouter ou les retirer ; les lignes ci-dessous ouvrent les masques personnalisés, exclusions, priorité, taille maximale et délai. Survolez un « ? » pour l’explication.
- **Déplacer une tuile :** faites-la glisser à la souris (si « Verrouiller en place » est activé, désactivez-le d’abord).

### ⚠️ Antivirus, SmartScreen et signature

L’installateur et le mod **ne sont pas signés numériquement** (aucun certificat de signature de code n’est utilisé). C’est pourquoi :

- **Microsoft Defender SmartScreen** peut afficher « Windows a protégé votre ordinateur » au premier lancement. Cliquez sur **Plus d’infos → Exécuter quand même**.
- Certains antivirus peuvent signaler l’installateur ou Windhawk : comme tout mod Windhawk, ce mod est chargé dans `explorer.exe` et intercepte certaines de ses fonctions. C’est le comportement normal de Windhawk, pas un logiciel malveillant.
- Le mod **ne collecte aucune télémétrie et n’effectue aucune requête réseau**. Le code source complet se trouve dans ce dépôt (`src/`, `helper/`, `installer/`) ; vous pouvez aussi compiler l’installateur vous-même (voir « Compiler depuis les sources »).

Si vous ne pouvez pas accepter ces avertissements, le seul moyen de les supprimer est de signer l’installateur et la DLL du mod avec un certificat de signature de code (EV/OV), que le projet ne possède pas actuellement.

### Désinstallation

**Paramètres → Applications → Applications installées → Desktop App Groups Plus → Désinstaller.**

Sont supprimés : le mod Windhawk, les entrées de menu « Nouveau » et `DesktopAppGroupsCreate.exe`. **Les dossiers de groupes sont conservés** dans `%LOCALAPPDATA%\DesktopAppGroups\Groups`, et la liste des groupes, les positions de tuiles et les paramètres sont sauvegardés dans `group-data-backup.reg` / `group-settings-backup.reg` sous `%LOCALAPPDATA%\DesktopAppGroups` : réinstaller Desktop App Groups Plus restaure automatiquement vos groupes et la disposition des tuiles. Pour supprimer toutes les données, supprimez le dossier `%LOCALAPPDATA%\DesktopAppGroups` après la désinstallation. Windhawk reste installé ; désinstallez-le séparément si vous le souhaitez.

Désinstallation silencieuse en ligne de commande (pour les scripts ou l’automatisation) :

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### Performances et empreinte

Valeurs moyennes pour un système Windows 11 x64 typique ; les chiffres réels dépendent du nombre de groupes et de raccourcis, des fenêtres ouvertes et de la version de Windhawk.

| Élément | En moyenne |
| --- | --- |
| Processus d’arrière-plan | Aucun : le mod est une DLL (~1,1 Mo) chargée dans `explorer.exe` déjà en cours d’exécution ; l’assistant `DesktopAppGroupsCreate.exe` démarre uniquement au clic sur l’entrée de menu « Nouveau » et se ferme aussitôt |
| Mémoire | **≈ 1–3 Mo** (environ 2 Mo en moyenne) ajoutés à `explorer.exe` ; une fenêtre de groupe ouverte ajoute temporairement moins de 1 Mo, libéré à la fermeture |
| Processeur | **≈ 0 %** au repos : le thread d’arrière-plan attend des événements, sans interrogation ni minuteurs permanents ; l’ouverture d’une fenêtre de groupe provoque un bref pic (moins d’une seconde de temps processeur), puis retour à ~0 % |
| Disque | **≈ 6,6 Mo** : mod (DLL 1,1 Mo + source 0,9 Mo), assistant 38 Ko et désinstalleur ~4,5 Mo. L’installateur téléchargé fait 20,9 Mo, dont ~18,6 Mo pour l’installateur officiel Windhawk 2.0.0-beta.1 fourni |
| Réseau et télémétrie | **Aucun** : le mod n’effectue aucune requête réseau et ne collecte aucune télémétrie |
| Données des groupes | Les raccourcis et les icônes générées se trouvent dans `%LOCALAPPDATA%\DesktopAppGroups\Groups` et sont des fichiers utilisateur ; non inclus dans les ~6,6 Mo |

Les chiffres de mémoire et de processeur sont des moyennes (arrondies) des relevés d’`explorer.exe` avec le mod activé puis désactivé sur plusieurs cycles. Windhawk est une plateforme de mods partagée ; ses fichiers et les autres mods ne sont pas inclus.

### Compiler depuis les sources

```
src/desktop-app-groups-plus.wh.cpp      code source du mod Windhawk
helper/DesktopAppGroupsCreate.cs        assistant pour l’entrée « New → App Group »
installer/desktop-app-groups-plus.iss   script Inno Setup 6
installer/app.ico                       icône de l’application
installer/vendor/windhawk_setup.exe     installateur officiel Windhawk 2.0.0-beta.1 (non suivi dans Git ; téléchargé pour la compilation)
docs/screenshots/                       captures d’écran du README
```

Compilation (Windows, PowerShell, [Inno Setup 6](https://jrsoftware.org/isinfo.php) et .NET Framework `csc.exe`) :

```powershell
# 1. Télécharger l’installateur officiel Windhawk 2.0.0-beta.1 dans installer\vendor\windhawk_setup.exe
# 2. Compiler l’assistant :
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Générer l’installateur (ISCC.exe du dossier Inno Setup 6) :
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Résultat : build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

Vous pouvez aussi installer le mod manuellement : `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled`, puis l’activer dans Windhawk (ID du mod local : `local@desktop-app-groups-plus`). L’intégration « New → App Group » nécessite `DesktopAppGroupsCreate.exe` et les entrées de registre de la section `[Registry]` du fichier `.iss`.

### Licence et crédits

- **Licence MIT** — voir [LICENSE](LICENSE). Original : Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)) ; modifications et fork : Copyright © 2026 UseAbout.
- Fonctionne dans [Windhawk](https://github.com/ramensoftware/windhawk) de Ramen Software. L’installateur Windhawk est redistribué sans modification sous sa propre licence.
- Sans affiliation avec Markc719, Ramen Software ni GitHub.

---

## 中文

**更新日志：** [CHANGELOG.md](CHANGELOG.md)

适用于 Windows 11 和 [Windhawk](https://windhawk.net) 的 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) 分支：把桌面图标组变成可自定义的磁贴，并在原版模组的基础上增加了许多新的磁贴选项。

![桌面上的分组磁贴](docs/screenshots/zh-tiles.png)

### 这是什么

该模组把桌面快捷方式和文件整理成类似「开始」菜单文件夹的**组**：每个组在桌面上显示为独立的磁贴，单击（或悬停）即可打开整洁的弹出窗口。**Plus** 增加了灵活的磁贴外观和拖拽行为，可按单个组或所有组统一设置。它基于 Markc719 的 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups)（MIT 许可证）；原版的所有功能均保留。

### Plus 新增功能

- **手动整理、移动日志与更安全的移动（1.2.0 新增）：** 在“排序”页中，“整理现有文件…”会在移动前显示预览并跳过已打开或锁定的文件；每次自动或手动移动都会记录到该组的日志并在桌面显示通知，最近一批可一键撤销（当时被锁定的文件会留在日志中，方便稍后重试）。带有相关伴随文件（如字幕或附属文件）的文件会被谨慎移动，并提示仍在桌面上的相关文件。
- **自动整理桌面新文件（1.1.0 新增）：** 每个组可按类型自动收纳桌面上的新文件——图片、文档、视频、音频——支持展开查看受支持格式并以可取消的芯片形式开关，还可设置自定义掩码、排除项、组优先级（1–99）、最大大小和移动前延迟。只移动已完成复制且未被打开的新文件；快捷方式、文件夹、隐藏/系统文件和未完成下载会被跳过，拖出组的文件在 15 分钟内不会被收回。规则按组保存（绝不在“所有组”下显示），立即生效并包含在备份中。设置面板中的小“?”徽标用全部 15 种语言解释自动整理和关键磁贴选项。
- **磁贴形状与比例：** 横向矩形、正方形（默认）或纵向矩形；比例 `4:3`、`3:2`、`2:1`、`16:9`。图标网格会自动调整（正方形 2×2，矩形 4×2、2×4 及更多）。
- **背景样式：** `玻璃`（同原版）、`纯色`（使用分组颜色的不透明卡片，未设置颜色时为深石板灰）和 `描边`（仅边框）。
- **圆角：** `小`、`中`、`大`、`圆`（正方形磁贴为圆形，矩形为圆角两端）。
- **背景密度：** `淡`、`正常`、`浓`。
- **图标网格：** `较大`（同原版）和 `较密` —— 每个磁贴显示更多图标。
- **磁贴阴影**和**悬停时高亮**（Windows 主题色强调环与柔和光晕）。
- **标签：** 显示/隐藏，大小 `小 / 中 / 大`，单行模式带省略号。
- **应用计数：** 角落角标、显示在标签中（`程序 (9)`）或关闭。
- **拖拽行为：** 对齐到桌面图标网格、吸附到屏幕边缘、与相邻磁贴边缘/中心磁性对齐并显示参考线、点击时置顶、锁定位置。
- **三页设置面板：** 齿轮面板分为**基本**（视图、形状、比例、大小、样式、圆角、颜色）、**高级**（网格、背景、标签、计数、阴影、高亮、对齐吸附）和**排序**（仅针对单个组的自动整理）。可作用于单个组或所有组，一键重置；“?”徽标提供选项说明。

- **菜单与键盘操作：**右键单击磁贴可选择“打开”“重命名”“打开文件夹”“解散分组（将项目移回桌面）”“将所有磁贴排成一行/网格”以及“删除分组”（先确认）。在分组弹窗中可用方向键、Home/End、Enter 或直接输入字母快速定位应用；按 F2 重命名分组，按 Esc 关闭。
- **布局记忆与桌面图标：**每个显示器组合（分辨率、缩放、已连接显示器）的磁贴位置会分别保存，并在切回或显示设置变化时恢复。磁贴会跟随“显示桌面图标”选项一起隐藏或显示。

- **键盘操作磁贴、搜索与菜单：**在桌面上按 Tab 选中第一个磁贴，方向键在磁贴间移动（Home/End、输入字母快速查找、Enter 打开、F2 重命名、Shift+F10 打开磁贴菜单、Esc 退出）。磁贴菜单新增“复制组”“自定义磁贴图标…”（PNG、JPG、GIF、BMP 或 ICO）、“搜索所有组…”“导出/导入组和设置…”；在桌面上按 Ctrl+F 可在所有组中搜索应用。
- **更多磁贴外观与备份：**“高级”页新增标签颜色（预设或自定义）、磁贴内图标大小（小/普通/大）和“将外观重置为默认值”按钮；设置面板更紧凑，组和设置可导出到文件夹并随时导入恢复。
- **1.0.12 新增：安装程序与全面审计修复：** 安装程序现随附官方 Windhawk 2.0.0-beta.1（需要其中的 `windhawk-cli.exe`；1.7.3 没有 CLI），安装出错时会回滚而不是报告成功；卸载清理会检查备份并删除跟踪的/部分 NameSpace 条目。启动搜索结果不再使用已释放的路径；修复了弹窗动画期间重命名、跨 DPI 的分组布局磁贴位置、强调色标签颜色、名称含 `[`/`]`/`%` 的备份、超长应用顺序、无法读取的 `desktop.ini`、含逗号的图标路径、长 NameSpace 跟踪列表以及带 `..` 路径的孤立项清理。启用 NameSpace 条目时已在运行的程序可能需要重启一次。
- **1.0.11 新增：设置与清理加固：** 已注册分组的列表改为保存在 Windhawk 存储中（会删除 1.0.10 的临时 HKCU 跟踪键），修复了卸载时可能在清理后重新写入条目的竞态，并且只有在 `TargetFolderPath` 指向模组分组文件夹时才会删除孤立的 `{70310000-…}` 条目。新增设置**“在文件资源管理器和其他程序的文件对话框中显示分组”**（默认开启）控制此集成；关闭后不会改动注册表（分组仅显示为桌面磁贴）。如果资源管理器异常退出或崩溃，当前用户条目可能会保留到模组下次启动或独立卸载程序将其删除。
- **1.0.10 新增：文件对话框和其他程序中的分组：** 现在每个分组也会显示在其他程序的标准“打开/保存”文件对话框中（以及所有 Shell 视图中，而不仅是文件资源管理器）。模组运行期间会为当前用户注册分组文件夹条目，因此在各处都可见；停用或卸载模组时会删除这些条目，卸载程序也会清理可能残留的条目。在 Windows 11 26H2 上，这些条目仍会在桌面图标网格中隐藏，那里只显示模组的磁贴。
- **1.0.9 新增：文件资源管理器不再显示重复的“桌面”：** 开启“显示所有文件夹”时，文件资源管理器导航窗格中会出现两个“桌面”：带分组的桌面，以及 Windows 11 26H2 作为命名空间子项列出的普通桌面文件夹（只显示文件）。模组运行期间会隐藏这个多余的文件夹条目，只保留带分组的桌面。
- **1.0.8 新增：Windows 11 26H2 修复：** 在 Windows 11 26H2 上，文件资源管理器中的分组条目继续在桌面图标网格中隐藏，那里只显示模组的磁贴，删除多余的小图标也不会再删除整个分组。分组仍会显示在文件资源管理器的“桌面”和导航窗格中（自 1.0.10 起，也会出现在其他程序的文件对话框中）。
- **1.0.7 新增：文件资源管理器中的分组：** 模组运行时，每个分组也会作为文件夹显示在文件资源管理器的“桌面”中，并带有各自的分组图标固定在其导航窗格中，因此可以在资源管理器中浏览其中的快捷方式。该条目在桌面图标网格中隐藏（桌面上只显示模组的磁贴），分组变化时条目会自动添加、重命名和移除。这些当前用户条目会自动更新，并在停用或移除模组时删除。
- **1.0.6 新增：搜索与快捷操作：** 搜索支持任意顺序的多个词，可按名称查找组，输入为空时显示最近启动的应用，Ctrl+Enter 或右键菜单可打开文件位置；可选的全局快捷键（默认为 Ctrl+Alt+Space，可在 Windhawk 设置 → 全局搜索快捷键中配置）可从任意应用打开搜索。磁贴菜单新增“将文件添加到组…”（无需拖拽即可复制所选文件）和“创建备份”（一键备份到“文档\DesktopAppGroupsPlus Backups”，保留最近五份）；将文件拖到磁贴时按住 Ctrl 可复制而不是移动。磁贴颜色新增“Windows 强调色”色块，快捷方式图标指纹和搜索索引在后台处理，让桌面保持流畅。

### 界面语言

模组支持 **15 种语言**以及**与 Windows 相同**模式（Windhawk 模组设置 **Desktop App Groups Plus → 语言** 中共有 16 个选项）。默认选择 `与 Windows 相同`，界面会跟随 Windows 显示语言。Plus 新增的设置已完整翻译为俄语、英语、德语、法语、中文（简体和繁体）、韩语和日语；原版其余语言覆盖基础设置。组名和快捷方式名称按原样显示。下方截图为中文；其他语言见下文各自的章节。

资源管理器菜单项的标题同样跟随 Windows 显示语言：非俄语 Windows 上为 **New → App Group** 和 **Create group**，俄语 Windows 上为 **«Создать → Группа приложений»** 和 **«Создать группу»**。安装程序界面提供英语和俄语。

### 截图

| 基本设置 | 高级设置 |
| --- | --- |
| ![基本设置](docs/screenshots/zh-settings-basic.png) | ![高级设置](docs/screenshots/zh-settings-advanced.png) |

![分组弹出窗口](docs/screenshots/zh-popup.png)

| 磁贴菜单 | 在所有组中搜索 |
| --- | --- |
| ![磁贴菜单](docs/screenshots/zh-menu.png) | ![在所有组中搜索](docs/screenshots/zh-search.png) |

### 安装

1. 从 [Releases](../../releases/latest) 页面下载 **`DesktopAppGroupsPlus-Setup-1.2.0.exe`**。
2. 运行安装程序（需要管理员权限）并按向导操作。安装程序界面提供英语和俄语。
3. 安装程序会：
   - 检查是否已安装 **Windhawk**；若没有，则静默安装随附的官方 Windhawk 2.0.0-beta.1 安装包（可能需要几分钟，首次启动 Windhawk 需要联网）；
   - 安装并启用模组 **Desktop App Groups Plus**（Windhawk 本地模组 `local@desktop-app-groups-plus`）；
   - 在现代桌面菜单中注册 **New → App Group**，在经典右键菜单中注册 **Create group**。标题跟随 Windows 显示语言：非俄语 Windows 为英文，俄语 Windows 为俄文（«Группа приложений» / «Создать группу»）；
   - 如果之前安装过原版 **Desktop App Groups**，会把它的设置和分组数据迁移到 Plus，并移除旧版本，避免出现重复磁贴。
4. 安装完成后，你的组会以磁贴形式显示在桌面上。新建组：右键单击桌面 → **New → App Group**（或 Shift+F10 → **Create group**）。

**系统要求：** Windows 11 x64，管理员权限。缺少 Windhawk 时会自动安装；已有的其他 Windhawk 模组不受影响。

### 使用分组

- **添加应用：** 将快捷方式或文件拖到组磁贴上（或已打开的组窗口中）；拖放时按住 Ctrl 可复制而不是移动。可在磁贴菜单中使用“将文件添加到组…”选择文件而无需拖拽，也可以像原版那样把一个图标拖到另一个图标上。
- **打开组：** 单击磁贴（原版也支持悬停打开——可在 Windhawk 设置 → Desktop App Groups Plus 中配置）。
- **设置：** 在打开的组窗口中单击右上角的齿轮图标。
- **自动整理：** 打开齿轮 → **“排序”**，或右键单击磁贴 → **“自动整理文件…”**。展开类别并单击格式芯片即可添加或移除格式；下方各行可设置自定义掩码、排除项、优先级、最大大小和延迟。将鼠标悬停在“?”上可查看说明。
- **移动磁贴：** 用鼠标拖动（如果开启了“锁定位置”，请先关闭）。

### ⚠️ 杀毒软件、SmartScreen 与代码签名

安装程序和模组**没有数字签名**（未使用代码签名证书）。因此：

- **Microsoft Defender SmartScreen** 首次启动时可能显示“Windows 已保护你的电脑”。请单击 **更多信息 → 仍要运行**。
- 某些杀毒软件可能对安装程序或 Windhawk 报警：和所有 Windhawk 模组一样，本模组会加载到 `explorer.exe` 中并拦截部分函数。这是 Windhawk 的正常行为，不是病毒。
- 模组**不含遥测，也不会访问网络**。完整源代码位于本仓库（`src/`、`helper/`、`installer/`）——你也可以自行构建安装程序（参见“从源代码构建”）。

如果无法接受这些警告，唯一的消除方式是使用代码签名证书（EV/OV）对安装程序和模组 DLL 进行签名，本项目目前没有该证书。

### 卸载

**设置 → 应用 → 已安装的应用 → Desktop App Groups Plus → 卸载。**

将移除：Windhawk 模组、“新建”菜单项和 `DesktopAppGroupsCreate.exe`。**组文件夹会保留**在 `%LOCALAPPDATA%\DesktopAppGroups\Groups`，同时分组列表、磁贴位置和设置会备份到 `%LOCALAPPDATA%\DesktopAppGroups` 下的 `group-data-backup.reg` / `group-settings-backup.reg`，因此重新安装 Desktop App Groups Plus 后会自动恢复分组和磁贴布局。若要删除所有数据，请在卸载后删除 `%LOCALAPPDATA%\DesktopAppGroups` 文件夹。Windhawk 本身会保留安装；如需要可单独卸载。

命令行静默卸载（适用于脚本或自动化）：

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### 性能与占用

典型 Windows 11 x64 系统的平均值；实际数字取决于组和快捷方式数量、打开的窗口及 Windhawk 版本。

| 项目 | 平均 |
| --- | --- |
| 后台进程 | 无：模组是加载到已运行的 `explorer.exe` 中的 DLL（约 0.6 MB）；辅助程序 `DesktopAppGroupsCreate.exe` 仅在点击“新建”菜单项时启动并立即退出 |
| 内存 | 在 `explorer.exe` 基础上增加 **约 1–3 MB**（平均约 2 MB）；打开的组窗口会临时增加不到 1 MB，关闭后释放 |
| 处理器 | 空闲时 **约 0%**：后台线程等待事件，没有轮询或常驻计时器；打开组窗口时会有短暂峰值（不到 1 秒的 CPU 时间），随后恢复约 0% |
| 磁盘 | **约 6.6 MB**：模组（DLL 1.1 MB + 源代码 0.9 MB）、辅助程序 38 KB 和卸载程序约 4.5 MB。安装包下载大小为 20.9 MB，其中约 18.6 MB 是随附的官方 Windhawk 2.0.0-beta.1 安装程序 |
| 网络与遥测 | 无：模组不发起网络请求，也不收集遥测 |
| 分组数据 | 快捷方式和生成的图标位于 `%LOCALAPPDATA%\DesktopAppGroups\Groups`，属于用户文件，不计入约 6.6 MB |

内存和 CPU 数据是在多个周期内开启/关闭模组时 `explorer.exe` 读数的平均值（四舍五入）。Windhawk 是共享的模组平台，其文件和其他模组不计入。

### 从源代码构建

```
src/desktop-app-groups-plus.wh.cpp      Windhawk 模组源代码
helper/DesktopAppGroupsCreate.cs        “New → App Group”菜单项的辅助程序
installer/desktop-app-groups-plus.iss   Inno Setup 6 脚本
installer/app.ico                       应用程序图标
installer/vendor/windhawk_setup.exe     官方 Windhawk 2.0.0-beta.1 安装包（不纳入 Git，构建时下载）
docs/screenshots/                       README 截图
```

构建（Windows、PowerShell、[Inno Setup 6](https://jrsoftware.org/isinfo.php) 和 .NET Framework `csc.exe`）：

```powershell
# 1. 下载官方 Windhawk 2.0.0-beta.1 安装包到 installer\vendor\windhawk_setup.exe
# 2. 编译辅助程序：
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. 构建安装程序（Inno Setup 6 目录中的 ISCC.exe）：
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# 输出：build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

也可以手动安装模组：`windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled`，然后在 Windhawk 中启用（本地模组 ID：`local@desktop-app-groups-plus`）。“New → App Group”集成需要 `DesktopAppGroupsCreate.exe` 以及 `.iss` 脚本 `[Registry]` 部分中的注册表项。

### 许可证与致谢

- **MIT 许可证** —— 参见 [LICENSE](LICENSE)。原版：Copyright © 2026 Markc719（[Desktop App Groups](https://github.com/Markc719/desktop-app-groups)）；修改与分支：Copyright © 2026 UseAbout。
- 运行于 Ramen Software 的 [Windhawk](https://github.com/ramensoftware/windhawk) 中。Windhawk 安装包按其自身许可证原样分发。
- 与 Markc719、Ramen Software 和 GitHub 无关联。

---

## 한국어

**변경 내역:** [CHANGELOG.md](CHANGELOG.md)

Windows 11 및 [Windhawk](https://windhawk.net)용 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) 포크: 바탕 화면 아이콘 그룹이 사용자 지정 가능한 타일로 바뀌며, 원본 모드에 다양한 타일 옵션이 추가되었습니다.

![바탕 화면의 그룹 타일](docs/screenshots/ko-tiles.png)

### 소개

이 모드는 바탕 화면의 바로 가기와 파일을 시작 메뉴 폴더처럼 동작하는 **그룹**으로 묶습니다. 각 그룹은 바탕 화면에 자체 타일로 표시되며, 클릭(또는 마우스 올리기)하면 깔끔한 팝업이 열립니다. **Plus**는 유연한 타일 스타일과 드래그 동작을 추가하며, 그룹별 또는 모든 그룹에 한 번에 설정할 수 있습니다. Markc719의 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups)(MIT) 기반이며 원본의 모든 기능이 유지됩니다.

### Plus의 새로운 기능

- **수동 정리, 이동 기록 및 더 안전한 이동(1.2.0 신규):** “정렬” 페이지의 “기존 파일 정리…”는 이동 전에 미리 보여 주고 열려 있거나 잠긴 파일은 건너뜁니다. 자동·수동 이동은 모두 그룹의 기록에 남고 바탕 화면 알림이 표시되며, 마지막 묶음은 한 번의 클릭으로 취소할 수 있습니다(그 순간 잠긴 파일은 기록에 남아 나중에 다시 시도 가능). 관련 파일(자막, 곁들임 파일 등)이 있는 파일은 신중하게 이동하고 바탕 화면에 남은 관련 파일을 알려 줍니다.
- **새 바탕 화면 파일 자동 정리(1.1.0 신규):** 각 그룹이 새 파일을 유형별로(이미지, 문서, 동영상, 오디오) 모을 수 있으며, 지원 형식을 펼쳐서 끄고 켤 수 있는 칩으로 보여 주고 사용자 지정 마스크, 제외 항목, 그룹 우선순위(1–99), 최대 크기, 이동 전 지연도 설정할 수 있습니다. 복사가 끝나고 열려 있지 않은 새 파일만 이동하며, 바로 가기, 폴더, 숨김/시스템 파일, 미완료 다운로드는 건너뛰고 그룹에서 꺼낸 파일은 15분 동안 다시 가져오지 않습니다. 규칙은 그룹별로 저장되고(“모든 그룹”에서는 표시되지 않음) 즉시 적용되며 백업에 포함됩니다. 설정 패널의 작은 “?” 배지가 15개 언어로 자동 정리와 주요 타일 옵션을 설명합니다.
- **타일 모양 및 비율:** 가로 직사각형, 정사각형(기본값) 또는 세로 직사각형, 비율 `4:3`, `3:2`, `2:1`, `16:9`. 아이콘 격자가 자동으로 조정됩니다(정사각형 2×2, 직사각형 4×2, 2×4 이상).
- **배경 스타일:** `유리`(원본과 동일), `단색`(그룹 색상의 불투명 카드 또는 색상이 없으면 짙은 회색) 및 `테두리`(외곽선만).
- **모서리 둥글기:** `작게`, `보통`, `크게`, `둥글게`(정사각형 타일은 원, 직사각형은 둥근 끝).
- **배경 농도:** `옅게`, `보통`, `진하게`.
- **아이콘 격자:** `크게`(원본과 동일) 및 `촘촘히` — 타일당 더 많은 아이콘.
- **타일 그림자** 및 **마우스를 올리면 강조**(Windows 강조 색상의 액센트 링과 부드러운 빛).
- **레이블:** 표시/숨기기, 크기 `작게 / 보통 / 크게`, 말줄임표가 있는 한 줄 모드.
- **앱 카운터:** 모서리 배지, 레이블 안의 숫자(`프로그램 (9)`) 또는 끔.
- **드래그 동작:** 바탕 화면 아이콘 눈금에 맞추기, 화면 가장자리에 맞추기, 안내선과 함께 인접 타일의 가장자리/중앙에 자석처럼 맞추기, 클릭 시 맨 앞으로 가져오기, 위치 고정.
- **세 페이지 설정 패널:** 톱니바퀴 패널이 **기본**(보기, 모양, 비율, 크기, 스타일, 모서리, 색), **고급**(격자, 배경, 레이블, 카운터, 그림자, 강조, 맞추기), **정렬**(그룹별 자동 정리)로 나뉩니다. 한 그룹 또는 모든 그룹에 적용되며 한 번의 클릭으로 재설정할 수 있고, “?” 배지가 옵션을 설명합니다.

- **타일 메뉴 및 키보드:** 타일을 오른쪽 클릭하면 열기, 이름 바꾸기, 폴더 열기, 그룹 해제(항목을 바탕 화면으로 되돌리기), 모든 타일을 한 줄/그리드로 정렬, 그룹 삭제(확인 후)를 선택할 수 있습니다. 팝업에서는 화살표 키, Home/End, Enter 또는 문자 입력으로 앱을 찾을 수 있고 F2로 이름을 바꾸고 Esc로 닫습니다.
- **레이아웃 기억 및 바탕 화면 아이콘:** 타일 위치는 모니터 구성(해상도, 배율, 연결된 모니터)별로 따로 기억되며, 원래 구성으로 돌아가거나 디스플레이가 바뀌면 복원됩니다. 타일은 "바탕 화면 아이콘 표시" 옵션에 따라 숨겨지고 다시 표시됩니다.

- **타일 키보드 조작, 검색 및 메뉴:** 바탕 화면에서 Tab으로 첫 번째 타일을 선택하고 화살표 키로 타일 사이를 이동합니다(Home/End, 문자 입력으로 빠른 검색, Enter로 열기, F2로 이름 바꾸기, Shift+F10으로 타일 메뉴, Esc로 나가기). 타일 메뉴에 그룹 복제, 사용자 지정 타일 아이콘…(PNG, JPG, GIF, BMP, ICO), 모든 그룹 검색…, 그룹 및 설정 내보내기/가져오기…가 추가되었습니다. 바탕 화면에서 Ctrl+F로 모든 그룹 검색을 엽니다.
- **타일 꾸미기 확장 및 백업:** 고급 페이지에 레이블 색(프리셋 또는 사용자 지정), 타일 아이콘 크기(작게/보통/크게), 모양을 기본값으로 재설정 버튼이 추가되었습니다. 패널이 더 간결해졌고, 그룹과 설정을 폴더로 내보내고 나중에 가져올 수 있습니다.
- **1.0.12의 새로운 기능 — 설치 관리자 및 전체 감사 수정:** 설치 관리자가 이제 공식 Windhawk 2.0.0-beta.1을 함께 제공하고(`windhawk-cli.exe` 필요, 1.7.3에는 CLI 없음) 설치 오류 시 성공 대신 롤백합니다. 제거 정리는 백업을 확인하고 추적/부분 NameSpace 항목을 제거합니다. 검색 결과 실행이 해제된 경로를 더 이상 사용하지 않으며, 팝업 애니메이션 중 이름 변경, DPI 변경 시 레이아웃별 타일 위치, 강조색 라벨, 그룹 이름의 `[`/`]`/`%` 백업, 매우 긴 앱 순서, 읽을 수 없는 `desktop.ini`, 쉼표가 있는 아이콘 경로, 긴 NameSpace 추적 목록, `..` 경로 고아 정리가 수정되었습니다. NameSpace 항목을 활성화할 때 이미 실행 중이던 앱은 한 번 재시작해야 할 수 있습니다.
- **1.0.11의 새로운 기능 — 설정 및 정리 강화:** 등록된 그룹 목록이 Windhawk 저장소에 보관되며(1.0.10의 임시 HKCU 추적 키는 제거됨), 정리 후 항목을 다시 만들 수 있던 언로드 경쟁 조건이 해결되었고, 고아 `{70310000-…}` 항목은 `TargetFolderPath`가 모드의 그룹 폴더를 가리킬 때만 삭제됩니다. 새 설정 **‘파일 탐색기와 다른 앱의 파일 대화 상자에 그룹 표시’**(기본 켜짐)가 이 통합을 제어합니다. 끄면 레지스트리를 건드리지 않으며 그룹은 바탕 화면 타일로만 표시됩니다. 탐색기가 비정상 종료되거나 충돌하면 현재 사용자 항목이 모드가 다시 시작되거나 설치 제거 프로그램이 삭제할 때까지 남을 수 있습니다.
- **1.0.10의 새로운 기능 — 파일 대화 상자 및 다른 앱의 그룹:** 이제 모든 그룹이 다른 프로그램의 표준 ‘열기/저장’ 파일 대화 상자와 파일 탐색기뿐 아니라 모든 셸 보기에도 표시됩니다. 모드가 실행 중일 때 현재 사용자용 폴더 항목을 등록하므로 어디서나 볼 수 있으며, 모드를 비활성화하거나 언로드하면 항목이 제거되고 설치 제거 프로그램이 남은 항목을 정리합니다. Windows 11 26H2에서는 항목이 바탕 화면 아이콘 격자에서 계속 숨겨져 모드의 타일만 표시됩니다.
- **1.0.9의 새로운 기능 — 파일 탐색기에 중복된 ‘바탕 화면’ 없음:** ‘모든 폴더 표시’를 켜면 파일 탐색기 탐색 창에 두 개의 ‘바탕 화면’이 표시되었습니다. 그룹이 있는 바탕 화면과 Windows 11 26H2가 네임스페이스 하위 항목으로 나열하는 일반 바탕 화면 폴더(파일만 표시)입니다. 모드가 실행 중일 때는 이 불필요한 폴더 항목을 숨겨 그룹이 있는 바탕 화면만 남깁니다.
- **1.0.8의 새로운 기능 — Windows 11 26H2 수정:** Windows 11 26H2에서 파일 탐색기의 그룹 항목이 바탕 화면 아이콘 격자에서 계속 숨겨져 모드의 타일만 표시되며, 불필요한 작은 아이콘을 삭제해도 그룹이 삭제되지 않습니다. 그룹은 파일 탐색기의 ‘바탕 화면’ 폴더와 탐색 창에 계속 표시되며(1.0.10부터는 다른 앱의 파일 대화 상자에도 표시됩니다).
- **1.0.7의 새로운 기능 — 파일 탐색기의 그룹:** 모드가 실행 중일 때 모든 그룹이 파일 탐색기의 ‘바탕 화면’ 폴더에 폴더로 표시되고 고유한 그룹 아이콘과 함께 탐색 창에 고정되어 탐색기에서 바로 가기를 둘러볼 수 있습니다. 항목은 바탕 화면 아이콘 격자에서 숨겨져 모드의 타일만 표시되며, 그룹이 변경되면 항목이 자동으로 추가·이름 변경·제거됩니다. 현재 사용자 항목은 자동으로 갱신되며 모드를 비활성화하거나 제거하면 삭제됩니다.
- **1.0.6의 새로운 기능 — 검색 및 빠른 작업:** 검색은 여러 단어를 순서와 관계없이 받아들이고, 이름으로 그룹을 찾으며, 입력이 비어 있으면 최근 실행한 앱을 표시합니다. Ctrl+Enter 또는 오른쪽 클릭 메뉴로 파일 위치를 열 수 있으며, 선택적 전체 단축키(기본값 Ctrl+Alt+Space, Windhawk 설정 → 전체 검색 단축키에서 구성)로 어떤 앱에서든 검색을 엽니다. 타일 메뉴에는 "그룹에 파일 추가…"(끌지 않고 선택한 파일 복사)와 "백업 만들기"(문서\DesktopAppGroupsPlus Backups에 한 번 클릭 백업, 최신 5개 복사본 유지)가 추가되었습니다. 파일을 타일로 끌어 놓을 때 Ctrl을 누르면 이동 대신 복사합니다. 타일 색상에는 "Windows 강조 색" 색상표가 추가되었고, 바로 가기 아이콘 지문과 검색 인덱스가 백그라운드에서 처리되어 바탕 화면이 매끄럽게 유지됩니다.

### 인터페이스 언어

이 모드는 **15개 언어**와 **Windows와 같게** 모드(총 16개 선택 항목, Windhawk 모드 설정 **Desktop App Groups Plus → 언어**)를 지원합니다. 기본값은 `Windows와 같게`이며 UI가 Windows 표시 언어를 따릅니다. Plus의 새 설정은 러시아어, 영어, 독일어, 프랑스어, 중국어(간체 및 번체), 한국어, 일본어로 완전히 번역되었습니다. 원본의 나머지 언어는 기본 설정을 지원합니다. 그룹 이름과 바로 가기 이름은 입력된 그대로 표시됩니다. 아래 스크린샷은 한국어이며, 다른 언어는 아래의 각 섹션에 있습니다.

탐색기 메뉴 항목의 캡션도 Windows 표시 언어를 따릅니다. 러시아어가 아닌 Windows에서는 **New → App Group** 및 **Create group**, 러시아어 Windows에서는 **«Создать → Группа приложений»** 및 **«Создать группу»**입니다. 설치 관리자 UI는 영어와 러시아어를 지원합니다.

### 스크린샷

| 기본 설정 | 고급 설정 |
| --- | --- |
| ![기본 설정](docs/screenshots/ko-settings-basic.png) | ![고급 설정](docs/screenshots/ko-settings-advanced.png) |

![그룹 팝업](docs/screenshots/ko-popup.png)

| 타일 메뉴 | 모든 그룹 검색 |
| --- | --- |
| ![타일 메뉴](docs/screenshots/ko-menu.png) | ![모든 그룹 검색](docs/screenshots/ko-search.png) |

### 설치

1. [Releases](../../releases/latest) 페이지에서 **`DesktopAppGroupsPlus-Setup-1.2.0.exe`**를 다운로드합니다.
2. 설치 관리자를 실행하고(관리자 권한 필요) 마법사를 따릅니다. 설치 관리자 UI는 영어와 러시아어로 제공됩니다.
3. 설치 관리자가 하는 일:
   - **Windhawk** 설치 여부를 확인하고, 없으면 함께 제공되는 공식 Windhawk 2.0.0-beta.1 설치 프로그램을 자동으로 설치합니다(몇 분 정도 걸릴 수 있으며 첫 Windhawk 실행 시 인터넷이 필요합니다).
   - **Desktop App Groups Plus** 모드(Windhawk 로컬 모드 `local@desktop-app-groups-plus`)를 설치하고 사용하도록 설정합니다.
   - 최신 바탕 화면 메뉴에 **New → App Group**을, 클래식 상황에 맞는 메뉴에 **Create group**을 등록합니다. 캡션은 Windows 표시 언어를 따릅니다(러시아어가 아닌 Windows에서는 영어, 러시아어 Windows에서는 «Группа приложений» / «Создать группу»).
   - 이전에 원본 **Desktop App Groups**가 설치되어 있었다면 해당 설정과 그룹 데이터를 Plus로 마이그레이션하고 이전 버전을 제거하여 타일이 중복되지 않게 합니다.
4. 설치 후 그룹이 바탕 화면에 타일로 표시됩니다. 새 그룹 만들기: 바탕 화면을 마우스 오른쪽 버튼으로 클릭 → **New → App Group**(또는 Shift+F10 → **Create group**).

**요구 사항:** Windows 11 x64, 관리자 권한. Windhawk가 없으면 자동으로 설치되며 기존 Windhawk 모드는 계속 작동합니다.

### 그룹 사용

- **앱 추가:** 바로 가기나 파일을 그룹 타일(또는 열린 그룹 창)로 끌어다 놓습니다. 놓을 때 Ctrl을 누르면 이동 대신 복사합니다. 타일 메뉴의 "그룹에 파일 추가…"로 끌지 않고 파일을 선택할 수 있으며, 원본 모드처럼 아이콘을 다른 아이콘 위로 끌어다 놓아도 됩니다.
- **그룹 열기:** 타일을 클릭합니다(원본 모드는 마우스 올리기로 열기도 지원하며 Windhawk 설정 → Desktop App Groups Plus에서 구성 가능).
- **설정:** 열린 그룹 창의 오른쪽 위에 있는 톱니바퀴를 클릭합니다.
- **자동 정리:** 톱니바퀴 → **정렬** 또는 타일 오른쪽 클릭 → **파일 자동 정리…**를 엽니다. 분류를 펼쳐 형식 칩을 클릭하면 추가/제거되며, 아래 행에서 사용자 지정 마스크, 제외, 우선순위, 최대 크기, 지연을 설정합니다. “?” 배지에 마우스를 올리면 설명이 표시됩니다.
- **타일 이동:** 마우스로 끌어서 이동합니다(“위치 고정”이 켜져 있으면 먼저 끕니다).

### ⚠️ 바이러스 백신, SmartScreen 및 코드 서명

설치 관리자와 모드는 **디지털 서명이 없습니다**(코드 서명 인증서 미사용). 따라서:

- **Microsoft Defender SmartScreen**이 첫 실행 시 "Windows가 PC를 보호했습니다"를 표시할 수 있습니다. **추가 정보 → 실행**을 클릭하세요.
- 일부 백신이 설치 관리자나 Windhawk를 경고할 수 있습니다. 모든 Windhawk 모드와 마찬가지로 이 모드도 `explorer.exe`에 로드되어 일부 함수를 후킹합니다. 이는 Windhawk의 정상적인 동작이며 악성코드가 아닙니다.
- 이 모드는 **텔레메트리가 없고 네트워크 요청을 하지 않습니다**. 전체 소스 코드는 이 저장소(`src/`, `helper/`, `installer/`)에 있으며 설치 관리자를 직접 빌드할 수도 있습니다("소스에서 빌드" 참조).

이러한 경고를 받아들일 수 없다면 설치 관리자와 모드 DLL을 코드 서명 인증서(EV/OV)로 서명하는 것만이 경고를 없애는 방법이며, 프로젝트에는 현재 해당 인증서가 없습니다.

### 제거

**설정 → 앱 → 설치된 앱 → Desktop App Groups Plus → 제거.**

제거되는 항목: Windhawk 모드, "새로 만들기" 메뉴 항목, `DesktopAppGroupsCreate.exe`. **그룹 폴더는 유지됩니다** — `%LOCALAPPDATA%\DesktopAppGroups\Groups`에 남아 있으며, 그룹 목록·타일 위치·설정은 `%LOCALAPPDATA%\DesktopAppGroups`의 `group-data-backup.reg` / `group-settings-backup.reg`에 함께 백업되므로 Desktop App Groups Plus를 다시 설치하면 그룹과 타일 레이아웃이 자동으로 복원됩니다. 모든 데이터를 삭제하려면 제거 후 `%LOCALAPPDATA%\DesktopAppGroups` 폴더를 삭제하세요. Windhawk 자체는 설치된 상태로 남으며 필요하면 별도로 제거할 수 있습니다.

명령줄에서 자동 제거(스크립트/자동화용):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### 성능 및 용량

일반적인 Windows 11 x64 기준 평균값이며, 정확한 수치는 그룹/바로 가기 수, 열린 창, Windhawk 버전에 따라 달라집니다.

| 항목 | 평균 |
| --- | --- |
| 백그라운드 프로세스 | 없음: 모드는 이미 실행 중인 `explorer.exe`에 로드되는 DLL(~1.1 MB)이며, 도우미 `DesktopAppGroupsCreate.exe`는 "새로 만들기" 메뉴 항목을 클릭할 때만 시작하고 즉시 종료됩니다 |
| 메모리 | `explorer.exe`에 **약 1–3 MB**(평균 약 2 MB) 추가; 열린 그룹 창은 일시적으로 1 MB 미만을 추가하며 닫으면 해제됩니다 |
| CPU | 유휴 시 **약 0%**: 백그라운드 스레드가 이벤트를 기다리며 폴링이나 상시 타이머가 없습니다. 그룹 창을 열 때 잠깐 상승(1초 미만의 CPU 시간)한 뒤 다시 ~0%로 돌아갑니다 |
| 디스크 | **약 6.6 MB**: 모드(DLL 1.1 MB + 소스 0.9 MB), 도우미 38 KB, 제거 프로그램 약 4.5 MB. 설치 관리자 다운로드는 20.9 MB이며 그중 약 18.6 MB는 함께 제공되는 공식 Windhawk 2.0.0-beta.1 설치 프로그램입니다 |
| 네트워크 및 텔레메트리 | **없음**: 네트워크 요청이나 텔레메트리 수집이 없습니다 |
| 그룹 데이터 | 바로 가기와 생성된 아이콘은 `%LOCALAPPDATA%\DesktopAppGroups\Groups`에 있으며 사용자 파일이므로 ~6.6 MB에 포함되지 않습니다 |

메모리 및 CPU 수치는 여러 사이클에 걸쳐 모드를 켜고 끈 상태의 `explorer.exe` 측정값 차이를 평균(반올림)한 것입니다. Windhawk은 공용 모딩 플랫폼이므로 해당 파일과 다른 모드는 포함되지 않습니다.

### 소스에서 빌드

```
src/desktop-app-groups-plus.wh.cpp      Windhawk 모드 소스
helper/DesktopAppGroupsCreate.cs        "New → App Group" 메뉴 항목용 도우미
installer/desktop-app-groups-plus.iss   Inno Setup 6 스크립트
installer/app.ico                       응용 프로그램 아이콘
installer/vendor/windhawk_setup.exe     공식 Windhawk 2.0.0-beta.1 설치 프로그램(Git에 추적되지 않으며 빌드 시 다운로드)
docs/screenshots/                       README 스크린샷
```

빌드(Windows, PowerShell, [Inno Setup 6](https://jrsoftware.org/isinfo.php) 및 .NET Framework `csc.exe`):

```powershell
# 1. 공식 Windhawk 2.0.0-beta.1 설치 프로그램을 installer\vendor\windhawk_setup.exe로 다운로드
# 2. 도우미 컴파일:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. 설치 관리자 빌드(Inno Setup 6 폴더의 ISCC.exe):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# 결과: build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

모드를 수동으로 설치할 수도 있습니다: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled` 후 Windhawk에서 활성화(로컬 모드 ID: `local@desktop-app-groups-plus`). "New → App Group" 통합에는 `DesktopAppGroupsCreate.exe`와 `.iss` 스크립트의 `[Registry]` 섹션에 있는 레지스트리 항목이 필요합니다.

### 라이선스 및 크레딧

- **MIT 라이선스** — [LICENSE](LICENSE) 참조. 원본: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); 수정 및 포크: Copyright © 2026 UseAbout.
- Ramen Software의 [Windhawk](https://github.com/ramensoftware/windhawk)에서 실행됩니다. Windhawk 설치 프로그램은 자체 라이선스에 따라 수정 없이 재배포됩니다.
- Markc719, Ramen Software 및 GitHub와 제휴 관계가 없습니다.

---

## 日本語

**変更履歴:** [CHANGELOG.md](CHANGELOG.md)

Windows 11 と [Windhawk](https://windhawk.net) 向けの [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) のフォークです。デスクトップのアイコン グループがカスタマイズ可能なタイルになり、オリジナルの MOD に多くのタイル オプションが追加されています。

![デスクトップ上のグループ タイル](docs/screenshots/ja-tiles.png)

### 概要

この MOD は、デスクトップのショートカットやファイルをスタート メニューのフォルダーのような**グループ**にまとめます。各グループはデスクトップ上に専用のタイルとして表示され、クリック（またはマウス オーバー）で洗練されたポップアップが開きます。**Plus** ではタイルの外観とドラッグ動作を柔軟に設定でき、グループごとまたは全グループ一括で適用できます。Markc719 氏の [Desktop App Groups](https://github.com/Markc719/desktop-app-groups)（MIT ライセンス）をベースにしており、オリジナルのすべての機能を備えています。

### Plus で追加された機能

- **手動整理、移動履歴、安全な移動 (1.2.0 の新機能):** 「並べ替え」ページの「既存のファイルを整理…」は移動前にプレビューを表示し、開かれているファイルやロックされたファイルをスキップします。自動・手動の移動はすべてグループの履歴に記録されデスクトップ通知が出て、最後のバッチはワンクリックで元に戻せます（その時点でロックされていたファイルは履歴に残り、後で再試行できます）。関連ファイル（字幕や付随ファイルなど）がある場合は慎重に移動し、デスクトップに残る関連ファイルを警告します。
- **新しいデスクトップ ファイルの自動整理（1.1.0 の新機能）：** 各グループが新しいファイルを種類別（画像、ドキュメント、動画、音声）に集められるようになり、対応形式を展開してチップでオン/オフできます。カスタム マスク、除外、グループ優先度（1–99）、最大サイズ、移動前の遅延も設定可能です。コピーが完了し開かれていない新しいファイルだけを移動し、ショートカット、フォルダー、隠し/システム ファイル、未完了のダウンロードは対象外です。グループからドラッグして出したファイルは 15 分間戻されません。ルールはグループごとに保存され（「すべてのグループ」には表示されません）、即座に反映されバックアップにも含まれます。設定パネルの小さな「?」バッジが 15 言語で自動整理と主なタイル設定を説明します。
- **タイルの形状と縦横比:** 横長の長方形、正方形（既定）、縦長の長方形。縦横比 `4:3`、`3:2`、`2:1`、`16:9`。アイコン グリッドは自動的に調整されます（正方形で 2×2、長方形で 4×2、2×4 以上）。
- **背景スタイル:** `ガラス`（オリジナルと同じ）、`単色`（グループの色の不透明カード、色なしの場合は濃いスレート グレー）、`枠線`（枠のみ）。
- **角丸:** `小`、`中`、`大`、`丸`（正方形タイルは円、長方形は角の丸い端）。
- **背景の濃度:** `薄め`、`標準`、`濃いめ`。
- **アイコン グリッド:** `大きめ`（オリジナルと同じ）と `高密度` — タイルあたりのアイコン数が増えます。
- **タイルの影**と**ポイント時の強調表示**（Windows のアクセント カラーのリングとやわらかな光彩）。
- **ラベル:** 表示/非表示、サイズ `小 / 中 / 大`、省略記号付きの 1 行モード。
- **アプリ数:** 隅のバッジ、ラベル内の数字（`プログラム (9)`）、またはオフ。
- **ドラッグ動作:** デスクトップのアイコン グリッドへのスナップ、画面の端へのスナップ、ガイド線付きで隣接タイルの端/中央に吸着、クリック時に最前面へ移動、位置を固定。
- **3 ページの設定パネル:** 歯車パネルは **基本**（表示、形状、縦横比、サイズ、スタイル、角丸、色）、**詳細**（グリッド、背景、ラベル、アプリ数、影、強調表示、スナップ）、**並べ替え**（グループごとの自動整理）に分かれています。1 つのグループにも全グループにも適用でき、ワンクリックでリセット可能。「?」バッジが各設定を説明します。

- **タイル メニューとキーボード：**タイルを右クリックすると、開く、名前の変更、フォルダーを開く、グループを解散 (項目をデスクトップに戻す)、すべてのタイルを 1 行/グリッドに整列、グループを削除 (確認あり) を選べます。グループのウィンドウでは矢印キー、Home/End、Enter、文字入力でアプリへ移動でき、F2 で名前変更、Esc で閉じます。
- **レイアウトの記憶とデスクトップ アイコン：**タイルの位置はモニター構成 (解像度、拡大率、接続中のモニター) ごとに別々に記憶され、元の構成に戻るか表示設定が変わると復元されます。タイルは「デスクトップ アイコンを表示」の設定に合わせて非表示/表示されます。

- **タイルのキーボード操作、検索、メニュー：**デスクトップで Tab を押すと最初のタイルが選ばれ、矢印キーでタイル間を移動できます (Home/End、文字入力による検索、Enter で開く、F2 で名前変更、Shift+F10 でタイル メニュー、Esc で終了)。タイル メニューにはグループを複製、タイルのカスタム アイコン… (PNG、JPG、GIF、BMP、ICO)、すべてのグループを検索…、グループと設定のエクスポート/インポート…が追加されました。デスクトップで Ctrl+F を押すと全グループ検索が開きます。
- **タイルの見た目とバックアップ：**詳細ページにラベルの色 (プリセットまたはカスタム)、タイル内のアイコンサイズ (小/標準/大)、外観を既定に戻すボタンが加わりました。パネルはよりコンパクトになり、グループと設定をフォルダーにエクスポートして後からインポートできます。
- **1.0.12 の新機能 — インストーラーと全体監査の修正:** インストーラーは公式 Windhawk 2.0.0-beta.1 を同梱するようになり (`windhawk-cli.exe` が必要、1.7.3 には CLI なし)、インストールエラー時は成功報告ではなくロールバックします。アンインストール清掃はバックアップを確認し、追跡/部分 NameSpace 項目を削除します。検索結果の起動が解放済みパスを使わなくなり、ポップアップ アニメーション中の名前変更、DPI 変更時のレイアウト別タイル位置、アクセント色ラベル、グループ名に `[`/`]`/`%` を含むバックアップ、非常に長いアプリ順、読めない `desktop.ini`、カンマを含むアイコン パス、長い NameSpace 追跡リスト、`..` パスの孤立項目清掃を修正しました。NameSpace 項目を有効化した時点で起動中のアプリは一度再起動が必要な場合があります。
- **1.0.11 の新機能 — 設定とクリーンアップの強化:** 登録済みグループの一覧を Windhawk のストレージに保存するようにし (1.0.10 の一時的な HKCU 追跡キーは削除)、クリーンアップ後に項目を再作成し得るアンロード競合を解消しました。また、孤立した `{70310000-…}` 項目は `TargetFolderPath` が MOD のグループ フォルダー内を指す場合のみ削除します。新しい設定 **「グループをファイル エクスプローラーと他のアプリのファイル ダイアログに表示する」** (既定でオン) でこの統合を制御でき、オフにするとレジストリを変更せずグループはデスクトップのタイルとしてのみ表示されます。エクスプローラーが予期せず終了・クラッシュした場合、現在のユーザーの項目は MOD の次回起動またはアンインストーラーによる削除まで残ることがあります。
- **1.0.10 の新機能 — ファイル ダイアログと他のアプリでのグループ:** 各グループが、他のプログラムの標準の [開く]/[保存] ファイル ダイアログ (ファイル エクスプローラーだけでなくすべてのシェル ビュー) にも表示されるようになりました。MOD の実行中は現在のユーザー向けにフォルダーの項目を登録するためどこからでも見え、MOD を無効化またはアンロードすると項目は削除され、アンインストーラーが残った項目を整理します。Windows 11 26H2 では項目はデスクトップのアイコン グリッドから引き続き非表示になり、MOD のタイルだけが表示されます。
- **1.0.9 の新機能 — ファイル エクスプローラーに重複した [デスクトップ] なし:** [すべてのフォルダーを表示] を有効にすると、ファイル エクスプローラーのナビゲーション ウィンドウに 2 つの [デスクトップ] が表示されていました。グループがあるデスクトップと、Windows 11 26H2 が名前空間の子項目として一覧表示する通常のデスクトップ フォルダー (ファイルのみ表示) です。MOD の実行中はこの不要なフォルダー項目を非表示にするため、グループがあるデスクトップだけが残ります。
- **1.0.8 の新機能 — Windows 11 26H2 対応の修正:** Windows 11 26H2 では、ファイル エクスプローラー内のグループ エントリがデスクトップのアイコン グリッドから引き続き非表示になり、MOD のタイルだけが表示されます。不要な小さいアイコンを削除してもグループ全体が削除されることはなくなりました。グループはファイル エクスプローラーの [デスクトップ] フォルダーとナビゲーション ウィンドウに引き続き表示され、1.0.10 からは他のアプリのファイル ダイアログにも表示されます。
- **1.0.7 の新機能 — ファイル エクスプローラー内のグループ:** MOD の実行中は、各グループがファイル エクスプローラーの [デスクトップ] フォルダーにもフォルダーとして表示され、グループ独自のアイコン付きでナビゲーション ウィンドウに固定されるため、エクスプローラーでショートカットを閲覧できます。このエントリはデスクトップのアイコン グリッドからは非表示になり (デスクトップには MOD のタイルだけが表示されます)、グループの変更に合わせてエントリの追加・名前変更・削除が自動で行われます。現在のユーザー向けのエントリは自動で更新され、MOD を無効化または削除すると削除されます。
- **1.0.6 の新機能 — 検索とクイック操作：**検索は複数の語を任意の順序で受け付け、グループ名でグループを見つけ、空欄時は最近起動したアプリを表示します。Ctrl+Enter または右クリック メニューでファイルの場所を開け、任意のグローバル ホットキー (既定は Ctrl+Alt+Space、Windhawk 設定 → グローバル検索ホットキーで設定) でどのアプリからでも検索を開けます。タイル メニューには「グループにファイルを追加…」(ドラッグせずに選択ファイルをコピー) と「バックアップを作成」(ドキュメント\DesktopAppGroupsPlus Backups にワンクリック バックアップ、最新 5 件を保持) が追加されました。ファイルをタイルにドロップするときに Ctrl を押していると、移動ではなくコピーします。タイルの色には「Windows アクセントカラー」の色見本が加わり、ショートカットのアイコン スタンプと検索インデックスはバックグラウンドで処理されるため、デスクトップの応答性が保たれます。

### 表示言語

この MOD は **15 言語**と **Windows と同じ**モード（Windhawk の MOD 設定 **Desktop App Groups Plus → 言語** で計 16 項目）に対応しています。既定では `Windows と同じ` が選択され、Windows の表示言語に従います。Plus の新しい設定はロシア語、英語、ドイツ語、フランス語、中国語（簡体字・繁体字）、韓国語、日本語に完全翻訳されています。オリジナルのその他の言語は基本設定に対応しています。グループ名とショートカット名はそのまま表示されます。下のスクリーンショットは日本語です。他の言語は下の各セクションをご覧ください。

エクスプローラーのメニュー項目のキャプションも Windows の表示言語に従います。ロシア語以外の Windows では **New → App Group** と **Create group**、ロシア語の Windows では **«Создать → Группа приложений»** と **«Создать группу»** です。インストーラーの UI は英語とロシア語に対応しています。

### スクリーンショット

| 基本設定 | 詳細設定 |
| --- | --- |
| ![基本設定](docs/screenshots/ja-settings-basic.png) | ![詳細設定](docs/screenshots/ja-settings-advanced.png) |

![グループのポップアップ](docs/screenshots/ja-popup.png)

| タイル メニュー | すべてのグループを検索 |
| --- | --- |
| ![タイル メニュー](docs/screenshots/ja-menu.png) | ![すべてのグループを検索](docs/screenshots/ja-search.png) |

### インストール

1. [Releases](../../releases/latest) ページから **`DesktopAppGroupsPlus-Setup-1.2.0.exe`** をダウンロードします。
2. インストーラーを実行し（管理者権限が必要）、ウィザードに従います。インストーラーの UI は英語とロシア語に対応しています。
3. インストーラーの動作:
   - **Windhawk** がインストールされているか確認し、ない場合は同梱の公式 Windhawk 2.0.0-beta.1 セットアップをサイレント インストールします（数分かかることがあり、初回の Windhawk 起動にはインターネット接続が必要です）。
   - MOD **Desktop App Groups Plus**（Windhawk ローカル MOD `local@desktop-app-groups-plus`）をインストールして有効にします。
   - モダンなデスクトップ メニューに **New → App Group**、クラシックなコンテキスト メニューに **Create group** を登録します。キャプションは Windows の表示言語に従います（ロシア語以外の Windows は英語、ロシア語の Windows は «Группа приложений» / «Создать группу»）。
   - 以前にオリジナルの **Desktop App Groups** がインストールされていた場合は、設定とグループ データを Plus に移行し、旧バージョンを削除してタイルが重複しないようにします。
4. インストール後、グループがデスクトップにタイルとして表示されます。新しいグループを作るには: デスクトップを右クリック → **New → App Group**（または Shift+F10 → **Create group**）。

**必要条件:** Windows 11 x64、管理者権限。Windhawk がない場合は自動的にインストールされます。既存の Windhawk MOD はそのまま動作します。

### グループの使い方

- **アプリを追加:** ショートカットやファイルをグループのタイル（または開いているグループ ウィンドウ）にドラッグします。ドロップ時に Ctrl を押していると、移動ではなくコピーします。タイル メニューの「グループにファイルを追加…」でドラッグせずにファイルを選ぶこともでき、オリジナルと同様にアイコンを別のアイコンにドラッグしてまとめることもできます。
- **グループを開く:** タイルをクリックします（オリジナルではマウス オーバーで開くことも可能 — Windhawk の設定 → Desktop App Groups Plus で設定）。
- **設定:** 開いたグループ ウィンドウの右上にある歯車をクリックします。
- **自動整理:** 歯車 → **並べ替え**、またはタイルを右クリック → **ファイルを自動整理…** を開きます。種類を展開して形式チップをクリックすると追加/削除でき、下の行からカスタム マスク、除外、優先度、最大サイズ、遅延を設定します。「?」バッジにマウスを合わせると説明が表示されます。
- **タイルを移動:** マウスでドラッグします（「位置を固定」が有効な場合は先にオフにしてください）。

### ⚠️ ウイルス対策、SmartScreen、コード署名

インストーラーと MOD は**デジタル署名されていません**（コード署名証明書は使用していません）。そのため:

- **Microsoft Defender SmartScreen** が初回起動時に「Windows によって PC が保護されました」と表示する場合があります。**詳細情報 → 実行** をクリックしてください。
- ウイルス対策ソフトがインストーラーや Windhawk を警告することがあります。他の Windhawk MOD と同様に、この MOD も `explorer.exe` に読み込まれ、一部の関数をフックします。これは Windhawk の通常の動作であり、マルウェアではありません。
- この MOD には**テレメトリがなく、ネットワーク アクセスも行いません**。完全なソースコードはこのリポジトリ（`src/`、`helper/`、`installer/`）にあり、インストーラーを自分でビルドすることもできます（「ソースからビルド」を参照）。

これらの警告を受け入れられない場合、警告をなくす唯一の方法はインストーラーと MOD の DLL をコード署名証明書（EV/OV）で署名することですが、プロジェクトは現在その証明書を持っていません。

### アンインストール

**設定 → アプリ → インストールされているアプリ → Desktop App Groups Plus → アンインストール。**

削除されるもの: Windhawk の MOD、「新規」メニュー項目、`DesktopAppGroupsCreate.exe`。**グループ フォルダーは保持されます** — `%LOCALAPPDATA%\DesktopAppGroups\Groups` に残り、グループ一覧・タイルの位置・設定は `%LOCALAPPDATA%\DesktopAppGroups` の `group-data-backup.reg` / `group-settings-backup.reg` にバックアップされるため、Desktop App Groups Plus を再インストールするとグループとタイルのレイアウトが自動的に復元されます。すべてのデータを削除するには、アンインストール後に `%LOCALAPPDATA%\DesktopAppGroups` フォルダーを削除してください。Windhawk 自体はインストールされたままで、必要に応じて個別にアンインストールできます。

コマンド ラインからのサイレント アンインストール（スクリプトや自動化向け）:

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### パフォーマンスと使用容量

一般的な Windows 11 x64 での平均値です。実際の数値はグループやショートカットの数、開いているウィンドウ、Windhawk のバージョンによって異なります。

| 項目 | 平均 |
| --- | --- |
| バックグラウンド プロセス | なし: MOD は既に実行中の `explorer.exe` に読み込まれる DLL（約 0.6 MB）です。ヘルパー `DesktopAppGroupsCreate.exe` は「新規」メニュー項目をクリックしたときだけ起動し、すぐに終了します |
| メモリ | `explorer.exe` に **約 1–3 MB**（平均約 2 MB）を追加。開いたグループ ウィンドウは一時的に 1 MB 未満を追加し、閉じると解放されます |
| CPU | アイドル時 **約 0%**: バックグラウンド スレッドはイベントを待機し、ポーリングや常駐タイマーはありません。グループ ウィンドウを開くと短時間だけ上昇（1 秒未満の CPU 時間）し、その後 ~0% に戻ります |
| ディスク | **約 6.6 MB**: MOD（DLL 1.1 MB + ソース 0.9 MB）、ヘルパー 38 KB、アンインストーラー約 4.5 MB。インストーラーのダウンロードは 20.9 MB で、うち約 18.6 MB は同梱の公式 Windhawk 2.0.0-beta.1 セットアップです |
| ネットワークとテレメトリ | **なし**: ネットワーク アクセスやテレメトリ収集はありません |
| グループ データ | ショートカットと生成されたアイコンは `%LOCALAPPDATA%\DesktopAppGroups\Groups` にあり、ユーザー ファイルのため ~6.6 MB には含まれません |

メモリと CPU の数値は、複数サイクルにわたり MOD を有効/無効にしたときの `explorer.exe` の測定値の差を平均（四捨五入）したものです。Windhawk は共有の MOD プラットフォームであり、そのファイルや他の MOD は含まれていません。

### ソースからビルド

```
src/desktop-app-groups-plus.wh.cpp      Windhawk MOD のソース
helper/DesktopAppGroupsCreate.cs        「New → App Group」メニュー項目用ヘルパー
installer/desktop-app-groups-plus.iss   Inno Setup 6 スクリプト
installer/app.ico                       アプリケーション アイコン
installer/vendor/windhawk_setup.exe     公式 Windhawk 2.0.0-beta.1 セットアップ（Git 管理外、ビルド時にダウンロード）
docs/screenshots/                       README 用スクリーンショット
```

ビルド（Windows、PowerShell、[Inno Setup 6](https://jrsoftware.org/isinfo.php) と .NET Framework `csc.exe`）:

```powershell
# 1. 公式 Windhawk 2.0.0-beta.1 セットアップを installer\vendor\windhawk_setup.exe にダウンロード
# 2. ヘルパーをコンパイル:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. インストーラーをビルド（Inno Setup 6 フォルダーの ISCC.exe）:
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# 出力: build\dist\DesktopAppGroupsPlus-Setup-1.2.0.exe
```

MOD を手動でインストールすることもできます: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled` を実行し、Windhawk で有効にします（ローカル MOD ID: `local@desktop-app-groups-plus`）。「New → App Group」の統合には `DesktopAppGroupsCreate.exe` と `.iss` スクリプトの `[Registry]` セクションのレジストリ エントリが必要です。

### ライセンスとクレジット

- **MIT ライセンス** — [LICENSE](LICENSE) を参照。オリジナル: Copyright © 2026 Markc719（[Desktop App Groups](https://github.com/Markc719/desktop-app-groups)）、変更とフォーク: Copyright © 2026 UseAbout。
- Ramen Software の [Windhawk](https://github.com/ramensoftware/windhawk) 上で動作します。Windhawk セットアップは独自のライセンスに従い、改変なしで同梱されています。
- Markc719、Ramen Software、GitHub とは提携関係にありません。
