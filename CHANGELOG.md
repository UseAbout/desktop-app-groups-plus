# Changelog · История изменений · Änderungsprotokoll · Journal des modifications · 更新日志 · 변경 내역 · 変更履歴

🌐 [Website / Сайт](https://useabout.github.io/desktop-app-groups-plus/) — English · Русский · Deutsch · Français · 中文 · 한국어 · 日本語

**Languages / Языки:** [English](#english) · [Русский](#русский) · [Deutsch](#deutsch) · [Français](#français) · [中文](#中文) · [한국어](#한국어) · [日本語](#日本語)

---

## English



Release history of Desktop App Groups Plus. Release notes and installers are on the [Releases page](https://github.com/UseAbout/desktop-app-groups-plus/releases).


### v1.7.0 — 2027-01-01

- **Smart Auto-Sort 3.1:** rules can also move whole folders (optional, off by default) and send auto-sorted items into a subfolder inside the group; duplicate names inside a subfolder are numbered safely.
- **Background updates and languages:** the app checks GitHub Releases once a day in the background and shows a toast when a newer version exists; all new 1.6/1.7 strings are now translated in all 15 UI languages.
- **Quick capture 2.0:** the global Send-to-group hotkey falls back to the selection of an open Explorer window when another app has focus, and the Explorer helper batches multiple selected items faster.
- **Site and packaging:** demonstration MP4 files are linked on the website, and winget manifest files for the installer are included in the repository.
- **Installer:** rebuilt as DesktopAppGroupsPlus-Setup-1.7.0.exe with the same bundled official Windhawk 2.0.0-beta.1.

### v1.6.0 — 2026-12-31

- **Polish:** native dialogs (rules, move history, quick backups, templates, move files and diagnostics) now follow the dark Quiet Dark palette; the Explorer "Move to group..." helper forwards selections to the mod for a dark, localized dialog with multi-file support and undo; Explorer menu captions follow the app language.
- **Smart Auto-Sort 3.0:** test the current rule against the Desktop before saving, and review the rules of all groups in one screen; combined size, age, regex, copy and catch-all filters stay in one rule.
- **Reliability and diagnostics:** new Diagnostics screen with version, integration and watcher status, auto-sort failures and a copyable report; "Check for updates" now checks GitHub releases and says whether a newer version exists.
- **Quick capture 2.0:** new global "Send to group" hotkey (Ctrl+Alt+G by default) moves files selected in Explorer or copied to the clipboard into a chosen group; dropping files on tiles or open popups is now journaled for undo and shows a summary toast.
- **Installer:** rebuilt as DesktopAppGroupsPlus-Setup-1.6.0.exe with the same bundled official Windhawk 2.0.0-beta.1.

### v1.5.3 — 2026-12-29

- **Performance:** search results and group tiles now reuse their drawing buffers and layered-window bitmaps, so typing in global search and hovering or dragging tiles allocate and copy less on every frame.
- **Installer:** rebuilt as DesktopAppGroupsPlus-Setup-1.5.3.exe with bundled official Windhawk 2.0.0-beta.1.

### v1.5.2 — 2026-12-29

- **Performance:** smoother, flicker-free opening, closing and scrolling for the popup and settings panel. Text masks, window frames and item icons are cached, pixel blending uses lookup tables, and the open/close animation fades the cached picture in place instead of resizing a blurred window every frame; thumbnails are decoded at the size they are shown.
- **Installer:** rebuilt as DesktopAppGroupsPlus-Setup-1.5.2.exe with bundled official Windhawk 2.0.0-beta.1.

### v1.5.1 — 2026-12-28

- **Official Windows 10 support:** Desktop App Groups Plus now officially supports both Windows 10 x64 and Windows 11 x64. The full 1.5 feature set — tiles, popups with image thumbnails, Smart Auto-Sort, Move history, Quick backups, group templates, search commands, first-run tour and Check for updates — was verified on a clean Windows 10 Enterprise 22H2 x64 virtual machine; the installer, mod and helper installed and ran without errors.
- **Installer:** rebuilt as `DesktopAppGroupsPlus-Setup-1.5.1.exe` with bundled official Windhawk 2.0.0-beta.1; it still installs the Windhawk mod compiler automatically when missing.
- **Docs:** README, website (7 languages) and installer now state Windows 10/11 x64 support.

### v1.5.0 — 2026-12-28

- **Quick capture:** “Move to group…” in Explorer’s context menu for files and folders, dropping files into an open group popup (hold Ctrl to copy), and a “Move files to group…” command in global search.
- **Smart Auto-Sort 2.0:** rules can filter by minimum/maximum size and age, use case-insensitive regular expressions (`re:` prefix) in patterns and exclusions, copy files instead of moving them, and catch files unmatched by any normal rule. Undo of a copy batch removes the copies; backups include the new settings.
- **Reliability and speed:** decoded popup thumbnails are kept in a bounded cache, and automated watcher tests cover regex, size/age filters, catch-all priority and copy/undo.
- **Onboarding and updates:** a short first-run welcome tour (also available from the tile menu and search), plus “Check for updates” in the tile menu and command palette.
- **Installer:** rebuilt as `DesktopAppGroupsPlus-Setup-1.5.0.exe` with bundled official Windhawk 2.0.0-beta.1. The setup checks for Windhawk's mod compiler and installs it automatically when missing, so fresh installs can build the mod.

### v1.4.1 — 2026-12-28

- **Audit fixes:** the Screenshots template and dialog now use the real Windows Screenshots known folder; the folder watcher caches parsed rules and only rescans when rules change, handles temporarily unavailable folders without losing its baseline, and never mistakes a read failure for an empty folder; retry records are removed only after a successful move and journal the original source folder; popup image previews fall back to the normal file icon if a format cannot be decoded; duplicated groups drop stale retry records; management-dialog buttons fit longer translations and the backup browser lists the groups inside each backup. Further fixes: locked Desktop files stay in the retry list and retry from Move history; the settings panel scrolls when it is taller than the screen; the rules dialog preserves additional custom watched folders and asks for a folder when “Another folder” is selected without one; restoring a backup clears watched folders absent from it; popup thumbnails respect EXIF orientation; undo notifications name the original folder for extra-folder batches; “Retry locked” counts only retryable files; move history is sorted globally by time; and the history search command has the right label and opens dialogs in the foreground.
- **Installer:** rebuilt as `DesktopAppGroupsPlus-Setup-1.4.1.exe` with bundled official Windhawk 2.0.0-beta.1.

### v1.4.0 — 2026-12-28

- **Auto-sort from more folders:** each group can also watch Downloads, Pictures\Screenshots or a custom folder in addition to the Desktop. Existing files are left alone; only new files are sorted. Undo returns files to their original folder, and locked files are remembered for retry.
- **Move history window:** see move batches across all groups, filter by group, undo any selected batch, retry locked files and open the group folder — available from Settings → Sorting, the tile menu and search.
- **Quick backups and group templates:** browse and restore the five quick backups from Settings, and create ready-made Screenshots, Documents, Archives, Installers and Work groups with rules, colours and watched folders from the new Group templates window.
- **Commands in search and image thumbnails:** search now runs commands such as Sort Desktop, Open settings, Create backup, Undo last move, Move history, Quick backups and Group templates (type `>` to list only commands). Image files show previews in group popups.
- **Docs:** the website (7 languages), README and changelog are updated; the installer is `DesktopAppGroupsPlus-Setup-1.4.0.exe` with bundled official Windhawk 2.0.0-beta.1.

### v1.3.0 — 2026-12-27

- **Sort the whole Desktop:** the tile menu’s new “Sort Desktop files…” command applies the enabled sorting rules of all groups at once — in the same priority order as auto-sort — and shows which group will receive each file in a single preview before moving. Open or locked files are skipped, related files left behind are reported, and clicking “Move” records one manual journal batch per receiving group.
- **Multi-step undo:** the move journal now stays open after an undo, so several recent batches can be undone one after another. Locked files remain in the journal for a retry, and restored files are not sorted again automatically.
- **Actionable move notifications:** auto-sort, per-group and Desktop-wide moves show an “Undo” button on the desktop toast; clicking it returns the moved file(s) (or the whole multi-group Desktop sort) to the Desktop. The toast stays while the pointer is over it.
- **Safer undo:** journal file names are validated before undo, so an edited or stale journal (for example in desktop.ini) can’t point outside the group folder.

### v1.2.2 — 2026-12-27

- **Installer integrity hotfix:** the bundled Windhawk 2.0.0-beta.1 setup in 1.2.0–1.2.1 was corrupted (it did not match the official release and failed signature verification). The official signed setup (SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`) is bundled again, and `installer/build.ps1` now verifies its SHA-256 on every build and downloads a fresh copy on mismatch. The quiet installer changes from 1.2.1 are kept.

### v1.2.1 — 2026-12-27

- **Quiet installer:** the bundled Windhawk setup runs without windows and Windhawk restarts in tray-only mode, so its main window does not pop up during installation; on fresh installs the Windhawk tray icon is hidden and the auto-shown toolkit is disabled. The setup wizard skips the Welcome and Ready pages and, in silent mode, writes errors to the setup log instead of showing message boxes.

### v1.2.0 — 2026-12-25

- **Sort existing desktop files:** in the Sorting page, “Sort existing files…” previews what will move and skips open or locked files; related files left behind are reported.
- **Move journal, notifications and undo:** every automatic or manual move is recorded in the group’s journal, a desktop notification appears and the last batch can be undone in one click; files locked at undo time stay in the journal so you can retry.
- **Docs and installer:** the README is cleaned up (release history lives here in the changelog) and the website (7 languages) describes the features; the new demo GIF shows auto-sort, sorting existing files, the move journal and undo; the installer is `DesktopAppGroupsPlus-Setup-1.2.0.exe` with bundled Windhawk 2.0.0-beta.1.

### v1.1.0 — 2026-12-24

- **Auto-sort new desktop files:** every group can collect new files from the Desktop by type — Images, Documents, Video, Audio — with expandable lists of supported formats shown as removable chips, plus custom masks, exclusions, per-group priority (1–99), maximum size and a delay before moving. Only new files that have finished copying and are no longer open are moved; shortcuts, folders, hidden/system files and partial downloads are skipped, and files dragged out are left alone for 15 minutes. Rules are per group (never under “All groups”), save instantly and are included in backups.
- **Help in the settings panel:** small “?” badges beside auto-sort and key tile options explain what each setting does in a tooltip, translated into all 15 languages. The new **Sorting** page and the tile menu’s **Auto-sort files…** entry open the same per-group panel.
- **Docs and checks:** README and website (7 languages) describe auto-sort and tooltips; the installer is rebuilt as `DesktopAppGroupsPlus-Setup-1.1.0.exe` with bundled Windhawk 2.0.0-beta.1.

### v1.0.12 — 2026-12-23

- **Installer fixed:** bundles official Windhawk 2.0.0-beta.1, whose `windhawk-cli.exe` the installer needs (Windhawk 1.7.3 had no CLI, so a clean machine could not install the mod); aborts and rolls back on install/enable errors instead of reporting success; checks backup exports and `mod remove`, keeps stored data when a backup failed, and uninstall cleanup now reads the mod's tracked GUID list (including piece-stored values) to remove partial/orphaned namespace, CLSID and hide-list entries.
- **Search crash fixed:** launching a search result or opening its file location copies the path before the search window (and its index) is destroyed, eliminating a use-after-free.
- **Popup, tiles and colours:** Rename (F2 or title click) during the opening animation uses the popup's full layout width instead of a zero-width edit field; restored per-layout tile positions no longer drift when the monitor DPI changes; the Windows accent colour label swatch is resolved for tiles and follows accent changes.
- **Groups, backups, icons and cleanup:** group names with `[`, `]` or `%` are encoded in backup INI section names so export/import restores them; very long `Order` values stay in Windhawk storage when desktop.ini can't hold them and migration verifies read-back before deleting storage; unreadable desktop.ini is no longer overwritten; icon resource parsing handles commas in paths; the namespace tracking list uses piece-stored long text; orphan cleanup rejects `..` paths; stored groups load before icon-preset migration; group checks and dissolves are serialized; existing apps may need one restart after enabling the namespace entries.
- **Docs and checks:** README/site (7 languages) and CHANGELOG corrected (releases 1.0.8–1.0.12 now under each language section); `tools/check_release.py` checks every version in every language section; installer rebuilt with Windhawk 2.0.0-beta.1.

### v1.0.11 — 2026-12-22

- **Setting and cleanup hardening:** the registered group list is kept in Windhawk's storage (the temporary HKCU tracking key from 1.0.10 is removed), the unload race that could re-create entries after cleanup is closed, and orphaned `{70310000-…}` entries are removed only when their `TargetFolderPath` points inside the mod's groups folder. A new setting **Show groups in File Explorer and other apps' file dialogs** (on by default) controls the integration; turn it off to keep the registry untouched (groups then appear only as desktop tiles). If Explorer exits unexpectedly or crashes, the per-user entries may remain until the mod next starts or the standalone uninstaller removes them.

### v1.0.10 — 2026-12-22

- **Groups in file dialogs and other apps:** each group is now also visible in the standard Open/Save file dialogs of other programs and in any shell view, not only inside File Explorer. The group entries are registered per-user in the registry while the mod runs, hidden from the desktop icon grid on Windows 11 26H2, updated automatically, and removed when the mod is disabled or unloaded; the uninstaller removes leftovers (for example after a crash).

### v1.0.9 — 2026-12-22

- **Duplicate Desktop entry in File Explorer fixed:** with “Show all folders” enabled (`NavPaneShowAllFolders`), Explorer’s navigation pane showed two “Desktop” entries: the Desktop root with the groups and the physical Desktop folder, which Windows 11 26H2 lists as a namespace child (`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`, `CLSID_ThisPCDesktopRegFolder`). The second one is a plain folder view (`%USERPROFILE%\Desktop`) and never lists namespace entries such as This PC, Recycle Bin or the mod’s groups. While the mod runs, the redundant Desktop folder entry is skipped when Explorer enumerates the HKLM `Desktop\NameSpace` key (the registry hooks now also track that key), so the Desktop root with the groups is the only Desktop entry. Nothing is written to HKCU/HKLM, and with “Show all folders” off the enumeration is unchanged.

### v1.0.8 — 2026-12-22

- **Windows 11 26H2 fix:** group entries in File Explorer no longer appear as extra small icons on the desktop, so deleting a small icon can no longer delete a group. Windows 11 26H2 hides namespace items through the per-item `System.HideOnDesktop` property and reads `HideDesktopIcons` through the `SHRegGet*` helpers; the mod now sets that property on its private CLSID entries and answers those helper reads for its own GUIDs. Groups still appear in File Explorer’s Desktop folder and navigation pane, and nothing is written to the registry.

### v1.0.7 — 2026-12-21

- **Groups in File Explorer:** while the mod runs, every group also appears as a folder in File Explorer’s Desktop folder and is pinned in the navigation pane with the group’s own icon; opening it browses the group’s shortcuts in Explorer. The entries are hidden from the desktop icon grid so only the mod’s tile is shown there, and are added, renamed and removed automatically as groups change. They are served only inside Explorer by the mod (nothing is written to the registry), so they disappear when the mod is disabled or removed.

### v1.0.6 — 2026-12-20

- **Search 2.0:** multi-word queries in any order, group names in the results, recently launched apps shown when the box is empty, and Ctrl+Enter / right-click → "Open file location" to reveal the file in Explorer.
- **Global search hotkey:** a configurable shortcut (Ctrl+Alt+Space by default; change or clear it in Windhawk settings → Global search hotkey) opens search from any application.
- **Tile menu additions:** "Add files to group…" copies chosen files or shortcuts into the group without dragging, and "Create backup" saves a quick backup in one click.
- **Smarter drag and drop:** holding Ctrl while dropping files onto a tile or into a popup copies them instead of moving them.
- **Quick backups:** one-click backups are stored in `Documents\DesktopAppGroupsPlus Backups` and keep the five newest copies; full export/import is still available.
- **Windows accent colour swatch:** tile colour can follow the Windows accent colour and updates when the theme changes.
- **Background work on the watcher thread:** local shortcut icon stamps are computed on the background group watcher and the search index is built in the background, so the desktop stays responsive; tile-mode Delete no longer runs its confirmation inside the message hook.
- **Review hardening:** the search refresh keeps the selected item and skips re-indexing while the right-click menu is open (menu commands act on the item that was clicked); quick backups use their own folder prefix and old copies go to the Recycle Bin, so manual exports in the same folder are never removed.

### v1.0.5 — 2026-12-19

- **Keyboard navigation of tiles from the desktop:** Tab / Shift+Tab, arrow keys, Home/End, type-ahead by name, Enter to open, F2 to rename, Shift+F10 / Menu for the tile menu, Esc to return to the desktop icons; the selected tile is highlighted with an accent ring.
- **Search across all groups:** Ctrl+F on the desktop (or "Search all groups…" in the tile menu) opens a search window; pick a result with the arrow keys and press Enter to launch it.
- **Tile menu additions:** Duplicate group, Custom tile icon (PNG, JPG, GIF, BMP or ICO), Remove custom icon, Search all groups, Export / Import groups and settings.
- **Backup and restore:** export to a folder (`DesktopAppGroupsPlus-Backup.ini` plus copies of the group folders) and import back on the same or another PC.
- **More tile styling:** label colour (presets, custom or automatic), tile icon size (small / normal / large) and "Reset appearance"; the settings panel is more compact and fits a 1080p screen.
- **Reliability:** changing the tile size no longer rewrites the group folder's `.ico`; `WindhawkUtils::StringSetting` / `SetFunctionHook`; shared helper for new group folders; `tools/check_release.py` consistency checks.
- **Review hardening:** each export now goes into its own timestamped subfolder and never deletes anything in the chosen folder; import validates group names, paths and saved values. Tile-menu commands (including Shift+F10 menus) re-check the tile after dialogs; Tab past the last tile returns to Explorer, entering tile mode clears the desktop icon selection, Delete opens the group delete confirmation, focus loss leaves tile mode, and shortcut targets on remote/offline drives are skipped when checking icon freshness. A missing custom tile picture falls back to app icons, dissolving keeps group data when files remain, and the desktop message hook uses `hMod = nullptr`.
- **Docs and screenshots:** Windhawk mod README, README and website in 7 languages, localized tile-menu and search screenshots on every language page, new demo GIF and this changelog.

### v1.0.4 — 2026-12-19

- **Custom tile menu (right-click):** Open, Rename, Open folder, Dissolve group (returns items to the Desktop), Arrange all tiles in a row or a grid, and Delete group… with confirmation (moves the folder to the Recycle Bin).
- **Keyboard control in the group popup:** arrow keys, Home/End, Enter to launch the selected app, type-ahead search; F2 renames the group, Esc closes.
- **Per-monitor layout memory:** up to 8 monitor configurations per group; tile positions are restored when the display layout comes back.
- **Tiles follow "Show desktop icons":** they hide together with the desktop icons and reappear when the icons are shown.
- **All 15 UI languages fully translated:** remaining Plus settings and tile-menu strings added.
- **Alignment guides without the 4000×3000 limit:** drawn as two thin layered strips, so they work on large multi-monitor layouts.
- **Groups kept across uninstall/reinstall:** the uninstaller saves group data and settings to `group-data-backup.reg` / `group-settings-backup.reg`; a fresh install restores them automatically.

### v1.0.3 — 2026-12-19

- **Stale tile icons fixed:** the tile cache takes the shortcut target and custom icon timestamps and sizes into account.
- **Tiles follow "Show desktop icons" and monitor DPI changes.**
- **Dissolve placement:** the last remaining shortcut returns to where the tile was.
- **Cleanup of deleted groups** now also works when the Desktop is redirected to another drive.
- Polish: the groups root path is resolved once per process; `LVM_GETITEMSPACING` comes from `commctrl.h`.

### v1.0.2 — 2026-12-18

- **The original mod's data is no longer touched:** `MoveGroupData` skips folders that are not groups of this mod, and `desktop.ini` is read only for folders inside this mod's groups root.
- **`groupDataInFolder` description rewritten** in all 15 languages to match the groups-root storage.
- Review follow-up fixes.

### v1.0.1 — 2026-12-18

- **Coexistence with the original Desktop App Groups:** own window-message names and DefView timer ID; no automatic migration of desktop folders.
- **Unload safety:** `g_stopping` flag, balanced `OleInitialize`, the tile drop target is detached on destroy.
- **Rename crash fixed**, static tile picture cached, metadata and documentation restored (`@author UseAbout`, usage, storage and uninstall sections).
- Storage access in desktop icon preset changes is locked.

### v1.0.0 — 2026-12-18

- **First public release:** MIT fork of [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) by Markc719 for Windows 11 and Windhawk.
- Customizable tile shapes and proportions, background styles, corners, labels, app counter, tile shadow, hover highlight, drag snapping and magnetic alignment, per-group or all-groups settings, 15 UI languages.
- Standalone installer with the bundled official Windhawk 1.7.3 setup, desktop "New → App Group" helper, migration of settings and groups from the original mod; README and landing pages in 7 languages.

---

## Русский



История выпусков Desktop App Groups Plus. Полные описания и установщики — на [странице релизов](https://github.com/UseAbout/desktop-app-groups-plus/releases).


### v1.7.0 — 2027-01-01

- **Умная автосортировка 3.1:** правила могут переносить и целые папки (опция, по умолчанию выключена) и отправлять автосортированные объекты в подпапку внутри группы; одинаковые имена в подпапке аккуратно нумеруются.
- **Фоновые обновления и языки:** приложение раз в сутки проверяет GitHub Releases в фоне и показывает тост, если есть новая версия; все новые строки 1.6/1.7 переведены на все 15 языков интерфейса.
- **Быстрый захват 2.0:** глобальная горячая клавиша «Отправить в группу» использует выделение в открытом окне Проводника, даже если фокус в другом приложении; помощник Проводника быстрее объединяет несколько выбранных файлов.
- **Сайт и упаковка:** на сайте появились ссылки на MP4-демо, а в репозиторий добавлены файлы манифеста winget для установщика.
- **Установщик:** пересобран как DesktopAppGroupsPlus-Setup-1.7.0.exe с тем же официальным Windhawk 2.0.0-beta.1.

### v1.6.0 — 2026-12-31

- **Полировка:** системные диалоги (правила, история, быстрые копии, шаблоны, выбор файлов и диагностика) теперь тёмные в стиле Quiet Dark; помощник «Переместить в группу…» из Проводника передаёт выбор приложению — тёмный локализованный диалог, несколько файлов и отмена; подпись в меню Проводника следует языку приложения.
- **Умная автосортировка 3.0:** проверка текущего правила на рабочем столе до сохранения и общий экран правил всех групп; размер, дата, регулярные выражения, копирование и «забирать остальные» по-прежнему работают в одном правиле.
- **Надёжность и диагностика:** новый экран диагностики с версией, статусом интеграции и наблюдателя, ошибками автосортировки и копируемым отчётом; «Проверить обновления» теперь сравнивает версию с GitHub Releases и сообщает о новой версии.
- **Быстрый захват 2.0:** глобальная горячая клавиша «Отправить в группу» (по умолчанию Ctrl+Alt+G) переносит выбранные в Проводнике файлы или файлы из буфера обмена в выбранную группу; перетаскивание на плитки и в открытые окна групп теперь пишется в журнал для отмены и показывает итоговый тост.
- **Установщик:** пересобран как DesktopAppGroupsPlus-Setup-1.6.0.exe с тем же официальным Windhawk 2.0.0-beta.1.

### v1.5.3 — 2026-12-29

- **Производительность:** результаты глобального поиска и плитки групп теперь переиспользуют буферы отрисовки и битмапы слоёных окон, поэтому при вводе в поиске, наведении и перетаскивании плиток на каждом кадре создаётся меньше временных буферов и копирований.
- **Установщик:** пересобран как DesktopAppGroupsPlus-Setup-1.5.3.exe со встроенным официальным Windhawk 2.0.0-beta.1.

### v1.5.2 — 2026-12-29

- **Производительность:** плавнее и без мерцания открываются, закрываются и прокручиваются всплывающее окно и панель настроек. Маски текста, кадры окон и значки элементов кэшируются, смешивание пикселей идёт по таблицам, а анимация открытия и закрытия плавно проявляет готовый кадр на месте вместо изменения размера размытого окна на каждом кадре; миниатюры декодируются в отображаемом размере.
- **Установщик:** пересобран как DesktopAppGroupsPlus-Setup-1.5.2.exe со встроенным официальным Windhawk 2.0.0-beta.1.

### v1.5.1 — 2026-12-28

- **Официальная поддержка Windows 10:** Desktop App Groups Plus теперь официально поддерживает Windows 10 x64 и Windows 11 x64. Весь набор возможностей 1.5 — плитки, попапы с миниатюрами изображений, умная автосортировка, история перемещений, быстрые бэкапы, шаблоны групп, команды поиска, приветственный тур и проверка обновлений — проверен на чистой виртуальной машине с Windows 10 Enterprise 22H2 x64: установщик, мод и помощник установились и работают без ошибок.
- **Установщик:** пересобран как `DesktopAppGroupsPlus-Setup-1.5.1.exe` со встроенным официальным Windhawk 2.0.0-beta.1; по-прежнему автоматически ставит компилятор мода Windhawk, если его нет.
- **Документация:** README, сайт (7 языков) и установщик теперь указывают поддержку Windows 10/11 x64.

### v1.5.0 — 2026-12-28

- **Быстрый захват файлов:** пункт «Переместить в группу…» в контекстном меню Проводника для файлов и папок, перетаскивание файлов в открытое окно группы (с Ctrl — копирование) и команда «Переместить файлы в группу…» в глобальном поиске.
- **Умная автосортировка 2.0:** правила фильтруют по минимальному/максимальному размеру и возрасту, поддерживают регулярные выражения без учёта регистра (префикс `re:`) в шаблонах и исключениях, копирование вместо перемещения и захват файлов, не подошедших ни одному обычному правилу. Отмена пакета копирования удаляет копии; новые настройки входят в резервные копии.
- **Надёжность и скорость:** декодированные миниатюры попапа хранятся в ограниченном кэше, а автоматические тесты наблюдателя покрывают регулярные выражения, фильтры размера/возраста, приоритет захвата остатка и копирование с отменой.
- **Знакомство и обновления:** короткий приветственный тур при первом запуске (его можно открыть из меню плитки и поиска) и «Проверить обновления» в меню плитки и командной палитре.
- **Установщик:** пересобран как `DesktopAppGroupsPlus-Setup-1.5.0.exe` со встроенным официальным Windhawk 2.0.0-beta.1. Установщик проверяет компилятор модов Windhawk и при отсутствии устанавливает его сам, поэтому мод собирается и на чистой системе.

### v1.4.1 — 2026-12-28

- **Исправления по аудиту:** шаблон и диалог «Снимки экрана» используют настоящую системную папку снимков Windows; наблюдатель папок кэширует разобранные правила и перечитывает их только при изменениях, корректно переживает временно недоступные папки, не путает ошибку чтения с пустой папкой; записи для повтора удаляются только после успешного перемещения и сохраняют исходную папку в журнале; миниатюры в окне группы при ошибке декодирования показывают обычный значок файла; дубликаты групп очищают старые записи повтора; кнопки диалогов вмещают длинные переводы, а браузер резервных копий показывает список групп внутри копии. Дополнительные исправления: заблокированные файлы на рабочем столе остаются в списке повтора и повторяются из истории перемещений; панель настроек прокручивается, если не помещается на экран; диалог правил сохраняет дополнительные пользовательские папки наблюдения и просит выбрать папку, если «Другая папка» отмечена без пути; восстановление резервной копии очищает папки наблюдения, которых в ней нет; миниатюры в попапе учитывают EXIF-ориентацию; уведомление об отмене называет исходную папку для файлов из дополнительных папок; «Повторить заблокированные» считает только доступные для повтора файлы; история перемещений сортируется по времени глобально; команда истории в поиске получила правильную подпись, а диалоги открываются на переднем плане.
- **Установщик:** пересобран как `DesktopAppGroupsPlus-Setup-1.4.1.exe` со встроенным официальным Windhawk 2.0.0-beta.1.

### v1.4.0 — 2026-12-28

- **Автосортировка из дополнительных папок:** каждая группа может дополнительно наблюдать «Загрузки», `Pictures\Screenshots` или свою папку, помимо рабочего стола. Существующие файлы не трогаются — сортируются только новые. Отмена возвращает файлы в исходную папку, а заблокированные файлы запоминаются для повтора.
- **Окно истории перемещений:** все пакеты перемещений по группам, фильтр по группе, отмена выбранного пакета, повтор для заблокированных файлов и открытие папки группы — из «Настройки → Сортировка», меню плитки и поиска.
- **Быстрые резервные копии и шаблоны групп:** просмотр и восстановление пяти быстрых копий в настройках; готовые группы «Снимки экрана», «Документы», «Архивы», «Установщики» и «Работа» с правилами, цветами и наблюдаемыми папками в новом окне шаблонов.
- **Команды в поиске и миниатюры изображений:** поиск выполняет команды «Сортировать файлы рабочего стола», «Открыть настройки», «Создать резервную копию», «Отменить последнее перемещение», «Журнал перемещений», «Быстрые резервные копии» и «Шаблоны групп» (введите `>`, чтобы показать только команды). Изображения показывают миниатюры во всплывающем окне группы.
- **Документация:** сайт (7 языков), README и список изменений обновлены; установщик — `DesktopAppGroupsPlus-Setup-1.4.0.exe` со встроенным официальным Windhawk 2.0.0-beta.1.

### v1.3.0 — 2026-12-27

- **Разбор всего рабочего стола:** новый пункт меню плитки «Разобрать рабочий стол…» применяет включённые правила сортировки всех групп сразу — в том же порядке приоритета, что и автосортировка, — и в одном предпросмотре показывает, какая группа получит каждый файл, до переноса. Открытые и заблокированные файлы пропускаются, оставшиеся связанные файлы перечисляются, а нажатие «Перенести» записывает в журнал каждой группы-получателя отдельную ручную партию.
- **Многошаговая отмена:** журнал переносов теперь остаётся открытым после отмены, поэтому несколько последних партий можно отменить подряд. Заблокированные файлы остаются в журнале для повторной попытки, а возвращённые файлы больше не сортируются автоматически.
- **Уведомления с действием:** после автосортировки, сортировки отдельной группы и разбора всего рабочего стола в уведомлении на рабочем столе появляется кнопка «Отменить»: она возвращает перенесённые файлы (или весь результат общего разбора) обратно. Пока указатель на уведомлении, оно не исчезает.
- **Безопаснее отмена:** имена файлов из журнала проверяются перед отменой, поэтому изменённый или устаревший журнал (например, в desktop.ini) не сможет выйти за пределы папки группы.

### v1.2.2 — 2026-12-27

- **Срочное исправление целостности установщика:** встроенный установщик Windhawk 2.0.0-beta.1 в версиях 1.2.0–1.2.1 оказался повреждён (не совпадал с официальным релизом и не проходил проверку подписи). В сборку возвращён официальный подписанный установщик (SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`), а `installer/build.ps1` теперь проверяет его SHA-256 при каждой сборке и скачивает заново при несовпадении. Тихие изменения установщика из 1.2.1 сохранены.

### v1.2.1 — 2026-12-27

- **Тихий установщик:** встроенный установщик Windhawk работает без окон, а Windhawk перезапускается в режиме tray-only, поэтому его главное окно не появляется во время установки; на свежей установке значок Windhawk в трее скрыт, а автоматический показ toolkit отключён. Мастер пропускает страницы приветствия и подтверждения установки, а в тихом режиме ошибки пишутся в лог установки вместо окон сообщений.

### v1.2.0 — 2026-12-25

- **Сортировка существующих файлов:** на вкладке «Сортировка» кнопка «Отсортировать существующие файлы…» показывает предпросмотр и пропускает открытые или заблокированные файлы, а о связанных файлах, оставшихся на рабочем столе, предупреждает.
- **Журнал переносов, уведомления и отмена:** каждый автоматический и ручной перенос записывается в журнал группы, появляется уведомление на рабочем столе, а последний перенос можно отменить в один клик; файлы, заблокированные в момент отмены, остаются в журнале для повторной попытки.
- **Документация и установщик:** README почищен (история версий — в этом файле), а сайт (7 языков) описывает возможности; новый демо-GIF показывает автосортировку, сортировку существующих файлов, журнал переносов и отмену; установщик — `DesktopAppGroupsPlus-Setup-1.2.0.exe` с официальным Windhawk 2.0.0-beta.1.

### v1.1.0 — 2026-12-24

- **Автосортировка новых файлов с рабочего стола:** каждая группа может сама забирать новые файлы с рабочего стола по типу — «Изображения», «Документы», «Видео», «Аудио» — со списком поддерживаемых форматов в виде отключаемых чипов, а также свои маски, исключения, приоритет группы (1–99), максимальный размер и задержку перед переносом. Переносятся только новые файлы, которые уже дописались и не открыты; ярлыки, папки, скрытые/системные файлы и недокачанные загрузки пропускаются, а вытащенные из группы файлы 15 минут не возвращаются. Правила хранятся отдельно для каждой группы (никогда не для «Все группы»), сохраняются сразу и входят в резервные копии.
- **Подсказки в настройках:** маленькие значки «?» рядом с автосортировкой и ключевыми настройками плитки объясняют каждый пункт во всплывающей подсказке на всех 15 языках. Новая вкладка **«Сортировка»** и пункт **«Автосортировка файлов…»** в меню плитки открывают одну и ту же панель для текущей группы.
- **Документация и проверки:** README и сайт (7 языков) описывают автосортировку и подсказки; установщик пересобран как `DesktopAppGroupsPlus-Setup-1.1.0.exe` с официальным Windhawk 2.0.0-beta.1.

### v1.0.12 — 2026-12-23

- **Исправлен установщик:** комплектует официальный Windhawk 2.0.0-beta.1, чей `windhawk-cli.exe` нужен для установки мода (в Windhawk 1.7.3 CLI не было, поэтому на чистой машине мод не ставился); при ошибке установки/включения установщик прерывается с откатом, а не сообщает об успехе; проверяет экспорт бэкапов и `mod remove`, сохраняет данные при сбое бэкапа; очистка при удалении читает список отслеживаемых GUID мода (включая длинные piece-значения) и удаляет частичные/осиротевшие записи namespace, CLSID и hide-list.
- **Исправлено падение поиска:** запуск результата поиска или открытие его расположения копирует путь до уничтожения окна поиска (и его индекса), устраняя use-after-free.
- **Попап, плитки и цвета:** переименование (F2 или клик по заголовку) во время анимации открытия использует полную ширину макета попапа вместо поля нулевой ширины; восстановленные позиции плиток по раскладкам больше не уезжают при смене DPI монитора; цвет метки «Цвет акцента Windows» теперь подставляется для плиток и следует за сменой акцента.
- **Группы, бэкапы, иконки и очистка:** имена групп с `[`, `]` или `%` кодируются в именах секций INI бэкапа, поэтому экспорт/импорт их восстанавливает; очень длинные `Order` остаются в хранилище Windhawk, если не влезают в desktop.ini, а миграция проверяет прочитанное перед удалением копии; нечитаемый desktop.ini больше не перезаписывается; разбор иконок учитывает запятые в путях; список отслеживания namespace хранится длинным текстом; очистка сирот отклоняет пути с `..`; сохранённые группы загружаются до миграции пресета иконок; проверка и растворение группы сериализованы; уже запущенным программам может понадобиться один перезапуск после включения записей namespace.
- **Документация и проверки:** README/сайт (7 языков) и CHANGELOG исправлены (релизы 1.0.8–1.0.12 теперь в каждой языковой секции); `tools/check_release.py` проверяет каждую версию в каждой языковой секции; установщик пересобран с Windhawk 2.0.0-beta.1.

### v1.0.11 — 2026-12-22

- **Настройка и надёжная очистка:** список зарегистрированных групп хранится в хранилище Windhawk (временный ключ отслеживания в HKCU из 1.0.10 удаляется), гонка при выгрузке, из-за которой записи могли создаваться после очистки, закрыта, а осиротевшие записи `{70310000-…}` удаляются только если их `TargetFolderPath` указывает внутрь папки групп мода. Новая настройка **«Показывать группы в Проводнике и диалогах файлов других программ»** (включена по умолчанию) управляет интеграцией; выключите её, чтобы не трогать реестр (тогда группы показываются только плитками на рабочем столе). Если Проводник завершился неожиданно или упал, записи текущего пользователя могут оставаться, пока мод не запустится снова или отдельный деинсталлятор их не удалит.

### v1.0.10 — 2026-12-22

- **Группы в диалогах открытия файлов и других программах:** каждая группа теперь также видна в стандартных диалогах открытия и сохранения файлов других программ и в любом представлении оболочки, а не только внутри Проводника. Записи групп регистрируются для текущего пользователя в реестре, пока мод запущен, скрыты с сетки значков рабочего стола в Windows 11 26H2, обновляются автоматически и удаляются при отключении или выгрузке мода; деинсталлятор убирает остатки (например, после сбоя).

### v1.0.9 — 2026-12-22

- **Исправлен второй «Рабочий стол» в Проводнике:** при включённой опции «Показать все папки» (`NavPaneShowAllFolders`) в панели навигации Проводника показывались два «Рабочих стола»: корневой «Рабочий стол» с группами и обычная папка рабочего стола, которую Windows 11 26H2 перечисляет как дочерний элемент пространства имён (`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`, `CLSID_ThisPCDesktopRegFolder`). Второй — это обычный вид папки (`%USERPROFILE%\Desktop`), и в нём никогда не показываются элементы пространства имён: «Этот компьютер», «Корзина» или группы мода. Пока мод запущен, этот лишний элемент рабочего стола пропускается при перечислении ключа HKLM `Desktop\NameSpace` (хуки реестра теперь отслеживают и этот ключ), поэтому остаётся только корневой «Рабочий стол» с группами. В HKCU/HKLM ничего не записывается, а при выключенной опции перечисление не меняется.

### v1.0.8 — 2026-12-22

- **Исправление для Windows 11 26H2:** записи групп в Проводнике больше не появляются как лишние маленькие значки на рабочем столе, поэтому удаление такого значка больше не удаляет группу. Windows 11 26H2 скрывает элементы пространства имён через свойство `System.HideOnDesktop` и читает `HideDesktopIcons` через функции `SHRegGet*`; теперь мод задаёт это свойство для своих CLSID в приватном кусте и сам отвечает на такие чтения для своих GUID. Группы по-прежнему отображаются в «Рабочем столе» Проводника и его панели навигации, а в системный реестр ничего не записывается.

### v1.0.7 — 2026-12-21

- **Группы в Проводнике:** пока мод включён, каждая группа также отображается как папка в «Рабочем столе» Проводника и закреплена в его панели навигации со своей иконкой; открытие папки показывает ярлыки группы в Проводнике. Значки скрыты с сетки значков рабочего стола, поэтому там показывается только плитка мода; записи автоматически добавляются, переименовываются и удаляются при изменении групп. Они подаются модом только внутри Проводника (в реестр ничего не записывается) и исчезают при отключении или удалении мода.

### v1.0.6 — 2026-12-20

- **Поиск 2.0:** многословные запросы в любом порядке, названия групп в результатах, недавние приложения при пустом запросе, а Ctrl+Enter или ПКМ → «Открыть расположение файла» показывают файл в Проводнике.
- **Глобальная горячая клавиша поиска:** настраиваемое сочетание (по умолчанию Ctrl+Alt+Space; изменить или очистить можно в настройках Windhawk → «Глобальная горячая клавиша поиска») открывает поиск из любого приложения.
- **Новое в меню плитки:** «Добавить файлы в группу…» копирует выбранные файлы или ярлыки в группу без перетаскивания, а «Создать резервную копию» сохраняет быстрый бэкап в один клик.
- **Умное перетаскивание:** удержание Ctrl при броске файлов на плитку или в окно группы копирует их вместо перемещения.
- **Быстрые резервные копии:** бэкапы в один клик сохраняются в `Документы\DesktopAppGroupsPlus Backups`, хранятся 5 последних копий; полный экспорт/импорт по-прежнему доступен.
- **Свато́ч цвета «Акцент Windows»:** цвет плитки может следовать системному акценту Windows и обновляется при смене темы.
- **Фоновая работа в потоке наблюдателя:** штампы иконок локальных ярлыков считаются в фоне, индекс поиска строится в фоне, поэтому рабочий стол остаётся отзывчивым; удаление в режиме плиток больше не показывает подтверждение внутри хука сообщений.
- **Усиление по итогам ревью:** обновление индекса поиска сохраняет выбранный элемент и не перестраивает список при открытом контекстном меню (команды меню действуют на элемент, по которому щёлкнули); быстрые резервные копии используют собственный префикс папок, а старые копии отправляются в Корзину, поэтому ручной экспорт в той же папке никогда не удаляется.

### v1.0.5 — 2026-12-19

- **Клавиатурная навигация по плиткам с рабочего стола:** Tab / Shift+Tab, стрелки, Home/End, поиск по первым буквам названия, Enter — открыть, F2 — переименовать, Shift+F10 / клавиша меню — меню плитки, Esc — вернуться к значкам рабочего стола; выбранная плитка подсвечивается акцентным кольцом.
- **Поиск по всем группам:** Ctrl+F на рабочем столе (или «Поиск по всем группам…» в меню плитки) открывает окно поиска; выберите результат стрелками и нажмите Enter, чтобы запустить приложение.
- **Новое в меню плитки:** «Дублировать группу», «Свой значок плитки» (PNG, JPG, GIF, BMP или ICO), «Убрать свой значок», «Поиск по всем группам», «Экспорт/Импорт групп и настроек».
- **Резервные копии:** экспорт в выбранную папку (`DesktopAppGroupsPlus-Backup.ini` + копии папок групп) и импорт обратно на этом же или другом ПК.
- **Больше оформления:** цвет подписи (пресеты, свой цвет или авто), размер значков в плитке (маленький / средний / большой) и «Сбросить оформление»; панель настроек стала компактнее и помещается на экране 1080p.
- **Надёжность:** смена размера плитки больше не перерисовывает `.ico`-файл папки группы; `WindhawkUtils::StringSetting` / `SetFunctionHook`; общий помощник создания папок новых групп; скрипт проверок `tools/check_release.py`.
- **Усиление по итогам ревью:** каждый экспорт сохраняется в отдельную папку с меткой времени и ничего не удаляет в выбранной папке; импорт проверяет имена групп, пути и сохранённые значения. Команды меню плитки (включая меню по Shift+F10) заново находят плитку после диалогов; Tab после последней плитки возвращает управление Проводнику, вход в режим плиток снимает выделение значков рабочего стола, Delete открывает подтверждение удаления группы, потеря фокуса выходит из режима плиток, а ярлыки на сетевых/отключённых дисках пропускаются при проверке свежести значков. Пропавшая своя картинка плитки заменяется сеткой значков приложений, растворение сохраняет данные группы, если в папке остались файлы, а хук очереди сообщений рабочего стола использует `hMod = nullptr`.
- **Документация и скриншоты:** описание мода для Windhawk, README и сайт на 7 языках, локализованные скриншоты меню плитки и поиска на каждой языковой странице, новое демо-GIF и этот changelog.

### v1.0.4 — 2026-12-19

- **Собственное меню плитки (правый клик):** «Открыть», «Переименовать», «Открыть папку», «Растворить группу» (элементы возвращаются на рабочий стол), «Выровнять все плитки в ряд/сеткой» и «Удалить группу…» с подтверждением (папка перемещается в Корзину).
- **Управление с клавиатуры в окне группы:** стрелки, Home/End, Enter для запуска выбранного приложения, быстрый поиск по первым буквам; F2 переименовывает группу, Esc закрывает окно.
- **Память раскладки по мониторам:** до 8 конфигураций дисплеев на группу; позиции плиток восстанавливаются при возврате к прежней раскладке.
- **Плитки следуют настройке «Показать значки рабочего стола»:** скрываются вместе со значками и возвращаются при их показе.
- **Полностью переведены все 15 языков интерфейса:** добавлены оставшиеся строки настроек Plus и меню плитки.
- **Направляющие без ограничения 4000×3000:** две тонкие слоистые полосы, работают на больших multi-monitor раскладках.
- **Сохранение групп при удалении/переустановке:** установщик сохраняет данные групп и настройки в `group-data-backup.reg` / `group-settings-backup.reg`, а новая установка автоматически их восстанавливает.

### v1.0.3 — 2026-12-19

- **Иконки на плитках больше не залипают:** кэш плитки учитывает время и размер цели ярлыка и файла пользовательской иконки.
- **Плитки следуют настройке «Показать значки рабочего стола» и изменениям DPI мониторов.**
- **Растворение группы:** последний оставшийся ярлык возвращается на место плитки.
- **Очистка данных удалённых групп** работает и при перенесённом на другой диск рабочем столе.
- Мелочи: путь к папке групп вычисляется один раз за процесс; `LVM_GETITEMSPACING` берётся из `commctrl.h`.

### v1.0.2 — 2026-12-18

- **Данные оригинального мода больше не затрагиваются:** `MoveGroupData` пропускает папки, не являющиеся группами этого мода, а `desktop.ini` читается только для папок внутри его groups root.
- **Описание настройки `groupDataInFolder` переписано** на всех 15 языках под хранение в папке групп.
- Исправления по итогам второго раунда ревью.

### v1.0.1 — 2026-12-18

- **Совместимость с оригинальным Desktop App Groups:** собственные имена оконных сообщений и свой ID таймера DefView; автоматической миграции папок рабочего стола нет.
- **Безопасность выгрузки:** флаг `g_stopping`, сбалансированный `OleInitialize`, отвязка drop-target плитки при уничтожении.
- **Исправлен краш при переименовании**, кэшируется статичная картинка плитки, восстановлены метаданные и документация (`@author UseAbout`, разделы об использовании, хранении и удалении).
- Доступ к хранилищу при смене пресета значка рабочего стола — под блокировкой.

### v1.0.0 — 2026-12-18

- **Первый публичный релиз:** MIT-форк [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) от Markc719 для Windows 11 и Windhawk.
- Настраиваемые формы и пропорции плиток, стили фона, углы, подписи, счётчик приложений, тень плитки, подсветка при наведении, привязка и магнитное выравнивание при перетаскивании, настройки для группы или всех групп, 15 языков интерфейса.
- Отдельный установщик с официальным Windhawk 1.7.3, помощник «Создать → Группа приложений», миграция настроек и групп из оригинального мода; README и лендинг на 7 языках.

---

## Deutsch



Versionsgeschichte von Desktop App Groups Plus. Vollständige Hinweise und Installer stehen auf der [Releases-Seite](https://github.com/UseAbout/desktop-app-groups-plus/releases).


### v1.7.0 — 2027-01-01

- **Intelligente Auto-Sortierung 3.1:** Regeln können jetzt auch ganze Ordner verschieben (optional, standardmäßig aus) und automatisch sortierte Elemente in einen Unterordner der Gruppe legen; gleiche Namen werden sicher nummeriert.
- **Hintergrund-Updates und Sprachen:** die App prüft einmal täglich im Hintergrund GitHub Releases und zeigt einen Toast, wenn eine neue Version verfügbar ist; alle neuen 1.6/1.7-Strings sind in allen 15 Oberflächensprachen übersetzt.
- **Schneller Zugriff 2.0:** der globale Hotkey „In Gruppe verschieben“ nutzt die Auswahl eines offenen Explorer-Fensters, wenn eine andere App den Fokus hat; der Explorer-Helfer sammelt mehrere ausgewählte Elemente schneller.
- **Website und Paketierung:** auf der Website sind MP4-Demos verlinkt, und die winget-Manifestdateien für den Installer liegen im Repository.
- **Installer:** neu gebaut als DesktopAppGroupsPlus-Setup-1.7.0.exe mit demselben offiziellen Windhawk 2.0.0-beta.1.

### v1.6.0 — 2026-12-31

- **Feinschliff:** native Dialoge (Regeln, Verschiebungsverlauf, schnelle Backups, Vorlagen, Dateiauswahl und Diagnose) folgen jetzt der dunklen Quiet-Dark-Palette; der Explorer-Helfer „In Gruppe verschieben…“ übergibt die Auswahl an das Mod für einen dunklen, lokalisierten Dialog mit Mehrfachauswahl und Rückgängig-Funktion; die Menübeschriftung im Explorer folgt der App-Sprache.
- **Intelligente Auto-Sortierung 3.0:** die aktuelle Regel vor dem Speichern am Desktop testen und die Regeln aller Gruppen auf einem Bildschirm ansehen; Größe, Alter, Regex, Kopieren und Auffangregel bleiben in einer Regel kombiniert.
- **Zuverlässigkeit und Diagnose:** neuer Diagnosebildschirm mit Version, Integrations- und Watcher-Status, Auto-Sortierungsfehlern und kopierbarem Bericht; „Nach Updates suchen“ prüft jetzt GitHub-Releases und meldet, ob eine neuere Version verfügbar ist.
- **Schneller Zugriff 2.0:** neuer globaler Hotkey „In Gruppe verschieben“ (standardmäßig Ctrl+Alt+G) verschiebt im Explorer ausgewählte oder in der Zwischenablage kopierte Dateien in eine gewählte Gruppe; das Ablegen auf Kacheln oder offenen Popups wird jetzt für Rückgängig protokolliert und zeigt einen Zusammenfassungs-Toast.
- **Installer:** neu gebaut als DesktopAppGroupsPlus-Setup-1.6.0.exe mit demselben offiziellen Windhawk 2.0.0-beta.1.

### v1.5.3 — 2026-12-29

- **Leistung:** Suchergebnisse und Gruppenkacheln verwenden jetzt ihre Zeichenpuffer und Bitmaps geschichteter Fenster wieder, sodass Tippen in der globalen Suche sowie Hover und Ziehen von Kacheln pro Frame weniger Speicher anfordern und kopieren.
- **Installer:** neu gebaut als DesktopAppGroupsPlus-Setup-1.5.3.exe mit gebündeltem offiziellem Windhawk 2.0.0-beta.1.

### v1.5.2 — 2026-12-29

- **Leistung:** flüssigeres und flimmerfreies Öffnen, Schließen und Scrollen von Popup und Einstellungsfenster. Textmasken, Fensterbilder und Elementsymbole werden zwischengespeichert, Pixel werden über Lookup-Tabellen gemischt und die Öffnen-/Schließen-Animation blendet das zwischengespeicherte Bild an Ort und Stelle ein, statt das unscharfe Fenster in jedem Frame zu skalieren; Miniaturbilder werden in der angezeigten Größe dekodiert.
- **Installer:** neu gebaut als DesktopAppGroupsPlus-Setup-1.5.2.exe mit gebündeltem offiziellem Windhawk 2.0.0-beta.1.

### v1.5.1 — 2026-12-28

- **Offizielle Windows-10-Unterstützung:** Desktop App Groups Plus unterstützt jetzt offiziell sowohl Windows 10 x64 als auch Windows 11 x64. Der komplette Funktionsumfang von 1.5 — Kacheln, Popups mit Bildvorschauen, intelligente Auto-Sortierung, Verschiebungsverlauf, Schnellbackups, Gruppenvorlagen, Suchbefehle, erste Begrüßung und Updateprüfung — wurde auf einer sauberen virtuellen Maschine mit Windows 10 Enterprise 22H2 x64 geprüft; Installer, Mod und Helfer ließen sich fehlerfrei installieren und ausführen.
- **Installer:** neu gebaut als `DesktopAppGroupsPlus-Setup-1.5.1.exe` mit gebündeltem offiziellen Windhawk 2.0.0-beta.1; installiert weiterhin automatisch den Windhawk-Mod-Compiler, wenn er fehlt.
- **Dokumentation:** README, Website (7 Sprachen) und Installer weisen jetzt auf die Unterstützung von Windows 10/11 x64 hin.

### v1.5.0 — 2026-12-28

- **Schneller Dateizugriff:** „In Gruppe verschieben…“ im Kontextmenü des Explorers für Dateien und Ordner, Dateien in ein geöffnetes Gruppenfenster ziehen (Strg kopiert) und der Befehl „Dateien in Gruppe verschieben…“ in der globalen Suche.
- **Smart Auto-Sort 2.0:** Regeln filtern nach Mindest-/Maximalgröße und Alter, nutzen reguläre Ausdrücke ohne Groß-/Kleinschreibung (`re:`-Präfix) in Mustern und Ausschlüssen, kopieren statt zu verschieben und erfassen Dateien, die kein normales Muster erfüllt. Rückgängigmachen eines Kopier-Stapels entfernt die Kopien; Sicherungen enthalten die neuen Einstellungen.
- **Zuverlässigkeit und Tempo:** dekodierte Popup-Miniaturbilder liegen in einem begrenzten Cache; automatisierte Watcher-Tests decken Regex, Größen-/Altersfilter, Catch-all-Priorität sowie Kopieren/Rückgängig ab.
- **Einstieg und Updates:** kurze Begrüßungstour beim ersten Start (auch im Kachelmenü und in der Suche) sowie „Nach Updates suchen“ im Kachelmenü und in der Befehlspalette.
- **Installer:** neu gebaut als `DesktopAppGroupsPlus-Setup-1.5.0.exe` mit gebündeltem offiziellem Windhawk 2.0.0-beta.1. Das Setup prüft den Windhawk-Mod-Compiler und installiert ihn bei Bedarf automatisch, damit der Mod auch auf einem frischen System gebaut wird.

### v1.4.1 — 2026-12-28

- **Audit-Korrekturen:** Vorlage und Dialog „Screenshots“ verwenden jetzt den echten Windows-Ordner für Bildschirmfotos; der Ordnerüberwacher speichert geparste Regeln im Cache, liest sie nur bei Änderungen neu ein, übersteht vorübergehend nicht verfügbare Ordner und verwechselt Lesefehler nie mit einem leeren Ordner; Wiederholungseinträge werden erst nach erfolgreichem Verschieben entfernt und protokollieren den ursprünglichen Quellordner; Bildvorschauen in Popups fallen bei nicht decodierbaren Formaten auf das normale Dateisymbol zurück; duplizierte Gruppen verlieren alte Wiederholungseinträge; Dialogschaltflächen passen zu längeren Übersetzungen und der Sicherungsbrowser listet die Gruppen jeder Sicherung auf. Weitere Korrekturen: gesperrte Dateien auf dem Desktop bleiben in der Wiederholungsliste und lassen sich aus dem Verschiebungsverlauf wiederholen; das Einstellungsfenster scrollt, wenn es höher als der Bildschirm ist; der Regel-Dialog behält zusätzliche benutzerdefinierte Überwachungsordner und fragt nach einem Ordner, wenn „Anderer Ordner“ ohne Pfad gewählt ist; das Wiederherstellen einer Sicherung entfernt nicht enthaltene Überwachungsordner; Popup-Miniaturansichten beachten die EXIF-Ausrichtung; Rückgängig-Hinweise nennen bei zusätzlichen Ordnern den ursprünglichen Ordner; „Gesperrte wiederholen“ zählt nur wiederholbare Dateien; der Verschiebungsverlauf wird global nach Zeit sortiert; der Verlaufsbefehl in der Suche hat die richtige Beschriftung, und Dialoge öffnen im Vordergrund.
- **Installer:** neu gebaut als `DesktopAppGroupsPlus-Setup-1.4.1.exe` mit mitgeliefertem offiziellen Windhawk 2.0.0-beta.1.

### v1.4.0 — 2026-12-28

- **Auto-Sortierung aus weiteren Ordnern:** Jede Gruppe kann zusätzlich zum Desktop auch „Downloads“, `Pictures\Screenshots` oder einen eigenen Ordner überwachen. Vorhandene Dateien bleiben unberührt; nur neue Dateien werden sortiert. Rückgängig bringt Dateien in ihren ursprünglichen Ordner zurück, und blockierte Dateien werden für einen erneuten Versuch gemerkt.
- **Fenster „Verschiebungsverlauf“:** Verschiebungen aller Gruppen anzeigen, nach Gruppe filtern, jeden ausgewählten Stapel rückgängig machen, blockierte Dateien erneut versuchen und den Gruppenordner öffnen — über Einstellungen → Sortierung, das Kachelmenü und die Suche.
- **Schnellsicherungen und Gruppenvorlagen:** die fünf Schnellsicherungen in den Einstellungen durchsuchen und wiederherstellen sowie fertige Gruppen für Screenshots, Dokumente, Archive, Installationsprogramme und Arbeit mit Regeln, Farben und überwachten Ordnern im neuen Vorlagenfenster erstellen.
- **Befehle in der Suche und Bildvorschauen:** Die Suche führt Befehle wie „Desktop-Dateien sortieren“, „Einstellungen öffnen“, „Sicherung erstellen“, „Letzte Verschiebung rückgängig“, „Verschiebungsverlauf“, „Schnellsicherungen“ und „Gruppenvorlagen“ aus (`>` zeigt nur Befehle). Bilddateien zeigen Vorschauen in Gruppen-Popups.
- **Dokumentation:** Website (7 Sprachen), README und Änderungsprotokoll aktualisiert; Installer ist `DesktopAppGroupsPlus-Setup-1.4.0.exe` mit mitgeliefertem offiziellen Windhawk 2.0.0-beta.1.

### v1.3.0 — 2026-12-27

- **Den ganzen Desktop sortieren:** Der neue Kachelmenü-Befehl „Desktop-Dateien sortieren…“ wendet die aktivierten Sortierregeln aller Gruppen auf einmal an – in derselben Prioritätsreihenfolge wie die Auto-Sortierung – und zeigt vor dem Verschieben in einer Vorschau, welche Gruppe jede Datei erhält. Geöffnete oder gesperrte Dateien werden übersprungen, zurückbleibende verknüpfte Dateien gemeldet, und „Verschieben“ protokolliert pro empfangender Gruppe einen manuellen Stapel.
- **Mehrstufiges Rückgängig:** Das Verschiebungsprotokoll bleibt nach einem Rückgängigmachen geöffnet, sodass mehrere letzte Stapel nacheinander rückgängig gemacht werden können. Gesperrte Dateien bleiben für einen neuen Versuch im Protokoll, und zurückgeholte Dateien werden nicht wieder automatisch sortiert.
- **Benachrichtigungen mit Aktion:** Auto-Sortierung, Sortierung pro Gruppe und Desktop-weite Sortierung zeigen eine „Rückgängig“-Schaltfläche in der Desktop-Benachrichtigung; ein Klick bringt die verschobenen Dateien (oder die gesamte gruppenübergreifende Sortierung) zurück. Solange der Zeiger auf der Benachrichtigung ist, bleibt sie sichtbar.
- **Sichereres Rückgängigmachen:** Dateinamen aus dem Protokoll werden vor dem Rückgängigmachen geprüft, damit ein geändertes oder veraltetes Protokoll (etwa in desktop.ini) nicht aus dem Gruppenordner herauszeigen kann.

### v1.2.2 — 2026-12-27

- **Dringender Integritäts-Hotfix für den Installer:** Das mitgelieferte Windhawk-2.0.0-beta.1-Setup in 1.2.0–1.2.1 war beschädigt (wich von der offiziellen Version ab und bestand die Signaturprüfung nicht). Das offizielle signierte Setup (SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`) ist wieder enthalten, und `installer/build.ps1` prüft jetzt bei jedem Build die SHA-256 und lädt bei Abweichung neu herunter. Die leisen Installer-Änderungen aus 1.2.1 bleiben erhalten.

### v1.2.1 — 2026-12-27

- **Leiser Installer:** Das mitgelieferte Windhawk-Setup läuft ohne Fenster und Windhawk startet im Tray-only-Modus neu, sodass während der Installation kein Hauptfenster erscheint; bei Neuinstallationen werden das Windhawk-Traysymbol ausgeblendet und das automatisch angezeigte Toolkit deaktiviert. Der Assistent überspringt die Willkommens- und Bereit-Seiten und schreibt Fehler im Silent-Modus ins Installationsprotokoll statt in Meldungsfenster.

### v1.2.0 — 2026-12-25

- **Vorhandene Desktop-Dateien sortieren:** Auf der Seite „Sortierung“ zeigt „Vorhandene Dateien sortieren…“ eine Vorschau und überspringt geöffnete oder gesperrte Dateien; zurückbleibende verknüpfte Dateien werden gemeldet.
- **Verschiebungsprotokoll, Benachrichtigungen und Rückgängig:** Jede automatische oder manuelle Verschiebung wird im Protokoll der Gruppe gespeichert, eine Desktop-Benachrichtigung erscheint und der letzte Vorgang lässt sich mit einem Klick rückgängig machen; beim Rückgängigmachen gesperrte Dateien bleiben im Protokoll für einen neuen Versuch.
- **Dokumentation und Installer:** Die README ist aufgeräumt (die Versionshistorie steht hier im Changelog) und die Website (7 Sprachen) beschreibt die Funktionen; das neue Demo-GIF zeigt Auto-Sortierung, das Sortieren vorhandener Dateien, das Verschiebungsprotokoll und Rückgängig; der Installer ist `DesktopAppGroupsPlus-Setup-1.2.0.exe` mit mitgeliefertem Windhawk 2.0.0-beta.1.

### v1.1.0 — 2026-12-24

- **Neue Desktop-Dateien automatisch sortieren:** Jede Gruppe kann neue Dateien vom Desktop nach Typ sammeln – Bilder, Dokumente, Video, Audio – mit aufklappbaren Listen der unterstützten Formate als abwählbare Chips, dazu eigene Masken, Ausschlüsse, Gruppenpriorität (1–99), Maximalgröße und Verzögerung vor dem Verschieben. Nur neue, fertig kopierte und nicht geöffnete Dateien werden verschoben; Verknüpfungen, Ordner, versteckte/Systemdateien und unvollständige Downloads bleiben unberührt, herausgezogene Dateien werden 15 Minuten lang nicht zurückgeholt. Regeln gelten pro Gruppe (nie unter „Alle Gruppen“), werden sofort gespeichert und sind in Sicherungen enthalten.
- **Hilfe im Einstellungsbereich:** Kleine „?“-Abzeichen neben Auto-Sortierung und wichtigen Kacheloptionen erklären jede Einstellung in einem Tooltip, übersetzt in alle 15 Sprachen. Die neue Seite **Sortierung** und der Menüpunkt **Auto-Sortierung von Dateien…** im Kachelmenü öffnen dasselbe gruppenbezogene Panel.
- **Dokumentation und Prüfungen:** README und Website (7 Sprachen) beschreiben Auto-Sortierung und Tooltips; der Installer wurde als `DesktopAppGroupsPlus-Setup-1.1.0.exe` mit mitgeliefertem Windhawk 2.0.0-beta.1 neu gebaut.

### v1.0.12 — 2026-12-23

- **Installer korrigiert:** bündelt offizielles Windhawk 2.0.0-beta.1, dessen `windhawk-cli.exe` zur Mod-Installation nötig ist (Windhawk 1.7.3 hatte keine CLI, daher schlug die Installation auf einem sauberen PC fehl); bricht bei Installations-/Aktivierungsfehlern mit Rollback ab statt Erfolg zu melden; prüft Backup-Exporte und `mod remove`, behält gespeicherte Daten bei fehlgeschlagenem Backup; die Deinstallationsbereinigung liest nun die verfolgte GUID-Liste des Mods (inklusive lang gespeicherter Werte) und entfernt teilweise/verwaiste NameSpace-, CLSID- und Hide-List-Einträge.
- **Suche-Absturz behoben:** Das Starten eines Suchergebnisses oder Öffnen seines Speicherorts kopiert den Pfad, bevor das Suchfenster (und sein Index) zerstört wird — kein Use-after-free mehr.
- **Popup, Kacheln und Farben:** Umbenennen (F2 oder Titel-Klick) während der Öffnungsanimation nutzt die volle Layoutbreite des Popups statt eines Edit-Felds mit Breite 0; wiederhergestellte Kachelpositionen je Bildschirmanordnung driften nicht mehr bei geänderter Monitor-DPI; die Beschriftungsfarbe „Windows-Akzentfarbe“ wird für Kacheln aufgelöst und folgt Akzentänderungen.
- **Gruppen, Backups, Symbole und Bereinigung:** Gruppennamen mit `[`, `]` oder `%` werden in INI-Abschnittsnamen kodiert, sodass Export/Import sie wiederherstellt; sehr lange `Order`-Werte bleiben in Windhawks Speicher, wenn sie nicht in desktop.ini passen, und die Migration prüft das Zurücklesen vor dem Löschen; nicht lesbare desktop.ini wird nicht mehr überschrieben; Icon-Ressourcen-Parsing beachtet Kommas in Pfaden; die NameSpace-Tracking-Liste nutzt langen Speicher; Waisenbereinigung lehnt `..`-Pfade ab; gespeicherte Gruppen werden vor der Icon-Preset-Migration geladen; Gruppenprüfung und Auflösen sind serialisiert; bereits laufende Apps brauchen nach Aktivierung der NameSpace-Einträge evtl. einen Neustart.
- **Dokumentation und Prüfungen:** README/Website (7 Sprachen) und CHANGELOG korrigiert (Releases 1.0.8–1.0.12 stehen nun in jeder Sprachsektion); `tools/check_release.py` prüft jede Version in jeder Sprachsektion; Installer mit Windhawk 2.0.0-beta.1 neu gebaut.

### v1.0.11 — 2026-12-22

- **Einstellung und robustere Bereinigung:** Die Liste der registrierten Gruppen wird im Windhawk-Speicher geführt (der temporäre HKCU-Schlüssel aus 1.0.10 wird entfernt), eine Race beim Entladen, die Einträge nach der Bereinigung wieder anlegen konnte, ist geschlossen, und verwaiste `{70310000-…}`-Einträge werden nur gelöscht, wenn ihr `TargetFolderPath` in den Gruppenordner des Mods zeigt. Eine neue Einstellung **„Gruppen im Datei-Explorer und in Dateidialogen anderer Apps anzeigen“** (standardmäßig an) steuert die Integration; ausschalten lässt die Registry unberührt (Gruppen erscheinen dann nur als Desktop-Kacheln). Wenn Explorer unerwartet endet oder abstürzt, können die Einträge des aktuellen Benutzers bleiben, bis der Mod wieder startet oder der Deinstaller sie entfernt.

### v1.0.10 — 2026-12-22

- **Gruppen in Dateidialogen und anderen Apps:** Jede Gruppe ist jetzt auch in den Standard-Dialogen „Öffnen“/„Speichern“ anderer Programme und in jeder Shell-Ansicht sichtbar, nicht nur im Datei-Explorer. Die Gruppeneinträge werden für den aktuellen Benutzer in der Registry registriert, solange der Mod läuft, unter Windows 11 26H2 im Desktop-Symbolraster ausgeblendet, automatisch aktualisiert und beim Deaktivieren oder Entladen entfernt; der Deinstaller beseitigt Reste (zum Beispiel nach einem Absturz).

### v1.0.9 — 2026-12-22

- **Doppelter Desktop-Eintrag im Datei-Explorer behoben:** Mit aktiviertem „Alle Ordner anzeigen“ (`NavPaneShowAllFolders`) zeigte die Navigationsleiste des Datei-Explorers zwei „Desktop“-Einträge: den Desktop-Stamm mit den Gruppen und den physischen Desktop-Ordner, den Windows 11 26H2 als Namespace-Unterelement auflistet (`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`, `CLSID_ThisPCDesktopRegFolder`). Der zweite ist eine einfache Ordneransicht (`%USERPROFILE%\Desktop`) und listet nie Namespace-Elemente wie Dieser PC, Papierkorb oder die Gruppen des Mods. Solange der Mod läuft, wird der überflüssige Desktop-Ordner beim Aufzählen des HKLM-Schlüssels `Desktop\NameSpace` übersprungen (die Registry-Hooks erfassen jetzt auch diesen Schlüssel), sodass der Desktop-Stamm mit den Gruppen der einzige Desktop-Eintrag ist. In HKCU/HKLM wird nichts geschrieben, und bei ausgeschaltetem „Alle Ordner anzeigen“ bleibt die Aufzählung unverändert.

### v1.0.8 — 2026-12-22

- **Fix für Windows 11 26H2:** Die Gruppeneinträge im Datei-Explorer erscheinen nicht mehr als zusätzliche kleine Symbole auf dem Desktop, sodass das Löschen eines kleinen Symbols keine Gruppe mehr entfernen kann. Windows 11 26H2 blendet Namespace-Elemente über die Eigenschaft `System.HideOnDesktop` aus und liest `HideDesktopIcons` über die `SHRegGet*`-Helfer; der Mod setzt diese Eigenschaft jetzt für seine CLSID-Einträge im privaten Hive und beantwortet diese Lesezugriffe für seine eigenen GUIDs. Die Gruppen erscheinen weiterhin im Desktop-Ordner des Datei-Explorers und in der Navigationsleiste, und es wird nichts in die Registry geschrieben.

### v1.0.7 — 2026-12-21

- **Gruppen im Datei-Explorer:** Solange der Mod läuft, erscheint jede Gruppe zusätzlich als Ordner im Desktop-Ordner des Datei-Explorers und ist mit ihrem eigenen Symbol in der Navigationsleiste angeheftet; beim Öffnen werden die Verknüpfungen der Gruppe im Explorer angezeigt. Die Einträge sind im Desktop-Symbolraster ausgeblendet, sodass dort nur die Kachel des Mods zu sehen ist, und werden beim Ändern von Gruppen automatisch hinzugefügt, umbenannt und entfernt. Sie werden nur innerhalb des Explorers vom Mod bereitgestellt (nichts wird in die Registry geschrieben) und verschwinden, wenn der Mod deaktiviert oder entfernt wird.

### v1.0.6 — 2026-12-20

- **Suche 2.0:** mehrere Suchwörter in beliebiger Reihenfolge, Gruppennamen in den Ergebnissen, zuletzt gestartete Apps bei leerem Feld sowie Strg+Enter / Rechtsklick → „Dateispeicherort öffnen“, um die Datei im Explorer anzuzeigen.
- **Globaler Such-Hotkey:** ein konfigurierbares Tastenkürzel (standardmäßig Ctrl+Alt+Space; änderbar oder leerbar in den Windhawk-Einstellungen → Globaler Such-Hotkey) öffnet die Suche aus jeder Anwendung.
- **Neues im Kachelmenü:** „Dateien zur Gruppe hinzufügen…“ kopiert ausgewählte Dateien oder Verknüpfungen ohne Ziehen in die Gruppe, und „Sicherung erstellen“ speichert eine schnelle Sicherung mit einem Klick.
- **Intelligenteres Ziehen und Ablegen:** Beim Ablegen von Dateien auf einer Kachel oder in einem Popup mit gedrückter Strg-Taste werden sie kopiert statt verschoben.
- **Schnelle Sicherungen:** Ein-Klick-Sicherungen werden in `Dokumente\DesktopAppGroupsPlus Backups` gespeichert und die fünf neuesten Kopien behalten; vollständiger Export/Import bleibt verfügbar.
- **Farbfeld „Windows-Akzentfarbe“:** Die Kachelfarbe kann der Windows-Akzentfarbe folgen und aktualisiert sich bei einem Themenwechsel.
- **Hintergrundarbeit im Watcher-Thread:** Symbolstempel lokaler Verknüpfungen werden im Hintergrund berechnet und der Suchindex im Hintergrund aufgebaut, damit der Desktop flüssig bleibt; Löschen im Kachelmodus führt seine Bestätigung nicht mehr innerhalb des Nachrichten-Hooks aus.
- **Härtung nach dem Review:** eine Suchindex-Aktualisierung behält das ausgewählte Element bei und überspringt die Neuberechnung, solange das Rechtsklick-Menü geöffnet ist (Menübefehle wirken auf das angeklickte Element); schnelle Sicherungen nutzen ein eigenes Ordnerpräfix und alte Kopien wandern in den Papierkorb, sodass manuelle Exporte im selben Ordner nie gelöscht werden.

### v1.0.5 — 2026-12-19

- **Tastaturbedienung der Kacheln vom Desktop:** Tab / Umschalt+Tab, Pfeiltasten, Pos1/Ende, Tippen zum Suchen, Enter zum Öffnen, F2 zum Umbenennen, Umschalt+F10 / Menütaste für das Kachelmenü, Esc zurück zu den Desktopsymbolen; die gewählte Kachel erhält einen Akzentring.
- **Suche in allen Gruppen:** Strg+F auf dem Desktop (oder „Alle Gruppen durchsuchen…“ im Kachelmenü) öffnet ein Suchfenster; Ergebnis mit den Pfeiltasten wählen und mit Enter starten.
- **Neues im Kachelmenü:** Gruppe duplizieren, Eigenes Kachelsymbol (PNG, JPG, GIF, BMP oder ICO), Eigenes Symbol entfernen, Alle Gruppen durchsuchen, Gruppen und Einstellungen exportieren/importieren.
- **Sicherung und Wiederherstellung:** Export in einen Ordner (`DesktopAppGroupsPlus-Backup.ini` plus Kopien der Gruppenordner) und Import auf demselben oder einem anderen PC.
- **Mehr Kachelgestaltung:** Farbe der Beschriftung (Presets, benutzerdefiniert oder automatisch), Symbolgröße in der Kachel (klein / normal / groß) und „Darstellung auf Standard zurücksetzen“; das Einstellungs-Panel ist kompakter und passt auf einen 1080p-Bildschirm.
- **Zuverlässigkeit:** Größenänderungen der Kachel schreiben die `.ico`-Datei des Gruppenordners nicht mehr neu; `WindhawkUtils::StringSetting` / `SetFunctionHook`; gemeinsamer Helfer für neue Gruppenordner; Konsistenzprüfung `tools/check_release.py`.
- **Härtung aus dem Review:** Jeder Export landet in einem eigenen Zeitstempel-Unterordner und löscht nichts im gewählten Ordner; der Import prüft Gruppennamen, Pfade und gespeicherte Werte. Kachelmenü-Befehle (auch per Umschalt+F10) suchen die Kachel nach Dialogen neu; Tab nach der letzten Kachel gibt die Steuerung an Explorer zurück, der Eintritt in den Kachelmodus hebt die Auswahl der Desktopsymbole auf, Entf öffnet die Löschbestätigung der Gruppe, Fokusverlust verlässt den Kachelmodus, und Verknüpfungsziele auf Remote-/Offline-Laufwerken werden bei der Symbol-Aktualisierung übersprungen. Ein fehlendes eigenes Kachelbild fällt auf das App-Symbolraster zurück, Auflösen behält die Gruppendaten, wenn Dateien zurückbleiben, und der Desktop-Nachrichten-Hook nutzt `hMod = nullptr`.
- **Doku und Screenshots:** Windhawk-Mod-README, README und Website in 7 Sprachen, lokalisierte Screenshots für Kachelmenü und Suche auf jeder Sprachseite, neues Demo-GIF und dieses Änderungsprotokoll.

### v1.0.4 — 2026-12-19

- **Eigenes Kachelmenü (Rechtsklick):** Öffnen, Umbenennen, Ordner öffnen, Gruppe auflösen (Elemente zurück auf den Desktop), Alle Kacheln in einer Reihe/im Raster anordnen und Gruppe löschen… mit Bestätigung (Ordner kommt in den Papierkorb).
- **Tastaturbedienung im Gruppen-Popup:** Pfeiltasten, Pos1/Ende, Enter zum Starten, Tippsuche; F2 benennt um, Esc schließt.
- **Speicher für Monitoranordnungen:** bis zu 8 Display-Konfigurationen pro Gruppe; Kachelpositionen werden beim Zurückkehren wiederhergestellt.
- **Kacheln folgen „Desktopsymbole anzeigen“:** sie werden mit den Desktopsymbolen ausgeblendet und wieder eingeblendet.
- **Alle 15 UI-Sprachen vollständig übersetzt:** fehlende Plus-Einstellungen und Kachelmenü-Texte ergänzt.
- **Hilfslinien ohne 4000×3000-Grenze:** zwei dünne geschichtete Leisten funktionieren auch auf großen Multi-Monitor-Layouts.
- **Gruppen bleiben bei Deinstallation/Neuinstallation erhalten:** der Deinstaller sichert Gruppendaten und Einstellungen in `group-data-backup.reg` / `group-settings-backup.reg`; eine Neuinstallation stellt sie automatisch wieder her.

### v1.0.3 — 2026-12-19

- **Veraltete Kachelsymbole behoben:** Der Kachel-Cache berücksichtigt Zeitstempel und Größen des Verknüpfungsziels und eigener Symboldateien.
- **Kacheln folgen „Desktopsymbole anzeigen“ und DPI-Änderungen von Monitoren.**
- **Auflösen:** Die letzte verbleibende Verknüpfung kehrt an den Platz der Kachel zurück.
- **Bereinigung gelöschter Gruppen** funktioniert auch bei einem auf ein anderes Laufwerk umgeleiteten Desktop.
- Feinschliff: Der Gruppenstammpfad wird einmal pro Prozess ermittelt; `LVM_GETITEMSPACING` stammt aus `commctrl.h`.

### v1.0.2 — 2026-12-18

- **Daten des Original-Mods bleiben unberührt:** `MoveGroupData` überspringt Ordner, die keine Gruppen dieses Mods sind, und `desktop.ini` wird nur in seinem Gruppenstamm gelesen.
- **Beschreibung von `groupDataInFolder` neu geschrieben** in allen 15 Sprachen passend zur Speicherung im Gruppenstamm.
- Korrekturen aus der zweiten Review-Runde.

### v1.0.1 — 2026-12-18

- **Koexistenz mit dem ursprünglichen Desktop App Groups:** eigene Fensternachrichten-Namen und eigene DefView-Timer-ID; keine automatische Migration von Desktop-Ordnern.
- **Sicheres Entladen:** `g_stopping`-Flag, ausbalanciertes `OleInitialize`, Drop-Target der Kachel wird beim Zerstören gelöst.
- **Absturz beim Umbenennen behoben**, statisches Kachelbild gecacht, Metadaten und Doku wiederhergestellt (`@author UseAbout`, Abschnitte zu Nutzung, Speicherung und Deinstallation).
- Speicherzugriff beim Ändern des Desktop-Symbol-Presets ist gesperrt.

### v1.0.0 — 2026-12-18

- **Erste öffentliche Version:** MIT-Fork von [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) von Markc719 für Windows 11 und Windhawk.
- Anpassbare Kachelformen und -proportionen, Hintergrundstile, Ecken, Beschriftungen, App-Zähler, Kachelschatten, Hover-Hervorhebung, Einrasten und magnetisches Ausrichten beim Ziehen, Einstellungen pro Gruppe oder für alle Gruppen, 15 UI-Sprachen.
- Eigenständiger Installer mit mitgeliefertem offiziellen Windhawk 1.7.3, Desktop-Helfer „New → App Group“, Übernahme von Einstellungen und Gruppen des Original-Mods; README und Landingpages in 7 Sprachen.

---

## Français



Historique des versions de Desktop App Groups Plus. Les notes complètes et les installateurs sont sur la [page des releases](https://github.com/UseAbout/desktop-app-groups-plus/releases).


### v1.7.0 — 2027-01-01

- **Tri automatique intelligent 3.1 :** les règles peuvent aussi déplacer des dossiers entiers (option désactivée par défaut) et envoyer les éléments triés dans un sous-dossier du groupe ; les doublons dans un sous-dossier sont numérotés proprement.
- **Mises à jour en arrière-plan et langues :** l’application interroge GitHub Releases une fois par jour en arrière-plan et affiche un toast quand une nouvelle version existe ; toutes les nouvelles chaînes 1.6/1.7 sont traduites dans les 15 langues de l’interface.
- **Capture rapide 2.0 :** le raccourci global « Envoyer vers un groupe » utilise la sélection d’une fenêtre de l’Explorateur ouverte même si une autre application a le focus ; l’assistant de l’Explorateur regroupe plus vite plusieurs éléments sélectionnés.
- **Site et paquet :** les démos MP4 sont liées sur le site, et les fichiers de manifeste winget de l’installateur sont inclus dans le dépôt.
- **Programme d’installation :** reconstruit sous DesktopAppGroupsPlus-Setup-1.7.0.exe avec le même Windhawk 2.0.0-beta.1 officiel.

### v1.6.0 — 2026-12-31

- **Finition :** les boîtes de dialogue natives (règles, historique, sauvegardes rapides, modèles, choix de fichiers et diagnostic) suivent désormais la palette sombre Quiet Dark ; l’assistant « Déplacer vers un groupe… » de l’Explorateur transmet la sélection au mod pour une boîte sombre, localisée, multi-fichiers et annulable ; les libellés du menu de l’Explorateur suivent la langue de l’application.
- **Tri automatique intelligent 3.0 :** testez la règle en cours sur le Bureau avant d’enregistrer et consultez les règles de tous les groupes sur un seul écran ; taille, âge, regex, copie et règle de secours restent combinés dans une règle.
- **Fiabilité et diagnostic :** nouvel écran de diagnostic avec version, état de l’intégration et du surveillant, échecs de tri automatique et rapport copiable ; « Rechercher des mises à jour » interroge désormais les versions GitHub et indique si une version plus récente existe.
- **Capture rapide 2.0 :** nouveau raccourci global « Envoyer vers un groupe » (Ctrl+Alt+G par défaut) qui déplace les fichiers sélectionnés dans l’Explorateur ou copiés dans le presse-papiers vers un groupe choisi ; le glisser-déposer sur les tuiles ou les fenêtres de groupe est désormais journalisé pour être annulé et affiche un résumé.
- **Programme d’installation :** reconstruit sous DesktopAppGroupsPlus-Setup-1.6.0.exe avec le même Windhawk 2.0.0-beta.1 officiel.

### v1.5.3 — 2026-12-29

- **Performances :** les résultats de la recherche globale et les vignettes de groupe réutilisent désormais leurs tampons de dessin et bitmaps de fenêtres superposées ; la saisie dans la recherche, le survol et le glisser des vignettes allouent et copient moins à chaque image.
- **Installateur :** reconstruit sous le nom DesktopAppGroupsPlus-Setup-1.5.3.exe avec Windhawk 2.0.0-beta.1 officiel inclus.

### v1.5.2 — 2026-12-29

- **Performances :** ouverture, fermeture et défilement plus fluides et sans scintillement pour la popup et les paramètres. Les masques de texte, les images de fenêtre et les icônes d’éléments sont mis en cache, le mélange des pixels utilise des tables de correspondance et l’animation d’ouverture/fermeture fait apparaître l’image en cache sur place au lieu de redimensionner une fenêtre floutée à chaque image ; les miniatures sont décodées à la taille affichée.
- **Installateur :** reconstruit sous le nom DesktopAppGroupsPlus-Setup-1.5.2.exe avec Windhawk 2.0.0-beta.1 officiel inclus.

### v1.5.1 — 2026-12-28

- **Prise en charge officielle de Windows 10 :** Desktop App Groups Plus prend désormais officiellement en charge Windows 10 x64 et Windows 11 x64. Toutes les fonctions de la version 1.5 — tuiles, popups avec miniatures d’images, tri auto intelligent, historique des déplacements, sauvegardes rapides, modèles de groupes, commandes de recherche, visite de bienvenue et recherche de mises à jour — ont été vérifiées sur une machine virtuelle propre sous Windows 10 Enterprise 22H2 x64 ; l’installateur, le mod et l’assistant se sont installés et fonctionnent sans erreur.
- **Installateur :** reconstruit sous le nom `DesktopAppGroupsPlus-Setup-1.5.1.exe` avec le Windhawk officiel 2.0.0-beta.1 intégré ; il installe toujours automatiquement le compilateur de mods Windhawk s’il manque.
- **Documentation :** le README, le site (7 langues) et l’installateur indiquent désormais la prise en charge de Windows 10/11 x64.

### v1.5.0 — 2026-12-28

- **Capture rapide :** « Déplacer vers le groupe… » dans le menu contextuel de l’Explorateur pour les fichiers et dossiers, le glisser-déposer dans une fenêtre de groupe ouverte (Ctrl copie) et la commande « Déplacer des fichiers vers un groupe… » dans la recherche globale.
- **Auto-Sort intelligent 2.0 :** les règles filtrent par taille et âge minimum/maximum, acceptent des expressions régulières insensibles à la casse (préfixe `re:`) dans les motifs et exclusions, copient au lieu de déplacer et prennent les fichiers qu’aucune règle normale ne retient. Annuler un lot de copies supprime les copies ; les sauvegardes incluent les nouveaux réglages.
- **Fiabilité et vitesse :** les miniatures décodées des popups sont conservées dans un cache borné, et les tests automatisés du watcher couvrent regex, filtres de taille/âge, priorité du catch-all et copie/annulation.
- **Premier pas et mises à jour :** courte visite de bienvenue au premier lancement (aussi dans le menu de la tuile et la recherche) et « Rechercher des mises à jour » dans le menu de la tuile et la palette de commandes.
- **Installateur :** reconstruit en `DesktopAppGroupsPlus-Setup-1.5.0.exe` avec Windhawk officiel 2.0.0-beta.1 intégré. Le programme d’installation vérifie le compilateur de mods Windhawk et l’installe automatiquement s’il manque, afin que le mod puisse être compilé sur un système neuf.

### v1.4.1 — 2026-12-28

- **Corrections d’audit :** le modèle et la boîte de dialogue Captures d’écran utilisent le vrai dossier système des captures Windows ; le surveillant de dossiers met en cache les règles analysées et ne les relit qu’en cas de changement, gère les dossiers temporairement indisponibles sans perdre sa référence et ne confond jamais une erreur de lecture avec un dossier vide ; les entrées de nouvelle tentative ne sont retirées qu’après un déplacement réussi et conservent le dossier source dans le journal ; les miniatures des popups reviennent à l’icône de fichier normale si un format ne peut pas être décodé ; les groupes dupliqués effacent les anciennes entrées de nouvelle tentative ; les boutons des dialogues accueillent les traductions longues et le navigateur de sauvegardes liste les groupes de chaque sauvegarde. Autres corrections : les fichiers verrouillés du Bureau restent dans la liste de nouvelle tentative et se réessaient depuis l’historique des déplacements ; le panneau des paramètres défile s’il dépasse la hauteur de l’écran ; la boîte des règles conserve les dossiers surveillés personnalisés supplémentaires et demande un dossier si « Autre dossier » est coché sans chemin ; la restauration d’une sauvegarde efface les dossiers surveillés absents de celle-ci ; les miniatures du popup respectent l’orientation EXIF ; les notifications d’annulation indiquent le dossier d’origine pour les lots issus de dossiers supplémentaires ; « Réessayer les fichiers verrouillés » ne compte que les fichiers réessayables ; l’historique des déplacements est trié globalement par date ; la commande d’historique de la recherche a le bon libellé et les boîtes de dialogue s’ouvrent au premier plan.
- **Installateur :** reconstruit en `DesktopAppGroupsPlus-Setup-1.4.1.exe` avec le Windhawk officiel 2.0.0-beta.1 intégré.

### v1.4.0 — 2026-12-28

- **Tri automatique depuis d’autres dossiers :** chaque groupe peut aussi surveiller Téléchargements, `Pictures\Screenshots` ou un dossier personnalisé en plus du Bureau. Les fichiers existants restent intacts ; seuls les nouveaux fichiers sont triés. Annuler replace les fichiers dans leur dossier d’origine et les fichiers verrouillés sont mémorisés pour une nouvelle tentative.
- **Fenêtre d’historique des déplacements :** voir les lots de déplacements de tous les groupes, filtrer par groupe, annuler le lot sélectionné, réessayer les fichiers verrouillés et ouvrir le dossier du groupe — depuis Paramètres → Tri, le menu de tuile et la recherche.
- **Sauvegardes rapides et modèles de groupe :** parcourir et restaurer les cinq sauvegardes rapides dans Paramètres et créer des groupes prêts à l’emploi Captures d’écran, Documents, Archives, Programmes d’installation et Travail avec règles, couleurs et dossiers surveillés dans la nouvelle fenêtre de modèles.
- **Commandes dans la recherche et miniatures d’images :** la recherche exécute des commandes comme Trier les fichiers du bureau, Ouvrir les paramètres, Créer une sauvegarde, Annuler le dernier déplacement, Historique des déplacements, Sauvegardes rapides et Modèles de groupe (tapez `>` pour n’afficher que les commandes). Les images affichent des miniatures dans les popups de groupe.
- **Documentation :** site (7 langues), README et journal des modifications mis à jour ; l’installateur est `DesktopAppGroupsPlus-Setup-1.4.0.exe` avec Windhawk officiel 2.0.0-beta.1 intégré.

### v1.3.0 — 2026-12-27

- **Trier tout le bureau :** la nouvelle commande « Trier les fichiers du bureau… » du menu des tuiles applique les règles de tri activées de tous les groupes à la fois — dans le même ordre de priorité que le tri automatique — et montre dans un seul aperçu quel groupe recevra chaque fichier avant de le déplacer. Les fichiers ouverts ou verrouillés sont ignorés, les fichiers liés laissés sur place sont signalés, et « Déplacer » enregistre un lot manuel dans le journal de chaque groupe destinataire.
- **Annulation multi-étapes :** le journal des déplacements reste ouvert après une annulation, ce qui permet d’annuler plusieurs derniers lots l’un après l’autre. Les fichiers verrouillés restent dans le journal pour réessayer plus tard, et les fichiers restaurés ne sont plus triés automatiquement.
- **Notifications de déplacement actionnables :** le tri automatique, le tri par groupe et le tri de tout le bureau affichent un bouton « Annuler » sur la notification du bureau ; un clic renvoie sur le bureau les fichiers déplacés (ou tout le lot multi-groupes). La notification reste affichée tant que le pointeur est dessus.
- **Annulation plus sûre :** les noms de fichiers du journal sont validés avant l’annulation, afin qu’un journal modifié ou obsolète (par exemple dans desktop.ini) ne puisse pas sortir du dossier du groupe.

### v1.2.2 — 2026-12-27

- **Correctif urgent d’intégrité de l’installateur :** l’installateur Windhawk 2.0.0-beta.1 fourni dans 1.2.0–1.2.1 était corrompu (différent de la version officielle et refusé à la vérification de signature). L’installateur officiel signé (SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`) est de nouveau inclus, et `installer/build.ps1` vérifie désormais son SHA-256 à chaque build et le retélécharge en cas d’écart. Les améliorations d’installation silencieuse de 1.2.1 sont conservées.

### v1.2.1 — 2026-12-27

- **Installateur silencieux :** l’installateur Windhawk fourni s’exécute sans fenêtre et Windhawk redémarre en mode tray-only : sa fenêtre principale n’apparaît donc pas pendant l’installation ; sur une installation neuve, l’icône Windhawk dans la zone de notification est masquée et l’affichage automatique du toolkit est désactivé. L’assistant ignore les pages d’accueil et de confirmation et, en mode silencieux, écrit les erreurs dans le journal d’installation au lieu d’afficher des boîtes de dialogue.

### v1.2.0 — 2026-12-25

- **Tri des fichiers existants :** dans la page « Tri », « Trier les fichiers existants… » affiche un aperçu et ignore les fichiers ouverts ou verrouillés ; les fichiers liés laissés sur le bureau sont signalés.
- **Journal des déplacements, notifications et annulation :** chaque déplacement automatique ou manuel est consigné dans le journal du groupe, une notification s’affiche sur le bureau et le dernier lot peut être annulé en un clic ; les fichiers verrouillés au moment de l’annulation restent dans le journal pour réessayer.
- **Documentation et installateur :** le README est allégé (l’historique des versions se trouve ici dans le changelog) et le site (7 langues) décrit les fonctionnalités ; le nouveau GIF de démo montre le tri automatique, le tri des fichiers existants, le journal des déplacements et l’annulation ; l’installateur est `DesktopAppGroupsPlus-Setup-1.2.0.exe` avec Windhawk 2.0.0-beta.1 fourni.

### v1.1.0 — 2026-12-24

- **Tri automatique des nouveaux fichiers du bureau :** chaque groupe peut récupérer les nouveaux fichiers du bureau par type — Images, Documents, Vidéo, Audio — avec des listes dépliables des formats pris en charge sous forme de puces désactivables, ainsi que des masques personnalisés, exclusions, priorité du groupe (1–99), taille maximale et délai avant déplacement. Seuls les nouveaux fichiers dont la copie est terminée et qui ne sont pas ouverts sont déplacés ; raccourcis, dossiers, fichiers cachés/système et téléchargements partiels sont ignorés, et un fichier sorti du groupe y reste hors de portée pendant 15 minutes. Les règles sont propres à chaque groupe (jamais sous « Tous les groupes »), enregistrées instantanément et incluses dans les sauvegardes.
- **Aide dans les réglages :** de petits badges « ? » à côté du tri automatique et des principales options de tuile expliquent chaque réglage dans une infobulle, traduite dans les 15 langues. La nouvelle page **Tri** et l’entrée **Tri automatique des fichiers…** du menu de la tuile ouvrent le même panneau par groupe.
- **Documentation et vérifications :** le README et le site (7 langues) décrivent le tri automatique et les infobulles ; l’installateur est reconstruit en `DesktopAppGroupsPlus-Setup-1.1.0.exe` avec Windhawk 2.0.0-beta.1 fourni.

### v1.0.12 — 2026-12-23

- **Programme d’installation corrigé :** embarque Windhawk officiel 2.0.0-beta.1, dont `windhawk-cli.exe` est nécessaire pour installer le mod (Windhawk 1.7.3 n’avait pas de CLI, l’installation sur une machine propre échouait) ; il s’interrompt et annule en cas d’erreur d’installation/activation au lieu d’annoncer un succès ; vérifie les exports de sauvegarde et `mod remove`, conserve les données stockées si la sauvegarde échoue ; le nettoyage de désinstallation lit désormais la liste des GUID suivis du mod (y compris les valeurs longues) pour supprimer les entrées partielles/orphelines NameSpace, CLSID et hide-list.
- **Plantage de la recherche corrigé :** lancer un résultat ou ouvrir son emplacement copie le chemin avant la destruction de la fenêtre de recherche (et de son index), supprimant un use-after-free.
- **Popup, tuiles et couleurs :** le renommage (F2 ou clic sur le titre) pendant l’animation d’ouverture utilise la largeur complète du popup au lieu d’un champ de largeur nulle ; les positions de tuiles restaurées par disposition ne dérivent plus quand la DPI du moniteur change ; la couleur d’étiquette « couleur d’accent Windows » est résolue pour les tuiles et suit les changements d’accent.
- **Groupes, sauvegardes, icônes et nettoyage :** les noms de groupe avec `[`, `]` ou `%` sont encodés dans les sections INI de sauvegarde pour être restaurés ; les valeurs `Order` très longues restent dans le stockage Windhawk si desktop.ini ne peut pas les contenir et la migration vérifie la relecture avant de supprimer ; un desktop.ini illisible n’est plus écrasé ; l’analyse des ressources d’icône gère les virgules dans les chemins ; la liste de suivi NameSpace utilise un stockage long ; le nettoyage des orphelins rejette les chemins `..` ; les groupes stockés sont chargés avant la migration du préréglage d’icônes ; vérification et dissolution d’un groupe sont sérialisées ; les applications déjà ouvertes peuvent nécessiter un redémarrage après activation des entrées NameSpace.
- **Documentation et contrôles :** README/site (7 langues) et CHANGELOG corrigés (les versions 1.0.8–1.0.12 figurent dans chaque section de langue) ; `tools/check_release.py` vérifie chaque version dans chaque section ; installateur reconstruit avec Windhawk 2.0.0-beta.1.

### v1.0.11 — 2026-12-22

- **Réglage et nettoyage renforcé :** la liste des groupes enregistrés est conservée dans le stockage de Windhawk (la clé de suivi temporaire HKCU de 1.0.10 est supprimée), la course au déchargement qui pouvait recréer les entrées après le nettoyage est fermée, et les entrées orphelines `{70310000-…}` ne sont supprimées que si leur `TargetFolderPath` pointe dans le dossier des groupes du mod. Un nouveau réglage **Afficher les groupes dans l’Explorateur de fichiers et les boîtes de dialogue d’autres applications** (activé par défaut) contrôle l’intégration ; désactivez-le pour ne pas toucher au registre (les groupes n’apparaissent alors que comme tuiles du bureau). Si l’Explorateur se termine ou plante de façon inattendue, les entrées de l’utilisateur actuel peuvent subsister jusqu’au prochain démarrage du mod ou jusqu’à ce que le désinstalleur les supprime.

### v1.0.10 — 2026-12-22

- **Groupes dans les boîtes de dialogue de fichiers et les autres applications :** chaque groupe est désormais aussi visible dans les boîtes de dialogue Ouvrir/Enregistrer standard des autres programmes et dans toute vue du shell, pas seulement dans l’Explorateur de fichiers. Les entrées de groupe sont enregistrées pour l’utilisateur actuel dans le registre tant que le mod est actif, masquées de la grille d’icônes du bureau sous Windows 11 26H2, mises à jour automatiquement et supprimées quand le mod est désactivé ou déchargé ; le désinstalleur nettoie les restes (par exemple après un plantage).

### v1.0.9 — 2026-12-22

- **Entrée Bureau en double dans l’Explorateur de fichiers corrigée :** avec « Afficher tous les dossiers » activé (`NavPaneShowAllFolders`), le volet de navigation de l’Explorateur affichait deux entrées « Bureau » : la racine Bureau avec les groupes et le dossier Bureau physique, que Windows 11 26H2 liste comme élément d’espace de noms enfant (`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`, `CLSID_ThisPCDesktopRegFolder`). Le second est une simple vue de dossier (`%USERPROFILE%\Desktop`) et ne liste jamais les éléments d’espace de noms comme Ce PC, la Corbeille ou les groupes du mod. Tant que le mod est actif, l’entrée de dossier Bureau superflue est ignorée lors de l’énumération de la clé HKLM `Desktop\NameSpace` (les hooks de registre suivent désormais aussi cette clé), de sorte que la racine Bureau avec les groupes est la seule entrée Bureau. Rien n’est écrit dans HKCU/HKLM, et l’énumération reste inchangée lorsque « Afficher tous les dossiers » est désactivé.

### v1.0.8 — 2026-12-22

- **Correctif pour Windows 11 26H2 :** les entrées de groupe dans l’Explorateur de fichiers n’apparaissent plus comme de petites icônes supplémentaires sur le bureau, et supprimer une telle icône ne peut plus supprimer un groupe. Windows 11 26H2 masque les éléments d’espace de noms via la propriété `System.HideOnDesktop` et lit `HideDesktopIcons` via les fonctions `SHRegGet*` ; le mod définit désormais cette propriété sur ses entrées CLSID dans la ruche privée et répond à ces lectures pour ses propres GUID. Les groupes restent visibles dans le dossier Bureau de l’Explorateur de fichiers et son volet de navigation, et rien n’est écrit dans le registre.

### v1.0.7 — 2026-12-21

- **Groupes dans l’Explorateur de fichiers :** tant que le mod est actif, chaque groupe apparaît aussi comme un dossier dans le dossier Bureau de l’Explorateur de fichiers et est épinglé dans son volet de navigation avec sa propre icône ; l’ouvrir parcourt les raccourcis du groupe dans l’Explorateur. Les entrées sont masquées de la grille d’icônes du bureau pour n’y laisser que la tuile du mod, et sont ajoutées, renommées et supprimées automatiquement lorsque les groupes changent. Elles sont fournies uniquement à l’intérieur de l’Explorateur par le mod (rien n’est écrit dans le registre) et disparaissent quand le mod est désactivé ou supprimé.

### v1.0.6 — 2026-12-20

- **Recherche 2.0 :** requêtes à plusieurs mots dans n'importe quel ordre, noms des groupes dans les résultats, applications récemment lancées affichées quand le champ est vide, et Ctrl+Entrée / clic droit → « Ouvrir l’emplacement du fichier » pour révéler le fichier dans l’Explorateur.
- **Raccourci global de recherche :** un raccourci configurable (Ctrl+Alt+Space par défaut ; à modifier ou vider dans les paramètres Windhawk → Raccourci global de recherche) ouvre la recherche depuis n'importe quelle application.
- **Nouveautés du menu des tuiles :** « Ajouter des fichiers au groupe… » copie les fichiers ou raccourcis choisis dans le groupe sans glisser-déposer, et « Créer une sauvegarde » enregistre une sauvegarde rapide en un clic.
- **Glisser-déposer plus intelligent :** maintenir Ctrl en déposant des fichiers sur une tuile ou dans une fenêtre de groupe les copie au lieu de les déplacer.
- **Sauvegardes rapides :** les sauvegardes en un clic sont stockées dans `Documents\DesktopAppGroupsPlus Backups` et conservent les cinq copies les plus récentes ; l’export/import complet reste disponible.
- **Pastille « couleur d’accent Windows » :** la couleur de la tuile peut suivre la couleur d’accent de Windows et se met à jour quand le thème change.
- **Traitement en arrière-plan sur le thread surveillant :** les empreintes d’icônes des raccourcis locaux sont calculées en arrière-plan et l’index de recherche est construit en arrière-plan, pour que le bureau reste réactif ; la suppression en mode tuile n’exécute plus sa confirmation dans le hook de messages.
- **Durcissement après revue :** le rafraîchissement de l’index de recherche conserve l’élément sélectionné et évite de recalculer la liste pendant que le menu contextuel est ouvert (les commandes du menu agissent sur l’élément cliqué) ; les sauvegardes rapides utilisent leur propre préfixe de dossier et les anciennes copies partent à la Corbeille, de sorte que les exports manuels dans le même dossier ne sont jamais supprimés.

### v1.0.5 — 2026-12-19

- **Navigation au clavier des tuiles depuis le bureau :** Tab / Maj+Tab, flèches, Début/Fin, saisie pour rechercher, Entrée pour ouvrir, F2 pour renommer, Maj+F10 / touche Menu pour le menu des tuiles, Échap pour revenir aux icônes du bureau ; la tuile sélectionnée est entourée d’un anneau d’accent.
- **Recherche dans tous les groupes :** Ctrl+F sur le bureau (ou « Rechercher dans tous les groupes… » dans le menu des tuiles) ouvre une fenêtre de recherche ; choisissez un résultat avec les flèches et appuyez sur Entrée pour le lancer.
- **Nouveautés du menu des tuiles :** Dupliquer le groupe, Icône de tuile personnalisée (PNG, JPG, GIF, BMP ou ICO), Supprimer l’icône personnalisée, Rechercher dans tous les groupes, Exporter/Importer les groupes et les paramètres.
- **Sauvegarde et restauration :** export dans un dossier (`DesktopAppGroupsPlus-Backup.ini` et copies des dossiers de groupes) puis import sur le même PC ou un autre.
- **Plus de personnalisation :** couleur du libellé (préréglages, personnalisée ou auto), taille des icônes dans la tuile (petite / normale / grande) et « Rétablir l’apparence par défaut » ; le panneau est plus compact et tient sur un écran 1080p.
- **Fiabilité :** changer la taille de la tuile ne réécrit plus le fichier `.ico` du dossier ; `WindhawkUtils::StringSetting` / `SetFunctionHook` ; assistant commun pour les nouveaux dossiers de groupes ; vérifications `tools/check_release.py`.
- **Durcissement après revue :** chaque export est placé dans son propre sous-dossier horodaté et ne supprime rien dans le dossier choisi ; l’import vérifie les noms de groupes, les chemins et les valeurs enregistrées. Les commandes du menu des tuiles (y compris via Maj+F10) recherchent à nouveau la tuile après chaque boîte de dialogue ; Tab après la dernière tuile rend la main à l’Explorateur, l’entrée dans le mode tuile efface la sélection des icônes du bureau, Suppr ouvre la confirmation de suppression du groupe, la perte de focus quitte le mode tuile, et les cibles de raccourcis sur des lecteurs distants/hors ligne sont ignorées lors de la vérification de la fraîcheur des icônes. Une image de tuile personnalisée manquante laisse revenir la grille d’icônes, la dissolution conserve les données du groupe s’il reste des fichiers, et le hook de messages du bureau utilise `hMod = nullptr`.
- **Docs et captures :** README du mod Windhawk, README et site en 7 langues, captures localisées du menu des tuiles et de la recherche sur chaque page de langue, nouveau GIF de démo et ce journal des modifications.

### v1.0.4 — 2026-12-19

- **Menu contextuel des tuiles (clic droit) :** Ouvrir, Renommer, Ouvrir le dossier, Dissoudre le groupe (les éléments retournent sur le bureau), Aligner toutes les tuiles sur une ligne/grille et Supprimer le groupe… avec confirmation (le dossier va dans la Corbeille).
- **Navigation clavier dans la fenêtre de groupe :** flèches, Début/Fin, Entrée pour lancer l’application sélectionnée, recherche par saisie ; F2 renomme, Échap ferme.
- **Mémorisation de la disposition par écran :** jusqu’à 8 configurations d’écrans par groupe ; les positions sont restaurées au retour de la configuration.
- **Les tuiles suivent « Afficher les icônes du bureau » :** elles se masquent et réapparaissent avec les icônes du bureau.
- **Les 15 langues de l’interface entièrement traduites :** chaînes restantes des paramètres Plus et du menu des tuiles ajoutées.
- **Guides d’alignement sans limite 4000×3000 :** deux fines bandes en couches, adaptées aux grands agencements multi-écrans.
- **Groupes conservés après désinstallation/réinstallation :** le désinstalleur sauvegarde les données et paramètres dans `group-data-backup.reg` / `group-settings-backup.reg` ; une nouvelle installation les restaure automatiquement.

### v1.0.3 — 2026-12-19

- **Icônes de tuiles obsolètes corrigées :** le cache tient compte des dates et tailles de la cible du raccourci et du fichier d’icône personnalisée.
- **Les tuiles suivent « Afficher les icônes du bureau » et les changements de DPI des écrans.**
- **Dissolution :** le dernier raccourci restant revient à l’emplacement de la tuile.
- **Nettoyage des groupes supprimés** fonctionne aussi avec un bureau redirigé vers un autre lecteur.
- Finitions : le chemin racine des groupes est résolu une fois par processus ; `LVM_GETITEMSPACING` vient de `commctrl.h`.

### v1.0.2 — 2026-12-18

- **Les données du mod d’origine ne sont plus touchées :** `MoveGroupData` ignore les dossiers qui ne sont pas des groupes de ce mod, et `desktop.ini` n’est lu que dans sa racine de groupes.
- **Description de `groupDataInFolder` réécrite** dans les 15 langues pour correspondre au stockage dans la racine des groupes.
- Correctifs du deuxième tour de revue.

### v1.0.1 — 2026-12-18

- **Coexistence avec le Desktop App Groups d’origine :** noms de messages de fenêtre et ID de minuteur DefView propres ; pas de migration automatique des dossiers du bureau.
- **Déchargement sûr :** drapeau `g_stopping`, `OleInitialize` équilibré, cible de dépôt de la tuile détachée à sa destruction.
- **Plantage au renommage corrigé**, image statique de la tuile mise en cache, métadonnées et documentation restaurées (`@author UseAbout`, sections utilisation, stockage et désinstallation).
- Accès au stockage verrouillé lors des changements de préréglage d’icône du bureau.

### v1.0.0 — 2026-12-18

- **Première version publique :** fork MIT de [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) par Markc719 pour Windows 11 et Windhawk.
- Formes et proportions de tuiles personnalisables, styles de fond, coins, libellés, compteur d’applis, ombre, surlignage au survol, aimantation et alignement magnétique au glisser, réglages par groupe ou pour tous les groupes, 15 langues d’interface.
- Installateur autonome avec Windhawk 1.7.3 officiel inclus, assistant « New → App Group », migration des paramètres et groupes du mod d’origine ; README et pages d’accueil en 7 langues.

---

## 中文



Desktop App Groups Plus 版本更新记录。完整说明和安装包见 [Releases 页面](https://github.com/UseAbout/desktop-app-groups-plus/releases)。


### v1.7.0 — 2027-01-01

- **智能自动整理 3.1：** 规则现在可以移动整个文件夹（可选，默认关闭），并可把自动整理的项目放入分组内的子文件夹；子文件夹中的重名文件会安全编号。
- **后台更新与语言：** 应用每天在后台检查一次 GitHub Releases，有新版本时显示提示；所有新的 1.6/1.7 字符串已翻译成全部 15 种界面语言。
- **快速收纳 2.0：** 当其他应用获得焦点时，全局“发送到分组”快捷键会使用已打开的资源管理器窗口中的选择；资源管理器助手能更快地批量处理多个选中项目。
- **网站与打包：** 网站已添加 MP4 演示链接，仓库中加入了安装程序的 winget 清单文件。
- **安装程序：** 重新构建为 DesktopAppGroupsPlus-Setup-1.7.0.exe，仍内置官方 Windhawk 2.0.0-beta.1。

### v1.6.0 — 2026-12-31

- **细节打磨：** 原生对话框（规则、移动历史、快速备份、模板、选择文件和诊断）现在采用 Quiet Dark 深色配色；资源管理器的“移到分组…”助手将所选项目交给模组，显示深色本地化对话框，支持多文件和撤销；资源管理器菜单文字跟随应用语言。
- **智能自动整理 3.0：** 保存前可先在工作台上测试当前规则，并可在一个界面查看所有分组的规则；大小、日期、正则、复制和兜底规则仍可组合在同一规则中。
- **可靠性与诊断：** 新的诊断界面显示版本、集成与监视器状态、自动整理失败记录，并可复制报告；“检查更新”现在会查询 GitHub Releases 并提示是否有新版本。
- **快速收纳 2.0：** 新的全局“发送到分组”快捷键（默认 Ctrl+Alt+G）可将资源管理器中选中的文件或剪贴板中的文件移动到所选分组；拖放到磁贴或已打开的分组窗口现在会写入历史以支持撤销，并显示汇总提示。
- **安装程序：** 重新构建为 DesktopAppGroupsPlus-Setup-1.6.0.exe，仍内置官方 Windhawk 2.0.0-beta.1。

### v1.5.3 — 2026-12-29

- **性能：** 全局搜索结果和分组磁贴现在复用绘制缓冲区与分层窗口位图，在搜索框中输入、悬停或拖动磁贴时，每一帧的内存分配和复制更少。
- **安装程序：** 重新构建为 DesktopAppGroupsPlus-Setup-1.5.3.exe，内含官方 Windhawk 2.0.0-beta.1。

### v1.5.2 — 2026-12-29

- **性能：** 弹窗和设置面板的打开、关闭与滚动更流畅，不再闪烁。文本遮罩、窗口画面和项目图标均会缓存，像素混合使用查找表，打开/关闭动画改为在原位淡入淡出缓存画面，不再逐帧调整模糊窗口大小；缩略图按显示尺寸解码。
- **安装程序：** 重新构建为 DesktopAppGroupsPlus-Setup-1.5.2.exe，内含官方 Windhawk 2.0.0-beta.1。

### v1.5.1 — 2026-12-28

- **正式支持 Windows 10：** Desktop App Groups Plus 现在正式支持 Windows 10 x64 和 Windows 11 x64。1.5 的全部功能——磁贴、带图片缩略图的分组弹窗、智能自动整理、移动历史、快速备份、分组模板、搜索命令、首次引导和检查更新——已在全新的 Windows 10 Enterprise 22H2 x64 虚拟机上验证，安装程序、模组和辅助程序均安装并运行正常。
- **安装程序：** 重新打包为 `DesktopAppGroupsPlus-Setup-1.5.1.exe`，内置官方 Windhawk 2.0.0-beta.1；缺少 Windhawk 模组编译器时仍会自动安装。
- **文档：** README、网站（7 种语言）和安装程序现已注明支持 Windows 10/11 x64。

### v1.5.0 — 2026-12-28

- **快速收纳：**资源管理器右键菜单中的“移到分组…”（支持文件和文件夹）、将文件拖入已打开的分组弹窗（按住 Ctrl 复制），以及全局搜索中的“将文件移到分组…”命令。
- **智能自动整理 2.0：**规则可按最小/最大大小和文件年龄筛选，在匹配模式和排除项中使用不区分大小写的正则表达式（`re:` 前缀），支持复制而不是移动，并可接收未被任何普通规则匹配的文件。撤销复制批次会删除副本；新设置会包含在备份中。
- **可靠性与速度：**弹窗缩略图解码结果保存在有上限的缓存中；自动监视测试覆盖正则、大小/年龄筛选、兜底优先级以及复制/撤销。
- **引导与更新：**首次启动时显示简短的欢迎导览（也可从磁贴菜单和搜索打开），磁贴菜单和命令面板中新增“检查更新”。
- **安装程序：**重新构建为 `DesktopAppGroupsPlus-Setup-1.5.0.exe`，内置官方 Windhawk 2.0.0-beta.1。安装程序会检查 Windhawk 模组编译器，缺失时自动安装，确保全新系统也能编译模组。

### v1.4.1 — 2026-12-28

- **审计修复：** “屏幕截图”模板和对话框改用 Windows 真实的屏幕截图已知文件夹；文件夹监视器缓存已解析规则并仅在规则变化时重读，正确处理暂时不可用的文件夹、不再把读取失败当作空文件夹；重试记录仅在成功移动后移除，并在日志中保存原始文件夹；弹出窗口中的图片预览在格式无法解码时回退到普通文件图标；复制的分组会清除旧的重试记录；管理对话框按钮可容纳较长的翻译，备份浏览器会列出每份备份中的分组。 其他修复：桌面上的锁定文件会保留在重试列表中，并可从移动历史重试；设置面板高于屏幕时会滚动；规则对话框会保留额外的自定义监视文件夹，若勾选“其他文件夹”但未选择路径则会提示选择；恢复备份会清除备份中不存在的监视文件夹；弹出窗口缩略图会遵循 EXIF 方向；撤销提示会为额外文件夹批次指出原始文件夹；“重试锁定文件”只统计仍可重试的文件；移动历史按时间全局排序；历史搜索命令使用正确标签，并在前台打开对话框。
- **安装程序：** 重新构建为 `DesktopAppGroupsPlus-Setup-1.4.1.exe`，随附官方 Windhawk 2.0.0-beta.1。

### v1.4.0 — 2026-12-28

- **从更多文件夹自动整理：** 除桌面外，每个分组还可监视“下载”、`Pictures\Screenshots` 或自定义文件夹。已有文件不受影响，只整理新文件。撤销会将文件送回原文件夹，锁定的文件会被记住以便重试。
- **移动历史记录窗口：** 查看所有分组的移动批次、按分组筛选、撤销所选批次、重试锁定文件并打开分组文件夹——可从“设置 → 整理”、磁贴菜单和搜索中打开。
- **快速备份与分组模板：** 在设置中浏览并恢复最近五个快速备份；在新的分组模板窗口中一键创建屏幕截图、文档、压缩包、安装程序和工作分组，自带规则、颜色和监视文件夹。
- **搜索命令与图片缩略图：** 搜索可执行“整理桌面文件”“打开设置”“创建备份”“撤销上次移动”“移动历史记录”“快速备份”和“分组模板”等命令（输入 `>` 仅显示命令）。图片文件会在分组弹出窗口中显示缩略图。
- **文档：** 网站（7 种语言）、README 和更新日志已更新；安装程序为 `DesktopAppGroupsPlus-Setup-1.4.0.exe`，随附官方 Windhawk 2.0.0-beta.1。

### v1.3.0 — 2026-12-27

- **整理整个桌面：** 磁贴菜单新增的“整理桌面文件…”命令会一次应用所有分组已启用的排序规则（顺序与自动整理的优先级相同），并在移动前通过一个预览显示每个文件将进入哪个分组。已打开或锁定的文件会被跳过，留下的相关文件会给出提示；点击“移动”会为每个接收分组各记录一批手动移动日志。
- **多步撤销：** 撤销后移动日志窗口保持打开，因此可以连续撤销最近多批移动。被锁定的文件会留在日志中以便重试，已恢复的文件不会被再次自动整理。
- **可操作的移动通知：** 自动整理、单组整理和全桌面整理都会在桌面通知上显示“撤销”按钮；点击即可将移动的文件（或整个跨组整理）送回桌面。指针停在通知上时，通知不会消失。
- **更安全的撤销：** 撤销前会校验日志中的文件名，因此被修改或过期的日志（例如 desktop.ini 中的日志）无法指向分组文件夹之外。

### v1.2.2 — 2026-12-27

- **安装程序完整性紧急修复：** 1.2.0–1.2.1 中内置的 Windhawk 2.0.0-beta.1 安装程序已损坏（与官方版本不一致且签名校验失败）。现已重新打包官方已签名的安装程序（SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`），并且 `installer/build.ps1` 现在每次构建都会校验其 SHA-256，不匹配时重新下载。1.2.1 的静默安装改进保持不变。

### v1.2.1 — 2026-12-27

- **静默安装程序：** 内置的 Windhawk 安装程序以无窗口方式运行，Windhawk 随后以 tray-only 模式重启，安装期间不会弹出主窗口；全新安装时会隐藏 Windhawk 托盘图标并关闭 toolkit 的自动显示。安装向导跳过欢迎和确认页面，静默模式下错误会写入安装日志而不再弹出对话框。

### v1.2.0 — 2026-12-25

- **整理现有文件：** 在“排序”页中，“整理现有文件…”会先预览再移动，跳过已打开或锁定的文件，并提示留在桌面上的相关文件。
- **移动日志、通知与撤销：** 每次自动或手动移动都会记入该组日志并显示桌面通知，最近一批可一键撤销；撤销时被锁定的文件会保留在日志中，方便重试。
- **文档与安装程序：** README 已精简（版本历史统一放在本更新日志中），网站（7 种语言）介绍了各项功能；新的演示 GIF 展示了自动整理、整理现有文件、移动日志和撤销；安装程序为 `DesktopAppGroupsPlus-Setup-1.2.0.exe`，随附 Windhawk 2.0.0-beta.1。

### v1.1.0 — 2026-12-24

- **自动整理桌面新文件：** 每个组可按类型自动收纳桌面上的新文件——图片、文档、视频、音频——支持展开查看受支持格式并以可取消的芯片形式开关，还可设置自定义掩码、排除项、组优先级（1–99）、最大大小和移动前延迟。只移动已完成复制且未被打开的新文件；快捷方式、文件夹、隐藏/系统文件和未完成下载会被跳过，拖出组的文件在 15 分钟内不会被收回。规则按组保存（绝不在“所有组”下显示），立即生效并包含在备份中。
- **设置面板中的帮助：** 自动整理和关键磁贴选项旁的小“?”徽标会用全部 15 种语言的工具提示解释每项设置。新的**“排序”**页和磁贴菜单中的**“自动整理文件…”**都会打开同一个按组设置面板。
- **文档与检查：** README 和网站（7 种语言）介绍了自动整理和提示；安装程序已重新构建为 `DesktopAppGroupsPlus-Setup-1.1.0.exe`，随附 Windhawk 2.0.0-beta.1。

### v1.0.12 — 2026-12-23

- **安装程序修复：** 随附官方 Windhawk 2.0.0-beta.1，其 `windhawk-cli.exe` 是安装模组所必需的（Windhawk 1.7.3 没有 CLI，导致全新电脑无法安装）；安装/启用失败时会中止并回滚，而不是报告成功；检查备份导出与 `mod remove`，备份失败时保留已存数据；卸载清理会读取模组跟踪的 GUID 列表（包括长文本分片值），删除部分/孤立的 NameSpace、CLSID 和 hide-list 条目。
- **搜索崩溃修复：** 启动搜索结果或打开其位置时，先复制路径再销毁搜索窗口（及其索引），消除 use-after-free。
- **弹窗、磁贴与颜色：** 打开动画期间重命名（F2 或点击标题）使用弹窗完整布局宽度，而不是零宽度编辑框；恢复按显示器布局保存的磁贴位置时不再因 DPI 变化漂移；“Windows 强调色”标签颜色会正确解析并随强调色变化。
- **分组、备份、图标与清理：** 名称含 `[`、`]` 或 `%` 的分组在备份 INI 节名中编码，导出/导入可正常恢复；超长 `Order` 在 desktop.ini 放不下时保留在 Windhawk 存储中，迁移时先校验回读再删除；无法读取的 desktop.ini 不再被覆盖；图标资源解析支持路径中的逗号；NameSpace 跟踪列表改用长文本存储；孤立项清理拒绝 `..` 路径；先加载已存分组再做图标预设迁移；分组检查与解散串行化；已运行的程序在启用 NameSpace 条目后可能需要重启一次。
- **文档与检查：** README/网站（7 种语言）和 CHANGELOG 已修正（1.0.8–1.0.12 版本现位于各语言分区）；`tools/check_release.py` 检查每个语言分区中的每个版本；安装程序已用 Windhawk 2.0.0-beta.1 重建。

### v1.0.11 — 2026-12-22

- **设置与清理加固：** 已注册分组的列表改为保存在 Windhawk 存储中（会删除 1.0.10 的临时 HKCU 跟踪键），修复了卸载时可能在清理后重新写入条目的竞态，并且只有在 `TargetFolderPath` 指向模组分组文件夹时才会删除孤立的 `{70310000-…}` 条目。新增设置**“在文件资源管理器和其他程序的文件对话框中显示分组”**（默认开启）控制此集成；关闭后不会改动注册表（分组仅显示为桌面磁贴）。如果资源管理器异常退出或崩溃，当前用户条目可能会保留到模组下次启动或独立卸载程序将其删除。

### v1.0.10 — 2026-12-22

- **文件对话框和其他程序中的分组：** 每个分组现在也会显示在其他程序的标准“打开/保存”文件对话框以及所有 Shell 视图中，而不仅限于文件资源管理器内部。模组运行期间会为当前用户注册分组条目，在 Windows 11 26H2 上从桌面图标网格中隐藏，自动更新，并在停用或卸载模组时删除；卸载程序会清理残留条目（例如崩溃后留下的）。

### v1.0.9 — 2026-12-22

- **修复文件资源管理器中重复的“桌面”条目：** 开启“显示所有文件夹”（`NavPaneShowAllFolders`）时，文件资源管理器的导航窗格会显示两个“桌面”：带分组的桌面根目录，以及 Windows 11 26H2 作为命名空间子项列出的物理桌面文件夹（`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`，`CLSID_ThisPCDesktopRegFolder`）。后者只是普通文件夹视图（`%USERPROFILE%\Desktop`），从不列出“此电脑”“回收站”或模组分组等命名空间条目。模组运行期间，文件资源管理器枚举 HKLM 的 `Desktop\NameSpace` 键时会跳过这个多余的桌面文件夹条目（注册表钩子现在也会跟踪该键），因此带分组的桌面根目录成为唯一的“桌面”条目。不会向 HKCU/HKLM 写入任何内容；关闭“显示所有文件夹”时枚举保持不变。

### v1.0.8 — 2026-12-22

- **Windows 11 26H2 修复：** 文件资源管理器中的分组条目不再在桌面上显示为多余的小图标，删除这样的小图标也不会再删除整个分组。Windows 11 26H2 通过每个项目的 `System.HideOnDesktop` 属性隐藏命名空间项目，并通过 `SHRegGet*` 辅助函数读取 `HideDesktopIcons`；模组现在会在私有配置单元的 CLSID 条目中设置该属性，并为自己的 GUID 应答这些读取。分组仍会显示在文件资源管理器的“桌面”和导航窗格中，且不会向注册表写入任何内容。

### v1.0.7 — 2026-12-21

- **文件资源管理器中的分组：** 模组运行时，每个分组还会作为文件夹显示在文件资源管理器的“桌面”中，并带有各自的分组图标固定在导航窗格中；打开即可在资源管理器中浏览该分组的快捷方式。这些条目在桌面图标网格中隐藏，因此桌面上只显示模组的磁贴；分组变化时条目会自动添加、重命名或移除。条目仅由模组在资源管理器内部提供（不会写入注册表），停用或移除模组后即消失。

### v1.0.6 — 2026-12-20

- **搜索 2.0：** 支持任意顺序的多词查询，结果中显示组名，空输入时显示最近启动的应用，并可用 Ctrl+Enter 或右键 →“打开文件位置”在资源管理器中定位文件。
- **全局搜索快捷键：** 可配置的快捷键（默认为 Ctrl+Alt+Space；可在 Windhawk 设置 → 全局搜索快捷键 中修改或清空）可从任意应用打开搜索。
- **磁贴菜单新增：** “将文件添加到组…”无需拖拽即可把所选文件或快捷方式复制到组中；“创建备份”可一键保存快速备份。
- **更智能的拖放：** 将文件拖到磁贴或分组窗口时按住 Ctrl 可复制而不是移动。
- **快速备份：** 一键备份保存在 `Documents\DesktopAppGroupsPlus Backups` 中，并保留最近五份；完整导出/导入仍然可用。
- **“Windows 强调色”色块：** 磁贴颜色可跟随 Windows 强调色，并在主题更改时更新。
- **监视线程后台处理：** 本地快捷方式的图标指纹在后台计算，搜索索引也在后台构建，让桌面保持流畅；磁贴模式下的删除确认不再在消息钩子内运行。
- **审查加固：** 搜索索引刷新会保持当前选中项，并在右键菜单打开时跳过重新计算（菜单命令作用于所点击的条目）；快速备份使用独立的文件夹前缀，旧副本会移入回收站，因此同一文件夹中的手动导出永远不会被删除。

### v1.0.5 — 2026-12-19

- **在桌面上用键盘操作磁贴：** Tab / Shift+Tab、方向键、Home/End、按名称输入查找、Enter 打开、F2 重命名、Shift+F10 / 菜单键打开磁贴菜单、Esc 返回桌面图标；选中的磁贴会显示强调色圆环。
- **在所有组中搜索：** 在桌面上按 Ctrl+F（或磁贴菜单中的“搜索所有组…”）打开搜索窗口，用方向键选择结果并按 Enter 启动。
- **磁贴菜单新增：** 复制组、自定义磁贴图标（PNG、JPG、GIF、BMP 或 ICO）、移除自定义图标、搜索所有组、导出/导入组和设置。
- **备份与恢复：** 导出到文件夹（`DesktopAppGroupsPlus-Backup.ini` 加组文件夹副本），并可在同一台或另一台电脑上导入。
- **更多磁贴外观：** 标签颜色（预设、自定义或自动）、磁贴内图标大小（小/普通/大）和“将外观重置为默认值”；设置面板更紧凑，适配 1080p 屏幕。
- **可靠性：** 更改磁贴大小不再重写组文件夹的 `.ico`；使用 `WindhawkUtils::StringSetting` / `SetFunctionHook`；新组文件夹共用辅助函数；新增 `tools/check_release.py` 一致性检查。
- **审查加固：** 每次导出现在都写入各自带时间戳的子文件夹，不会删除所选文件夹中的任何内容；导入会校验组名、路径和保存的值。磁贴菜单命令（包括 Shift+F10 打开的菜单）在对话框结束后会重新查找磁贴；在最后一个磁贴后按 Tab 会把控制权交还给资源管理器，进入磁贴模式会清除桌面图标的选择，Delete 打开删除组确认，失去焦点会退出磁贴模式，检查图标更新时会跳过远程/离线驱动器上的快捷方式目标。自定义磁贴图片丢失时回退到应用图标网格，解散组时若仍有文件残留则保留组数据，桌面消息钩子使用 `hMod = nullptr`。
- **文档与截图：** 更新 Windhawk 模组说明、7 种语言的 README 和网站，所有语言页面加入本地化的磁贴菜单和搜索截图，新增演示 GIF 和本更新日志。

### v1.0.4 — 2026-12-19

- **自定义磁贴菜单（右键）：** 打开、重命名、打开文件夹、解散组（将项目移回桌面）、将所有磁贴排成一行/网格，以及带确认的删除组…（文件夹移入回收站）。
- **分组弹窗键盘操作：** 方向键、Home/End、Enter 启动所选应用、输入字母快速查找；F2 重命名，Esc 关闭。
- **按显示器记忆布局：** 每组最多保存 8 种显示器配置，显示布局恢复时还原磁贴位置。
- **磁贴跟随“显示桌面图标”：** 与桌面图标一起隐藏或显示。
- **15 种界面语言全部翻译完成：** 补齐 Plus 设置和磁贴菜单的剩余字符串。
- **对齐参考线不再受 4000×3000 限制：** 改为两条细长的分层条带，适用于大型多显示器布局。
- **卸载/重装保留分组：** 卸载程序将分组数据和设置保存到 `group-data-backup.reg` / `group-settings-backup.reg`，全新安装时自动恢复。

### v1.0.3 — 2026-12-19

- **修复磁贴图标不更新：** 磁贴缓存现在考虑快捷方式目标及自定义图标文件的时间和大小。
- **磁贴跟随“显示桌面图标”和显示器 DPI 变化。**
- **解散分组：** 最后一个快捷方式回到磁贴原来的位置。
- **清理已删除分组** 在桌面重定向到其他磁盘时也能正常工作。
- 细节优化：组根路径每个进程只解析一次；`LVM_GETITEMSPACING` 取自 `commctrl.h`。

### v1.0.2 — 2026-12-18

- **不再改动原版模组的数据：** `MoveGroupData` 跳过非本模组分组的文件夹，`desktop.ini` 只对本模组的组根目录读取。
- **重写 `groupDataInFolder` 说明**（15 种语言），以匹配组根目录存储方式。
- 第二轮审查后的修正。

### v1.0.1 — 2026-12-18

- **与原版 Desktop App Groups 共存：** 使用自己的窗口消息名和 DefView 定时器 ID；不再自动迁移桌面文件夹。
- **安全卸载：** `g_stopping` 标志、平衡的 `OleInitialize`、销毁磁贴时解除拖放目标。
- **修复重命名崩溃**，缓存磁贴静态图片，恢复元数据和文档（`@author UseAbout`、用法、存储和卸载章节）。
- 更改桌面图标预设时对存储访问加锁。

### v1.0.0 — 2026-12-18

- **首个公开版本：** 基于 Markc719 的 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups)（MIT）的 Windows 11 + Windhawk 分支。
- 可自定义的磁贴形状与比例、背景样式、圆角、标签、应用计数、阴影、悬停高亮、拖动吸附与磁吸对齐，支持单个组或所有组设置，15 种界面语言。
- 独立安装程序（内置官方 Windhawk 1.7.3）、桌面“新建 → 应用组”助手、从原版模组迁移设置和分组；7 种语言的 README 和着陆页。

---

## 한국어



Desktop App Groups Plus 릴리스 기록입니다. 전체 릴리스 노트와 설치 프로그램은 [Releases 페이지](https://github.com/UseAbout/desktop-app-groups-plus/releases)에서 확인할 수 있습니다.


### v1.7.0 — 2027-01-01

- **스마트 자동 정렬 3.1:** 규칙이 이제 전체 폴더도 이동할 수 있으며(선택 사항, 기본 꺼짐), 자동 정렬된 항목을 그룹 내 하위 폴더로 보낼 수 있습니다. 하위 폴더의 중복 이름은 안전하게 번호가 붙습니다.
- **백그라운드 업데이트 및 언어:** 앱이 하루에 한 번 백그라운드에서 GitHub Releases를 확인하고 새 버전이 있으면 토스트를 표시합니다. 새로운 1.6/1.7 문자열이 15개 UI 언어로 모두 번역되었습니다.
- **빠른 파일 정리 2.0:** 다른 앱에 포커스가 있을 때 전역 '그룹으로 보내기' 단축키가 열려 있는 탐색기 창의 선택 항목을 사용합니다. 탐색기 도우미가 여러 선택 항목을 더 빠르게 모읍니다.
- **사이트 및 패키징:** 사이트에 MP4 데모 링크가 추가되었고, 설치 관리자용 winget 매니페스트 파일이 저장소에 포함되었습니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1을 그대로 포함하여 DesktopAppGroupsPlus-Setup-1.7.0.exe로 다시 빌드했습니다.

### v1.6.0 — 2026-12-31

- **다듬기:** 기본 대화 상자(규칙, 이동 기록, 빠른 백업, 템플릿, 파일 선택, 진단)가 Quiet Dark 다크 팔레트를 따릅니다. 탐색기의 '그룹으로 이동…' 도우미가 선택 항목을 모드로 전달해 다크·현지화된 다중 파일 대화 상자와 실행 취소를 제공하며, 탐색기 메뉴 문구도 앱 언어를 따릅니다.
- **스마트 자동 정렬 3.0:** 저장하기 전에 현재 규칙을 바탕 화면에서 테스트하고 모든 그룹의 규칙을 한 화면에서 확인합니다. 크기, 날짜, 정규식, 복사, 포괄 규칙은 한 규칙 안에서 그대로 결합됩니다.
- **안정성 및 진단:** 버전, 통합 및 감시 상태, 자동 정렬 실패, 복사 가능한 보고서를 보여 주는 새 진단 화면; '업데이트 확인'이 이제 GitHub 릴리스를 확인해 새 버전이 있는지 알려 줍니다.
- **빠른 파일 정리 2.0:** 새 전역 '그룹으로 보내기' 단축키(기본 Ctrl+Alt+G)로 탐색기에서 선택했거나 클립보드에 복사한 파일을 선택한 그룹으로 이동합니다. 타일이나 열린 팝업에 끌어다 놓은 작업은 실행 취소를 위해 기록되고 요약 토스트를 표시합니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1을 그대로 포함하여 DesktopAppGroupsPlus-Setup-1.6.0.exe로 다시 빌드했습니다.

### v1.5.3 — 2026-12-29

- **성능:** 전역 검색 결과와 그룹 타일이 그리기 버퍼와 레이어드 창 비트맵을 재사용하므로 검색 입력, 타일 위에 마우스를 올리거나 끌 때 프레임마다 할당과 복사가 줄어듭니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1이 포함된 DesktopAppGroupsPlus-Setup-1.5.3.exe로 다시 빌드했습니다.

### v1.5.2 — 2026-12-29

- **성능:** 팝업과 설정 패널의 열기, 닫기, 스크롤이 더 부드러워지고 깜빡임이 사라졌습니다. 텍스트 마스크, 창 프레임, 항목 아이콘을 캐시하고 픽셀 혼합에 조회 테이블을 사용하며, 열기/닫기 애니메이션은 흐린 창 크기를 매 프레임 바꾸는 대신 캐시된 화면을 제자리에서 페이드합니다. 썸네일은 표시 크기에 맞춰 디코딩됩니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1이 포함된 DesktopAppGroupsPlus-Setup-1.5.2.exe로 다시 빌드했습니다.

### v1.5.1 — 2026-12-28

- **Windows 10 공식 지원:** Desktop App Groups Plus가 이제 Windows 10 x64와 Windows 11 x64를 모두 공식 지원합니다. 1.5의 모든 기능인 타일, 이미지 미리 보기가 있는 팝업, 스마트 자동 정리, 이동 기록, 빠른 백업, 그룹 템플릿, 검색 명령, 첫 실행 안내, 업데이트 확인을 깨끗한 Windows 10 Enterprise 22H2 x64 가상 머신에서 검증했으며 설치 관리자, 모드, 도우미가 오류 없이 설치·실행되었습니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1을 포함해 `DesktopAppGroupsPlus-Setup-1.5.1.exe`로 다시 빌드했으며, Windhawk 모드 컴파일러가 없으면 계속 자동으로 설치합니다.
- **문서:** README, 웹사이트(7개 언어), 설치 관리자에 Windows 10/11 x64 지원이 반영되었습니다.

### v1.5.0 — 2026-12-28

- **빠른 파일 정리:** 파일과 폴더를 위한 탐색기 상황에 맞는 메뉴의 '그룹으로 이동…', 열린 그룹 팝업으로 파일 끌어 놓기(Ctrl로 복사), 전역 검색의 '파일을 그룹으로 이동…' 명령.
- **스마트 자동 정렬 2.0:** 규칙이 최소/최대 크기와 파일 나이로 필터링하고, 패턴과 제외 항목에 대소문자를 구분하지 않는 정규식(`re:` 접두사)을 사용하며, 이동 대신 복사하고 어떤 일반 규칙에도 맞지 않는 파일을 받을 수 있습니다. 복사 배치 실행 취소는 복사본을 제거하며 새 설정은 백업에 포함됩니다.
- **안정성과 속도:** 팝업 썸네일 디코딩 결과를 크기 제한 캐시에 보관하며, 자동 감시 테스트가 정규식, 크기/나이 필터, 마지막 처리 우선순위, 복사/실행 취소를 검증합니다.
- **첫 실행과 업데이트:** 첫 실행 시 짧은 환영 둘러보기(타일 메뉴와 검색에서도 열 수 있음) 및 타일 메뉴와 명령 팔레트의 '업데이트 확인'.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1이 포함된 `DesktopAppGroupsPlus-Setup-1.5.0.exe`로 다시 빌드했습니다. 설치 관리자는 Windhawk 모드 컴파일러를 확인하고 없으면 자동으로 설치하므로 새 시스템에서도 모드를 빌드할 수 있습니다.

### v1.4.1 — 2026-12-28

- **감사 수정:** 스크린샷 템플릿과 대화 상자가 Windows의 실제 스크린샷 알려진 폴더를 사용합니다. 폴더 감시기는 구문 분석한 규칙을 캐시하고 규칙이 바뀔 때만 다시 읽으며, 일시적으로 사용할 수 없는 폴더를 안전하게 처리하고 읽기 실패를 빈 폴더로 오인하지 않습니다. 재시도 항목은 성공적으로 이동한 뒤에만 제거되며 원본 폴더를 기록에 남깁니다. 팝업 이미지 미리 보기는 형식을 디코딩할 수 없으면 일반 파일 아이콘으로 대체됩니다. 복제한 그룹은 오래된 재시도 기록을 지우며, 관리 대화 상자 버튼은 긴 번역을 수용하고 백업 브라우저는 각 백업의 그룹 목록을 표시합니다. 추가 수정: 바탕 화면의 잠긴 파일이 재시도 목록에 남아 이동 기록에서 다시 시도됩니다. 설정 패널은 화면보다 길면 스크롤됩니다. 규칙 대화상자는 추가한 사용자 지정 감시 폴더를 보존하고, 경로 없이 “다른 폴더”를 선택하면 폴더를 요청합니다. 백업을 복원하면 백업에 없는 감시 폴더가 지워집니다. 팝업 미리 보기는 EXIF 방향을 따릅니다. 실행 취소 알림은 추가 폴더 배치의 원래 폴더를 표시합니다. “잠긴 파일 다시 시도”는 재시도 가능한 파일만 셉니다. 이동 기록은 전체 시간순으로 정렬됩니다. 기록 검색 명령은 올바른 이름을 사용하고 대화상자를 전경에 엽니다.
- **설치 관리자:** 공식 Windhawk 2.0.0-beta.1이 포함된 `DesktopAppGroupsPlus-Setup-1.4.1.exe`로 다시 빌드했습니다.

### v1.4.0 — 2026-12-28

- **추가 폴더에서 자동 정리:** 각 그룹은 바탕 화면 외에도 다운로드, `Pictures\Screenshots` 또는 사용자 지정 폴더를 감시할 수 있습니다. 기존 파일은 그대로 두고 새 파일만 정리합니다. 실행 취소는 파일을 원래 폴더로 돌려보내며, 잠긴 파일은 다시 시도할 수 있도록 기억합니다.
- **이동 기록 창:** 모든 그룹의 이동 배치를 보고 그룹별로 필터링하며 선택한 배치를 되돌리고 잠긴 파일을 재시도하며 그룹 폴더를 엽니다. 설정 → 정리, 타일 메뉴, 검색에서 열 수 있습니다.
- **빠른 백업과 그룹 템플릿:** 설정에서 빠른 백업 다섯 개를 확인하고 복원하며, 새 그룹 템플릿 창에서 규칙·색상·감시 폴더가 포함된 스크린샷, 문서, 압축 파일, 설치 프로그램, 업무 그룹을 만듭니다.
- **검색 명령과 이미지 미리 보기:** 검색에서 바탕 화면 파일 정리, 설정 열기, 백업 만들기, 마지막 이동 되돌리기, 이동 기록, 빠른 백업, 그룹 템플릿 같은 명령을 실행합니다(`>`를 입력하면 명령만 표시). 이미지 파일은 그룹 팝업에서 미리 보기를 표시합니다.
- **문서:** 웹사이트(7개 언어), README, 변경 내역을 업데이트했으며 설치 관리자는 공식 Windhawk 2.0.0-beta.1이 포함된 `DesktopAppGroupsPlus-Setup-1.4.0.exe`입니다.

### v1.3.0 — 2026-12-27

- **바탕 화면 전체 정리:** 타일 메뉴에 새로 추가된 “바탕 화면 파일 정리…” 명령은 활성화된 모든 그룹의 정렬 규칙을 한 번에 적용하며(자동 정리와 같은 우선순위 순서), 이동 전에 한 미리 보기에서 각 파일이 어느 그룹으로 갈지 보여 줍니다. 열려 있거나 잠긴 파일은 건너뛰고 남은 관련 파일을 알려 주며, “이동”을 누르면 받는 그룹마다 별도의 수동 기록이 남습니다.
- **다단계 실행 취소:** 취소 후에도 이동 기록 창이 열려 있어 최근 여러 묶음을 연속으로 취소할 수 있습니다. 잠긴 파일은 다시 시도할 수 있도록 기록에 남고, 되돌린 파일은 다시 자동 정리되지 않습니다.
- **실행 가능한 이동 알림:** 자동 정리, 그룹별 정리, 바탕 화면 전체 정리 모두 바탕 화면 알림에 “실행 취소” 버튼을 표시합니다. 클릭하면 이동한 파일(또는 여러 그룹 전체 정리 결과)이 바탕 화면으로 돌아옵니다. 포인터가 알림 위에 있으면 알림이 유지됩니다.
- **더 안전한 실행 취소:** 실행 취소 전에 기록의 파일 이름을 검증하므로 수정되었거나 오래된 기록(예: desktop.ini)이 그룹 폴더 밖을 가리킬 수 없습니다.

### v1.2.2 — 2026-12-27

- **설치 관리자 무결성 긴급 수정:** 1.2.0–1.2.1에 포함된 Windhawk 2.0.0-beta.1 설치 프로그램이 손상되어 있었습니다(공식 릴리스와 불일치, 서명 검증 실패). 공식 서명 설치 프로그램(SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`)을 다시 포함했고, 이제 `installer/build.ps1`이 빌드할 때마다 SHA-256을 검증하며 불일치 시 다시 다운로드합니다. 1.2.1의 조용한 설치 개선은 유지됩니다.

### v1.2.1 — 2026-12-27

- **조용한 설치 관리자:** 포함된 Windhawk 설치 프로그램이 창 없이 실행되고 Windhawk는 tray-only 모드로 다시 시작되므로 설치 중에 기본 창이 나타나지 않습니다. 새 설치에서는 Windhawk 트레이 아이콘이 숨겨지고 toolkit 자동 표시가 꺼집니다. 설치 마법사는 시작/준비 페이지를 건너뛰며, 자동 모드에서는 오류를 메시지 상자 대신 설치 로그에 기록합니다.

### v1.2.0 — 2026-12-25

- **기존 바탕 화면 파일 정리:** “정렬” 페이지의 “기존 파일 정리…”는 이동 전에 미리 보여 주고 열려 있거나 잠긴 파일은 건너뛰며, 바탕 화면에 남은 관련 파일을 알려 줍니다.
- **이동 기록, 알림 및 취소:** 자동·수동 이동은 모두 그룹 기록에 남고 바탕 화면 알림이 표시되며 마지막 묶음은 한 번의 클릭으로 취소할 수 있습니다. 취소 시 잠긴 파일은 기록에 남아 다시 시도할 수 있습니다.
- **문서 및 설치 관리자:** README를 정리하고(버전 기록은 이 변경 내역에 모았습니다) 웹사이트(7개 언어)에 기능을 설명했으며, 새 데모 GIF에서 자동 정리, 기존 파일 정리, 이동 기록과 취소를 보여 줍니다. 설치 관리자는 공식 Windhawk 2.0.0-beta.1과 함께 `DesktopAppGroupsPlus-Setup-1.2.0.exe`입니다.

### v1.1.0 — 2026-12-24

- **새 바탕 화면 파일 자동 정리:** 각 그룹이 새 파일을 유형별로(이미지, 문서, 동영상, 오디오) 모을 수 있으며, 지원 형식을 펼쳐서 끄고 켤 수 있는 칩으로 보여 주고 사용자 지정 마스크, 제외 항목, 그룹 우선순위(1–99), 최대 크기, 이동 전 지연도 설정할 수 있습니다. 복사가 끝나고 열려 있지 않은 새 파일만 이동하며, 바로 가기, 폴더, 숨김/시스템 파일, 미완료 다운로드는 건너뛰고 그룹에서 꺼낸 파일은 15분 동안 다시 가져오지 않습니다. 규칙은 그룹별로 저장되고(“모든 그룹”에서는 표시되지 않음) 즉시 적용되며 백업에 포함됩니다.
- **설정 패널의 도움말:** 자동 정리와 주요 타일 옵션 옆의 작은 “?” 배지가 각 설정을 15개 언어의 도구 설명으로 알려 줍니다. 새 **정렬** 페이지와 타일 메뉴의 **파일 자동 정리…** 항목은 같은 그룹별 패널을 엽니다.
- **문서 및 검사:** README와 웹사이트(7개 언어)에 자동 정리와 도움말을 설명했으며, 설치 관리자를 공식 Windhawk 2.0.0-beta.1과 함께 `DesktopAppGroupsPlus-Setup-1.1.0.exe`로 다시 빌드했습니다.

### v1.0.12 — 2026-12-23

- **설치 관리자 수정:** 공식 Windhawk 2.0.0-beta.1을 함께 제공합니다. 모드 설치에는 `windhawk-cli.exe`가 필요한데 Windhawk 1.7.3에는 CLI가 없어 새 PC에서 설치가 실패했습니다. 설치/활성화 오류 시 성공으로 보고하지 않고 중단·롤백합니다. 백업 내보내기와 `mod remove`를 검사하고 백업 실패 시 저장 데이터를 보존합니다. 제거 정리는 모드가 추적하는 GUID 목록(긴 조각 저장 값 포함)을 읽어 부분/고아 NameSpace, CLSID, hide-list 항목을 삭제합니다.
- **검색 충돌 수정:** 검색 결과를 실행하거나 위치를 열 때 검색 창(및 인덱스)을 파괴하기 전에 경로를 복사하여 use-after-free를 제거했습니다.
- **팝업, 타일, 색상:** 열기 애니메이션 중 이름 바꾸기(F2 또는 제목 클릭)가 너비 0인 편집 상자 대신 팝업 전체 레이아웃 너비를 사용합니다. 디스플레이 레이아웃별 타일 위치 복원 시 모니터 DPI가 달라도 더 이상 위치가 밀리지 않습니다. ‘Windows 강조색’ 라벨 색상이 타일에 적용되고 강조색 변경을 따릅니다.
- **그룹, 백업, 아이콘, 정리:** 이름에 `[`, `]`, `%`가 있는 그룹은 백업 INI 섹션 이름에 인코딩되어 내보내기/가져오기가 복원합니다. 아주 긴 `Order` 값은 desktop.ini에 들어가지 않으면 Windhawk 저장소에 유지되고, 마이그레이션은 삭제 전에 다시 읽은 값을 검증합니다. 읽을 수 없는 desktop.ini를 덮어쓰지 않습니다. 아이콘 리소스 파싱이 경로의 쉼표를 처리합니다. NameSpace 추적 목록은 긴 텍스트 조각 저장을 사용합니다. 고아 정리는 `..` 경로를 거부합니다. 저장된 그룹을 아이콘 프리셋 마이그레이션 전에 불러옵니다. 그룹 검사와 해산은 직렬화됩니다. 이미 실행 중인 앱은 NameSpace 항목 활성화 후 한 번 재시작해야 할 수 있습니다.
- **문서 및 검사:** README/사이트(7개 언어)와 CHANGELOG를 수정했습니다(1.0.8–1.0.12 릴리스가 각 언어 섹션에 위치). `tools/check_release.py`는 모든 언어 섹션의 모든 버전을 확인합니다. 설치 관리자를 Windhawk 2.0.0-beta.1로 다시 빌드했습니다.

### v1.0.11 — 2026-12-22

- **설정 및 정리 강화:** 등록된 그룹 목록이 Windhawk 저장소에 보관되며(1.0.10의 임시 HKCU 추적 키는 제거됨), 정리 후 항목을 다시 만들 수 있던 언로드 경쟁 조건이 해결되었고, 고아 `{70310000-…}` 항목은 `TargetFolderPath`가 모드의 그룹 폴더를 가리킬 때만 삭제됩니다. 새 설정 **‘파일 탐색기와 다른 앱의 파일 대화 상자에 그룹 표시’**(기본 켜짐)가 이 통합을 제어합니다. 끄면 레지스트리를 건드리지 않으며 그룹은 바탕 화면 타일로만 표시됩니다. 탐색기가 비정상 종료되거나 충돌하면 현재 사용자 항목이 모드가 다시 시작되거나 설치 제거 프로그램이 삭제할 때까지 남을 수 있습니다.

### v1.0.10 — 2026-12-22

- **파일 대화 상자 및 다른 앱의 그룹:** 이제 각 그룹이 파일 탐색기 내부뿐 아니라 다른 프로그램의 표준 ‘열기/저장’ 파일 대화 상자와 모든 셸 보기에도 표시됩니다. 그룹 항목은 모드가 실행 중일 때 현재 사용자용으로 레지스트리에 등록되고, Windows 11 26H2에서 바탕 화면 아이콘 격자에서 숨겨지며, 자동으로 갱신되고 모드를 비활성화하거나 언로드할 때 제거됩니다. 설치 제거 프로그램은 남은 항목(예: 충돌 후)을 정리합니다.

### v1.0.9 — 2026-12-22

- **파일 탐색기의 중복된 ‘바탕 화면’ 항목 수정:** ‘모든 폴더 표시’(`NavPaneShowAllFolders`)를 켜면 파일 탐색기 탐색 창에 두 개의 ‘바탕 화면’이 표시되었습니다. 그룹이 있는 바탕 화면 루트와 Windows 11 26H2가 네임스페이스 하위 항목으로 나열하는 실제 바탕 화면 폴더(`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`, `CLSID_ThisPCDesktopRegFolder`)입니다. 두 번째는 일반 폴더 보기(`%USERPROFILE%\Desktop`)이며 ‘내 PC’, ‘휴지통’ 또는 모드의 그룹 같은 네임스페이스 항목을 표시하지 않습니다. 모드가 실행 중일 때 파일 탐색기가 HKLM `Desktop\NameSpace` 키를 열거하면 이 불필요한 바탕 화면 폴더 항목을 건너뛰므로(레지스트리 후크가 이제 이 키도 추적합니다) 그룹이 있는 바탕 화면 루트만 남습니다. HKCU/HKLM에는 아무것도 기록되지 않으며, ‘모든 폴더 표시’가 꺼져 있으면 열거 결과는 그대로입니다.

### v1.0.8 — 2026-12-22

- **Windows 11 26H2 수정:** 파일 탐색기의 그룹 항목이 바탕 화면에 불필요한 작은 아이콘으로 더 이상 표시되지 않으며, 이런 작은 아이콘을 삭제해도 그룹 전체가 삭제되지 않습니다. Windows 11 26H2는 네임스페이스 항목을 항목별 `System.HideOnDesktop` 속성으로 숨기고 `HideDesktopIcons`를 `SHRegGet*` 도우미로 읽습니다. 이제 모드는 비공개 하이브의 CLSID 항목에 이 속성을 설정하고 자체 GUID에 대한 해당 읽기에 응답합니다. 그룹은 파일 탐색기의 ‘바탕 화면’ 폴더와 탐색 창에 계속 표시되며 레지스트리에는 아무것도 기록되지 않습니다.

### v1.0.7 — 2026-12-21

- **파일 탐색기의 그룹:** 모드가 실행 중일 때 모든 그룹이 파일 탐색기의 ‘바탕 화면’ 폴더에 폴더로 표시되고 고유한 그룹 아이콘과 함께 탐색 창에 고정됩니다. 폴더를 열면 탐색기에서 그룹의 바로 가기를 둘러볼 수 있습니다. 항목은 바탕 화면 아이콘 격자에서 숨겨져 모드의 타일만 표시되며, 그룹이 변경되면 자동으로 추가·이름 변경·제거됩니다. 항목은 탐색기 내부에서만 모드가 제공하며(레지스트리에 아무것도 기록하지 않음), 모드를 비활성화하거나 제거하면 사라집니다.

### v1.0.6 — 2026-12-20

- **검색 2.0:** 순서와 관계없는 다중 단어 검색, 결과에 그룹 이름 표시, 빈 입력 시 최근 실행한 앱 표시, Ctrl+Enter 또는 마우스 오른쪽 클릭 → "파일 위치 열기"로 탐색기에서 파일 위치 표시.
- **전체 검색 단축키:** 설정 가능한 단축키(기본값 Ctrl+Alt+Space, Windhawk 설정 → 전체 검색 단축키에서 변경하거나 비울 수 있음)로 어떤 앱에서든 검색을 엽니다.
- **타일 메뉴 추가:** "그룹에 파일 추가…"로 선택한 파일이나 바로 가기를 끌지 않고 그룹에 복사하고, "백업 만들기"로 한 번에 빠른 백업을 저장합니다.
- **더 스마트한 끌어 놓기:** 파일을 타일이나 그룹 창에 놓을 때 Ctrl을 누르면 이동 대신 복사합니다.
- **빠른 백업:** 한 번 클릭 백업은 `Documents\DesktopAppGroupsPlus Backups`에 저장되며 최신 5개 복사본을 유지합니다. 전체 내보내기/가져오기는 그대로 사용할 수 있습니다.
- **"Windows 강조 색" 색상표:** 타일 색상이 Windows 강조 색을 따를 수 있으며 테마가 바뀌면 업데이트됩니다.
- **감시 스레드 백그라운드 처리:** 로컬 바로 가기 아이콘 지문은 백그라운드에서 계산되고 검색 인덱스는 백그라운드에서 구축되어 바탕 화면이 매끄럽게 유지됩니다. 타일 모드의 삭제 확인은 더 이상 메시지 후크 안에서 실행되지 않습니다.
- **검토 후 보강:** 검색 인덱스 새로 고침 시 선택한 항목을 유지하며 오른쪽 클릭 메뉴가 열려 있는 동안에는 목록을 다시 계산하지 않습니다(메뉴 명령은 클릭한 항목에 적용). 빠른 백업은 자체 폴더 접두사를 사용하고 이전 복사본은 휴지통으로 보내므로 같은 폴더의 수동 내보내기는 삭제되지 않습니다.

### v1.0.5 — 2026-12-19

- **바탕 화면에서 타일 키보드 탐색:** Tab / Shift+Tab, 화살표 키, Home/End, 이름 입력 검색, Enter로 열기, F2로 이름 바꾸기, Shift+F10 / 메뉴 키로 타일 메뉴, Esc로 바탕 화면 아이콘으로 복귀; 선택한 타일에 강조 색 링 표시.
- **모든 그룹에서 검색:** 바탕 화면에서 Ctrl+F(또는 타일 메뉴의 "모든 그룹 검색…")로 검색 창을 열고, 화살표 키로 결과를 고른 뒤 Enter로 실행합니다.
- **타일 메뉴 추가:** 그룹 복제, 사용자 지정 타일 아이콘(PNG, JPG, GIF, BMP, ICO), 사용자 지정 아이콘 제거, 모든 그룹 검색, 그룹 및 설정 내보내기/가져오기.
- **백업 및 복원:** 폴더로 내보내기(`DesktopAppGroupsPlus-Backup.ini` + 그룹 폴더 복사본) 후 같은 PC 또는 다른 PC에서 가져오기.
- **타일 꾸미기 확장:** 레이블 색(프리셋/사용자 지정/자동), 타일 아이콘 크기(작게/보통/크게), 모양을 기본값으로 재설정; 설정 패널이 더 간결해져 1080p 화면에 맞습니다.
- **안정성:** 타일 크기를 바꿔도 그룹 폴더의 `.ico`를 다시 쓰지 않음; `WindhawkUtils::StringSetting` / `SetFunctionHook`; 새 그룹 폴더 공용 도우미; `tools/check_release.py` 일관성 검사.
- **리뷰 보강:** 내보내기는 이제 선택한 폴더에 아무것도 삭제하지 않고 각각 타임스탬프가 붙은 하위 폴더에 저장하며, 가져오기는 그룹 이름·경로·저장된 값을 검증합니다. 타일 메뉴 명령(Shift+F10 메뉴 포함)은 대화상자 후 타일을 다시 확인하고, 마지막 타일 다음의 Tab은 탐색기로 제어를 돌려주며, 타일 모드에 들어가면 바탕 화면 아이콘 선택이 해제되고, Delete는 그룹 삭제 확인을 열고, 포커스를 잃으면 타일 모드를 종료하며, 원격/오프라인 드라이브의 바로 가기 대상은 아이콘 최신성 검사에서 건너뜁니다. 사용자 지정 타일 그림이 없으면 앱 아이콘 격자로 대체되고, 그룹 해체 시 파일이 남아 있으면 그룹 데이터를 유지하며, 데스크톱 메시지 훅은 `hMod = nullptr`을 사용합니다.
- **문서 및 스크린샷:** Windhawk 모드 README, 7개 언어 README와 웹사이트, 모든 언어 페이지에 현지화된 타일 메뉴·검색 스크린샷, 새 데모 GIF, 이 변경 내역.

### v1.0.4 — 2026-12-19

- **사용자 지정 타일 메뉴(오른쪽 클릭):** 열기, 이름 바꾸기, 폴더 열기, 그룹 해제(항목을 바탕 화면으로), 모든 타일을 한 줄/그리드로 정렬, 확인 후 그룹 삭제…(폴더를 휴지통으로 이동).
- **그룹 팝업 키보드 조작:** 화살표 키, Home/End, Enter로 선택한 앱 실행, 문자 입력 검색; F2로 이름 바꾸기, Esc로 닫기.
- **모니터별 레이아웃 기억:** 그룹당 최대 8개 디스플레이 구성; 레이아웃이 돌아오면 타일 위치 복원.
- **"바탕 화면 아이콘 표시" 설정을 따름:** 아이콘과 함께 숨겨지고 다시 표시됩니다.
- **15개 UI 언어 번역 완료:** Plus 설정과 타일 메뉴의 남은 문자열 추가.
- **4000×3000 제한 없는 정렬 안내선:** 얇은 레이어드 스트립 두 개로 큰 멀티 모니터에서도 동작.
- **제거/재설치 후 그룹 유지:** 제거 프로그램이 그룹 데이터와 설정을 `group-data-backup.reg` / `group-settings-backup.reg`에 백업하고 새 설치 시 자동 복원.

### v1.0.3 — 2026-12-19

- **오래된 타일 아이콘 수정:** 타일 캐시가 바로 가기 대상과 사용자 지정 아이콘 파일의 시각·크기를 반영합니다.
- **타일이 "바탕 화면 아이콘 표시"와 모니터 DPI 변경을 따릅니다.**
- **그룹 해제:** 마지막 바로 가기가 타일이 있던 자리로 돌아갑니다.
- **삭제된 그룹 정리**가 바탕 화면이 다른 드라이브로 리디렉션된 경우에도 동작합니다.
- 다듬기: 그룹 루트 경로를 프로세스당 한 번만 확인; `LVM_GETITEMSPACING`은 `commctrl.h`에서 사용.

### v1.0.2 — 2026-12-18

- **원본 모드의 데이터를 더 이상 건드리지 않음:** `MoveGroupData`가 이 모드의 그룹이 아닌 폴더를 건너뛰고, `desktop.ini`는 이 모드의 그룹 루트 안에서만 읽습니다.
- **`groupDataInFolder` 설명을 15개 언어로 다시 작성**하여 그룹 루트 저장 방식에 맞춤.
- 두 번째 리뷰 라운드 수정 사항.

### v1.0.1 — 2026-12-18

- **원본 Desktop App Groups와 공존:** 자체 창 메시지 이름과 DefView 타이머 ID 사용; 바탕 화면 폴더 자동 이전 없음.
- **안전한 언로드:** `g_stopping` 플래그, 균형 잡힌 `OleInitialize`, 타일 파괴 시 드롭 대상 분리.
- **이름 바꾸기 충돌 수정**, 정적 타일 그림 캐시, 메타데이터와 문서 복원(`@author UseAbout`, 사용·저장·제거 섹션).
- 바탕 화면 아이콘 프리셋 변경 시 저장소 접근 잠금.

### v1.0.0 — 2026-12-18

- **첫 공개 릴리스:** Windows 11과 Windhawk용 Markc719의 [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) MIT 포크.
- 사용자 지정 타일 모양·비율, 배경 스타일, 모서리, 레이블, 앱 카운터, 그림자, 호버 강조, 드래그 스냅 및 자석 정렬, 그룹별/전체 설정, 15개 UI 언어.
- 공식 Windhawk 1.7.3이 포함된 독립 설치 프로그램, 바탕 화면 "새로 만들기 → 앱 그룹" 도우미, 원본 모드에서 설정·그룹 이전; 7개 언어 README와 랜딩 페이지.

---

## 日本語



Desktop App Groups Plus のリリース履歴です。詳細なリリース ノートとインストーラーは [Releases ページ](https://github.com/UseAbout/desktop-app-groups-plus/releases)にあります。


### v1.7.0 — 2027-01-01

- **スマート自動並べ替え 3.1:** ルールでフォルダー全体も移動できるようになり（オプション、既定はオフ）、自動並べ替えした項目をグループ内のサブフォルダーへ送れます。サブフォルダー内の重複名は安全に番号付けされます。
- **バックグラウンド更新と言語:** アプリは 1 日 1 回バックグラウンドで GitHub Releases を確認し、新しいバージョンがあればトーストを表示します。1.6/1.7 の新しい文字列は 15 言語すべてに翻訳されました。
- **クイック取り込み 2.0:** ほかのアプリにフォーカスがある場合、グローバル ホットキー「グループへ送る」は開いているエクスプローラー ウィンドウの選択項目を使います。エクスプローラー ヘルパーは複数の選択項目をより速くまとめます。
- **サイトとパッケージ:** サイトに MP4 デモのリンクを追加し、インストーラーの winget マニフェスト ファイルをリポジトリに追加しました。
- **インストーラー:** 公式 Windhawk 2.0.0-beta.1 を同梱した DesktopAppGroupsPlus-Setup-1.7.0.exe として再ビルドしました。

### v1.6.0 — 2026-12-31

- **仕上げ:** ネイティブ ダイアログ（ルール、移動履歴、クイック バックアップ、テンプレート、ファイル選択、診断）が Quiet Dark のダーク配色に統一されました。エクスプローラーの「グループへ移動…」ヘルパーは選択項目を MOD に渡し、多言語対応のダークな複数ファイル ダイアログと元に戻す機能を提供します。エクスプローラーのメニュー表記もアプリの言語に従います。
- **スマート自動並べ替え 3.0:** 保存前に現在のルールをデスクトップでテストし、すべてのグループのルールを 1 つの画面で確認できます。サイズ、日数、正規表現、コピー、その他取り込みルールは引き続き 1 つのルールにまとめられます。
- **信頼性と診断:** バージョン、統合と監視の状態、自動並べ替えの失敗、コピー可能なレポートを表示する診断画面を追加。「更新を確認」は GitHub のリリースを確認し、新しいバージョンがあるか知らせます。
- **クイック取り込み 2.0:** 既定で Ctrl+Alt+G のグローバル ホットキー「グループへ送る」で、エクスプローラーで選択したファイルやクリップボードのファイルを選んだグループへ移動できます。タイルや開いているポップアップへのドロップは履歴に記録されて元に戻せ、概要トーストが表示されます。
- **インストーラー:** 公式 Windhawk 2.0.0-beta.1 を同梱した DesktopAppGroupsPlus-Setup-1.6.0.exe として再ビルドしました。

### v1.5.3 — 2026-12-29

- **パフォーマンス:** グローバル検索の結果とグループ タイルが描画バッファーとレイヤード ウィンドウのビットマップを再利用するようになり、検索での入力やタイルのホバー・ドラッグ時の毎フレームの割り当てとコピーが減りました。
- **インストーラー：** 公式 Windhawk 2.0.0-beta.1 同梱の DesktopAppGroupsPlus-Setup-1.5.3.exe として再ビルドしました。

### v1.5.2 — 2026-12-29

- **パフォーマンス：** ポップアップと設定パネルの開閉・スクロールが滑らかになり、ちらつきがなくなりました。テキスト マスク、ウィンドウ フレーム、項目アイコンをキャッシュし、ピクセル合成にルックアップ テーブルを使い、開閉アニメーションはぼかしウィンドウのサイズを毎フレーム変える代わりにキャッシュした画面をその場でフェードさせます。サムネイルは表示サイズでデコードされます。
- **インストーラー：** 公式 Windhawk 2.0.0-beta.1 同梱の DesktopAppGroupsPlus-Setup-1.5.2.exe として再ビルドしました。

### v1.5.1 — 2026-12-28

- **Windows 10 の正式サポート：** Desktop App Groups Plus は Windows 10 x64 と Windows 11 x64 の両方を正式にサポートしました。1.5 の全機能 — タイル、画像サムネイル付きポップアップ、スマート自動整理、移動履歴、クイック バックアップ、グループ テンプレート、検索コマンド、初回ツアー、更新確認 — をクリーンな Windows 10 Enterprise 22H2 x64 仮想マシンで検証し、インストーラー、MOD、ヘルパーがエラーなくインストール・動作しました。
- **インストーラー：** 公式 Windhawk 2.0.0-beta.1 を同梱した `DesktopAppGroupsPlus-Setup-1.5.1.exe` として再ビルド。Windhawk MOD コンパイラーがない場合は引き続き自動でインストールします。
- **ドキュメント：** README、ウェブサイト（7 言語）、インストーラーに Windows 10/11 x64 対応を明記しました。

### v1.5.0 — 2026-12-28

- **すばやいファイル取り込み:** エクスプローラーの右クリック メニューの [グループへ移動…]（ファイルとフォルダー対応）、開いているグループ ポップアップへのドラッグ＆ドロップ（Ctrl でコピー）、グローバル検索の [ファイルをグループへ移動…] コマンド。
- **スマート自動仕分け 2.0:** ルールで最小/最大サイズと経過日数による絞り込み、パターンと除外に大文字小文字を区別しない正規表現（`re:` 接頭辞）、移動ではなくコピー、通常のどのルールにも一致しないファイルの受け取りが可能です。コピー バッチの取り消しはコピーを削除し、新しい設定はバックアップに含まれます。
- **信頼性と速度:** ポップアップのデコード済みサムネイルを上限付きキャッシュに保存し、自動監視テストが正規表現、サイズ/経過日数フィルター、受け取りルールの優先順位、コピーと取り消しを検証します。
- **初回案内と更新:** 初回起動時の短いウェルカム ツアー（タイル メニューと検索からも再表示可能）と、タイル メニュー／コマンド パレットの [更新を確認]。
- **インストーラー:** 公式 Windhawk 2.0.0-beta.1 を同梱した `DesktopAppGroupsPlus-Setup-1.5.0.exe` として再ビルドしました。セットアップは Windhawk の MOD コンパイラーを確認し、無ければ自動でインストールするため、新しい環境でも MOD をビルドできます。

### v1.4.1 — 2026-12-28

- **監査修正:** 「スクリーンショット」テンプレートとダイアログが Windows の実際のスクリーンショット用既知フォルダーを使うようになりました。フォルダー監視は解析済みルールをキャッシュし、ルール変更時だけ再読み込みし、一時的に利用できないフォルダーを安全に扱い、読み取り失敗を空フォルダーと誤認しません。再試行記録は移動成功後にだけ削除され、元のフォルダーが履歴に残ります。ポップアップの画像プレビューはデコードできない形式では通常のファイル アイコンに戻ります。複製したグループは古い再試行記録を削除し、管理ダイアログのボタンは長い翻訳にも収まり、バックアップ ブラウザーは各バックアップ内のグループを一覧表示します。 追加修正：デスクトップのロックされたファイルは再試行一覧に残り、移動履歴から再試行できます。設定パネルは画面より高い場合にスクロールします。ルールダイアログは追加のカスタム監視フォルダーを保持し、「別のフォルダー」をパスなしで選んだ場合はフォルダーを要求します。バックアップを復元すると、含まれない監視フォルダーが消去されます。ポップアップのサムネイルは EXIF の向きに従います。元に戻す通知は追加フォルダーのバッチで元のフォルダーを示します。「ロックされたファイルを再試行」は再試行可能なファイルだけを数えます。移動履歴は全体で時刻順に並びます。履歴の検索コマンドは正しい名前を使い、ダイアログを前面に開きます。
- **インストーラー:** 公式 Windhawk 2.0.0-beta.1 同梱の `DesktopAppGroupsPlus-Setup-1.4.1.exe` として再ビルドしました。

### v1.4.0 — 2026-12-28

- **追加フォルダーからの自動整理:** 各グループはデスクトップに加えて、ダウンロード、`Pictures\Screenshots`、または任意のフォルダーを監視できます。既存のファイルはそのままで、新しいファイルだけを整理します。元に戻すと元のフォルダーへ戻り、ロックされたファイルは再試行用に記憶されます。
- **移動履歴ウィンドウ:** すべてのグループの移動バッチを表示し、グループで絞り込み、選択したバッチを元に戻し、ロックされたファイルを再試行し、グループ フォルダーを開けます。設定 → 整理、タイル メニュー、検索から利用できます。
- **クイック バックアップとグループ テンプレート:** 設定で 5 つのクイック バックアップを閲覧・復元し、新しいグループ テンプレート ウィンドウから、ルール・色・監視フォルダー付きのスクリーンショット、ドキュメント、アーカイブ、インストーラー、仕事グループを作成できます。
- **検索コマンドと画像のサムネイル:** 検索で「デスクトップのファイルを整理」「設定を開く」「バックアップを作成」「最後の移動を元に戻す」「移動履歴」「クイック バックアップ」「グループ テンプレート」などを実行できます（`>` でコマンドのみ表示）。画像ファイルはグループのポップアップにサムネイルを表示します。
- **ドキュメント:** ウェブサイト（7 言語）、README、変更履歴を更新しました。インストーラーは公式 Windhawk 2.0.0-beta.1 同梱の `DesktopAppGroupsPlus-Setup-1.4.0.exe` です。

### v1.3.0 — 2026-12-27

- **デスクトップ全体を整理:** タイル メニューに追加された「デスクトップのファイルを整理…」は、有効になっているすべてのグループの並べ替えルールを一度に適用し（自動整理と同じ優先度順）、移動前に 1 つのプレビューで各ファイルがどのグループに入るかを示します。開かれている・ロックされたファイルはスキップされ、残った関連ファイルが警告されます。「移動」を押すと、受け取るグループごとに手動のバッチが履歴に記録されます。
- **多段階の元に戻す:** 元に戻した後も移動履歴ウィンドウが開いたままになるため、直近の複数バッチを続けて元に戻せます。ロックされたファイルは再試行用に履歴へ残り、戻したファイルは再び自動整理されません。
- **操作できる移動通知:** 自動整理・グループ別整理・デスクトップ全体の整理のいずれでも、デスクトップ通知に「元に戻す」ボタンが表示されます。クリックすると移動したファイル（または複数グループの整理結果全体）がデスクトップに戻ります。ポインターを通知に合わせている間は通知が残ります。
- **より安全な取り消し:** 取り消しの前に履歴のファイル名を検証するため、変更されたり古くなったりした履歴（desktop.ini など）がグループ フォルダーの外を指すことはできません。

### v1.2.2 — 2026-12-27

- **インストーラーの整合性に関する緊急修正:** 1.2.0–1.2.1 に同梱されていた Windhawk 2.0.0-beta.1 セットアップが破損していました（公式リリースと一致せず、署名検証も失敗）。公式の署名済みセットアップ（SHA-256 `c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4`）を再同梱し、`installer/build.ps1` はビルドごとに SHA-256 を検証して不一致時に再ダウンロードするようになりました。1.2.1 の静かなインストール変更はそのままです。

### v1.2.1 — 2026-12-27

- **静かなインストーラー:** 同梱の Windhawk セットアップはウィンドウを表示せずに実行され、Windhawk は tray-only モードで再起動されるため、インストール中にメイン ウィンドウが表示されません。新規インストールでは Windhawk のトレイ アイコンを隠し、ツールキットの自動表示を無効にします。セットアップ ウィザードはようこそページと確認ページを省略し、サイレント モードではエラーをメッセージ ボックスではなくインストール ログに書き込みます。

### v1.2.0 — 2026-12-25

- **既存のデスクトップ ファイルを整理：** 「並べ替え」ページの「既存のファイルを整理…」はプレビューを表示し、開かれているファイルやロックされたファイルをスキップして、デスクトップに残った関連ファイルを警告します。
- **移動履歴、通知、取り消し：** 自動・手動の移動はすべてグループの履歴に記録されデスクトップ通知が表示され、最後のバッチはワンクリックで元に戻せます。取り消し時にロックされていたファイルは履歴に残り、再試行できます。
- **ドキュメントとインストーラー：** README を整理し（バージョン履歴はこの変更履歴にまとめました）、サイト（7 言語）で機能を説明しています。新しいデモ GIF は自動整理、既存ファイルの整理、移動履歴と元に戻す操作を紹介します。インストーラーは公式 Windhawk 2.0.0-beta.1 同梱の `DesktopAppGroupsPlus-Setup-1.2.0.exe` です。

### v1.1.0 — 2026-12-24

- **新しいデスクトップ ファイルの自動整理：** 各グループが新しいファイルを種類別（画像、ドキュメント、動画、音声）に集められるようになり、対応形式を展開してチップでオン/オフできます。カスタム マスク、除外、グループ優先度（1–99）、最大サイズ、移動前の遅延も設定可能です。コピーが完了し開かれていない新しいファイルだけを移動し、ショートカット、フォルダー、隠し/システム ファイル、未完了のダウンロードは対象外です。グループからドラッグして出したファイルは 15 分間戻されません。ルールはグループごとに保存され（「すべてのグループ」には表示されません）、即座に反映されバックアップにも含まれます。
- **設定パネルのヘルプ：** 自動整理と主なタイル設定の横にある小さな「?」バッジが、各項目を 15 言語のツールチップで説明します。新しい **並べ替え** ページとタイル メニューの **ファイルを自動整理…** は同じグループ別パネルを開きます。
- **ドキュメントと検証：** README とサイト（7 言語）で自動整理とツールチップを説明し、インストーラーは公式 Windhawk 2.0.0-beta.1 同梱の `DesktopAppGroupsPlus-Setup-1.1.0.exe` として再ビルドしました。

### v1.0.12 — 2026-12-23

- **インストーラー修正:** 公式 Windhawk 2.0.0-beta.1 を同梱します。MOD のインストールには `windhawk-cli.exe` が必要ですが、Windhawk 1.7.3 には CLI がなく、クリーンな PC ではインストールに失敗していました。インストール/有効化エラー時は成功と報告せず中止・ロールバックします。バックアップのエクスポートと `mod remove` を確認し、バックアップ失敗時は保存データを残します。アンインストール時の清掃は MOD の追跡 GUID リスト（長文ピース保存を含む）を読み、部分/孤立した NameSpace、CLSID、hide-list 項目を削除します。
- **検索クラッシュ修正:** 検索結果の起動や場所を開く際、検索ウィンドウ（とインデックス）を破棄する前にパスをコピーするようにし、use-after-free を解消しました。
- **ポップアップ、タイル、色:** 開くアニメーション中の名前変更（F2 またはタイトルクリック）は幅 0 の編集欄ではなくポップアップのレイアウト全幅を使用します。モニター DPI が変わってもレイアウトごとの保存タイル位置がずれなくなりました。「Windows アクセントカラー」のラベル色がタイルに反映され、アクセント変更に追従します。
- **グループ、バックアップ、アイコン、清掃:** 名前に `[`、`]`、`%` を含むグループはバックアップ INI のセクション名でエンコードされ、エクスポート/インポートで復元されます。非常に長い `Order` は desktop.ini に収まらない場合 Windhawk ストレージに残し、移行時は削除前に読み戻しを検証します。読めない desktop.ini は上書きしません。アイコン リソース解析はパス内のカンマに対応しました。NameSpace 追跡リストは長文ピース保存を使用します。孤立項目の清掃は `..` パスを拒否します。保存済みグループをアイコン プリセット移行より先に読み込みます。グループ検査と解散は直列化されます。既に起動中のアプリは NameSpace 項目を有効化した後に一度再起動が必要な場合があります。
- **ドキュメントと検査:** README/サイト（7 言語）と CHANGELOG を修正し、1.0.8–1.0.12 のリリースを各言語セクションに配置しました。`tools/check_release.py` は各言語セクションの全バージョンを確認します。インストーラーは Windhawk 2.0.0-beta.1 で再ビルドしました。

### v1.0.11 — 2026-12-22

- **設定とクリーンアップの強化:** 登録済みグループの一覧を Windhawk のストレージに保存するようにし (1.0.10 の一時的な HKCU 追跡キーは削除)、クリーンアップ後に項目を再作成し得るアンロード競合を解消しました。また、孤立した `{70310000-…}` 項目は `TargetFolderPath` が MOD のグループ フォルダー内を指す場合のみ削除します。新しい設定 **「グループをファイル エクスプローラーと他のアプリのファイル ダイアログに表示する」** (既定でオン) でこの統合を制御でき、オフにするとレジストリを変更せずグループはデスクトップのタイルとしてのみ表示されます。エクスプローラーが予期せず終了・クラッシュした場合、現在のユーザーの項目は MOD の次回起動またはアンインストーラーによる削除まで残ることがあります。

### v1.0.10 — 2026-12-22

- **ファイル ダイアログと他のアプリでのグループ:** 各グループが、ファイル エクスプローラー内だけでなく、他のプログラムの標準の [開く]/[保存] ファイル ダイアログやすべてのシェル ビューにも表示されるようになりました。グループの項目は MOD の実行中に現在のユーザー向けとしてレジストリに登録され、Windows 11 26H2 ではデスクトップのアイコン グリッドから非表示になり、自動で更新され、MOD を無効化またはアンロードすると削除されます。アンインストーラーはクラッシュ後などに残った項目も整理します。

### v1.0.9 — 2026-12-22

- **ファイル エクスプローラーの重複した [デスクトップ] エントリを修正:** [すべてのフォルダーを表示]（`NavPaneShowAllFolders`）を有効にすると、ファイル エクスプローラーのナビゲーション ウィンドウに 2 つの [デスクトップ] が表示されていました。グループがあるデスクトップ ルートと、Windows 11 26H2 が名前空間の子項目として一覧表示する実際のデスクトップ フォルダー（`{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}`、`CLSID_ThisPCDesktopRegFolder`）です。2 つ目は通常のフォルダー ビュー（`%USERPROFILE%\Desktop`）であり、[PC]、ごみ箱、MOD のグループなどの名前空間項目は表示されません。MOD の実行中、ファイル エクスプローラーが HKLM の `Desktop\NameSpace` キーを列挙するときにこの不要なデスクトップ フォルダー項目をスキップするため（レジストリ フックはこのキーも追跡するようになりました）、グループがあるデスクトップ ルートだけが [デスクトップ] として残ります。HKCU/HKLM には何も書き込まれず、[すべてのフォルダーを表示] がオフの場合は列挙結果は変わりません。

### v1.0.8 — 2026-12-22

- **Windows 11 26H2 対応の修正:** ファイル エクスプローラー内のグループ エントリがデスクトップに余分な小さいアイコンとして表示されなくなり、そのアイコンを削除してもグループ全体が削除されなくなりました。Windows 11 26H2 は名前空間項目を項目ごとの `System.HideOnDesktop` プロパティで非表示にし、`HideDesktopIcons` を `SHRegGet*` ヘルパー経由で読み取ります。MOD はプライベート ハイブの CLSID エントリにこのプロパティを設定し、独自の GUID に対するこれらの読み取りに応答するようになりました。グループは引き続きファイル エクスプローラーの [デスクトップ] フォルダーとナビゲーション ウィンドウに表示され、レジストリには何も書き込まれません。

### v1.0.7 — 2026-12-21

- **ファイル エクスプローラー内のグループ:** MOD の実行中は、各グループがファイル エクスプローラーの [デスクトップ] フォルダーにもフォルダーとして表示され、グループ独自のアイコン付きでナビゲーション ウィンドウに固定されます。開くとエクスプローラーでグループのショートカットを閲覧できます。エントリはデスクトップのアイコン グリッドからは非表示になり MOD のタイルだけが表示され、グループの変更に合わせて追加・名前変更・削除が自動で行われます。エントリはエクスプローラー内でのみ MOD が提供し (レジストリには何も書き込まれません)、MOD を無効化または削除すると消えます。

### v1.0.6 — 2026-12-20

- **検索 2.0：** 任意の順序の複数語検索、結果にグループ名を表示、空欄時の最近起動したアプリの表示、Ctrl+Enter または右クリック →「ファイルの場所を開く」でエクスプローラー上のファイルを表示。
- **グローバル検索ホットキー：** 設定可能なショートカット (既定は Ctrl+Alt+Space、Windhawk 設定 → グローバル検索ホットキーで変更または空にできます) で、どのアプリからでも検索を開けます。
- **タイル メニューの追加：** 「グループにファイルを追加…」で選択したファイルやショートカットをドラッグせずにグループへコピーし、「バックアップを作成」でワンクリックのクイック バックアップを保存します。
- **より賢いドラッグ アンド ドロップ：** ファイルをタイルやグループ ウィンドウへドロップするときに Ctrl を押していると、移動ではなくコピーします。
- **クイック バックアップ：** ワンクリック バックアップは `Documents\DesktopAppGroupsPlus Backups` に保存され、最新 5 件を保持します。従来のエクスポート/インポートも利用できます。
- **「Windows アクセントカラー」の色見本：** タイルの色を Windows のアクセントカラーに追従させ、テーマ変更時に更新できます。
- **監視スレッドでのバックグラウンド処理：** ローカル ショートカットのアイコン スタンプはバックグラウンドで計算され、検索インデックスもバックグラウンドで構築されるため、デスクトップの応答性が保たれます。タイル モードの削除確認はメッセージ フック内で実行されなくなりました。
- **レビュー後の強化：** 検索インデックスの更新時に選択項目を保持し、右クリック メニューが開いている間は再計算をスキップします（メニュー コマンドはクリックした項目に作用）。クイック バックアップは専用のフォルダー接頭辞を使い、古いコピーはごみ箱へ移動するため、同じフォルダー内の手動エクスポートが削除されることはありません。

### v1.0.5 — 2026-12-19

- **デスクトップからのタイルのキーボード操作：** Tab / Shift+Tab、矢印キー、Home/End、名前の先頭文字入力による検索、Enter で開く、F2 で名前変更、Shift+F10 / メニュー キーでタイル メニュー、Esc でデスクトップ アイコンに戻る。選択中のタイルにはアクセント リングが表示されます。
- **すべてのグループを検索：** デスクトップで Ctrl+F（またはタイル メニューの「すべてのグループを検索…」）を押すと検索ウィンドウが開き、矢印キーで結果を選んで Enter で起動できます。
- **タイル メニューの追加項目：** グループを複製、タイルのカスタム アイコン (PNG、JPG、GIF、BMP、ICO)、カスタム アイコンの削除、すべてのグループを検索、グループと設定のエクスポート/インポート。
- **バックアップと復元：** フォルダーへエクスポート (`DesktopAppGroupsPlus-Backup.ini` とグループ フォルダーのコピー) し、同じ PC または別の PC へインポートできます。
- **タイルの見た目の拡張：** ラベルの色 (プリセット / カスタム / 自動)、タイル内のアイコンサイズ (小 / 標準 / 大)、「外観を既定に戻す」を追加。設定パネルはよりコンパクトになり、1080p 画面に収まります。
- **信頼性：** タイルのサイズを変えてもグループ フォルダーの `.ico` を書き直さなくなりました。`WindhawkUtils::StringSetting` / `SetFunctionHook`、新しいグループ フォルダー用の共通ヘルパー、`tools/check_release.py` による整合性チェック。
- **レビュー指摘への強化：** エクスポートは選択したフォルダー内の何も削除せず、タイムスタンプ付きの専用サブフォルダーへ保存するようになり、インポートはグループ名・パス・保存値を検証します。タイル メニューのコマンド（Shift+F10 のメニューを含む）はダイアログ後にタイルを再確認し、最後のタイルの後の Tab はエクスプローラーへ制御を戻し、タイル モードに入るとデスクトップ アイコンの選択を解除し、Delete はグループ削除の確認を開き、フォーカスを失うとタイル モードを終了します。また、リモート/オフライン ドライブのショートカット ターゲットはアイコンの更新確認でスキップされ、カスタム タイル画像が欠けた場合はアプリ アイコンのグリッドに戻り、グループ解散時にファイルが残っている場合はグループ データを保持し、デスクトップのメッセージ フックは `hMod = nullptr` を使用します。
- **ドキュメントとスクリーンショット：** Windhawk MOD の README、7 言語の README とウェブサイト、全言語ページにローカライズされたタイル メニューと検索のスクリーンショット、新しいデモ GIF、この変更履歴。

### v1.0.4 — 2026-12-19

- **独自のタイル メニュー (右クリック)：** 開く、名前の変更、フォルダーを開く、グループを解散 (項目をデスクトップに戻す)、すべてのタイルを 1 行/グリッドに整列、確認付きのグループを削除… (フォルダーはごみ箱へ移動)。
- **グループ ウィンドウのキーボード操作：** 矢印キー、Home/End、Enter で選択したアプリを起動、文字入力による検索。F2 で名前変更、Esc で閉じます。
- **モニター構成ごとのレイアウト記憶：** グループごとに最大 8 つのディスプレイ構成を保存し、元の構成に戻るとタイル位置を復元します。
- **「デスクトップ アイコンを表示」に追従：** デスクトップ アイコンと一緒に非表示/表示されます。
- **15 言語すべての UI 翻訳を完了：** Plus 設定とタイル メニューの残りの文字列を追加。
- **4000×3000 の制限がない整列ガイド：** 細いレイヤード ストリップ 2 本で、大きなマルチモニター構成でも動作します。
- **アンインストール/再インストール後もグループを保持：** アンインストーラーがグループ データと設定を `group-data-backup.reg` / `group-settings-backup.reg` に保存し、新規インストール時に自動復元します。

### v1.0.3 — 2026-12-19

- **タイル アイコンの更新漏れを修正：** タイル キャッシュがショートカットのリンク先とカスタム アイコン ファイルの日時・サイズを考慮するように。
- **タイルが「デスクトップ アイコンを表示」とモニターの DPI 変更に追従。**
- **グループの解散：** 最後に残ったショートカットがタイルの元の位置に戻ります。
- **削除されたグループのクリーンアップ** が、デスクトップが別ドライブにリダイレクトされている場合でも動作します。
- 微調整：グループ ルート パスはプロセスごとに 1 回だけ解決。`LVM_GETITEMSPACING` は `commctrl.h` から取得。

### v1.0.2 — 2026-12-18

- **オリジナル MOD のデータに触れなくなりました：** `MoveGroupData` はこの MOD のグループではないフォルダーをスキップし、`desktop.ini` はこの MOD のグループ ルート内でのみ読み取ります。
- **`groupDataInFolder` の説明を 15 言語で書き直し**、グループ ルート保存に合わせました。
- 2 回目のレビュー ラウンドの修正。

### v1.0.1 — 2026-12-18

- **オリジナルの Desktop App Groups との共存：** 独自のウィンドウ メッセージ名と DefView タイマー ID を使用。デスクトップ フォルダーの自動移行は行いません。
- **安全なアンロード：** `g_stopping` フラグ、釣り合いの取れた `OleInitialize`、タイル破棄時のドロップ ターゲット解除。
- **名前変更時のクラッシュを修正**、タイル画像の静的キャッシュ、メタデータとドキュメントを復元 (`@author UseAbout`、使い方・保存・アンインストールの各セクション)。
- デスクトップ アイコン プリセット変更時のストレージ アクセスをロック。

### v1.0.0 — 2026-12-18

- **最初の公開リリース：** Windows 11 と Windhawk 向け、Markc719 の [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) の MIT フォーク。
- カスタマイズ可能なタイルの形と縦横比、背景スタイル、角丸、ラベル、アプリ数、タイルの影、ホバー強調、ドラッグ時のスナップと磁石のような整列、グループ別/全体設定、15 言語の UI。
- 公式 Windhawk 1.7.3 セットアップ同梱の単体インストーラー、デスクトップの「新規作成 → アプリ グループ」ヘルパー、オリジナル MOD からの設定とグループの移行、7 言語の README とランディング ページ。
