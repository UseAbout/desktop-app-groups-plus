// ==WindhawkMod==
// @id              desktop-app-groups-plus
// @name            Desktop App Groups Plus
// @description     Group desktop icons into Start-menu-style folders by dragging one onto another
// @description:de-DE  Desktopsymbole in Ordner wie im Startmenü gruppieren, indem man eines auf ein anderes zieht
// @description:es-ES  Agrupa los iconos del escritorio en carpetas como las del menú Inicio arrastrando uno sobre otro
// @description:fr-FR  Regroupez les icônes du bureau dans des dossiers comme ceux du menu Démarrer en faisant glisser l'une sur l'autre
// @description:it-IT  Raggruppa le icone del desktop in cartelle come quelle del menu Start trascinandone una sull'altra
// @description:ja-JP  デスクトップのアイコンを別のアイコンにドラッグして、スタート メニューのようなフォルダーにまとめます
// @description:ko-KR  바탕 화면 아이콘을 다른 아이콘 위로 끌어 시작 메뉴처럼 폴더로 묶습니다
// @description:nl-NL  Groepeer bureaubladpictogrammen in mappen zoals in het Startmenu door het ene op het andere te slepen
// @description:pl-PL  Grupuj ikony pulpitu w foldery jak w menu Start, przeciągając jedną na drugą
// @description:pt-BR  Agrupe ícones da área de trabalho em pastas como as do menu Iniciar arrastando um sobre o outro
// @description:ru-RU  Объединяйте значки рабочего стола в папки, как в меню «Пуск», перетаскивая один значок на другой
// @description:tr-TR  Masaüstü simgelerini birini diğerinin üzerine sürükleyerek Başlat menüsündeki gibi klasörlerde gruplayın
// @description:uk-UA  Об'єднуйте значки робочого столу в папки, як у меню «Пуск», перетягуючи один значок на інший
// @description:zh-CN  将一个桌面图标拖到另一个上，即可像“开始”菜单那样把它们归入文件夹
// @description:zh-TW  將一個桌面圖示拖曳到另一個上，即可像「開始」功能表一樣將它們歸入資料夾
// @version         1.3.0
// @author          UseAbout
// @github          https://github.com/UseAbout
// @homepage        https://github.com/UseAbout/desktop-app-groups-plus
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -luuid -lole32 -lshell32 -lshlwapi -lcomctl32 -lgdi32 -lmsimg32 -ldwmapi -lshcore -ladvapi32 -luser32 -lcomdlg32 -ld2d1 -ldwrite
// @license         MIT
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Desktop App Groups Plus

A fork of **Desktop App Groups** by Markc719 (MIT License) for Windows 11 and Windhawk. Desktop App Groups Plus turns desktop shortcuts and files into groups that live on the desktop as customizable tiles, with many extra tile options on top of the original mod.

![Desktop App Groups Plus tiles on the desktop](https://raw.githubusercontent.com/UseAbout/desktop-app-groups-plus/main/docs/screenshots/en-tiles.png)

## Features

- **Tile shapes and proportions:** square, horizontal or vertical rectangle in 4:3, 3:2, 2:1 or 16:9; the icon grid adapts automatically.
- **Background styles:** glass, solid colour or outline; light, normal or dense background; corner roundness from small to fully round.
- **Labels and app counter:** show or hide the label, three label sizes, single-line mode with ellipsis, label colour (presets or any custom colour); app counter as a corner badge, in the label, or off.
- **Custom tile icon:** choose a picture (PNG, JPG, GIF, BMP or ICO) to show on a tile instead of the grid of app icons.
- **Windows accent colour:** a tile colour swatch that follows the Windows accent colour automatically.
- **Tile icon size:** small, normal or large icons inside the tile grid.
- **Tile shadow and hover highlight** in the Windows accent colour.
- **Keyboard navigation:** from the desktop, Tab selects the first tile (Shift+Tab the last), the arrow keys move between tiles, Home/End jump to the first/last tile, letters select a tile by name, Enter opens the group, F2 renames it, Shift+F10 (or the Menu key) opens the tile menu and Esc returns to the desktop icons. In the popup, arrows/Home/End move through the apps, Enter launches the selected app and typing jumps to an app by name.
- **Tile menu:** right-click a tile (or press Shift+F10) for Open, Rename, Open folder, Add files to group..., Auto-sort files…, Duplicate group, Custom tile icon, Remove custom icon, Dissolve group (returns items to the Desktop), Arrange all tiles in a row/grid, Search all groups, Create backup, Export/Import groups and settings, and Delete group with confirmation (moves the folder to the Recycle Bin).
- **Auto-sort new desktop files:** each group can be given file-type rules (Images, Documents, Video, Audio) and optional wildcard patterns such as `*.srt` or `report*.pdf`. Auto-sort is set up separately for each group, never for all groups at once. Each group also has its own priority (1–99; lower goes first), maximum file size (0 = unlimited), delay before moving (0–60 seconds) and exclusion masks (for example `temp*` or `~*`). New files that appear on the Desktop are moved into the matching group once they finish copying and are no longer open. Files already on the Desktop, overwritten or renamed existing files, shortcuts (`.lnk`, `.url`), folders, hidden/system files, partial downloads and open files are never moved. If several groups match, the lowest priority number wins and ties go to the alphabetically first group; a group's exclusions or size limit can pass a file to another matching group. A file moved out of a group within 15 minutes is left on the Desktop. Duplicated groups keep the rules and settings but start disabled.
- **Sort existing files with a preview:** the Sorting page has an "Sort existing files…" button. It scans the Desktop for files already matching this group's formats, exclusions and size limit, shows the list before anything moves, and keeps open or locked files out of the move list. Confirming moves the chosen files into that group using numbered names when a file with the same name already exists there. Related files that will stay behind (for example a `.srt` next to a video or a `.cr2` next to a photo) are listed in the preview.
- **Move journal, notifications and undo:** successful moves are recorded in the group's move journal (one batch per automatic move, one batch for a manual existing-files sort). A small toast at the bottom-right of the Desktop reports each move, an open or blocked file that was left alone, and related files that stayed on the Desktop. The Sorting page's journal row opens the last batches and can undo the last batch: files return to the Desktop without overwriting anything, and remembered restored files are not auto-sorted again; open files stay in the group and can be retried later. Duplicated groups start with an empty journal.
- **Groups in File Explorer:** while the mod runs, every group is also listed as a folder in File Explorer's Desktop folder and pinned in its navigation pane, with the group's own icon, so its shortcuts can be browsed in Explorer. The entry is hidden from the desktop icon grid (only the mod's tile is shown there). While the mod runs, the entries are registered for the current user so File Explorer, other apps and their Open/Save file dialogs all see them; they are added, renamed and removed automatically as groups change and are cleaned up when the mod is disabled or removed. This integration is on by default and can be turned off in the mod settings (**Show groups in File Explorer and other apps' file dialogs**), which keeps the per-user registry untouched and leaves only the desktop tiles. If Explorer exits unexpectedly or crashes, the registry entries may remain until the mod next starts or the standalone uninstaller removes them. With "Show all folders" enabled in Explorer, the redundant second Desktop entry (the plain Desktop folder, which never lists namespace items) is hidden so the Desktop with the groups is the only one.
- **Search across all groups:** press Ctrl+F on the desktop, choose "Search all groups..." in the tile menu, or use the optional global hotkey (Ctrl+Alt+Space by default, configurable in Windhawk settings). Search accepts several words in any order, finds groups by name, shows recently launched apps when the box is empty, and Ctrl+Enter or the right-click menu opens the file's location.
- **Per-monitor layout memory:** tile positions are remembered for up to 8 monitor arrangements (resolution, scaling, connected monitors) and restored when the layout comes back.
- **Drag behaviour:** snap to the desktop icon grid and screen edges, magnetic alignment to neighbouring tiles with guide lines, bring-to-front on click, lock in place; hold Ctrl while dropping files onto a group to copy them instead of moving them.
- **Three-page settings panel:** Basic, Advanced and Sorting (for the current group only), for one group or all groups at once, with "Reset appearance to defaults" and "Reset to all-groups settings". Small "?" badges beside settings show plain-language tooltips explaining auto-sort limits, sorting and key tile options.
- **Export, import, duplicate and quick backup:** back up all groups and settings to a folder (`DesktopAppGroupsPlus-Backup.ini` plus copies of the group folders) and restore them later, duplicate a single group from its tile menu, or create a quick backup in one click (saved to Documents\DesktopAppGroupsPlus Backups, keeping the five newest copies).
- **Responsive by design:** shortcut icon stamps and the search index are built on the background group watcher thread, so the desktop thread doesn't open shortcuts on every refresh.
- **Localization:** the interface is fully translated into all 15 supported languages plus "Same as Windows".

## How to use

- **Create a group:** drag one desktop icon onto another. A new group tile appears where the icons were. Groups can also be created from the desktop "New" menu when installed with the standalone installer from the repository below.
- **Add apps or files:** drag shortcuts and files onto a group tile, or into an open group window; hold Ctrl while dropping to copy instead of moving. You can also drag icons onto each other, as in the original mod, or use "Add files to group..." in the tile menu.
- **Open a group:** click its tile. The popup shows the group's apps; the folder button opens the group as a normal folder window.
- **Rearrange or remove apps:** drag apps inside the popup. Drag an app out of the popup to take it out of the group. A group that is down to one app returns that app to the desktop and disappears (unless disabled in the group settings).
- **Rename a group:** click its name at the top of the popup, press F2, or use Rename in the tile menu / tile keyboard mode.
- **Right-click:** right-click an app in the popup for its usual menu (Open file location, Pin to taskbar, Properties, ...); right-click a tile for the group's own menu (see above).
- **Settings:** the gear button next to the group's name opens the Basic / Advanced settings panel (shape, proportions, style, background density, corners, icon grid, tile icon size, label, label colour, app counter, shadow, hover highlight, snapping and more). Apply changes to this group or all groups. Hover the small "?" beside a setting to see what it does.
- **Auto-sort:** open the group's settings panel (gear) and go to the **Sorting** page, or use **Auto-sort files…** in the tile menu, which opens the same page directly. Switch auto-sort on for this group. The four format groups (Images, Documents, Video, Audio) can be expanded to show every supported format as a chip; click a chip to remove that format or click it again to add it back. The switch on a group adds or clears all of its formats. Rows underneath open a small editor in the panel's style for the group's priority (1–99, lower goes first), maximum file size (0 = unlimited), delay before moving (0–60 seconds), exclusion masks (for example `temp*` or `~*`) and custom masks (extensions like `.psd`, extension masks like `*.srt`, or file-name masks like `report*.pdf`, `IMG_????.jpg`; bare `*` and `*.*` are rejected). Every change is saved straight away for this group only; the Sorting page is never shown under "All groups". Hover the "?" beside auto-sort and its extra settings for explanations. Duplicated groups keep the rules but start disabled.
- **Sort existing files, journal and undo:** on the Sorting page click **Sort existing files…**, review the preview (matching files, open/locked files that will be skipped, and related files that will stay behind) and confirm to move them into this group. The **Move journal** row lists recent batches for this group; open it and click **Undo last move** to return the newest batch to the Desktop. Open or locked files are left in place and stay in the journal so undo can be retried later. Toasts in the bottom-right corner report moves, skipped open files, related files left behind and undo results.
- **Colour-code groups:** pick one of eight presets, any custom colour, or the Windows accent colour (follows theme changes); the tile and popup are tinted to match.
- **Do not enable together with the original Desktop App Groups mod:** both mods handle desktop icon drops and create groups, so use one at a time. If you switch from the original mod, remove or disable it first.

## How groups are stored

Group folders are stored in `%LOCALAPPDATA%\DesktopAppGroups\Groups` and are drawn on the desktop as tiles. While the mod is running, each group is also listed as a folder in File Explorer's Desktop folder and pinned in its navigation pane (hidden from the desktop icon grid so only the tile is shown there); the entries are registered for the current user and removed when the mod is disabled or uninstalled, so File Explorer, other apps and their Open/Save file dialogs all see them. This is on by default and can be turned off in the mod settings (**Show groups in File Explorer and other apps' file dialogs**), leaving the registry untouched and showing groups only as desktop tiles. The list of registered groups is kept in Windhawk's storage. If Explorer exits unexpectedly or crashes, the registry entries may remain until the mod next starts or the standalone uninstaller removes them. The folders contain your shortcuts and files, plus a hidden `desktop.ini` and a `group-icon-*.ico` file used for their icon. **If you disable the mod or uninstall it, the tiles disappear and the grouped shortcuts stay in that folder** - copy or move them back to the desktop from `%LOCALAPPDATA%\DesktopAppGroups\Groups` if you want them on the desktop again. Existing folders on the desktop, including groups made by the original Desktop App Groups mod, are never moved automatically. The mod's own per-group data (order, settings, auto-sort rules and its extra settings, and the recent move journal) is kept in Windhawk's storage; with "Keep group data inside the group folders" enabled it is kept in each group's `desktop.ini` instead. The standalone installer adds the "New -> App Group" / "Create group" desktop menu entry.

## Uninstalling

Disable or remove the mod in Windhawk, or uninstall "Desktop App Groups Plus" from Windows Settings -> Apps -> Installed apps if it was installed with the standalone installer. Your grouped shortcuts and files remain in `%LOCALAPPDATA%\DesktopAppGroups\Groups`; move them back to the desktop manually if needed. The standalone uninstaller also saves the group list and settings to `group-data-backup.reg` / `group-settings-backup.reg` in `%LOCALAPPDATA%\DesktopAppGroups`, which the installer restores on a fresh install; delete that folder after uninstalling to remove everything. Windhawk itself stays installed and can be removed separately.

![Group popup and settings](https://raw.githubusercontent.com/UseAbout/desktop-app-groups-plus/main/docs/screenshots/en-popup.png)

Source code, 7-language documentation, screenshots and the standalone installer: https://github.com/UseAbout/desktop-app-groups-plus
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- language: auto
  $name: "Language"
  $name:de-DE: "Sprache"
  $name:es-ES: "Idioma"
  $name:fr-FR: "Langue"
  $name:it-IT: "Lingua"
  $name:ja-JP: "言語"
  $name:ko-KR: "언어"
  $name:nl-NL: "Taal"
  $name:pl-PL: "Język"
  $name:pt-BR: "Idioma"
  $name:ru-RU: "Язык"
  $name:tr-TR: "Dil"
  $name:uk-UA: "Мова"
  $name:zh-CN: "语言"
  $name:zh-TW: "語言"
  $description: "The language of the popup, its settings panel and new group names."
  $description:de-DE: "Die Sprache des Popups, seines Einstellungsbereichs und neuer Gruppennamen."
  $description:es-ES: "El idioma de la ventana emergente, su panel de configuración y los nombres de los grupos nuevos."
  $description:fr-FR: "La langue de la fenêtre, de son panneau de paramètres et des noms des nouveaux groupes."
  $description:it-IT: "La lingua del popup, del suo pannello impostazioni e dei nomi dei nuovi gruppi."
  $description:ja-JP: "ポップアップ、設定パネル、新しいグループ名の言語です。"
  $description:ko-KR: "팝업, 설정 패널, 새 그룹 이름의 언어입니다."
  $description:nl-NL: "De taal van de pop-up, het instellingenpaneel en de namen van nieuwe groepen."
  $description:pl-PL: "Język okienka, jego panelu ustawień i nazw nowych grup."
  $description:pt-BR: "O idioma da janela pop-up, do painel de configurações e dos nomes de novos grupos."
  $description:ru-RU: "Язык всплывающего окна, панели настроек и названий новых групп."
  $description:tr-TR: "Açılır pencerenin, ayarlar panelinin ve yeni grup adlarının dili."
  $description:uk-UA: "Мова спливного вікна, панелі налаштувань і назв нових груп."
  $description:zh-CN: "弹出窗口、设置面板和新组名称所用的语言。"
  $description:zh-TW: "快顯視窗、設定面板和新群組名稱所用的語言。"
  $options:
  - auto: "Same as Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:de-DE:
  - auto: "Wie Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:es-ES:
  - auto: "Igual que Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:fr-FR:
  - auto: "Comme Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:it-IT:
  - auto: "Come Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:ja-JP:
  - auto: "Windows と同じ"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:ko-KR:
  - auto: "Windows와 같게"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:nl-NL:
  - auto: "Zoals Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:pl-PL:
  - auto: "Taki jak w Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:pt-BR:
  - auto: "Igual ao Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:ru-RU:
  - auto: "Как в Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:tr-TR:
  - auto: "Windows ile aynı"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:uk-UA:
  - auto: "Як у Windows"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:zh-CN:
  - auto: "与 Windows 相同"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
  $options:zh-TW:
  - auto: "與 Windows 相同"
  - en: "English"
  - de: "Deutsch"
  - es: "Español"
  - fr: "Français"
  - it: "Italiano"
  - ja: "日本語"
  - ko: "한국어"
  - nl: "Nederlands"
  - pl: "Polski"
  - pt: "Português (Brasil)"
  - ru: "Русский"
  - tr: "Türkçe"
  - uk: "Українська"
  - zh-CN: "简体中文"
  - zh-TW: "繁體中文"
- groupTrigger: hover
  $name: "How to create a group"
  $name:de-DE: "Gruppe erstellen durch"
  $name:es-ES: "Cómo crear un grupo"
  $name:fr-FR: "Créer un groupe"
  $name:it-IT: "Come creare un gruppo"
  $name:ja-JP: "グループの作成方法"
  $name:ko-KR: "그룹 만드는 방법"
  $name:nl-NL: "Een groep maken door"
  $name:pl-PL: "Jak tworzyć grupę"
  $name:pt-BR: "Como criar um grupo"
  $name:ru-RU: "Как создать группу"
  $name:tr-TR: "Grup oluşturma yöntemi"
  $name:uk-UA: "Як створити групу"
  $name:zh-CN: "如何创建组"
  $name:zh-TW: "如何建立群組"
  $options:
  - hover: "Hover over an icon for a moment, then drop"
  - shift: "Hold Shift while dropping"
  - always: "Always group when dropping onto an icon"
  $options:de-DE:
  - hover: "Kurz über einem Symbol verweilen, dann ablegen"
  - shift: "Beim Ablegen Umschalt gedrückt halten"
  - always: "Immer beim Ablegen auf ein Symbol"
  $options:es-ES:
  - hover: "Mantener el puntero un momento sobre un icono y soltar"
  - shift: "Mantener Mayús al soltar"
  - always: "Agrupar siempre al soltar sobre un icono"
  $options:fr-FR:
  - hover: "Survoler une icône un instant, puis déposer"
  - shift: "Maintenir Maj en déposant"
  - always: "Toujours grouper en déposant sur une icône"
  $options:it-IT:
  - hover: "Tieni il puntatore su un'icona per un momento, poi rilascia"
  - shift: "Tieni premuto Maiusc mentre rilasci"
  - always: "Raggruppa sempre rilasciando su un'icona"
  $options:ja-JP:
  - hover: "アイコンの上で少し待ってからドロップ"
  - shift: "Shift キーを押しながらドロップ"
  - always: "アイコンにドロップすると常にグループ化"
  $options:ko-KR:
  - hover: "아이콘 위에 잠시 머문 뒤 놓기"
  - shift: "놓을 때 Shift 키 누르기"
  - always: "아이콘 위에 놓으면 항상 그룹화"
  $options:nl-NL:
  - hover: "Even boven een pictogram te blijven en dan los te laten"
  - shift: "Shift ingedrukt te houden bij het loslaten"
  - always: "Altijd te groeperen bij loslaten op een pictogram"
  $options:pl-PL:
  - hover: "Przytrzymaj chwilę nad ikoną, potem upuść"
  - shift: "Przytrzymaj Shift podczas upuszczania"
  - always: "Zawsze grupuj po upuszczeniu na ikonę"
  $options:pt-BR:
  - hover: "Parar sobre um ícone por um instante e soltar"
  - shift: "Segurar Shift ao soltar"
  - always: "Sempre agrupar ao soltar sobre um ícone"
  $options:ru-RU:
  - hover: "Задержать значок над другим, затем отпустить"
  - shift: "Удерживать Shift при отпускании"
  - always: "Всегда группировать при отпускании на значок"
  $options:tr-TR:
  - hover: "Bir simgenin üzerinde kısa süre bekleyip bırakın"
  - shift: "Bırakırken Shift tuşunu basılı tutun"
  - always: "Bir simgenin üzerine bırakınca her zaman gruplayın"
  $options:uk-UA:
  - hover: "Затримати значок над іншим, потім відпустити"
  - shift: "Утримувати Shift під час відпускання"
  - always: "Завжди групувати під час відпускання на значок"
  $options:zh-CN:
  - hover: "在图标上停留片刻后松开"
  - shift: "松开时按住 Shift"
  - always: "拖到图标上松开时总是创建组"
  $options:zh-TW:
  - hover: "在圖示上停留片刻後放開"
  - shift: "放開時按住 Shift"
  - always: "拖曳到圖示上放開時一律建立群組"
- hoverDelay: 600
  $name: "Hover time (milliseconds)"
  $name:de-DE: "Verweildauer (Millisekunden)"
  $name:es-ES: "Tiempo sobre el icono (milisegundos)"
  $name:fr-FR: "Durée de survol (millisecondes)"
  $name:it-IT: "Tempo di attesa (millisecondi)"
  $name:ja-JP: "待ち時間 (ミリ秒)"
  $name:ko-KR: "머무는 시간(밀리초)"
  $name:nl-NL: "Wachttijd (milliseconden)"
  $name:pl-PL: "Czas przytrzymania (milisekundy)"
  $name:pt-BR: "Tempo parado (milissegundos)"
  $name:ru-RU: "Время задержки (миллисекунды)"
  $name:tr-TR: "Bekleme süresi (milisaniye)"
  $name:uk-UA: "Час затримки (мілісекунди)"
  $name:zh-CN: "停留时间（毫秒）"
  $name:zh-TW: "停留時間（毫秒）"
  $description: "Only used with the \"hover\" option. 1000 = one second."
  $description:de-DE: "Nur für die Option „verweilen“. 1000 = eine Sekunde."
  $description:es-ES: "Solo con la opción de mantener el puntero. 1000 = un segundo."
  $description:fr-FR: "Uniquement avec l'option « survoler ». 1000 = une seconde."
  $description:it-IT: "Usato solo con l'opzione del puntatore. 1000 = un secondo."
  $description:ja-JP: "「少し待つ」オプションでのみ使用します。1000 = 1 秒。"
  $description:ko-KR: "\"잠시 머물기\" 옵션에서만 사용합니다. 1000 = 1초."
  $description:nl-NL: "Alleen bij de optie om even te blijven. 1000 = één seconde."
  $description:pl-PL: "Tylko przy opcji przytrzymania. 1000 = jedna sekunda."
  $description:pt-BR: "Usado só com a opção de parar sobre o ícone. 1000 = um segundo."
  $description:ru-RU: "Только для варианта с задержкой. 1000 = одна секунда."
  $description:tr-TR: "Yalnızca bekleme seçeneğinde kullanılır. 1000 = bir saniye."
  $description:uk-UA: "Лише для варіанта із затримкою. 1000 = одна секунда."
  $description:zh-CN: "仅用于“停留片刻”选项。1000 = 1 秒。"
  $description:zh-TW: "僅用於「停留片刻」選項。1000 = 1 秒。"
- openWith: single
  $name: "Open groups with"
  $name:de-DE: "Gruppen öffnen mit"
  $name:es-ES: "Abrir los grupos con"
  $name:fr-FR: "Ouvrir les groupes par"
  $name:it-IT: "Apri i gruppi con"
  $name:ja-JP: "グループを開く方法"
  $name:ko-KR: "그룹 여는 방법"
  $name:nl-NL: "Groepen openen met"
  $name:pl-PL: "Otwieraj grupy"
  $name:pt-BR: "Abrir grupos com"
  $name:ru-RU: "Открывать группы"
  $name:tr-TR: "Grupları açma yöntemi"
  $name:uk-UA: "Відкривати групи"
  $name:zh-CN: "打开组的方式"
  $name:zh-TW: "開啟群組的方式"
  $options:
  - single: "A single click, like Start menu folders"
  - double: "A double-click, like normal folders"
  - hover: "Hovering over them (a click opens them too)"
  $options:de-DE:
  - single: "Einfachklick, wie Ordner im Startmenü"
  - double: "Doppelklick, wie normale Ordner"
  - hover: "Darauf zeigen (ein Klick öffnet sie auch)"
  $options:es-ES:
  - single: "Un clic, como las carpetas del menú Inicio"
  - double: "Doble clic, como las carpetas normales"
  - hover: "Pasando el puntero por encima (un clic también los abre)"
  $options:fr-FR:
  - single: "Un clic, comme les dossiers du menu Démarrer"
  - double: "Un double-clic, comme les dossiers normaux"
  - hover: "Le survol (un clic les ouvre aussi)"
  $options:it-IT:
  - single: "Un clic, come le cartelle del menu Start"
  - double: "Un doppio clic, come le cartelle normali"
  - hover: "Passandoci sopra (anche un clic li apre)"
  $options:ja-JP:
  - single: "シングルクリック (スタート メニューのフォルダーと同じ)"
  - double: "ダブルクリック (通常のフォルダーと同じ)"
  - hover: "マウスを重ねる (クリックでも開きます)"
  $options:ko-KR:
  - single: "한 번 클릭(시작 메뉴 폴더처럼)"
  - double: "두 번 클릭(일반 폴더처럼)"
  - hover: "마우스 올리기(클릭해도 열림)"
  $options:nl-NL:
  - single: "Eén klik, zoals mappen in het Startmenu"
  - double: "Dubbelklikken, zoals gewone mappen"
  - hover: "Erboven zweven (een klik opent ze ook)"
  $options:pl-PL:
  - single: "Jednym kliknięciem, jak foldery w menu Start"
  - double: "Dwukrotnym kliknięciem, jak zwykłe foldery"
  - hover: "Po najechaniu kursorem (kliknięcie też je otwiera)"
  $options:pt-BR:
  - single: "Um clique, como as pastas do menu Iniciar"
  - double: "Clique duplo, como pastas normais"
  - hover: "Passando o mouse por cima (um clique também abre)"
  $options:ru-RU:
  - single: "Одним щелчком, как папки в меню «Пуск»"
  - double: "Двойным щелчком, как обычные папки"
  - hover: "При наведении (щелчок тоже открывает)"
  $options:tr-TR:
  - single: "Tek tıklama, Başlat menüsü klasörleri gibi"
  - double: "Çift tıklama, normal klasörler gibi"
  - hover: "Üzerine gelme (tıklama da açar)"
  $options:uk-UA:
  - single: "Одним клацанням, як папки в меню «Пуск»"
  - double: "Подвійним клацанням, як звичайні папки"
  - hover: "Під час наведення (клацання теж відкриває)"
  $options:zh-CN:
  - single: "单击，像“开始”菜单中的文件夹"
  - double: "双击，像普通文件夹"
  - hover: "鼠标悬停（单击也能打开）"
  $options:zh-TW:
  - single: "按一下，就像「開始」功能表中的資料夾"
  - double: "按兩下，就像一般資料夾"
  - hover: "滑鼠停留（按一下也能開啟）"
- openHoverDelay: 400
  $name: "Hover time before opening (milliseconds)"
  $name:de-DE: "Verweildauer vor dem Öffnen (Millisekunden)"
  $name:es-ES: "Tiempo antes de abrir al pasar el puntero (milisegundos)"
  $name:fr-FR: "Durée de survol avant ouverture (millisecondes)"
  $name:it-IT: "Tempo prima dell'apertura al passaggio (millisecondi)"
  $name:ja-JP: "開くまでの待ち時間 (ミリ秒)"
  $name:ko-KR: "열기 전 머무는 시간(밀리초)"
  $name:nl-NL: "Wachttijd voor openen bij zweven (milliseconden)"
  $name:pl-PL: "Czas przed otwarciem po najechaniu (milisekundy)"
  $name:pt-BR: "Tempo antes de abrir ao passar o mouse (milissegundos)"
  $name:ru-RU: "Время наведения перед открытием (миллисекунды)"
  $name:tr-TR: "Üzerine gelince açılmadan önceki süre (milisaniye)"
  $name:uk-UA: "Час наведення перед відкриттям (мілісекунди)"
  $name:zh-CN: "悬停多久后打开（毫秒）"
  $name:zh-TW: "停留多久後開啟（毫秒）"
  $description: "Only used when opening by hovering. A popup opened this way closes again when the mouse moves away from it, unless you click inside it first."
  $description:de-DE: "Nur beim Öffnen durch Darauf-zeigen. Ein so geöffnetes Popup schließt sich wieder, wenn die Maus es verlässt, außer man klickt vorher hinein."
  $description:es-ES: "Solo al abrir pasando el puntero. Una ventana abierta así se cierra al apartar el ratón, salvo que antes hagas clic dentro."
  $description:fr-FR: "Uniquement pour l'ouverture au survol. Une fenêtre ouverte ainsi se referme quand la souris s'en éloigne, sauf si vous cliquez dedans avant."
  $description:it-IT: "Usato solo per l'apertura al passaggio del puntatore. Un popup aperto così si richiude quando il mouse si allontana, a meno che tu non ci clicchi dentro prima."
  $description:ja-JP: "マウスを重ねて開く場合のみ使用します。この方法で開いたポップアップは、先に中をクリックしない限り、マウスが離れると閉じます。"
  $description:ko-KR: "마우스를 올려 열 때만 사용합니다. 이렇게 연 팝업은 먼저 안을 클릭하지 않으면 마우스가 벗어날 때 닫힙니다."
  $description:nl-NL: "Alleen bij openen door te zweven. Een pop-up die zo geopend is, sluit weer als de muis weggaat, tenzij je er eerst in klikt."
  $description:pl-PL: "Tylko przy otwieraniu po najechaniu. Tak otwarte okienko zamyka się, gdy kursor się oddali, chyba że najpierw w nie klikniesz."
  $description:pt-BR: "Usado só ao abrir passando o mouse. Uma janela aberta assim fecha quando o mouse se afasta, a menos que você clique dentro dela antes."
  $description:ru-RU: "Только при открытии наведением. Окно, открытое так, закрывается, когда мышь уходит с него, если только вы сначала не щёлкнете внутри."
  $description:tr-TR: "Yalnızca üzerine gelerek açarken kullanılır. Bu şekilde açılan pencere, önce içine tıklamazsanız fare uzaklaşınca kapanır."
  $description:uk-UA: "Лише під час відкриття наведенням. Вікно, відкрите так, закривається, коли миша відходить від нього, якщо ви спершу не клацнете всередині."
  $description:zh-CN: "仅用于悬停打开。以这种方式打开的弹出窗口在鼠标移开时会关闭，除非你先在其中单击。"
  $description:zh-TW: "僅用於滑鼠停留開啟。以這種方式開啟的快顯視窗會在滑鼠移開時關閉，除非你先在其中按一下。"
- desktopIconSize: large
  $name: "Group icon size on the desktop"
  $name:ru-RU: "Размер иконки групп на рабочем столе"
  $description: "How big a group is on the desktop: Small (48 px), Medium (64 px) or Large (96 px). Each group is drawn as its own tile; the tile and its working area - clicking, hovering, dragging it anywhere on the desktop, dropping files onto it - take that size. Applies to every group; the \"Desktop icon\" row in a popup's gear panel can also set it for a single group."
  $description:ru-RU: "Размер группы на рабочем столе: Маленькая (48 px), Средняя (64 px) или Большая (96 px). Каждая группа рисуется собственной плиткой; плитка и её рабочая область — клики, наведение, перетаскивание в любое место рабочего стола, сброс файлов на неё — занимают этот размер. Действует для всех групп; строкой «Иконка на рабочем столе» в шестерёнке окна группы размер можно задать и для одной группы."
  $options:
  - small: "Small (48 px)"
  - medium: "Medium (64 px)"
  - large: "Large (96 px)"
  $options:ru-RU:
  - small: "Маленькая (48 px)"
  - medium: "Средняя (64 px)"
  - large: "Большая (96 px)"
- openAnyFolder: false
  $name: "Open other desktop folders in the popup too"
  $name:de-DE: "Auch andere Desktopordner im Popup öffnen"
  $name:es-ES: "Abrir también otras carpetas del escritorio en la ventana emergente"
  $name:fr-FR: "Ouvrir aussi les autres dossiers du bureau dans la fenêtre"
  $name:it-IT: "Apri anche le altre cartelle del desktop nel popup"
  $name:ja-JP: "デスクトップの他のフォルダーもポップアップで開く"
  $name:ko-KR: "바탕 화면의 다른 폴더도 팝업으로 열기"
  $name:nl-NL: "Ook andere bureaubladmappen in de pop-up openen"
  $name:pl-PL: "Otwieraj w okienku także inne foldery z pulpitu"
  $name:pt-BR: "Abrir também outras pastas da área de trabalho na janela"
  $name:ru-RU: "Открывать во всплывающем окне и другие папки рабочего стола"
  $name:tr-TR: "Diğer masaüstü klasörlerini de açılır pencerede aç"
  $name:uk-UA: "Відкривати у спливному вікні й інші папки робочого столу"
  $name:zh-CN: "在弹出窗口中也打开其他桌面文件夹"
  $name:zh-TW: "在快顯視窗中也開啟其他桌面資料夾"
  $description: "Folders of your own, not just groups, open in the same popup, with the same options. Their icons aren't changed."
  $description:de-DE: "Eigene Ordner, nicht nur Gruppen, öffnen sich im selben Popup mit denselben Optionen. Ihre Symbole bleiben unverändert."
  $description:es-ES: "Tus propias carpetas, no solo los grupos, se abren en la misma ventana con las mismas opciones. Sus iconos no cambian."
  $description:fr-FR: "Vos propres dossiers, pas seulement les groupes, s'ouvrent dans la même fenêtre, avec les mêmes options. Leurs icônes ne changent pas."
  $description:it-IT: "Le tue cartelle, non solo i gruppi, si aprono nello stesso popup con le stesse opzioni. Le loro icone non cambiano."
  $description:ja-JP: "グループだけでなく自分のフォルダーも、同じポップアップと同じオプションで開きます。アイコンは変更されません。"
  $description:ko-KR: "그룹뿐 아니라 내 폴더도 같은 팝업에서 같은 옵션으로 열립니다. 아이콘은 바뀌지 않습니다."
  $description:nl-NL: "Je eigen mappen, niet alleen groepen, openen in dezelfde pop-up met dezelfde opties. Hun pictogrammen veranderen niet."
  $description:pl-PL: "Twoje własne foldery, nie tylko grupy, otwierają się w tym samym okienku z tymi samymi opcjami. Ich ikony się nie zmieniają."
  $description:pt-BR: "Suas próprias pastas, não só os grupos, abrem na mesma janela, com as mesmas opções. Os ícones delas não mudam."
  $description:ru-RU: "Ваши собственные папки, а не только группы, открываются в том же окне с теми же параметрами. Их значки не меняются."
  $description:tr-TR: "Yalnızca gruplar değil kendi klasörleriniz de aynı pencerede aynı seçeneklerle açılır. Simgeleri değişmez."
  $description:uk-UA: "Ваші власні папки, а не лише групи, відкриваються в тому самому вікні з тими самими параметрами. Їхні значки не змінюються."
  $description:zh-CN: "不只是组，你自己的文件夹也会在同一个弹出窗口中以相同选项打开。它们的图标不会改变。"
  $description:zh-TW: "不只是群組，你自己的資料夾也會在同一個快顯視窗中以相同選項開啟。它們的圖示不會改變。"
- maxIconRows: 5
  $name: "Rows of icons before scrolling"
  $name:de-DE: "Symbolzeilen vor dem Scrollen"
  $name:es-ES: "Filas de iconos antes de desplazarse"
  $name:fr-FR: "Lignes d'icônes avant le défilement"
  $name:it-IT: "Righe di icone prima dello scorrimento"
  $name:ja-JP: "スクロールまでのアイコンの行数"
  $name:ko-KR: "스크롤 전 아이콘 행 수"
  $name:nl-NL: "Rijen pictogrammen voor het schuiven"
  $name:pl-PL: "Wiersze ikon przed przewijaniem"
  $name:pt-BR: "Linhas de ícones antes de rolar"
  $name:ru-RU: "Строк значков до прокрутки"
  $name:tr-TR: "Kaydırmadan önceki simge satırı sayısı"
  $name:uk-UA: "Рядків значків до прокручування"
  $name:zh-CN: "滚动前的图标行数"
  $name:zh-TW: "捲動前的圖示列數"
  $description: "The popup shows up to this many rows of icons, then scrolls. It never grows taller than the screen."
  $description:de-DE: "Das Popup zeigt bis zu so viele Symbolzeilen und scrollt dann. Es wird nie höher als der Bildschirm."
  $description:es-ES: "La ventana muestra hasta este número de filas de iconos y luego se desplaza. Nunca es más alta que la pantalla."
  $description:fr-FR: "La fenêtre affiche jusqu'à ce nombre de lignes d'icônes, puis défile. Elle ne dépasse jamais la hauteur de l'écran."
  $description:it-IT: "Il popup mostra fino a questo numero di righe di icone, poi scorre. Non diventa mai più alto dello schermo."
  $description:ja-JP: "ポップアップはこの行数までアイコンを表示し、それ以上はスクロールします。画面より高くなることはありません。"
  $description:ko-KR: "팝업은 이 행 수까지 아이콘을 보여 주고 그 이상은 스크롤합니다. 화면보다 커지지 않습니다."
  $description:nl-NL: "De pop-up toont tot zoveel rijen pictogrammen en schuift daarna. Hij wordt nooit hoger dan het scherm."
  $description:pl-PL: "Okienko pokazuje do tylu wierszy ikon, a potem się przewija. Nigdy nie jest wyższe niż ekran."
  $description:pt-BR: "A janela mostra até este número de linhas de ícones e depois rola. Nunca fica mais alta que a tela."
  $description:ru-RU: "Окно показывает до стольких строк значков, а дальше прокручивается. Оно никогда не бывает выше экрана."
  $description:tr-TR: "Pencere bu kadar simge satırı gösterir, sonra kaydırılır. Hiçbir zaman ekrandan uzun olmaz."
  $description:uk-UA: "Вікно показує до стількох рядків значків, а далі прокручується. Воно ніколи не буває вищим за екран."
  $description:zh-CN: "弹出窗口最多显示这么多行图标，超出后滚动。它永远不会比屏幕高。"
  $description:zh-TW: "快顯視窗最多顯示這麼多列圖示，超過後會捲動。它永遠不會比螢幕高。"
- maxListRows: 12
  $name: "Rows in the list view before scrolling"
  $name:de-DE: "Zeilen in der Listenansicht vor dem Scrollen"
  $name:es-ES: "Filas en la vista de lista antes de desplazarse"
  $name:fr-FR: "Lignes en affichage liste avant le défilement"
  $name:it-IT: "Righe in visualizzazione elenco prima dello scorrimento"
  $name:ja-JP: "一覧表示でスクロールまでの行数"
  $name:ko-KR: "목록 보기에서 스크롤 전 행 수"
  $name:nl-NL: "Rijen in de lijstweergave voor het schuiven"
  $name:pl-PL: "Wiersze w widoku listy przed przewijaniem"
  $name:pt-BR: "Linhas na exibição em lista antes de rolar"
  $name:ru-RU: "Строк в виде списка до прокрутки"
  $name:tr-TR: "Liste görünümünde kaydırmadan önceki satır sayısı"
  $name:uk-UA: "Рядків у вигляді списку до прокручування"
  $name:zh-CN: "列表视图中滚动前的行数"
  $name:zh-TW: "清單檢視中捲動前的列數"
  $description: "The same, for the list view."
  $description:de-DE: "Dasselbe für die Listenansicht."
  $description:es-ES: "Lo mismo, para la vista de lista."
  $description:fr-FR: "Même chose, pour l'affichage en liste."
  $description:it-IT: "Lo stesso, per la visualizzazione elenco."
  $description:ja-JP: "一覧表示の場合の同じ設定です。"
  $description:ko-KR: "목록 보기에 대한 같은 설정입니다."
  $description:nl-NL: "Hetzelfde, voor de lijstweergave."
  $description:pl-PL: "To samo dla widoku listy."
  $description:pt-BR: "O mesmo, para a exibição em lista."
  $description:ru-RU: "То же самое для вида списка."
  $description:tr-TR: "Liste görünümü için aynısı."
  $description:uk-UA: "Те саме для вигляду списку."
  $description:zh-CN: "列表视图的相同设置。"
  $description:zh-TW: "清單檢視的相同設定。"
- blurredPopup: true
  $name: "Blurred popup background"
  $name:de-DE: "Unscharfer Popup-Hintergrund"
  $name:es-ES: "Fondo desenfocado"
  $name:fr-FR: "Arrière-plan flou"
  $name:it-IT: "Sfondo sfocato"
  $name:ja-JP: "ぼかした背景"
  $name:ko-KR: "흐린 팝업 배경"
  $name:nl-NL: "Vervaagde achtergrond"
  $name:pl-PL: "Rozmyte tło"
  $name:pt-BR: "Fundo desfocado"
  $name:ru-RU: "Размытый фон"
  $name:tr-TR: "Bulanık arka plan"
  $name:uk-UA: "Розмитий фон"
  $name:zh-CN: "模糊背景"
  $name:zh-TW: "模糊背景"
  $description: "A see-through, blurred background like the Start menu's. Uses a solid background instead if Windows' Transparency effects setting is off, or with a high contrast theme."
  $description:de-DE: "Ein durchscheinender, unscharfer Hintergrund wie im Startmenü. Ist die Windows-Einstellung „Transparenzeffekte“ aus oder ein Kontrastdesign aktiv, wird ein einfarbiger Hintergrund verwendet."
  $description:es-ES: "Un fondo translúcido y desenfocado como el del menú Inicio. Usa un fondo sólido si los efectos de transparencia de Windows están desactivados o con un tema de contraste alto."
  $description:fr-FR: "Un arrière-plan translucide et flou comme celui du menu Démarrer. Un fond uni est utilisé si les effets de transparence de Windows sont désactivés, ou avec un thème à contraste élevé."
  $description:it-IT: "Uno sfondo trasparente e sfocato come quello del menu Start. Usa uno sfondo pieno se gli effetti di trasparenza di Windows sono disattivati o con un tema a contrasto elevato."
  $description:ja-JP: "スタート メニューのような半透明のぼかし背景です。Windows の透明効果がオフの場合やハイ コントラスト テーマでは、単色の背景になります。"
  $description:ko-KR: "시작 메뉴처럼 반투명하고 흐린 배경입니다. Windows 투명 효과가 꺼져 있거나 고대비 테마에서는 단색 배경을 사용합니다."
  $description:nl-NL: "Een doorschijnende, vervaagde achtergrond zoals die van het Startmenu. Gebruikt een effen achtergrond als de transparantie-effecten van Windows uit staan, of met een thema met hoog contrast."
  $description:pl-PL: "Przezroczyste, rozmyte tło jak w menu Start. Używa jednolitego tła, gdy efekty przezroczystości Windows są wyłączone lub przy motywie o dużym kontraście."
  $description:pt-BR: "Um fundo translúcido e desfocado como o do menu Iniciar. Usa um fundo sólido se os efeitos de transparência do Windows estiverem desativados ou com um tema de alto contraste."
  $description:ru-RU: "Полупрозрачный размытый фон, как у меню «Пуск». Если эффекты прозрачности Windows выключены или включена контрастная тема, используется сплошной фон."
  $description:tr-TR: "Başlat menüsündeki gibi yarı saydam, bulanık bir arka plan. Windows saydamlık efektleri kapalıysa veya yüksek karşıtlık teması kullanılıyorsa düz bir arka plan kullanılır."
  $description:uk-UA: "Напівпрозорий розмитий фон, як у меню «Пуск». Якщо ефекти прозорості Windows вимкнено або ввімкнено контрастну тему, використовується суцільний фон."
  $description:zh-CN: "像“开始”菜单那样的半透明模糊背景。如果 Windows 的透明效果已关闭或使用高对比度主题，则使用纯色背景。"
  $description:zh-TW: "像「開始」功能表那樣的半透明模糊背景。如果 Windows 的透明效果已關閉或使用高對比佈景主題，則使用純色背景。"
- popupOpacity: 60
  $name: "Background colour strength (%)"
  $name:de-DE: "Farbstärke des Hintergrunds (%)"
  $name:es-ES: "Intensidad del color de fondo (%)"
  $name:fr-FR: "Intensité de la couleur de fond (%)"
  $name:it-IT: "Intensità del colore di sfondo (%)"
  $name:ja-JP: "背景色の濃さ (%)"
  $name:ko-KR: "배경색 강도(%)"
  $name:nl-NL: "Sterkte van de achtergrondkleur (%)"
  $name:pl-PL: "Intensywność koloru tła (%)"
  $name:pt-BR: "Intensidade da cor de fundo (%)"
  $name:ru-RU: "Насыщенность цвета фона (%)"
  $name:tr-TR: "Arka plan rengi yoğunluğu (%)"
  $name:uk-UA: "Насиченість кольору фону (%)"
  $name:zh-CN: "背景颜色强度（%）"
  $name:zh-TW: "背景色彩強度（%）"
  $description: "How much colour is laid over the blurred background, from 0 (most see-through) to 100 (solid)."
  $description:de-DE: "Wie viel Farbe über dem unscharfen Hintergrund liegt, von 0 (am durchsichtigsten) bis 100 (deckend)."
  $description:es-ES: "Cuánto color se pone sobre el fondo desenfocado, de 0 (más transparente) a 100 (sólido)."
  $description:fr-FR: "La quantité de couleur posée sur l'arrière-plan flou, de 0 (le plus transparent) à 100 (opaque)."
  $description:it-IT: "Quanto colore viene steso sullo sfondo sfocato, da 0 (più trasparente) a 100 (pieno)."
  $description:ja-JP: "ぼかした背景に重ねる色の量です。0 (最も透明) から 100 (不透明) まで。"
  $description:ko-KR: "흐린 배경 위에 얹는 색의 양으로, 0(가장 투명)부터 100(불투명)까지입니다."
  $description:nl-NL: "Hoeveel kleur over de vervaagde achtergrond ligt, van 0 (het meest doorschijnend) tot 100 (effen)."
  $description:pl-PL: "Ile koloru nakłada się na rozmyte tło, od 0 (najbardziej przezroczyste) do 100 (jednolite)."
  $description:pt-BR: "Quanta cor é aplicada sobre o fundo desfocado, de 0 (mais transparente) a 100 (sólido)."
  $description:ru-RU: "Сколько цвета накладывается на размытый фон: от 0 (самый прозрачный) до 100 (сплошной)."
  $description:tr-TR: "Bulanık arka planın üzerine ne kadar renk konacağı; 0 (en saydam) ile 100 (düz) arası."
  $description:uk-UA: "Скільки кольору накладається на розмитий фон: від 0 (найпрозоріший) до 100 (суцільний)."
  $description:zh-CN: "叠加在模糊背景上的颜色多少，从 0（最透明）到 100（纯色）。"
  $description:zh-TW: "疊加在模糊背景上的色彩多寡，從 0（最透明）到 100（純色）。"
- animatePopup: true
  $name: "Animate the popup"
  $name:de-DE: "Popup animieren"
  $name:es-ES: "Animar la ventana emergente"
  $name:fr-FR: "Animer la fenêtre"
  $name:it-IT: "Anima il popup"
  $name:ja-JP: "ポップアップのアニメーション"
  $name:ko-KR: "팝업 애니메이션"
  $name:nl-NL: "Pop-up animeren"
  $name:pl-PL: "Animuj okienko"
  $name:pt-BR: "Animar a janela"
  $name:ru-RU: "Анимировать всплывающее окно"
  $name:tr-TR: "Açılır pencereyi canlandır"
  $name:uk-UA: "Анімувати спливне вікно"
  $name:zh-CN: "弹出窗口动画"
  $name:zh-TW: "快顯視窗動畫"
  $description: "Grow out of the group's icon when opening, and shrink back into it when closing, like Start menu folders."
  $description:de-DE: "Beim Öffnen aus dem Gruppensymbol herauswachsen und beim Schließen wieder hineinschrumpfen, wie Ordner im Startmenü."
  $description:es-ES: "Crece desde el icono del grupo al abrirse y vuelve a él al cerrarse, como las carpetas del menú Inicio."
  $description:fr-FR: "Elle sort de l'icône du groupe à l'ouverture et y retourne à la fermeture, comme les dossiers du menu Démarrer."
  $description:it-IT: "Esce dall'icona del gruppo all'apertura e vi rientra alla chiusura, come le cartelle del menu Start."
  $description:ja-JP: "スタート メニューのフォルダーのように、開くときはグループのアイコンから広がり、閉じるときはアイコンに戻ります。"
  $description:ko-KR: "시작 메뉴 폴더처럼 열 때는 그룹 아이콘에서 커지고 닫을 때는 다시 줄어듭니다."
  $description:nl-NL: "Groeit bij openen uit het groepspictogram en krimpt bij sluiten weer terug, zoals mappen in het Startmenu."
  $description:pl-PL: "Wyrasta z ikony grupy przy otwieraniu i wraca do niej przy zamykaniu, jak foldery w menu Start."
  $description:pt-BR: "Cresce a partir do ícone do grupo ao abrir e volta para ele ao fechar, como as pastas do menu Iniciar."
  $description:ru-RU: "При открытии вырастает из значка группы, а при закрытии сжимается обратно, как папки в меню «Пуск»."
  $description:tr-TR: "Başlat menüsü klasörleri gibi açılırken grup simgesinden büyür, kapanırken ona geri küçülür."
  $description:uk-UA: "Під час відкриття виростає зі значка групи, а під час закриття стискається назад, як папки в меню «Пуск»."
  $description:zh-CN: "像“开始”菜单中的文件夹一样，打开时从组图标中展开，关闭时缩回。"
  $description:zh-TW: "像「開始」功能表中的資料夾一樣，開啟時從群組圖示展開，關閉時縮回。"
- animationDuration: 200
  $name: "Animation length (milliseconds)"
  $name:de-DE: "Animationsdauer (Millisekunden)"
  $name:es-ES: "Duración de la animación (milisegundos)"
  $name:fr-FR: "Durée de l'animation (millisecondes)"
  $name:it-IT: "Durata dell'animazione (millisecondi)"
  $name:ja-JP: "アニメーションの長さ (ミリ秒)"
  $name:ko-KR: "애니메이션 길이(밀리초)"
  $name:nl-NL: "Duur van de animatie (milliseconden)"
  $name:pl-PL: "Długość animacji (milisekundy)"
  $name:pt-BR: "Duração da animação (milissegundos)"
  $name:ru-RU: "Длительность анимации (миллисекунды)"
  $name:tr-TR: "Animasyon süresi (milisaniye)"
  $name:uk-UA: "Тривалість анімації (мілісекунди)"
  $name:zh-CN: "动画时长（毫秒）"
  $name:zh-TW: "動畫長度（毫秒）"
  $description: "How long the popup takes to open. Closing takes three quarters of this time."
  $description:de-DE: "Wie lange das Öffnen des Popups dauert. Das Schließen dauert drei Viertel davon."
  $description:es-ES: "Cuánto tarda en abrirse la ventana. Al cerrarse tarda tres cuartas partes de ese tiempo."
  $description:fr-FR: "Le temps que met la fenêtre à s'ouvrir. La fermeture prend les trois quarts de ce temps."
  $description:it-IT: "Quanto impiega il popup ad aprirsi. La chiusura richiede tre quarti di questo tempo."
  $description:ja-JP: "ポップアップが開くまでの時間です。閉じるときはその 4 分の 3 の時間です。"
  $description:ko-KR: "팝업이 열리는 데 걸리는 시간입니다. 닫힐 때는 이 시간의 4분의 3이 걸립니다."
  $description:nl-NL: "Hoe lang het openen van de pop-up duurt. Sluiten duurt driekwart van die tijd."
  $description:pl-PL: "Jak długo otwiera się okienko. Zamykanie trwa trzy czwarte tego czasu."
  $description:pt-BR: "Quanto tempo a janela leva para abrir. Fechar leva três quartos desse tempo."
  $description:ru-RU: "Сколько времени открывается окно. Закрытие занимает три четверти этого времени."
  $description:tr-TR: "Pencerenin açılmasının ne kadar sürdüğü. Kapanma bu sürenin dörtte üçü kadar sürer."
  $description:uk-UA: "Скільки часу відкривається вікно. Закриття триває три чверті цього часу."
  $description:zh-CN: "弹出窗口打开所需的时间。关闭所需时间为其四分之三。"
  $description:zh-TW: "快顯視窗開啟所需的時間。關閉所需時間為其四分之三。"
- groupDataInFolder: false
  $name: "Keep group data inside the group folders (for syncing)"
  $name:de-DE: "Gruppendaten in den Gruppenordnern speichern (zum Synchronisieren)"
  $name:es-ES: "Guardar los datos de los grupos en sus carpetas (para sincronizar)"
  $name:fr-FR: "Garder les données des groupes dans leurs dossiers (pour la synchronisation)"
  $name:it-IT: "Conserva i dati dei gruppi nelle loro cartelle (per la sincronizzazione)"
  $name:ja-JP: "グループのデータをグループのフォルダー内に保存する (同期用)"
  $name:ko-KR: "그룹 데이터를 그룹 폴더 안에 저장(동기화용)"
  $name:nl-NL: "Groepsgegevens in de groepsmappen bewaren (voor synchronisatie)"
  $name:pl-PL: "Przechowuj dane grup w ich folderach (do synchronizacji)"
  $name:pt-BR: "Guardar os dados dos grupos nas pastas deles (para sincronizar)"
  $name:ru-RU: "Хранить данные групп в их папках (для синхронизации)"
  $name:tr-TR: "Grup verilerini grup klasörlerinin içinde tut (eşitleme için)"
  $name:uk-UA: "Зберігати дані груп у їхніх папках (для синхронізації)"
  $name:zh-CN: "将组数据保存在组文件夹中（用于同步）"
  $name:zh-TW: "將群組資料保存在群組資料夾中（用於同步）"
  $description: "Off (recommended): each group's app order, its own settings and its group status are kept in Windhawk's storage on this PC. On: they're kept in the hidden desktop.ini file inside each group folder instead, so they travel with the folder if you copy, back up or sync the groups folder yourself (for example DesktopAppGroups in LocalAppData), and the folders are still recognized as groups after reinstalling the mod. Side effects of turning it on: the mod writes to that file every time you rearrange a group or change its settings, so syncing services upload it again each time; and the data stays in the folders if you uninstall the mod. Changing this moves your existing groups' data over."
  $description:de-DE: "Aus (empfohlen): Reihenfolge, eigene Einstellungen und Gruppenstatus jeder Gruppe werden im Windhawk-Speicher auf diesem PC abgelegt. Ein: Sie werden stattdessen in der versteckten Datei desktop.ini im Ordner jeder Gruppe gespeichert. So wandern sie mit dem Ordner, wenn du den Gruppenordner selbst kopierst, sicherst oder synchronisierst (z. B. DesktopAppGroups in LocalAppData), und die Ordner werden nach einer Neuinstallation des Mods weiterhin als Gruppen erkannt. Nebenwirkungen: Der Mod schreibt bei jedem Umordnen oder Ändern der Einstellungen in diese Datei, sodass Synchronisierungsdienste sie jedes Mal neu hochladen; und die Daten bleiben nach dem Deinstallieren des Mods in den Ordnern. Beim Umschalten werden die Daten vorhandener Gruppen übertragen."
  $description:es-ES: "Desactivado (recomendado): el orden, la configuración propia y el estado de grupo de cada grupo se guardan en el almacenamiento de Windhawk en este PC. Activado: se guardan en el archivo oculto desktop.ini dentro de la carpeta de cada grupo, de modo que viajan con la carpeta si copias, respaldas o sincronizas tú mismo la carpeta de grupos (por ejemplo, DesktopAppGroups en LocalAppData), y las carpetas siguen reconociéndose como grupos tras reinstalar el mod. Efectos al activarlo: el mod escribe en ese archivo cada vez que reorganizas un grupo o cambias su configuración, por lo que los servicios de sincronización lo vuelven a subir cada vez; y los datos permanecen en las carpetas si desinstalas el mod. Al cambiar esta opción se trasladan los datos de los grupos existentes."
  $description:fr-FR: "Désactivé (recommandé) : l'ordre, les paramètres propres et le statut de groupe de chaque groupe sont conservés dans le stockage de Windhawk sur ce PC. Activé : ils sont conservés dans le fichier caché desktop.ini du dossier de chaque groupe, et suivent donc le dossier si vous copiez, sauvegardez ou synchronisez vous-même le dossier des groupes (par exemple DesktopAppGroups dans LocalAppData) ; les dossiers restent reconnus comme groupes après réinstallation du mod. Effets secondaires : le mod écrit dans ce fichier chaque fois que vous réorganisez un groupe ou changez ses paramètres, si bien que les services de synchronisation le renvoient à chaque fois ; et les données restent dans les dossiers si vous désinstallez le mod. Changer ce réglage déplace les données des groupes existants."
  $description:it-IT: "Disattivato (consigliato): l'ordine, le impostazioni proprie e lo stato di gruppo di ogni gruppo sono conservati nell'archivio di Windhawk su questo PC. Attivato: sono conservati nel file nascosto desktop.ini nella cartella di ogni gruppo, quindi seguono la cartella se copi, salvi o sincronizzi tu stesso la cartella dei gruppi (ad esempio DesktopAppGroups in LocalAppData), e le cartelle restano riconosciute come gruppi dopo aver reinstallato la mod. Effetti collaterali: la mod scrive in quel file ogni volta che riordini un gruppo o ne cambi le impostazioni, quindi i servizi di sincronizzazione lo ricaricano ogni volta; e i dati restano nelle cartelle se disinstalli la mod. Cambiando questa opzione i dati dei gruppi esistenti vengono spostati."
  $description:ja-JP: "オフ (推奨): 各グループの並び順、独自の設定、グループであることは、この PC の Windhawk のストレージに保存されます。オン: 代わりに各グループのフォルダー内の隠しファイル desktop.ini に保存されるため、グループ フォルダー (LocalAppData の DesktopAppGroups など) を自分でコピー、バックアップ、同期したときにフォルダーと一緒に移動し、mod の再インストール後もグループとして認識されます。オンにした場合の影響: グループを並べ替えたり設定を変えたりするたびに mod がこのファイルに書き込むため、同期サービスが毎回アップロードし直します。また、mod をアンインストールしてもデータはフォルダーに残ります。この設定を変えると、既存のグループのデータが移動されます。"
  $description:ko-KR: "끔(권장): 각 그룹의 앱 순서, 자체 설정, 그룹 여부는 이 PC의 Windhawk 저장소에 보관됩니다. 켬: 대신 각 그룹 폴더 안의 숨김 파일 desktop.ini에 보관되므로, 그룹 폴더(LocalAppData의 DesktopAppGroups 등)를 직접 복사, 백업, 동기화할 때 폴더와 함께 이동하고 모드를 다시 설치한 뒤에도 그룹으로 인식됩니다. 켰을 때의 부작용: 그룹을 다시 정렬하거나 설정을 바꿀 때마다 모드가 이 파일에 쓰므로 동기화 서비스가 매번 다시 업로드합니다. 또한 모드를 제거해도 데이터가 폴더에 남습니다. 이 설정을 바꾸면 기존 그룹의 데이터가 옮겨집니다."
  $description:nl-NL: "Uit (aanbevolen): de volgorde, eigen instellingen en groepsstatus van elke groep worden bewaard in de opslag van Windhawk op deze pc. Aan: ze worden in plaats daarvan bewaard in het verborgen bestand desktop.ini in de map van elke groep, zodat ze met de map meegaan als je de groepenmap zelf kopieert, back-upt of synchroniseert (bijvoorbeeld DesktopAppGroups in LocalAppData), en de mappen na het opnieuw installeren van de mod nog steeds als groepen worden herkend. Bijwerkingen: de mod schrijft naar dat bestand telkens als je een groep herschikt of de instellingen wijzigt, dus synchronisatiediensten uploaden het elke keer opnieuw; en de gegevens blijven in de mappen als je de mod verwijdert. Als je dit wijzigt, worden de gegevens van bestaande groepen overgezet."
  $description:pl-PL: "Wyłączone (zalecane): kolejność, własne ustawienia i status grupy są przechowywane w magazynie Windhawk na tym komputerze. Włączone: są przechowywane w ukrytym pliku desktop.ini w folderze każdej grupy, więc przenoszą się z folderem, gdy samodzielnie skopiujesz, zarchiwizujesz lub zsynchronizujesz folder grup (np. DesktopAppGroups w LocalAppData), a foldery nadal są rozpoznawane jako grupy po ponownej instalacji moda. Skutki uboczne: mod zapisuje ten plik przy każdej zmianie kolejności lub ustawień grupy, więc usługi synchronizacji za każdym razem wysyłają go ponownie; a dane zostają w folderach po odinstalowaniu moda. Zmiana tej opcji przenosi dane istniejących grup."
  $description:pt-BR: "Desativado (recomendado): a ordem, as configurações próprias e o status de grupo de cada grupo ficam no armazenamento do Windhawk neste PC. Ativado: ficam no arquivo oculto desktop.ini dentro da pasta de cada grupo, então acompanham a pasta se você mesmo copiar, fizer backup ou sincronizar a pasta de grupos (por exemplo, DesktopAppGroups em LocalAppData), e as pastas continuam sendo reconhecidas como grupos após reinstalar o mod. Efeitos colaterais: o mod grava nesse arquivo toda vez que você reorganiza um grupo ou muda as configurações dele, então os serviços de sincronização o enviam de novo a cada vez; e os dados ficam nas pastas se você desinstalar o mod. Mudar esta opção transfere os dados dos grupos existentes."
  $description:ru-RU: "Выключено (рекомендуется): порядок приложений, собственные настройки и признак группы хранятся в хранилище Windhawk на этом ПК. Включено: они хранятся в скрытом файле desktop.ini внутри папки каждой группы, поэтому переносятся вместе с папкой, если вы копируете, резервируете или синхронизируете папку групп сами (например, DesktopAppGroups в LocalAppData), и папки по-прежнему распознаются как группы после переустановки мода. Побочные эффекты: мод записывает этот файл при каждом изменении порядка или настроек группы, поэтому службы синхронизации загружают его заново; данные остаются в папках после удаления мода. При изменении параметра данные существующих групп переносятся."
  $description:tr-TR: "Kapalı (önerilir): her grubun uygulama sırası, kendi ayarları ve grup durumu bu bilgisayardaki Windhawk depolamasında tutulur. Açık: bunun yerine her grubun klasöründeki gizli desktop.ini dosyasında tutulur; böylece grup klasörünü kendiniz kopyalar, yedekler veya eşitlerseniz (örneğin LocalAppData içindeki DesktopAppGroups) klasörle birlikte taşınır ve modu yeniden yükledikten sonra da klasörler grup olarak tanınır. Yan etkileri: bir grubu her yeniden düzenlediğinizde veya ayarlarını değiştirdiğinizde mod bu dosyaya yazar, bu yüzden eşitleme hizmetleri onu her seferinde yeniden yükler; ayrıca modu kaldırsanız da veriler klasörlerde kalır. Bu ayarı değiştirmek mevcut grupların verilerini taşır."
  $description:uk-UA: "Вимкнено (рекомендовано): порядок, власні налаштування й ознака групи зберігаються в сховищі Windhawk на цьому ПК. Увімкнено: вони зберігаються в прихованому файлі desktop.ini у папці кожної групи, тому переносяться разом із папкою, якщо ви самі копіюєте, резервуєте чи синхронізуєте папку груп (наприклад, DesktopAppGroups у LocalAppData), і папки й надалі розпізнаються як групи після перевстановлення мода. Побічні ефекти: мод записує цей файл щоразу, коли ви змінюєте порядок чи налаштування групи, тож служби синхронізації щоразу завантажують його знову; а дані лишаються в папках після видалення мода. Зміна цього параметра переносить дані наявних груп."
  $description:zh-CN: "关闭（推荐）：每个组的应用顺序、自身设置和组状态保存在此电脑上的 Windhawk 存储中。开启：改为保存在每个组文件夹内的隐藏文件 desktop.ini 中，因此当你自行复制、备份或同步分组文件夹（例如 LocalAppData 中的 DesktopAppGroups）时，这些数据会随文件夹一起移动，并且在重新安装本模组后文件夹仍会被识别为组。开启后的副作用：每次重新排列组或更改其设置时，模组都会写入该文件，因此同步服务每次都会重新上传；卸载模组后数据也会留在文件夹中。更改此设置会迁移现有组的数据。"
  $description:zh-TW: "關閉（建議）：每個群組的應用程式順序、自身設定和群組狀態保存在這台電腦的 Windhawk 儲存空間中。開啟：改為保存在每個群組資料夾內的隱藏檔案 desktop.ini 中，因此當你自行複製、備份或同步群組資料夾（例如 LocalAppData 中的 DesktopAppGroups）時，這些資料會隨資料夾一起移動，而且在重新安裝此模組後資料夾仍會被辨識為群組。開啟後的副作用：每次重新排列群組或變更其設定時，模組都會寫入該檔案，因此同步服務每次都會重新上傳；解除安裝模組後資料也會留在資料夾中。變更此設定會移轉現有群組的資料。"
- searchHotkey: "Ctrl+Alt+Space"
  $name: "Global search hotkey"
  $name:de-DE: "Globaler Such-Hotkey"
  $name:es-ES: "Atajo global de búsqueda"
  $name:fr-FR: "Raccourci global de recherche"
  $name:it-IT: "Scorciatoia globale di ricerca"
  $name:ja-JP: "グローバル検索ホットキー"
  $name:ko-KR: "전체 검색 단축키"
  $name:nl-NL: "Globale zoeksneltoets"
  $name:pl-PL: "Globalny skrót wyszukiwania"
  $name:pt-BR: "Atalho global de pesquisa"
  $name:ru-RU: "Глобальная горячая клавиша поиска"
  $name:tr-TR: "Genel arama kısayolu"
  $name:uk-UA: "Глобальна гаряча клавіша пошуку"
  $name:zh-CN: "全局搜索快捷键"
  $name:zh-TW: "全域搜尋快速鍵"
  $description: "Keyboard shortcut that opens search across all groups from any application (for example Ctrl+Alt+Space). Leave empty to turn it off."
  $description:de-DE: "Tastenkürzel, das die Suche in allen Gruppen aus jeder Anwendung öffnet (zum Beispiel Ctrl+Alt+Space). Leer lassen, um es auszuschalten."
  $description:es-ES: "Combinación de teclas que abre la búsqueda en todos los grupos desde cualquier aplicación (por ejemplo, Ctrl+Alt+Space). Déjalo vacío para desactivarlo."
  $description:fr-FR: "Raccourci clavier qui ouvre la recherche dans tous les groupes depuis n'importe quelle application (par exemple Ctrl+Alt+Space). Laissez vide pour le désactiver."
  $description:it-IT: "Scorciatoia da tastiera che apre la ricerca in tutti i gruppi da qualsiasi applicazione (ad esempio Ctrl+Alt+Space). Lascia vuoto per disattivarla."
  $description:ja-JP: "任意のアプリからすべてのグループの検索を開くキーボード ショートカット (例: Ctrl+Alt+Space)。空にすると無効になります。"
  $description:ko-KR: "어떤 앱에서나 모든 그룹 검색을 여는 키보드 단축키입니다(예: Ctrl+Alt+Space). 비워 두면 꺼집니다."
  $description:nl-NL: "Sneltoets die het zoeken in alle groepen vanuit elke toepassing opent (bijvoorbeeld Ctrl+Alt+Space). Laat leeg om dit uit te schakelen."
  $description:pl-PL: "Skrót klawiszowy otwierający wyszukiwanie we wszystkich grupach z dowolnej aplikacji (na przykład Ctrl+Alt+Space). Pozostaw pusty, aby wyłączyć."
  $description:pt-BR: "Atalho de teclado que abre a pesquisa em todos os grupos a partir de qualquer aplicativo (por exemplo, Ctrl+Alt+Space). Deixe vazio para desativar."
  $description:ru-RU: "Сочетание клавиш, открывающее поиск по всем группам из любого приложения (например, Ctrl+Alt+Space). Оставьте пустым, чтобы отключить."
  $description:tr-TR: "Herhangi bir uygulamadan tüm gruplarda aramayı açan klavye kısayolu (örneğin Ctrl+Alt+Space). Kapatmak için boş bırakın."
  $description:uk-UA: "Сполучення клавіш, що відкриває пошук у всіх групах з будь-якої програми (наприклад, Ctrl+Alt+Space). Залиште порожнім, щоб вимкнути."
  $description:zh-CN: "从任意应用打开所有组搜索的键盘快捷键（例如 Ctrl+Alt+Space）。留空则关闭。"
  $description:zh-TW: "從任何應用程式開啟所有群組搜尋的鍵盤快速鍵（例如 Ctrl+Alt+Space）。留空即可關閉。"
- fileDialogsIntegration: true
  $name: "Show groups in File Explorer and other apps' file dialogs"
  $name:de-DE: "Gruppen im Datei-Explorer und in Dateidialogen anderer Apps anzeigen"
  $name:es-ES: "Mostrar los grupos en el Explorador de archivos y en los diálogos de archivos de otras aplicaciones"
  $name:fr-FR: "Afficher les groupes dans l’Explorateur de fichiers et les boîtes de dialogue d’autres applications"
  $name:it-IT: "Mostra i gruppi in Esplora file e nelle finestre di dialogo di altri programmi"
  $name:ja-JP: "グループをファイル エクスプローラーと他のアプリのファイル ダイアログに表示する"
  $name:ko-KR: "파일 탐색기와 다른 앱의 파일 대화 상자에 그룹 표시"
  $name:nl-NL: "Groepen tonen in Verkenner en in bestandsdialoogvensters van andere apps"
  $name:pl-PL: "Pokazuj grupy w Eksploratorze plików i oknach dialogowych innych programów"
  $name:pt-BR: "Mostrar os grupos no Explorador de Arquivos e nas caixas de diálogo de arquivos de outros aplicativos"
  $name:ru-RU: "Показывать группы в Проводнике и диалогах файлов других программ"
  $name:tr-TR: "Grupları Dosya Gezgini'nde ve diğer uygulamaların dosya iletişim kutularında göster"
  $name:uk-UA: "Показувати групи в Проводнику та діалогах файлів інших програм"
  $name:zh-CN: "在文件资源管理器和其他程序的文件对话框中显示分组"
  $name:zh-TW: "在檔案總管和其他程式的檔案對話方塊中顯示群組"
  $description: "On (default): while the mod runs, each group is registered as a per-user namespace entry in HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), so File Explorer, other apps and their Open/Save file dialogs see it. Entries are removed when the mod is disabled or unloaded and reconciled on the next start, but may remain after an Explorer crash until then. Off: groups appear only as desktop tiles; nothing is written to the registry."
  $description:de-DE: "Ein (Standard): Solange der Mod läuft, wird jede Gruppe als Namespace-Eintrag des aktuellen Benutzers in HKCU registriert (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), sodass Datei-Explorer, andere Apps und ihre Öffnen-/Speichern-Dialoge sie sehen. Einträge werden beim Deaktivieren oder Entladen entfernt und beim nächsten Start abgeglichen, können nach einem Explorer-Absturz aber bis dahin bleiben. Aus: Gruppen erscheinen nur als Desktop-Kacheln; es wird nichts in die Registry geschrieben."
  $description:es-ES: "Activado (predeterminado): mientras el mod se ejecuta, cada grupo se registra como una entrada de espacio de nombres del usuario actual en HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), de modo que el Explorador de archivos, otras aplicaciones y sus diálogos Abrir/Guardar los ven. Las entradas se eliminan al desactivar o descargar el mod y se reconcilian en el siguiente inicio, pero pueden permanecer tras un cierre inesperado del Explorador hasta entonces. Desactivado: los grupos solo aparecen como mosaicos del escritorio; no se escribe nada en el registro."
  $description:fr-FR: "Activé (par défaut) : tant que le mod fonctionne, chaque groupe est enregistré comme entrée d’espace de noms de l’utilisateur actuel dans HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), afin que l’Explorateur de fichiers, les autres applications et leurs boîtes de dialogue Ouvrir/Enregistrer le voient. Les entrées sont supprimées quand le mod est désactivé ou déchargé et réconciliées au démarrage suivant, mais peuvent subsister après un plantage de l’Explorateur jusqu’à ce démarrage. Désactivé : les groupes n’apparaissent que comme tuiles du bureau ; rien n’est écrit dans le registre."
  $description:it-IT: "Attivo (predefinito): mentre il mod è in esecuzione, ogni gruppo viene registrato come voce dello spazio dei nomi dell’utente corrente in HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), così Esplora file, altre app e le relative finestre Apri/Salva lo visualizzano. Le voci vengono rimosse quando il mod viene disattivato o scaricato e riconciliate al successivo avvio, ma possono restare dopo un arresto anomalo di Esplora file fino ad allora. Disattivo: i gruppi compaiono solo come riquadri del desktop; non viene scritto nulla nel registro."
  $description:ja-JP: "オン (既定): MOD の実行中、各グループは現在のユーザーの名前空間エントリとして HKCU に登録され (Classes\\CLSID、Explorer\\Desktop\\NameSpace、HideDesktopIcons\\NewStartPanel)、ファイル エクスプローラーや他のアプリの [開く]/[保存] ダイアログに表示されます。エントリは MOD の無効化・アンロード時に削除され、次回起動時に照合されますが、エクスプローラーが異常終了した場合はその起動まで残ることがあります。オフ: グループはデスクトップのタイルとしてのみ表示され、レジストリには何も書き込まれません。"
  $description:ko-KR: "켬(기본값): 모드가 실행 중일 때 각 그룹은 현재 사용자의 네임스페이스 항목으로 HKCU에 등록되어(Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel) 파일 탐색기와 다른 앱의 열기/저장 대화 상자에 표시됩니다. 항목은 모드를 비활성화하거나 언로드할 때 제거되고 다음 시작 시 조정되지만, 탐색기가 비정상 종료되면 그때까지 남을 수 있습니다. 끔: 그룹은 바탕 화면 타일로만 표시되며 레지스트리에 아무것도 기록되지 않습니다."
  $description:nl-NL: "Aan (standaard): zolang de mod draait, wordt elke groep geregistreerd als een namespace-item van de huidige gebruiker in HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), zodat Verkenner, andere apps en hun Openen/Opslaan-dialoogvensters ze zien. Items worden verwijderd wanneer de mod wordt uitgeschakeld of geladen en bij de volgende start afgestemd, maar kunnen na een crash van Verkenner tot die start blijven staan. Uit: groepen verschijnen alleen als tegels op het bureaublad; er wordt niets in het register geschreven."
  $description:pl-PL: "Włączone (domyślnie): gdy mod działa, każda grupa jest rejestrowana jako wpis przestrzeni nazw bieżącego użytkownika w HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), dzięki czemu Eksplorator plików, inne programy i ich okna Otwórz/Zapisz ją widzą. Wpisy są usuwane po wyłączeniu lub wyładowaniu moda i uzgadniane przy następnym starcie, ale po awarii Eksploratora mogą pozostać do tego czasu. Wyłączone: grupy pojawiają się tylko jako kafelki pulpitu; nic nie jest zapisywane w rejestrze."
  $description:pt-BR: "Ativado (padrão): enquanto o mod está em execução, cada grupo é registrado como uma entrada de namespace do usuário atual em HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), para que o Explorador de Arquivos, outros aplicativos e suas caixas Abrir/Salvar o vejam. As entradas são removidas quando o mod é desativado ou descarregado e reconciliadas na próxima inicialização, mas podem permanecer após uma falha do Explorador até então. Desativado: os grupos aparecem apenas como blocos da área de trabalho; nada é gravado no registro."
  $description:ru-RU: "Включено (по умолчанию): пока мод запущен, каждая группа регистрируется как элемент пространства имён текущего пользователя в HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), поэтому её видят Проводник, другие программы и их диалоги «Открыть/Сохранить». Записи удаляются при отключении или выгрузке мода и сверяются при следующем запуске, но после сбоя Проводника могут оставаться до него. Выключено: группы показываются только плитками на рабочем столе; в реестр ничего не записывается."
  $description:tr-TR: "Açık (varsayılan): mod çalışırken her grup geçerli kullanıcının ad alanı girdisi olarak HKCU'ya kaydedilir (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel); böylece Dosya Gezgini, diğer uygulamalar ve Aç/Kaydet iletişim kutuları grupları görür. Girdiler mod devre dışı bırakıldığında veya kaldırıldığında silinir ve sonraki başlatmada eşitlenir, ancak Gezgin çöktüğünde o başlatmaya kadar kalabilir. Kapalı: gruplar yalnızca masaüstü kutucukları olarak görünür; kayıt defterine hiçbir şey yazılmaz."
  $description:uk-UA: "Увімкнено (типово): поки мод запущено, кожна група реєструється як елемент простору імен поточного користувача в HKCU (Classes\\CLSID, Explorer\\Desktop\\NameSpace, HideDesktopIcons\\NewStartPanel), тому її бачать Провідник, інші програми та їхні діалоги «Відкрити/Зберегти». Записи видаляються після вимкнення чи вивантаження мода й звіряються під час наступного запуску, але після збою Провідника можуть залишатися до нього. Вимкнено: групи показуються лише плитками на робочому столі; у реєстр нічого не записується."
  $description:zh-CN: "开启（默认）：模组运行期间，每个分组都会在当前用户的 HKCU 中注册命名空间条目（Classes\\CLSID、Explorer\\Desktop\\NameSpace、HideDesktopIcons\\NewStartPanel），因此文件资源管理器、其他程序及其“打开/保存”对话框都能看到分组。停用或卸载模组时会删除条目，并在下次启动时核对，但如果资源管理器异常退出，条目可能保留到下次启动。关闭：分组仅显示为桌面磁贴，不会向注册表写入任何内容。"
  $description:zh-TW: "開啟（預設）：模組執行期間，每個群組都會在目前使用者的 HKCU 中註冊命名空間項目（Classes\\CLSID、Explorer\\Desktop\\NameSpace、HideDesktopIcons\\NewStartPanel），因此檔案總管、其他程式及其「開啟/儲存」對話方塊都能看到群組。停用或解除載入模組時會移除項目，並在下次啟動時核對，但如果檔案總管異常結束，項目可能保留到下次啟動。關閉：群組僅顯示為桌面磚，不會向登錄寫入任何內容。"
*/
// ==/WindhawkModSettings==

// -----------------------------------------------------------------------------
// HOW THIS FILE IS ORGANISED
//
// 1. Settings      - values the user can change in Windhawk's Settings tab
// 2. Finding       - locating the desktop's icon list inside Explorer
// 3. Reading       - asking that list for icon names, positions, selection
// 4. Desktop icons as files - finding the real file behind each icon
// 5. Groups        - creating groups, recognising them, listing their apps
// 6. Group icons   - drawing the 2x2 preview icons
// 7. Watching groups - updating icons, removing one-app groups
// 8. Watching drags - spotting icon-onto-icon drops and making groups
// 9. The group popup - the Start-menu-style window, and its settings panel
// 10. Opening groups - catching double-clicks on groups
// 11. Worker thread - finds the desktop in the background at startup
// 12. Windhawk callbacks - the functions Windhawk calls to start/stop the mod
// -----------------------------------------------------------------------------

#include <windows.h>
#include <windowsx.h>        // GET_X_LPARAM / GET_Y_LPARAM
#include <commctrl.h>        // list-view messages (LVM_...)
#include <ole2.h>            // drag and drop (DoDragDrop, IDropSource)
#include <shlobj.h>          // shell folders and known folders (the Desktop path)
#include <shellapi.h>        // DragQueryFileW: files dropped onto a group tile
#include <shobjidl.h>        // IFolderView, IFileOperation, IShellItemImageFactory
#include <exdisp.h>          // IShellWindows
#include <shlwapi.h>         // StrRetToBufW, StrCmpLogicalW
#include <dwmapi.h>          // rounded corners for the popup
#include <shellscalingapi.h> // GetDpiForMonitor
#include <sddl.h>            // ConvertSidToStringSidW: your user account's ID as text
#include <commdlg.h>         // ChooseColorW: Windows' colour picker
#include <d2d1.h>            // Direct2D and DirectWrite: drawing text the way
#include <dwrite.h>          // the Start menu does (see RenderTextMask)
#include <wincodec.h>        // WIC: saving pictures as PNG
#include <wrl/client.h>      // ComPtr: releases COM objects for us automatically

#include <windhawk_utils.h>  // WindhawkUtils::SetWindowSubclassFromAnyThread

#include <algorithm>
#include <atomic>
#include <climits>
#include <cmath>
#include <cwctype>
#include <functional>
#include <map>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <utility>
#include <vector>

using Microsoft::WRL::ComPtr;

// <auto-sort-pure>
// Pure helpers for auto-sorting new desktop files into groups. Kept free of
// Win32/mod state so tools/test_auto_sort.py can compile and test this exact
// block on the host. Patterns are full-file-name masks: "*.jpg", "report*.pdf"
// or a literal name. `*` and `?` are wildcards; matching ignores case.
constexpr int kAutoSortCategoryCount = 4;

// Extensions per category, as normalized masks separated by '|'.
const wchar_t* const kAutoSortCategoryMasks[kAutoSortCategoryCount] = {
    L"*.jpg|*.jpeg|*.png|*.gif|*.bmp|*.webp|*.tif|*.tiff|*.heic|*.avif|*.svg",
    L"*.doc|*.docx|*.odt|*.rtf|*.txt|*.md|*.xls|*.xlsx|*.ods|*.csv|*.ppt|"
    L"*.pptx|*.odp|*.pdf|*.epub|*.djvu",
    L"*.mp4|*.mkv|*.avi|*.mov|*.wmv|*.webm|*.m4v|*.flv|*.mpg|*.mpeg",
    L"*.mp3|*.flac|*.wav|*.aac|*.ogg|*.m4a|*.wma|*.opus|*.mid|*.midi",
};

constexpr int kAutoSortPriorityMin = 1;
constexpr int kAutoSortPriorityMax = 99;
constexpr int kAutoSortPriorityDefault = 50;
constexpr int kAutoSortMaxSizeMbLimit = 1048576;
constexpr int kAutoSortDelaySecMax = 60;

std::wstring AutoSortLower(std::wstring text) {
    for (wchar_t& ch : text) {
        ch = (wchar_t)towlower(ch);
    }
    return text;
}

std::wstring AutoSortTrim(const std::wstring& text) {
    size_t start = text.find_first_not_of(L" \t\r\n");
    if (start == std::wstring::npos) {
        return L"";
    }
    size_t end = text.find_last_not_of(L" \t\r\n");
    return text.substr(start, end - start + 1);
}

std::vector<std::wstring> AutoSortSplit(const std::wstring& text, wchar_t separator) {
    std::vector<std::wstring> parts;
    for (size_t start = 0; start < text.size();) {
        size_t end = text.find(separator, start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        if (end > start) {
            parts.push_back(text.substr(start, end - start));
        }
        start = end + 1;
    }
    return parts;
}

void AutoSortAddUnique(std::vector<std::wstring>& list, const std::wstring& value) {
    if (std::find(list.begin(), list.end(), value) == list.end()) {
        list.push_back(value);
    }
}

std::vector<std::wstring> AutoSortCategoryMasks(int category) {
    if (category < 0 || category >= kAutoSortCategoryCount) {
        return {};
    }
    std::vector<std::wstring> masks;
    for (const std::wstring& mask : AutoSortSplit(kAutoSortCategoryMasks[category], L'|')) {
        AutoSortAddUnique(masks, mask);
    }
    return masks;
}

// Turns what someone typed into a full-name mask, or returns false if it's
// unsafe/meaningless. ".jpg" and "jpg" both become "*.jpg"; "*" and "*.*" are
// rejected so a stray pattern can never sweep every file. `allowNameMasks`
// accepts exclusion masks such as "temp*" or "~*" (wildcards without a dot),
// but still requires at least one literal character and rejects trailing dots.
bool AutoSortNormalizePattern(const std::wstring& raw, std::wstring* out,
                              bool allowNameMasks = false) {
    std::wstring text = AutoSortTrim(raw);
    if (text.size() >= 2 && text.front() == L'"' && text.back() == L'"') {
        text = AutoSortTrim(text.substr(1, text.size() - 2));
    }
    if (text.empty() || text.size() > 80) {
        return false;
    }
    for (wchar_t ch : text) {
        if (ch < 0x20 || ch == 0x7f || iswspace(ch) || ch == L'\\' || ch == L'/' ||
            ch == L':' || ch == L'<' || ch == L'>' || ch == L'"' || ch == L'|' ||
            ch == L',' || ch == L';') {
            return false;
        }
    }
    text = AutoSortLower(text);
    bool hasWildcard = text.find(L'*') != std::wstring::npos ||
                       text.find(L'?') != std::wstring::npos;
    if (!hasWildcard) {
        if (text.front() == L'.') {
            if (text.size() < 2) {
                return false;
            }
            text = L"*" + text;
        } else if (text.find(L'.') == std::wstring::npos) {
            text = L"*." + text;
        }
    }
    size_t lastDot = text.find_last_of(L'.');
    if (lastDot != std::wstring::npos && lastDot + 1 >= text.size()) {
        return false;
    }
    if (allowNameMasks) {
        bool literal = false;
        for (wchar_t ch : text) {
            if (ch != L'*' && ch != L'?' && ch != L'.') {
                literal = true;
                break;
            }
        }
        if (!literal) {
            return false;
        }
        *out = std::move(text);
        return true;
    }
    if (lastDot == std::wstring::npos || lastDot + 1 >= text.size()) {
        return false;
    }
    bool literalBefore = false;
    for (size_t i = 0; i < lastDot; i++) {
        if (text[i] != L'*' && text[i] != L'?' && text[i] != L'.') {
            literalBefore = true;
            break;
        }
    }
    bool literalExt = false;
    for (size_t i = lastDot + 1; i < text.size(); i++) {
        if (text[i] != L'*' && text[i] != L'?' && text[i] != L'.') {
            literalExt = true;
            break;
        }
    }
    if (!literalBefore && !literalExt) {
        return false;
    }
    if (!literalExt) {
        return false;
    }
    *out = std::move(text);
    return true;
}

bool AutoSortWildcardMatch(const std::wstring& pattern, const std::wstring& name) {
    std::wstring p = AutoSortLower(pattern);
    std::wstring n = AutoSortLower(name);
    size_t pi = 0, ni = 0, star = std::wstring::npos, mark = 0;
    while (ni < n.size()) {
        if (pi < p.size() && (p[pi] == L'?' || p[pi] == n[ni])) {
            pi++;
            ni++;
        } else if (pi < p.size() && p[pi] == L'*') {
            star = pi++;
            mark = ni;
        } else if (star != std::wstring::npos) {
            pi = star + 1;
            ni = ++mark;
        } else {
            return false;
        }
    }
    while (pi < p.size() && p[pi] == L'*') {
        pi++;
    }
    return pi == p.size();
}

bool AutoSortPatternMatches(const std::wstring& pattern, const std::wstring& fileName,
                            bool allowNameMasks = false) {
    std::wstring normalized;
    return AutoSortNormalizePattern(pattern, &normalized, allowNameMasks) &&
           AutoSortWildcardMatch(normalized, fileName);
}

// Files the mod never moves automatically, regardless of custom patterns:
// shortcuts, partial downloads, system/Office temporary files.
bool AutoSortIsHardExcludedName(const std::wstring& fileName) {
    std::wstring name = AutoSortLower(fileName);
    if (name.empty() || name == L"desktop.ini" || name == L"thumbs.db" ||
        name == L".ds_store") {
        return true;
    }
    if (name.size() >= 2 && name[0] == L'~' && name[1] == L'$') {
        return true;
    }
    static const wchar_t* const excludedSuffixes[] = {
        L".lnk", L".url", L".library-ms", L".tmp", L".temp", L".part",
        L".partial", L".crdownload", L".download", L".opdownload", L".aria2",
    };
    for (const wchar_t* suffix : excludedSuffixes) {
        size_t length = wcslen(suffix);
        if (name.size() > length && name.compare(name.size() - length, length, suffix) == 0) {
            return true;
        }
    }
    return false;
}

// Splits the custom-pattern field on whitespace/comma/semicolon and returns
// normalized unique masks; invalid tokens are listed in `invalidOut`.
std::vector<std::wstring> AutoSortParsePatternList(const std::wstring& input,
                                                   std::vector<std::wstring>* invalidOut,
                                                   bool allowNameMasks = false) {
    std::vector<std::wstring> patterns;
    std::wstring token;
    auto finish = [&]() {
        if (token.empty()) {
            return;
        }
        std::wstring normalized;
        if (AutoSortNormalizePattern(token, &normalized, allowNameMasks)) {
            AutoSortAddUnique(patterns, normalized);
        } else if (invalidOut) {
            invalidOut->push_back(token);
        }
        token.clear();
    };
    for (wchar_t ch : input) {
        if (iswspace(ch) || ch == L',' || ch == L';') {
            finish();
        } else {
            token.push_back(ch);
        }
    }
    finish();
    return patterns;
}

// Storage is a "name=value*" list and tokens are separated by '|', so encode
// characters that would break either: '*', '?', '%', '|' and line breaks.
std::wstring AutoSortEncodePatterns(const std::vector<std::wstring>& patterns,
                                    bool allowNameMasks = false) {
    auto hex = [](unsigned value) -> wchar_t {
        return value < 10 ? (wchar_t)(L'0' + value) : (wchar_t)(L'A' + value - 10);
    };
    std::wstring encoded;
    bool first = true;
    for (const std::wstring& raw : patterns) {
        std::wstring pattern;
        if (!AutoSortNormalizePattern(raw, &pattern, allowNameMasks)) {
            continue;
        }
        if (!first) {
            encoded.push_back(L'|');
        }
        first = false;
        for (wchar_t ch : pattern) {
            if (ch == L'%' || ch == L'*' || ch == L'?' || ch == L'|' || ch == L'\n' ||
                ch == L'\r') {
                encoded.push_back(L'%');
                encoded.push_back(hex(((unsigned)ch >> 4) & 15));
                encoded.push_back(hex((unsigned)ch & 15));
            } else {
                encoded.push_back(ch);
            }
        }
    }
    return encoded;
}

std::vector<std::wstring> AutoSortDecodePatterns(const std::wstring& stored,
                                                 bool allowNameMasks = false) {
    auto hex = [](wchar_t ch) -> int {
        if (ch >= L'0' && ch <= L'9') return ch - L'0';
        if (ch >= L'a' && ch <= L'f') return ch - L'a' + 10;
        if (ch >= L'A' && ch <= L'F') return ch - L'A' + 10;
        return -1;
    };
    std::vector<std::wstring> patterns;
    for (const std::wstring& part : AutoSortSplit(stored, L'|')) {
        std::wstring decoded;
        for (size_t i = 0; i < part.size();) {
            if (part[i] == L'%' && i + 2 < part.size()) {
                int hi = hex(part[i + 1]);
                int lo = hex(part[i + 2]);
                if (hi >= 0 && lo >= 0) {
                    decoded.push_back((wchar_t)((hi << 4) | lo));
                    i += 3;
                    continue;
                }
            }
            decoded.push_back(part[i++]);
        }
        std::wstring normalized;
        if (AutoSortNormalizePattern(decoded, &normalized, allowNameMasks)) {
            AutoSortAddUnique(patterns, normalized);
        }
    }
    return patterns;
}

int AutoSortCategoryActiveCount(const std::vector<std::wstring>& patterns, int category) {
    int count = 0;
    for (const std::wstring& mask : AutoSortCategoryMasks(category)) {
        if (std::find(patterns.begin(), patterns.end(), mask) != patterns.end()) {
            count++;
        }
    }
    return count;
}

// Adds every format of a category, or removes them all. Custom patterns are
// left alone (a category's masks are always its built-in defaults).
void AutoSortSetCategory(std::vector<std::wstring>* patterns, int category, bool enabled) {
    std::vector<std::wstring> masks = AutoSortCategoryMasks(category);
    if (enabled) {
        for (const std::wstring& mask : masks) {
            AutoSortAddUnique(*patterns, mask);
        }
    } else {
        patterns->erase(std::remove_if(patterns->begin(), patterns->end(),
                                       [&](const std::wstring& item) {
                                           return std::find(masks.begin(), masks.end(), item) !=
                                                  masks.end();
                                       }),
                        patterns->end());
    }
}

// Switches one mask on or off and returns whether it's on now.
bool AutoSortTogglePattern(std::vector<std::wstring>* patterns, const std::wstring& mask) {
    auto it = std::find(patterns->begin(), patterns->end(), mask);
    if (it != patterns->end()) {
        patterns->erase(it);
        return false;
    }
    patterns->push_back(mask);
    return true;
}

// A short chip label for a built-in mask ("*.jpg" -> "jpg"); custom masks are
// shown as they are.
std::wstring AutoSortFormatLabel(const std::wstring& mask) {
    if (mask.size() > 2 && mask[0] == L'*' && mask[1] == L'.') {
        bool plain = true;
        for (size_t i = 2; i < mask.size(); i++) {
            if (mask[i] == L'*' || mask[i] == L'?') {
                plain = false;
                break;
            }
        }
        if (plain) {
            return mask.substr(2);
        }
    }
    return mask;
}

// Parses an optional whole number in [minValue, maxValue]. Empty text means
// the fallback. Only plain ASCII digits are accepted (no signs or spaces).
bool AutoSortParseInt(const std::wstring& raw, int fallback, int minValue, int maxValue,
                      int* out) {
    std::wstring text = AutoSortTrim(raw);
    if (text.empty()) {
        *out = fallback;
        return true;
    }
    long long value = 0;
    for (wchar_t ch : text) {
        if (ch < L'0' || ch > L'9') {
            return false;
        }
        value = value * 10 + (ch - L'0');
        if (value > maxValue) {
            return false;
        }
    }
    if (value < minValue || value > maxValue) {
        return false;
    }
    *out = (int)value;
    return true;
}

// ---- Move journal (pure data helpers) ---------------------------------------
//
// Every move batch is appended to the group's own journal so the last move can
// be undone even after Explorer or the mod restarts. Text storage is a
// "name=value*" list, so the serialized journal never contains '*', raw line
// breaks or characters outside printable text without escaping.

struct AutoSortJournalEntry {
    std::wstring sourceName;
    std::wstring destinationName;
};

struct AutoSortJournalBatch {
    unsigned long long time = 0;
    bool manual = false;
    std::vector<AutoSortJournalEntry> entries;
};

std::wstring AutoSortEscapeJournalField(const std::wstring& raw) {
    auto hex = [](unsigned value) -> wchar_t {
        return value < 10 ? (wchar_t)(L'0' + value) : (wchar_t)(L'A' + value - 10);
    };
    std::wstring out;
    for (wchar_t ch : raw) {
        if (ch == L'%' || ch == L'|' || ch == L';' || ch == L'\r' || ch == L'\n' || ch == L'*' ||
            ch == 0) {
            out.push_back(L'%');
            out.push_back(hex(((unsigned)ch >> 12) & 15));
            out.push_back(hex(((unsigned)ch >> 8) & 15));
            out.push_back(hex(((unsigned)ch >> 4) & 15));
            out.push_back(hex((unsigned)ch & 15));
        } else {
            out.push_back(ch);
        }
    }
    return out;
}

std::wstring AutoSortUnescapeJournalField(const std::wstring& raw) {
    auto hex = [](wchar_t ch) -> int {
        if (ch >= L'0' && ch <= L'9') return ch - L'0';
        if (ch >= L'a' && ch <= L'f') return ch - L'a' + 10;
        if (ch >= L'A' && ch <= L'F') return ch - L'A' + 10;
        return -1;
    };
    std::wstring out;
    for (size_t i = 0; i < raw.size();) {
        if (raw[i] == L'%' && i + 4 < raw.size()) {
            int h3 = hex(raw[i + 1]);
            int h2 = hex(raw[i + 2]);
            int h1 = hex(raw[i + 3]);
            int h0 = hex(raw[i + 4]);
            if (h3 >= 0 && h2 >= 0 && h1 >= 0 && h0 >= 0) {
                unsigned value = (unsigned)((h3 << 12) | (h2 << 8) | (h1 << 4) | h0);
                if (value != 0) {
                    out.push_back((wchar_t)value);
                }
                i += 5;
                continue;
            }
        }
        out.push_back(raw[i++]);
    }
    return out;
}

std::wstring AutoSortSerializeJournal(const std::vector<AutoSortJournalBatch>& journal) {
    std::wstring out;
    for (const AutoSortJournalBatch& batch : journal) {
        if (batch.entries.empty()) {
            continue;
        }
        if (!out.empty()) {
            out.push_back(L';');
        }
        out += std::to_wstring(batch.time);
        out.push_back(L'|');
        out.push_back(batch.manual ? L'1' : L'0');
        for (const AutoSortJournalEntry& entry : batch.entries) {
            if (entry.sourceName.empty() || entry.destinationName.empty()) {
                continue;
            }
            out.push_back(L'|');
            out += AutoSortEscapeJournalField(entry.sourceName);
            out.push_back(L'|');
            out += AutoSortEscapeJournalField(entry.destinationName);
        }
    }
    return out;
}

std::vector<AutoSortJournalBatch> AutoSortDeserializeJournal(const std::wstring& stored) {
    std::vector<AutoSortJournalBatch> journal;
    for (const std::wstring& part : AutoSortSplit(stored, L';')) {
        if (part.empty()) {
            continue;
        }
        std::vector<std::wstring> fields = AutoSortSplit(part, L'|');
        if (fields.size() < 4 || (fields.size() % 2) != 0) {
            continue;
        }
        unsigned long long time = 0;
        bool validTime = !fields[0].empty();
        for (wchar_t ch : fields[0]) {
            if (ch < L'0' || ch > L'9' || time > 1844674407370955161ULL) {
                validTime = false;
                break;
            }
            time = time * 10 + (unsigned long long)(ch - L'0');
        }
        if (!validTime) {
            continue;
        }
        if (fields[1] != L"0" && fields[1] != L"1") {
            continue;
        }
        AutoSortJournalBatch batch;
        batch.time = time;
        batch.manual = fields[1] == L"1";
        for (size_t i = 2; i + 1 < fields.size(); i += 2) {
            AutoSortJournalEntry entry;
            entry.sourceName = AutoSortUnescapeJournalField(fields[i]);
            entry.destinationName = AutoSortUnescapeJournalField(fields[i + 1]);
            if (!entry.sourceName.empty() && !entry.destinationName.empty()) {
                batch.entries.push_back(std::move(entry));
            }
        }
        if (!batch.entries.empty()) {
            journal.push_back(std::move(batch));
        }
    }
    return journal;
}

// Keeps journal history bounded: at most maxBatches batches and maxEntries
// entries, but always keeps the newest batch whole (it is what Undo acts on).
void AutoSortTrimJournal(std::vector<AutoSortJournalBatch>* journal, size_t maxBatches = 20,
                         size_t maxEntries = 200) {
    while (journal->size() > maxBatches) {
        journal->erase(journal->begin());
    }
    size_t total = 0;
    for (const AutoSortJournalBatch& batch : *journal) {
        total += batch.entries.size();
    }
    while (journal->size() > 1 && total > maxEntries) {
        total -= journal->front().entries.size();
        journal->erase(journal->begin());
    }
}

// Whether two desktop names look like parts of one project: same stem
// (photo.jpg / photo.cr2), a dotted variant (movie.mkv / movie.ru.srt) or an
// HTML companion folder (page.html / page_files).
bool AutoSortNamesRelated(const std::wstring& fileName, const std::wstring& otherName) {
    std::wstring a = AutoSortLower(fileName);
    std::wstring b = AutoSortLower(otherName);
    if (a.empty() || b.empty() || a == b) {
        return false;
    }
    auto stem = [](const std::wstring& name) -> std::wstring {
        size_t dot = name.rfind(L'.');
        return dot != std::wstring::npos && dot > 0 ? name.substr(0, dot) : name;
    };
    auto startsWith = [](const std::wstring& value, const std::wstring& prefix) {
        return value.size() >= prefix.size() &&
               value.compare(0, prefix.size(), prefix) == 0;
    };
    std::wstring stemA = stem(a);
    std::wstring stemB = stem(b);
    if (stemA == stemB) {
        return true;
    }
    if (startsWith(stemA, stemB + L".") || startsWith(stemB, stemA + L".")) {
        return true;
    }
    auto htmlStem = [](const std::wstring& name, std::wstring* base) -> bool {
        for (const wchar_t* ext : {L".html", L".htm"}) {
            size_t length = wcslen(ext);
            if (name.size() > length && name.compare(name.size() - length, length, ext) == 0) {
                *base = name.substr(0, name.size() - length);
                return true;
            }
        }
        return false;
    };
    std::wstring base;
    if (htmlStem(a, &base) && b == base + L"_files") {
        return true;
    }
    if (htmlStem(b, &base) && a == base + L"_files") {
        return true;
    }
    return false;
}

// "photo.jpg", 2 -> "photo (2).jpg"; index <= 1 returns the desired name.
std::wstring AutoSortNumberedName(const std::wstring& desired, int index) {
    if (index <= 1 || desired.empty()) {
        return desired;
    }
    std::wstring suffix = L" (" + std::to_wstring(index) + L")";
    size_t dot = desired.rfind(L'.');
    if (dot == std::wstring::npos || dot == 0) {
        return desired + suffix;
    }
    return desired.substr(0, dot) + suffix + desired.substr(dot);
}

struct AutoSortUndoRef {
    std::wstring groupPath;
    unsigned long long batchTime = 0;
};
// </auto-sort-pure>

// Undo must only ever touch direct children of a group folder. A stale or
// edited journal (for example one kept in desktop.ini) must not be able to
// point outside of the group.
bool IsPlainAutoSortFileName(const std::wstring& name) {
    if (name.empty() || name == L"." || name == L"..") {
        return false;
    }
    if (name.find_first_of(L"\\/:*?\"<>|") != std::wstring::npos) {
        return false;
    }
    for (WCHAR ch : name) {
        if (ch < L' ') {
            return false;
        }
    }
    return true;
}

// ---- Staying safe while unloading -------------------------------------------
//
// Windhawk can unload the mod at any time (when you disable or update it).
// Some of the mod's code can be in the middle of running then: a right-click
// menu, the colour picker, a drag, or a "Do you want to allow this?" prompt
// all wait for you inside the mod's code. If the mod's code were removed from
// Explorer while that's happening, Explorer would crash when it returned.
//
// So every entry point that Windows calls into (window message handlers, and
// the DoDragDrop hook) counts itself in and out with a BusyScope, and
// Wh_ModUninit waits until the count is back to zero before letting the mod
// be unloaded.

std::atomic<int> g_busyCount{0};
// Set while the mod is being unloaded, so queued work on the desktop thread
// (tile sync, icon placement) stops instead of re-creating windows or timers
// after the teardown started.
std::atomic<bool> g_stopping{false};

struct BusyScope {
    BusyScope() { g_busyCount++; }
    ~BusyScope() { g_busyCount--; }  // Runs when the function returns, however it returns.
};

// ---- Translations ---------------------------------------------------------
//
// Everything the mod shows (apart from file names) comes from this table,
// in the language chosen in the "Language" setting, or Windows' own
// display language. Tr(Text::Layout), for example, gives "Layout" in
// English and "Ansicht" in German. The Windhawk settings page is
// translated separately, in the settings block at the top of the file
// (the "$name:de-DE" lines and so on).
//
// To add a language: add a row to kTranslations (each text in the same
// order as the Text list), a matching option to the "language" setting,
// and its translations of the settings.

enum class Text {
    GroupSettings,
    FolderSettings,
    ThisGroup,
    ThisFolder,
    AllGroups,
    All,
    Layout,
    View,
    Icons,
    List,
    AppsPerRow,
    ItemsPerRow,
    IconSize,
    Small,
    Medium,
    Large,
    Spacing,
    Compact,
    Normal,
    Roomy,
    ShowAppNames,
    ShowNames,
    Colour,
    Behaviour,
    SortApps,
    SortItems,
    MyOrder,
    AToZ,
    RemoveWhenOneLeft,
    AppliesToGroups,
    AppliesToGroupsAndFolders,
    ResetToAllGroups,
    ResetToShared,
    GroupEmpty,
    FolderEmpty,
    FolderDetail,
    NewGroup,
    DesktopIconSize,
    DesktopIconSmall,
    DesktopIconMedium,
    DesktopIconLarge,
    TileShape,
    ShapeHorizontal,
    ShapeSquare,
    ShapeVertical,
    TileSize,
    ShowTileLabel,
    ShowAppCount,
    LockTile,
    TileRatio,
    TileFill,
    FillLight,
    FillNormal,
    FillDense,
    TileShadow,
    SnapToGrid,
    EdgeSnap,
    PageBasic,
    PageAdvanced,
    GroupWindow,
    TileStyle,
    StyleGlass,
    StyleSolid,
    StyleOutline,
    TileCorners,
    CornersSmall,
    CornersMedium,
    CornersLarge,
    CornersRound,
    TileHoverGlow,
    TileLabelSize,
    TileLabelSingleLine,
    TileIconGrid,
    GridStandard,
    GridDense,
    SmartAlign,
    RaiseOnUse,
    CountBadge,
    CountInLabel,
    CountOff,
    LabelAndCounter,
    TileFineTuning,
    TileBehaviour,
    TileMenuOpen,
    TileMenuRename,
    TileMenuOpenFolder,
    TileMenuDissolve,
    TileMenuArrangeRow,
    TileMenuArrangeGrid,
    TileMenuDelete,
    TileMenuDeleteTitle,
    TileMenuDeleteConfirm,
    TileMenuDuplicate,
    TileMenuSearch,
    TileMenuCustomIcon,
    TileMenuClearIcon,
    TileMenuExport,
    TileMenuImport,
    TileGridIconSize,
    TileLabelColour,
    ResetStyle,
    SearchPlaceholder,
    SearchNoMatches,
    FileFilterImages,
    FileFilterAll,
    CustomIconLoadFailed,
    BackupExportTitle,
    BackupImportTitle,
    BackupExportDone,
    BackupExportFailed,
    BackupImportConfirm,
    BackupNotFound,
    BackupImportDone,
    BackupImportFailed,
CopySuffix,
TileMenuAddFiles,
AddFilesFailed,
TileMenuBackup,
SearchRecent,
SearchGroupBadge,
OpenFileLocation,
AutoSort,
AutoSortButton,
AutoSortDialogTitle,
AutoSortEnable,
AutoSortTypes,
AutoSortDocuments,
AutoSortVideo,
AutoSortAudio,
AutoSortArchives,
AutoSortInstallers,
AutoSortOtherLabel,
AutoSortOtherHint,
AutoSortNoPatterns,
AutoSortBadPattern,
AutoSortOk,
AutoSortCancel,
AutoSortExtra,
AutoSortPriority,
AutoSortMaxSize,
AutoSortDelay,
AutoSortExclusions,
AutoSortExclusionsHint,
AutoSortBadNumber,
AutoSortTab,
AutoSortFormats,
AutoSortCustom,
AutoSortCustomHint,
AutoSortPriorityShort,
AutoSortMaxSizeShort,
AutoSortDelayShort,
AutoSortExcludeShort,
AutoSortNone,
AutoSortUnlimited,
AutoSortBadPatternInline,
HelpAutoSortEnable,
HelpAutoSortPriority,
HelpAutoSortMaxSize,
HelpAutoSortDelay,
HelpAutoSortExclusions,
HelpAutoSortCustom,
HelpTileShape,
HelpTileSize,
HelpTileStyle,
HelpSort,
HelpRemoveWhenOneLeft,
HelpLockTile,
HelpSnapToGrid,
HelpEdgeSnap,
HelpSmartAlign,
HelpRaiseOnUse,
HelpShowNames,
HelpShowAppCount,
AutoSortExistingButton,
AutoSortJournal,
AutoSortJournalTitle,
AutoSortJournalUndo,
AutoSortJournalClose,
AutoSortJournalEmpty,
AutoSortJournalHint,
AutoSortJournalManual,
AutoSortExistingTitle,
AutoSortExistingSummary,
AutoSortExistingLocked,
AutoSortExistingRelated,
AutoSortExistingNone,
AutoSortExistingMove,
AutoSortExistingCancel,
AutoSortExistingClose,
AutoSortNotifyMoved,
AutoSortNotifyLocked,
AutoSortNotifyRelated,
AutoSortNotifyManualDone,
AutoSortNotifyUndoDone,
AutoSortNotifyUndoFailed,
AutoSortNotifyUndoEmpty,
AutoSortNotifyMoveFailed,
AutoSortJournalAndMore,
HelpAutoSortExisting,
HelpAutoSortJournal,
TileMenuSortDesktop,
AutoSortGlobalTitle,
AutoSortGlobalNone,
AutoSortToastUndo,
Count,
};
constexpr int kTextCount = (int)Text::Count;

struct Translation {
    PCWSTR language;  // As in the "language" setting: "de", "zh-TW"...
    PCWSTR texts[kTextCount];
};

const Translation kTranslations[] = {
    {L"en",
     {
         L"Group settings",
         L"Folder settings",
         L"This group",
         L"This folder",
         L"All groups",
         L"All",
         L"Layout",
         L"View",
         L"Icons",
         L"List",
         L"Apps per row",
         L"Items per row",
         L"Icon size",
         L"Small",
         L"Medium",
         L"Large",
         L"Spacing",
         L"Compact",
         L"Normal",
         L"Roomy",
         L"Show app names",
         L"Show names",
         L"Colour",
         L"Behaviour",
         L"Sort apps",
         L"Sort items",
         L"My order",
         L"A to Z",
         L"Remove when one app is left",
         L"Changes apply to every group.",
         L"Changes apply to every group and folder.",
         L"Reset to all-groups settings",
         L"Reset to shared settings",
         L"This group is empty",
         L"This folder is empty",
         L"Folder",
         L"New group",
         L"Desktop icon",
         L"Small",
         L"Medium",
         L"Large",
         L"Shape",
         L"Horizontal",
         L"Square",
         L"Vertical",
         L"Size",
         L"Show label under tile",
         L"App counter",
         L"Lock in place",
         L"Proportions",
         L"Background density",
         L"Light",
         L"Normal",
         L"Dense",
         L"Tile shadow",
         L"Snap to desktop grid",
         L"Snap to screen edges",
         L"Basic",
         L"Advanced",
         L"Group window",
         L"Background style",
         L"Glass",
         L"Solid",
         L"Outline",
         L"Corners",
         L"Small",
         L"Medium",
         L"Large",
         L"Round",
         L"Highlight on hover",
         L"Label size",
         L"Label on one line",
         L"Icon grid",
         L"Larger",
         L"Denser",
         L"Align to neighbours",
         L"Bring to front on click",
         L"Badge in corner",
         L"In the label",
         L"Off",
         L"Label and counter",
         L"Tile details",
         L"Tile behaviour",
         L"Open",
         L"Rename",
         L"Open folder",
         L"Dissolve group (return items to Desktop)",
         L"Arrange all tiles in a row",
         L"Arrange all tiles in a grid",
         L"Delete group…",
         L"Delete group",
         L"Delete this group and all shortcuts and files in it?\n\nThe group folder will be moved to the Recycle Bin.",
         L"Duplicate group",
         L"Search all groups…",
         L"Custom tile icon…",
         L"Remove custom icon",
         L"Export groups and settings…",
         L"Import groups and settings…",
         L"Icon size in tile",
         L"Label colour",
         L"Reset appearance to defaults",
         L"Search apps in all groups…",
         L"No matches",
         L"Images",
         L"All files",
         L"Couldn't load this image. Choose a PNG, JPG, GIF, BMP or ICO file.",
         L"Export groups and settings",
         L"Import groups and settings",
         L"Groups and settings exported.",
         L"Couldn't export groups and settings.",
         L"Import groups and settings from this folder?\n\nMissing groups will be restored and the saved settings applied. Existing groups are kept.",
         L"This folder doesn't contain a Desktop App Groups Plus backup.",
         L"Groups and settings imported.",
         L"Couldn't import groups and settings.",
         L" - Copy",
         L"Add files to group…",
         L"Couldn't add one or more files to the group.",
         L"Create backup",
         L"Recent",
         L"Group",
         L"Open file location",
         L"Auto-sort",
         L"Auto-sort files…",
         L"Auto-sort files into this group",
         L"Auto-sort new files on the Desktop into this group",
         L"File types:",
         L"Documents",
         L"Video",
         L"Audio",
         L"Archives",
         L"Installers",
         L"Other patterns (optional):",
         L"Separate with spaces or commas, e.g. .psd .ai *.srt\nShortcuts, folders, hidden files, partial downloads and open files are never moved.",
         L"Choose at least one file type or enter a pattern.",
         L"These patterns are not valid and were skipped: ",
         L"OK",
         L"Cancel",
         L"Additional settings",
         L"Group priority (1–99, lower goes first):",
         L"Max file size, MB (0 = unlimited):",
         L"Delay before moving, sec (0–60):",
         L"Never auto-sort names (optional):",
         L"Space/comma-separated masks, e.g. temp* ~* report*",
         L"Check the numbers: priority 1–99, size 0–1048576 MB, delay 0–60 seconds.",
         L"Sorting",
         L"File formats",
         L"Custom masks",
         L"Space- or comma-separated, e.g. .psd *.srt report*.pdf",
         L"Group priority",
         L"Max size, MB",
         L"Delay, sec",
         L"Exclusions",
         L"Not set",
         L"Unlimited",
         L"Invalid masks: ",
         L"When enabled, new files on the Desktop are moved into this group if their names match its formats. Files already on the Desktop are not touched.",
         L"If a new file fits several groups, the group with the lowest number wins; equal numbers are sorted by group name. A group that skips the file passes it on.",
         L"Files bigger than this are ignored by this group and can go to another one. 0 means no limit.",
         L"How long to wait after the file stops changing before moving it. Longer gives downloads and copies time to finish. 0 uses the short default.",
         L"Name masks (for example temp* or ~*) that this group never auto-sorts. Such files stay on the Desktop or can go to another group.",
         L"Extra masks for this group, such as .psd, *.srt or report*.pdf. They are added to the formats above; separate with spaces or commas.",
         L"Shape of the group's tile on the Desktop: horizontal, vertical or square.",
         L"How large the group's tile appears on the Desktop.",
         L"How the tile background looks: translucent glass, solid colour, or an outline.",
         L"My order keeps the arrangement you made by dragging. A to Z sorts the contents by name.",
         L"When only one item is left in the group, dissolve the group and return it to the Desktop.",
         L"Stops the tile from being moved around the Desktop. The group can still be opened and edited.",
         L"While dragging the tile, snap its position to the Desktop icon grid.",
         L"When the tile is dragged near a screen edge, snap it flush to that edge.",
         L"While dragging, align the tile's edges and centre with nearby tiles.",
         L"Bring the tile in front of overlapping tiles when you click or drag it.",
         L"Show item names under icons inside the popup. Turn off for a cleaner icon-only view.",
         L"Where to show the item count: a badge on the tile, in the label, or not at all.",
         L"Sort existing files…",
         L"Move journal",
         L"Move journal",
         L"Undo last move",
         L"Close",
         L"No moves yet.",
         L"Undo returns the files from the last move to the Desktop. Open files stay in the group and can be returned later.",
         L"manually",
         L"Sort existing files",
         L"Files to move: ",
         L"Not moved (open or locked): ",
         L"Related files will stay on the Desktop: ",
         L"There are no matching files on the Desktop for this group.",
         L"Move",
         L"Cancel",
         L"Close",
         L"Auto-sort: ",
         L"Left an open file in place: ",
         L"Related files stayed on the Desktop: ",
         L"Files moved: ",
         L"Returned to the Desktop: ",
         L"Couldn't return (open or locked): ",
         L"Nothing to undo: the journal is empty.",
         L"Couldn't move files: ",
         L"… and ",
         L"Find matching files already on the Desktop and preview them before moving them into this group. Open and locked files are left alone.",
         L"Recent moves into this group. Undo returns the files from the last move back to the Desktop.",
         L"Sort Desktop files…",
         L"Sort Desktop files",
         L"No Desktop files match the enabled sorting rules.",
         L"Undo",
     }},
    {L"de",
     {
         L"Gruppeneinstellungen",
         L"Ordnereinstellungen",
         L"Diese Gruppe",
         L"Dieser Ordner",
         L"Alle Gruppen",
         L"Alle",
         L"Layout",
         L"Ansicht",
         L"Symbole",
         L"Liste",
         L"Apps pro Zeile",
         L"Elemente pro Zeile",
         L"Symbolgröße",
         L"Klein",
         L"Mittel",
         L"Groß",
         L"Abstand",
         L"Kompakt",
         L"Normal",
         L"Weit",
         L"App-Namen anzeigen",
         L"Namen anzeigen",
         L"Farbe",
         L"Verhalten",
         L"Apps sortieren",
         L"Elemente sortieren",
         L"Eigene Reihenfolge",
         L"A bis Z",
         L"Entfernen, wenn nur eine App übrig ist",
         L"Änderungen gelten für alle Gruppen.",
         L"Änderungen gelten für alle Gruppen und Ordner.",
         L"Auf Einstellungen aller Gruppen zurücksetzen",
         L"Auf gemeinsame Einstellungen zurücksetzen",
         L"Diese Gruppe ist leer",
         L"Dieser Ordner ist leer",
         L"Ordner",
         L"Neue Gruppe",
         L"Desktopsymbol",
         L"Klein",
         L"Mittel",
         L"Groß",
         L"Form",
         L"Horizontal",
         L"Quadrat",
         L"Vertikal",
         L"Größe",
         L"Beschriftung unter Kachel anzeigen",
         L"App-Zähler",
         L"An Ort und Stelle fixieren",
         L"Seitenverhältnis",
         L"Hintergrunddichte",
         L"Leicht",
         L"Normal",
         L"Dicht",
         L"Kachelschatten",
         L"Am Desktop-Raster einrasten",
         L"An Bildschirmrändern einrasten",
         L"Allgemein",
         L"Erweitert",
         L"Gruppenfenster",
         L"Hintergrundstil",
         L"Glas",
         L"Einfarbig",
         L"Kontur",
         L"Ecken",
         L"Klein",
         L"Mittel",
         L"Groß",
         L"Rund",
         L"Beim Daraufzeigen hervorheben",
         L"Beschriftungsgröße",
         L"Beschriftung in einer Zeile",
         L"Symbolraster",
         L"Größer",
         L"Dichter",
         L"An Nachbarn ausrichten",
         L"Beim Klicken in den Vordergrund",
         L"Badge in der Ecke",
         L"In der Beschriftung",
         L"Aus",
         L"Beschriftung und Zähler",
         L"Kacheldetails",
         L"Kachelverhalten",
         L"Öffnen",
         L"Umbenennen",
         L"Ordner öffnen",
         L"Gruppe auflösen (Elemente auf den Desktop zurücklegen)",
         L"Alle Kacheln in einer Reihe anordnen",
         L"Alle Kacheln im Raster anordnen",
         L"Gruppe löschen…",
         L"Gruppe löschen",
         L"Diese Gruppe und alle Verknüpfungen und Dateien darin löschen?\n\nDer Gruppenordner wird in den Papierkorb verschoben.",
         L"Gruppe duplizieren",
         L"Alle Gruppen durchsuchen…",
         L"Eigenes Kachelsymbol…",
         L"Eigenes Symbol entfernen",
         L"Gruppen und Einstellungen exportieren…",
         L"Gruppen und Einstellungen importieren…",
         L"Symbolgröße in der Kachel",
         L"Farbe der Beschriftung",
         L"Darstellung auf Standard zurücksetzen",
         L"Apps in allen Gruppen suchen…",
         L"Keine Treffer",
         L"Bilder",
         L"Alle Dateien",
         L"Dieses Bild konnte nicht geladen werden. Wählen Sie eine PNG-, JPG-, GIF-, BMP- oder ICO-Datei.",
         L"Gruppen und Einstellungen exportieren",
         L"Gruppen und Einstellungen importieren",
         L"Gruppen und Einstellungen exportiert.",
         L"Gruppen und Einstellungen konnten nicht exportiert werden.",
         L"Gruppen und Einstellungen aus diesem Ordner importieren?\n\nFehlende Gruppen werden wiederhergestellt und die gespeicherten Einstellungen übernommen. Vorhandene Gruppen bleiben erhalten.",
         L"Dieser Ordner enthält keine Desktop App Groups Plus-Sicherung.",
         L"Gruppen und Einstellungen importiert.",
         L"Gruppen und Einstellungen konnten nicht importiert werden.",
         L" - Kopie",
         L"Dateien zur Gruppe hinzufügen…",
         L"Eine oder mehrere Dateien konnten nicht zur Gruppe hinzugefügt werden.",
         L"Sicherung erstellen",
         L"Zuletzt verwendet",
         L"Gruppe",
         L"Dateispeicherort öffnen",
         L"Automatisch sortieren",
         L"Dateien automatisch sortieren…",
         L"Dateien automatisch in diese Gruppe sortieren",
         L"Neue Dateien auf dem Desktop automatisch in diese Gruppe sortieren",
         L"Dateitypen:",
         L"Dokumente",
         L"Videos",
         L"Audio",
         L"Archive",
         L"Installationsprogramme",
         L"Andere Muster (optional):",
         L"Mit Leerzeichen oder Kommas trennen, z. B. .psd .ai *.srt\nVerknüpfungen, Ordner, versteckte Dateien, unvollständige Downloads und geöffnete Dateien werden nie verschoben.",
         L"Wähle mindestens einen Dateityp oder gib ein Muster ein.",
         L"Diese Muster sind ungültig und wurden übersprungen: ",
         L"OK",
         L"Abbrechen",
         L"Zusätzliche Einstellungen",
         L"Gruppenpriorität (1–99, niedriger = zuerst):",
         L"Max. Dateigröße, MB (0 = unbegrenzt):",
         L"Verzögerung vor dem Verschieben, Sek. (0–60):",
         L"Nie automatisch sortierte Namen (optional):",
         L"Durch Leerzeichen/Kommas getrennte Masken, z. B. temp* ~* report*",
         L"Bitte Zahlen prüfen: Priorität 1–99, Größe 0–1048576 MB, Verzögerung 0–60 Sekunden.",
         L"Sortierung",
         L"Dateiformate",
         L"Eigene Masken",
         L"Durch Leerzeichen/Kommas getrennt, z. B. .psd *.srt report*.pdf",
         L"Gruppenpriorität",
         L"Max. Größe, MB",
         L"Verzögerung, Sek.",
         L"Ausschlüsse",
         L"Nicht festgelegt",
         L"Unbegrenzt",
         L"Ungültige Masken: ",
         L"Wenn aktiviert, werden neue Dateien auf dem Desktop in diese Gruppe verschoben, wenn ihr Name zu den Formaten passt. Bereits vorhandene Dateien bleiben unberührt.",
         L"Passt eine Datei zu mehreren Gruppen, gewinnt die Gruppe mit der kleinsten Zahl; bei Gleichstand entscheidet der Gruppenname. Eine Gruppe, die die Datei überspringt, gibt sie weiter.",
         L"Dateien, die größer sind, werden von dieser Gruppe übersprungen und können in eine andere Gruppe wandern. 0 bedeutet kein Limit.",
         L"Wie lange nach der letzten Änderung einer Datei gewartet wird, bevor sie verschoben wird. Länger gibt Downloads und Kopien Zeit. 0 nutzt die kurze Standardprüfung.",
         L"Namensmasken (z. B. temp* oder ~*), die diese Gruppe nie automatisch sortiert. Solche Dateien bleiben auf dem Desktop oder gehen an eine andere Gruppe.",
         L"Zusätzliche Masken für diese Gruppe, z. B. .psd, *.srt oder report*.pdf. Sie kommen zu den Formaten oben hinzu; durch Leerzeichen oder Kommas trennen.",
         L"Form der Gruppenkachel auf dem Desktop: waagerecht, senkrecht oder quadratisch.",
         L"Wie groß die Gruppenkachel auf dem Desktop erscheint.",
         L"Aussehen des Kachelhintergrunds: durchscheinendes Glas, Vollfarbe oder nur eine Umrandung.",
         L"„Meine Reihenfolge“ behält die Anordnung per Ziehen. „A bis Z“ sortiert den Inhalt nach Namen.",
         L"Bleibt nur ein Element in der Gruppe, wird die Gruppe aufgelöst und das Element auf den Desktop zurückgelegt.",
         L"Verhindert, dass die Kachel auf dem Desktop verschoben wird. Die Gruppe lässt sich weiter öffnen und bearbeiten.",
         L"Beim Ziehen der Kachel wird ihre Position am Desktop-Symbolraster ausgerichtet.",
         L"Wird die Kachel an einen Bildschirmrand gezogen, rastet sie bündig an diesem Rand ein.",
         L"Beim Ziehen werden Kanten und Mitte der Kachel an nahen Kacheln ausgerichtet.",
         L"Klickt oder zieht man die Kachel, kommt sie vor überlappende Kacheln.",
         L"Namen der Elemente unter den Symbolen im Popup anzeigen. Ausschalten für eine saubere Ansicht nur mit Symbolen.",
         L"Wo die Anzahl der Elemente angezeigt wird: als Abzeichen auf der Kachel, in der Beschriftung oder gar nicht.",
         L"Vorhandene Dateien sortieren…",
         L"Verschiebungsprotokoll",
         L"Verschiebungsprotokoll",
         L"Letzte Verschiebung rückgängig",
         L"Schließen",
         L"Noch keine Verschiebungen.",
         L"Rückgängig bringt die Dateien der letzten Verschiebung auf den Desktop zurück. Geöffnete Dateien bleiben in der Gruppe und können später zurückgeholt werden.",
         L"manuell",
         L"Vorhandene Dateien sortieren",
         L"Zu verschiebende Dateien: ",
         L"Nicht verschoben (geöffnet oder gesperrt): ",
         L"Verwandte Dateien bleiben auf dem Desktop: ",
         L"Für diese Gruppe gibt es auf dem Desktop keine passenden Dateien.",
         L"Verschieben",
         L"Abbrechen",
         L"Schließen",
         L"Auto-Sortierung: ",
         L"Geöffnete Datei blieb liegen: ",
         L"Verwandte Dateien blieben auf dem Desktop: ",
         L"Dateien verschoben: ",
         L"Auf den Desktop zurückgeholt: ",
         L"Konnte nicht zurückgeholt werden (geöffnet oder gesperrt): ",
         L"Nichts rückgängig zu machen: Das Protokoll ist leer.",
         L"Dateien konnten nicht verschoben werden: ",
         L"… und ",
         L"Passende Dateien auf dem Desktop finden und vor dem Verschieben in diese Gruppe anzeigen. Geöffnete und gesperrte Dateien werden nicht angerührt.",
         L"Letzte Verschiebungen in diese Gruppe. Rückgängig holt die Dateien der letzten Verschiebung auf den Desktop zurück.",
         L"Desktop-Dateien sortieren…",
         L"Desktop-Dateien sortieren",
         L"Keine Desktop-Dateien entsprechen den aktivierten Sortierregeln.",
         L"Rückgängig",
     }},
    {L"es",
     {
         L"Configuración del grupo",
         L"Configuración de la carpeta",
         L"Este grupo",
         L"Esta carpeta",
         L"Todos los grupos",
         L"Todos",
         L"Diseño",
         L"Vista",
         L"Iconos",
         L"Lista",
         L"Apps por fila",
         L"Elementos por fila",
         L"Tamaño de icono",
         L"Pequeño",
         L"Mediano",
         L"Grande",
         L"Espaciado",
         L"Compacto",
         L"Normal",
         L"Amplio",
         L"Mostrar nombres de apps",
         L"Mostrar nombres",
         L"Color",
         L"Comportamiento",
         L"Ordenar apps",
         L"Ordenar elementos",
         L"Mi orden",
         L"De la A a la Z",
         L"Quitar cuando quede una sola app",
         L"Los cambios se aplican a todos los grupos.",
         L"Los cambios se aplican a todos los grupos y carpetas.",
         L"Restablecer a la configuración de todos los grupos",
         L"Restablecer a la configuración compartida",
         L"Este grupo está vacío",
         L"Esta carpeta está vacía",
         L"Carpeta",
         L"Nuevo grupo",
         L"Icono del escritorio",
         L"Pequeño",
         L"Mediano",
         L"Grande",
         L"Forma",
         L"Horizontal",
         L"Cuadrado",
         L"Vertical",
         L"Tamaño",
         L"Mostrar etiqueta bajo la tarjeta",
         L"Contador de apps",
         L"Bloquear en su sitio",
         L"Proporciones",
         L"Densidad del fondo",
         L"Claro",
         L"Normal",
         L"Denso",
         L"Sombra de la tarjeta",
         L"Ajustar a la cuadrícula del escritorio",
         L"Ajustar a los bordes de la pantalla",
         L"Básico",
         L"Avanzado",
         L"Ventana del grupo",
         L"Estilo de fondo",
         L"Cristal",
         L"Sólido",
         L"Contorno",
         L"Esquinas",
         L"Pequeñas",
         L"Medianas",
         L"Grandes",
         L"Redondas",
         L"Resaltar al pasar el cursor",
         L"Tamaño de etiqueta",
         L"Etiqueta en una línea",
         L"Cuadrícula de iconos",
         L"Más grande",
         L"Más densa",
         L"Alinear con los vecinos",
         L"Traer al frente al hacer clic",
         L"Insignia en la esquina",
         L"En la etiqueta",
         L"Desactivado",
         L"Etiqueta y contador",
         L"Detalles de la tarjeta",
         L"Comportamiento de la tarjeta",
         L"Abrir",
         L"Cambiar nombre",
         L"Abrir carpeta",
         L"Disolver grupo (devolver elementos al escritorio)",
         L"Organizar todas las tarjetas en una fila",
         L"Organizar todas las tarjetas en una cuadrícula",
         L"Eliminar grupo…",
         L"Eliminar grupo",
         L"¿Eliminar este grupo y todos los accesos directos y archivos que contiene?\n\nLa carpeta del grupo se moverá a la Papelera de reciclaje.",
         L"Duplicar grupo",
         L"Buscar en todos los grupos…",
         L"Icono de mosaico personalizado…",
         L"Quitar icono personalizado",
         L"Exportar grupos y ajustes…",
         L"Importar grupos y ajustes…",
         L"Tamaño del icono en el mosaico",
         L"Color de la etiqueta",
         L"Restablecer apariencia a los valores predeterminados",
         L"Buscar aplicaciones en todos los grupos…",
         L"Sin coincidencias",
         L"Imágenes",
         L"Todos los archivos",
         L"No se pudo cargar esta imagen. Elige un archivo PNG, JPG, GIF, BMP o ICO.",
         L"Exportar grupos y ajustes",
         L"Importar grupos y ajustes",
         L"Grupos y ajustes exportados.",
         L"No se pudieron exportar los grupos y ajustes.",
         L"¿Importar grupos y ajustes desde esta carpeta?\n\nSe restaurarán los grupos que falten y se aplicarán los ajustes guardados. Los grupos existentes se conservan.",
         L"Esta carpeta no contiene una copia de seguridad de Desktop App Groups Plus.",
         L"Grupos y ajustes importados.",
         L"No se pudieron importar los grupos y ajustes.",
         L" - Copia",
         L"Añadir archivos al grupo…",
         L"No se pudieron añadir uno o más archivos al grupo.",
         L"Crear copia de seguridad",
         L"Recientes",
         L"Grupo",
         L"Abrir ubicación del archivo",
         L"Orden automático",
         L"Ordenar archivos automáticamente…",
         L"Ordenar archivos automáticamente en este grupo",
         L"Ordenar automáticamente archivos nuevos del escritorio en este grupo",
         L"Tipos de archivo:",
         L"Documentos",
         L"Vídeo",
         L"Audio",
         L"Archivos comprimidos",
         L"Instaladores",
         L"Otros patrones (opcional):",
         L"Sepáralos con espacios o comas, p. ej. .psd .ai *.srt\nLos accesos directos, carpetas, archivos ocultos, descargas parciales y archivos abiertos nunca se mueven.",
         L"Elige al menos un tipo de archivo o escribe un patrón.",
         L"Estos patrones no son válidos y se omitieron: ",
         L"Aceptar",
         L"Cancelar",
         L"Ajustes adicionales",
         L"Prioridad del grupo (1–99, menor = antes):",
         L"Tamaño máx. de archivo, MB (0 = sin límite):",
         L"Retraso antes de mover, s (0–60):",
         L"Nombres que nunca se ordenan (opcional):",
         L"Máscaras separadas por espacios o comas, p. ej. temp* ~* report*",
         L"Revisa los números: prioridad 1–99, tamaño 0–1048576 MB, retraso 0–60 s.",
         L"Ordenación",
         L"Formatos de archivo",
         L"Máscaras propias",
         L"Separadas por espacios o comas, p. ej. .psd *.srt report*.pdf",
         L"Prioridad del grupo",
         L"Tamaño máx., MB",
         L"Retraso, s",
         L"Exclusiones",
         L"No definido",
         L"Sin límite",
         L"Máscaras no válidas: ",
         L"Si está activado, los archivos nuevos del escritorio se mueven a este grupo si su nombre coincide con sus formatos. Los archivos que ya estaban no se tocan.",
         L"Si un archivo encaja en varios grupos, gana el grupo con el número más bajo; a igualdad, decide el nombre del grupo. Un grupo que lo omite lo pasa al siguiente.",
         L"Los archivos mayores que esto se omiten en este grupo y pueden ir a otro. 0 significa sin límite.",
         L"Cuánto esperar tras el último cambio de un archivo antes de moverlo. Más tiempo deja terminar descargas y copias. 0 usa la comprobación corta predeterminada.",
         L"Máscaras de nombre (por ejemplo, temp* o ~*) que este grupo nunca ordena automáticamente. Esos archivos se quedan en el escritorio o pueden ir a otro grupo.",
         L"Máscaras adicionales para este grupo, como .psd, *.srt o report*.pdf. Se suman a los formatos de arriba; sepárelas con espacios o comas.",
         L"Forma del mosaico del grupo en el escritorio: horizontal, vertical o cuadrada.",
         L"Tamaño con el que aparece el mosaico del grupo en el escritorio.",
         L"Aspecto del fondo del mosaico: cristal translúcido, color sólido o solo contorno.",
         L"«Mi orden» conserva la colocación que hiciste al arrastrar. «A–Z» ordena el contenido por nombre.",
         L"Cuando solo queda un elemento en el grupo, se disuelve el grupo y el elemento vuelve al escritorio.",
         L"Impide mover el mosaico por el escritorio. El grupo se puede seguir abriendo y editando.",
         L"Al arrastrar el mosaico, ajusta su posición a la cuadrícula de iconos del escritorio.",
         L"Al arrastrar el mosaico cerca del borde de la pantalla, lo pega a ese borde.",
         L"Al arrastrar, alinea los bordes y el centro del mosaico con los de otros mosaicos cercanos.",
         L"Al hacer clic o arrastrar el mosaico, lo pone delante de los que lo solapan.",
         L"Mostrar los nombres de elementos bajo los iconos en la ventana. Desactívalo para una vista más limpia solo de iconos.",
         L"Dónde mostrar el número de elementos: insignia en el mosaico, en la etiqueta o en ninguna parte.",
         L"Ordenar archivos existentes…",
         L"Registro de movimientos",
         L"Registro de movimientos",
         L"Deshacer último movimiento",
         L"Cerrar",
         L"Todavía no hay movimientos.",
         L"Deshacer devuelve al escritorio los archivos del último movimiento. Los archivos abiertos se quedan en el grupo y se pueden devolver más tarde.",
         L"manualmente",
         L"Ordenar archivos existentes",
         L"Archivos que se moverán: ",
         L"No se moverán (abiertos o bloqueados): ",
         L"Los archivos relacionados se quedarán en el escritorio: ",
         L"No hay archivos adecuados en el escritorio para este grupo.",
         L"Mover",
         L"Cancelar",
         L"Cerrar",
         L"Ordenación automática: ",
         L"Archivo abierto sin mover: ",
         L"Archivos relacionados se quedaron en el escritorio: ",
         L"Archivos movidos: ",
         L"Devueltos al escritorio: ",
         L"No se pudieron devolver (abiertos o bloqueados): ",
         L"Nada que deshacer: el registro está vacío.",
         L"No se pudieron mover archivos: ",
         L"… y ",
         L"Buscar archivos adecuados que ya están en el escritorio y mostrarlos antes de moverlos a este grupo. Los archivos abiertos o bloqueados no se tocan.",
         L"Movimientos recientes a este grupo. Deshacer devuelve los archivos del último movimiento al escritorio.",
         L"Ordenar archivos del escritorio…",
         L"Ordenar archivos del escritorio",
         L"Ningún archivo del escritorio coincide con las reglas de ordenación activadas.",
         L"Deshacer",
     }},
    {L"fr",
     {
         L"Paramètres du groupe",
         L"Paramètres du dossier",
         L"Ce groupe",
         L"Ce dossier",
         L"Tous les groupes",
         L"Tous",
         L"Disposition",
         L"Affichage",
         L"Icônes",
         L"Liste",
         L"Applis par ligne",
         L"Éléments par ligne",
         L"Taille des icônes",
         L"Petite",
         L"Moyenne",
         L"Grande",
         L"Espacement",
         L"Compact",
         L"Normal",
         L"Aéré",
         L"Afficher le nom des applis",
         L"Afficher les noms",
         L"Couleur",
         L"Comportement",
         L"Trier les applis",
         L"Trier les éléments",
         L"Mon ordre",
         L"De A à Z",
         L"Supprimer s'il reste une seule appli",
         L"Les modifications s'appliquent à tous les groupes.",
         L"Les modifications s'appliquent à tous les groupes et dossiers.",
         L"Rétablir les paramètres de tous les groupes",
         L"Rétablir les paramètres communs",
         L"Ce groupe est vide",
         L"Ce dossier est vide",
         L"Dossier",
         L"Nouveau groupe",
         L"Icône du bureau",
         L"Petite",
         L"Moyenne",
         L"Grande",
         L"Forme",
         L"Horizontal",
         L"Carré",
         L"Vertical",
         L"Taille",
         L"Afficher l’étiquette sous la tuile",
         L"Compteur d’applis",
         L"Verrouiller en place",
         L"Proportions",
         L"Densité du fond",
         L"Légère",
         L"Normale",
         L"Dense",
         L"Ombre de la tuile",
         L"Aligner sur la grille du bureau",
         L"Aligner sur les bords de l’écran",
         L"Général",
         L"Avancé",
         L"Fenêtre du groupe",
         L"Style du fond",
         L"Verre",
         L"Uni",
         L"Contour",
         L"Coins",
         L"Petit",
         L"Moyen",
         L"Grand",
         L"Arrondi",
         L"Surligner au survol",
         L"Taille de l’étiquette",
         L"Étiquette sur une ligne",
         L"Grille d’icônes",
         L"Plus grande",
         L"Plus dense",
         L"Aligner sur les voisins",
         L"Mettre au premier plan au clic",
         L"Badge dans le coin",
         L"Dans l’étiquette",
         L"Désactivé",
         L"Étiquette et compteur",
         L"Détails de la tuile",
         L"Comportement de la tuile",
         L"Ouvrir",
         L"Renommer",
         L"Ouvrir le dossier",
         L"Dissoudre le groupe (remettre les éléments sur le bureau)",
         L"Aligner toutes les tuiles sur une ligne",
         L"Aligner toutes les tuiles en grille",
         L"Supprimer le groupe…",
         L"Supprimer le groupe",
         L"Supprimer ce groupe ainsi que tous ses raccourcis et fichiers ?\n\nLe dossier du groupe sera déplacé vers la Corbeille.",
         L"Dupliquer le groupe",
         L"Rechercher dans tous les groupes…",
         L"Icône de tuile personnalisée…",
         L"Supprimer l’icône personnalisée",
         L"Exporter les groupes et les paramètres…",
         L"Importer les groupes et les paramètres…",
         L"Taille des icônes dans la tuile",
         L"Couleur du libellé",
         L"Rétablir l’apparence par défaut",
         L"Rechercher des applications dans tous les groupes…",
         L"Aucun résultat",
         L"Images",
         L"Tous les fichiers",
         L"Impossible de charger cette image. Choisissez un fichier PNG, JPG, GIF, BMP ou ICO.",
         L"Exporter les groupes et les paramètres",
         L"Importer les groupes et les paramètres",
         L"Groupes et paramètres exportés.",
         L"Impossible d’exporter les groupes et les paramètres.",
         L"Importer les groupes et les paramètres depuis ce dossier ?\n\nLes groupes manquants seront restaurés et les paramètres enregistrés appliqués. Les groupes existants sont conservés.",
         L"Ce dossier ne contient pas de sauvegarde Desktop App Groups Plus.",
         L"Groupes et paramètres importés.",
         L"Impossible d’importer les groupes et les paramètres.",
         L" - Copie",
         L"Ajouter des fichiers au groupe…",
         L"Impossible d’ajouter un ou plusieurs fichiers au groupe.",
         L"Créer une sauvegarde",
         L"Récents",
         L"Groupe",
         L"Ouvrir l’emplacement du fichier",
         L"Tri automatique",
         L"Trier automatiquement les fichiers…",
         L"Trier automatiquement les fichiers dans ce groupe",
         L"Trier automatiquement les nouveaux fichiers du bureau dans ce groupe",
         L"Types de fichiers :",
         L"Documents",
         L"Vidéo",
         L"Audio",
         L"Archives",
         L"Programmes d’installation",
         L"Autres motifs (facultatif) :",
         L"Séparez par des espaces ou des virgules, p. ex. .psd .ai *.srt\nLes raccourcis, dossiers, fichiers cachés, téléchargements partiels et fichiers ouverts ne sont jamais déplacés.",
         L"Choisissez au moins un type de fichier ou saisissez un motif.",
         L"Ces motifs ne sont pas valides et ont été ignorés : ",
         L"OK",
         L"Annuler",
         L"Paramètres supplémentaires",
         L"Priorité du groupe (1–99, plus petit = prioritaire) :",
         L"Taille max. du fichier, Mo (0 = illimité) :",
         L"Délai avant déplacement, s (0–60) :",
         L"Noms à ne jamais trier (facultatif) :",
         L"Masques séparés par des espaces ou des virgules, p. ex. temp* ~* report*",
         L"Vérifiez les nombres : priorité 1–99, taille 0–1048576 Mo, délai 0–60 s.",
         L"Tri",
         L"Formats de fichier",
         L"Masques personnalisés",
         L"Séparés par des espaces ou des virgules, p. ex. .psd *.srt report*.pdf",
         L"Priorité du groupe",
         L"Taille max., Mo",
         L"Délai, s",
         L"Exclusions",
         L"Non défini",
         L"Illimité",
         L"Masques non valides : ",
         L"Si activé, les nouveaux fichiers du bureau sont déplacés dans ce groupe si leur nom correspond à ses formats. Les fichiers déjà présents ne sont pas modifiés.",
         L"Si un fichier convient à plusieurs groupes, le groupe au numéro le plus bas gagne ; à égalité, le nom du groupe décide. Un groupe qui l'ignore le transmet au suivant.",
         L"Les fichiers plus gros sont ignorés par ce groupe et peuvent aller dans un autre. 0 signifie aucune limite.",
         L"Délai après la dernière modification d'un fichier avant son déplacement. Plus long laisse le temps aux téléchargements et copies. 0 utilise le contrôle court par défaut.",
         L"Masques de nom (par exemple temp* ou ~*) que ce groupe ne trie jamais automatiquement. Ces fichiers restent sur le bureau ou peuvent aller dans un autre groupe.",
         L"Masques supplémentaires pour ce groupe, comme .psd, *.srt ou report*.pdf. Ils s'ajoutent aux formats ci-dessus ; séparez-les par des espaces ou des virgules.",
         L"Forme de la tuile du groupe sur le bureau : horizontale, verticale ou carrée.",
         L"Taille avec laquelle la tuile du groupe apparaît sur le bureau.",
         L"Aspect du fond de la tuile : verre translucide, couleur unie ou simple contour.",
         L"« Mon ordre » conserve la disposition faite en glissant. « A–Z » trie le contenu par nom.",
         L"Quand il ne reste qu'un élément dans le groupe, dissoudre le groupe et le remettre sur le bureau.",
         L"Empêche de déplacer la tuile sur le bureau. Le groupe reste ouvrable et modifiable.",
         L"Pendant le glissement de la tuile, aligner sa position sur la grille des icônes du bureau.",
         L"Quand la tuile est glissée près d'un bord de l'écran, l'aimanter contre ce bord.",
         L"Pendant le glissement, aligner les bords et le centre de la tuile sur les tuiles voisines.",
         L"Cliquer ou faire glisser la tuile la place devant les tuiles qui la chevauchent.",
         L"Afficher le nom des éléments sous les icônes dans la fenêtre. Désactivez pour une vue plus épurée, icônes seules.",
         L"Où afficher le nombre d'éléments : badge sur la tuile, dans le libellé ou nulle part.",
         L"Trier les fichiers existants…",
         L"Journal des déplacements",
         L"Journal des déplacements",
         L"Annuler le dernier déplacement",
         L"Fermer",
         L"Aucun déplacement pour l'instant.",
         L"Annuler renvoie sur le Bureau les fichiers du dernier déplacement. Les fichiers ouverts restent dans le groupe et pourront être renvoyés plus tard.",
         L"manuellement",
         L"Trier les fichiers existants",
         L"Fichiers à déplacer : ",
         L"Non déplacés (ouverts ou verrouillés) : ",
         L"Les fichiers associés resteront sur le Bureau : ",
         L"Aucun fichier correspondant sur le Bureau pour ce groupe.",
         L"Déplacer",
         L"Annuler",
         L"Fermer",
         L"Tri automatique : ",
         L"Fichier ouvert laissé en place : ",
         L"Des fichiers associés sont restés sur le Bureau : ",
         L"Fichiers déplacés : ",
         L"Renvoyés sur le Bureau : ",
         L"Impossible de renvoyer (ouverts ou verrouillés) : ",
         L"Rien à annuler : le journal est vide.",
         L"Impossible de déplacer les fichiers : ",
         L"… et ",
         L"Trouver les fichiers correspondants déjà sur le Bureau et les afficher avant de les déplacer dans ce groupe. Les fichiers ouverts ou verrouillés ne sont pas touchés.",
         L"Déplacements récents vers ce groupe. Annuler renvoie les fichiers du dernier déplacement sur le Bureau.",
         L"Trier les fichiers du bureau…",
         L"Trier les fichiers du bureau",
         L"Aucun fichier du bureau ne correspond aux règles de tri activées.",
         L"Annuler",
     }},
    {L"it",
     {
         L"Impostazioni gruppo",
         L"Impostazioni cartella",
         L"Questo gruppo",
         L"Questa cartella",
         L"Tutti i gruppi",
         L"Tutti",
         L"Layout",
         L"Visualizzazione",
         L"Icone",
         L"Elenco",
         L"App per riga",
         L"Elementi per riga",
         L"Dimensione icone",
         L"Piccole",
         L"Medie",
         L"Grandi",
         L"Spaziatura",
         L"Compatta",
         L"Normale",
         L"Ampia",
         L"Mostra nomi app",
         L"Mostra nomi",
         L"Colore",
         L"Comportamento",
         L"Ordina app",
         L"Ordina elementi",
         L"Il mio ordine",
         L"Dalla A alla Z",
         L"Rimuovi quando resta una sola app",
         L"Le modifiche si applicano a tutti i gruppi.",
         L"Le modifiche si applicano a tutti i gruppi e le cartelle.",
         L"Ripristina impostazioni di tutti i gruppi",
         L"Ripristina impostazioni condivise",
         L"Questo gruppo è vuoto",
         L"Questa cartella è vuota",
         L"Cartella",
         L"Nuovo gruppo",
         L"Icona del desktop",
         L"Piccolo",
         L"Medio",
         L"Grande",
         L"Forma",
         L"Orizzontale",
         L"Quadrato",
         L"Verticale",
         L"Dimensione",
         L"Mostra etichetta sotto la tessera",
         L"Contatore app",
         L"Blocca sul posto",
         L"Proporzioni",
         L"Densità dello sfondo",
         L"Chiaro",
         L"Normale",
         L"Denso",
         L"Ombra della tessera",
         L"Aggancia alla griglia del desktop",
         L"Aggancia ai bordi dello schermo",
         L"Base",
         L"Avanzate",
         L"Finestra del gruppo",
         L"Stile dello sfondo",
         L"Vetro",
         L"Tinta unita",
         L"Contorno",
         L"Angoli",
         L"Piccoli",
         L"Medi",
         L"Grandi",
         L"Arrotondati",
         L"Evidenzia al passaggio del mouse",
         L"Dimensione etichetta",
         L"Etichetta su una riga",
         L"Griglia di icone",
         L"Più grande",
         L"Più densa",
         L"Allinea ai vicini",
         L"Porta in primo piano al clic",
         L"Badge nell'angolo",
         L"Nell'etichetta",
         L"Disattivato",
         L"Etichetta e contatore",
         L"Dettagli tessera",
         L"Comportamento tessera",
         L"Apri",
         L"Rinomina",
         L"Apri cartella",
         L"Sciogli gruppo (riporta gli elementi sul desktop)",
         L"Disponi tutte le tessere in una riga",
         L"Disponi tutte le tessere in una griglia",
         L"Elimina gruppo…",
         L"Elimina gruppo",
         L"Eliminare questo gruppo e tutti i collegamenti e file al suo interno?\n\nLa cartella del gruppo verrà spostata nel Cestino.",
         L"Duplica gruppo",
         L"Cerca in tutti i gruppi…",
         L"Icona della tessera personalizzata…",
         L"Rimuovi icona personalizzata",
         L"Esporta gruppi e impostazioni…",
         L"Importa gruppi e impostazioni…",
         L"Dimensione icone nella tessera",
         L"Colore etichetta",
         L"Ripristina aspetto predefinito",
         L"Cerca app in tutti i gruppi…",
         L"Nessun risultato",
         L"Immagini",
         L"Tutti i file",
         L"Impossibile caricare questa immagine. Scegli un file PNG, JPG, GIF, BMP o ICO.",
         L"Esporta gruppi e impostazioni",
         L"Importa gruppi e impostazioni",
         L"Gruppi e impostazioni esportati.",
         L"Impossibile esportare gruppi e impostazioni.",
         L"Importare gruppi e impostazioni da questa cartella?\n\nI gruppi mancanti verranno ripristinati e le impostazioni salvate applicate. I gruppi esistenti vengono conservati.",
         L"Questa cartella non contiene un backup di Desktop App Groups Plus.",
         L"Gruppi e impostazioni importati.",
         L"Impossibile importare gruppi e impostazioni.",
         L" - Copia",
         L"Aggiungi file al gruppo…",
         L"Impossibile aggiungere uno o più file al gruppo.",
         L"Crea backup",
         L"Recenti",
         L"Gruppo",
         L"Apri percorso file",
         L"Ordinamento automatico",
         L"Ordina automaticamente i file…",
         L"Ordina automaticamente i file in questo gruppo",
         L"Ordina automaticamente i nuovi file del desktop in questo gruppo",
         L"Tipi di file:",
         L"Documenti",
         L"Video",
         L"Audio",
         L"Archivi",
         L"Programmi di installazione",
         L"Altri modelli (facoltativo):",
         L"Separa con spazi o virgole, ad es. .psd .ai *.srt\nCollegamenti, cartelle, file nascosti, download parziali e file aperti non vengono mai spostati.",
         L"Scegli almeno un tipo di file o inserisci un modello.",
         L"Questi modelli non sono validi e sono stati ignorati: ",
         L"OK",
         L"Annulla",
         L"Impostazioni aggiuntive",
         L"Priorità del gruppo (1–99, più bassa = prima):",
         L"Dimensione max. file, MB (0 = illimitata):",
         L"Ritardo prima dello spostamento, s (0–60):",
         L"Nomi da non ordinare mai (facoltativo):",
         L"Maschere separate da spazi o virgole, ad es. temp* ~* report*",
         L"Controlla i numeri: priorità 1–99, dimensione 0–1048576 MB, ritardo 0–60 s.",
         L"Ordinamento",
         L"Formati di file",
         L"Maschere personalizzate",
         L"Separate da spazi o virgole, ad es. .psd *.srt report*.pdf",
         L"Priorità del gruppo",
         L"Dimensione max., MB",
         L"Ritardo, s",
         L"Esclusioni",
         L"Non impostato",
         L"Senza limite",
         L"Maschere non valide: ",
         L"Se attivo, i nuovi file sul desktop vengono spostati in questo gruppo se il nome corrisponde ai suoi formati. I file già presenti non vengono toccati.",
         L"Se un file va bene per più gruppi, vince il gruppo con il numero più basso; a parità, decide il nome del gruppo. Un gruppo che lo salta lo passa al successivo.",
         L"I file più grandi vengono saltati da questo gruppo e possono andare in un altro. 0 significa nessun limite.",
         L"Quanto attendere dopo l'ultima modifica di un file prima di spostarlo. Più tempo lascia finire download e copie. 0 usa il controllo breve predefinito.",
         L"Maschere di nome (ad esempio temp* o ~*) che questo gruppo non ordina mai automaticamente. Tali file restano sul desktop o possono andare in un altro gruppo.",
         L"Maschere aggiuntive per questo gruppo, come .psd, *.srt o report*.pdf. Si sommano ai formati sopra; separare con spazi o virgole.",
         L"Forma del riquadro del gruppo sul desktop: orizzontale, verticale o quadrato.",
         L"Quanto grande appare il riquadro del gruppo sul desktop.",
         L"Aspetto dello sfondo del riquadro: vetro traslucido, colore pieno o solo contorno.",
         L"«Il mio ordine» mantiene la disposizione fatta trascinando. «A–Z» ordina il contenuto per nome.",
         L"Quando nel gruppo resta un solo elemento, sciogli il gruppo e riportalo sul desktop.",
         L"Impedisce di spostare il riquadro sul desktop. Il gruppo resta apribile e modificabile.",
         L"Trascinando il riquadro, allinea la posizione alla griglia delle icone del desktop.",
         L"Quando il riquadro viene trascinato vicino al bordo dello schermo, aggancialo a quel bordo.",
         L"Durante il trascinamento, allinea bordi e centro del riquadro a quelli dei riquadri vicini.",
         L"Cliccando o trascinando il riquadro, portalo davanti ai riquadri sovrapposti.",
         L"Mostra i nomi degli elementi sotto le icone nella finestra. Disattiva per una vista più pulita di sole icone.",
         L"Dove mostrare il numero di elementi: badge sul riquadro, nell'etichetta o per niente.",
         L"Ordina file esistenti…",
         L"Registro spostamenti",
         L"Registro spostamenti",
         L"Annulla ultimo spostamento",
         L"Chiudi",
         L"Ancora nessuno spostamento.",
         L"Annulla riporta sul desktop i file dell'ultimo spostamento. I file aperti restano nel gruppo e possono essere restituiti più tardi.",
         L"manualmente",
         L"Ordina file esistenti",
         L"File da spostare: ",
         L"Non spostati (aperti o bloccati): ",
         L"I file correlati resteranno sul desktop: ",
         L"Non ci sono file adatti sul desktop per questo gruppo.",
         L"Sposta",
         L"Annulla",
         L"Chiudi",
         L"Ordinamento automatico: ",
         L"File aperto lasciato dov'era: ",
         L"File correlati rimasti sul desktop: ",
         L"File spostati: ",
         L"Restituiti al desktop: ",
         L"Impossibile restituire (aperti o bloccati): ",
         L"Nulla da annullare: il registro è vuoto.",
         L"Impossibile spostare i file: ",
         L"… e ",
         L"Trova i file adatti già sul desktop e mostrali prima di spostarli in questo gruppo. I file aperti o bloccati non vengono toccati.",
         L"Spostamenti recenti in questo gruppo. Annulla riporta sul desktop i file dell'ultimo spostamento.",
         L"Ordina i file del desktop…",
         L"Ordina i file del desktop",
         L"Nessun file del desktop corrisponde alle regole di ordinamento attivate.",
         L"Annulla",
     }},
    {L"ja",
     {
         L"グループの設定",
         L"フォルダーの設定",
         L"このグループ",
         L"このフォルダー",
         L"すべてのグループ",
         L"すべて",
         L"レイアウト",
         L"表示",
         L"アイコン",
         L"一覧",
         L"1 行のアプリ数",
         L"1 行の項目数",
         L"アイコンのサイズ",
         L"小",
         L"中",
         L"大",
         L"間隔",
         L"狭い",
         L"標準",
         L"広い",
         L"アプリ名を表示",
         L"名前を表示",
         L"色",
         L"動作",
         L"アプリの並び順",
         L"項目の並び順",
         L"自分の順序",
         L"名前順",
         L"アプリが 1 つになったら削除",
         L"変更はすべてのグループに適用されます。",
         L"変更はすべてのグループとフォルダーに適用されます。",
         L"すべてのグループの設定に戻す",
         L"共通の設定に戻す",
         L"このグループは空です",
         L"このフォルダーは空です",
         L"フォルダー",
         L"新しいグループ",
         L"デスクトップ アイコン",
         L"小",
         L"中",
         L"大",
         L"形状",
         L"横長",
         L"正方形",
         L"縦長",
         L"サイズ",
         L"タイルの下にラベルを表示",
         L"アプリ数",
         L"位置を固定",
         L"縦横比",
         L"背景の濃度",
         L"薄め",
         L"標準",
         L"濃いめ",
         L"タイルの影",
         L"デスクトップのグリッドにスナップ",
         L"画面の端にスナップ",
         L"基本",
         L"詳細",
         L"グループ ウィンドウ",
         L"背景スタイル",
         L"ガラス",
         L"単色",
         L"枠線",
         L"角丸",
         L"小",
         L"中",
         L"大",
         L"丸",
         L"ポイント時に強調表示",
         L"ラベルのサイズ",
         L"ラベルを 1 行で表示",
         L"アイコン グリッド",
         L"大きめ",
         L"高密度",
         L"隣接タイルに合わせる",
         L"クリック時に最前面へ移動",
         L"隅にバッジ",
         L"ラベル内",
         L"オフ",
         L"ラベルとカウンター",
         L"タイルの詳細",
         L"タイルの動作",
         L"開く",
         L"名前の変更",
         L"フォルダーを開く",
         L"グループを解散 (項目をデスクトップに戻す)",
         L"すべてのタイルを 1 行に整列",
         L"すべてのタイルをグリッドに整列",
         L"グループを削除…",
         L"グループを削除",
         L"このグループとその中のすべてのショートカットとファイルを削除しますか?\n\nグループ フォルダーはごみ箱に移動されます。",
         L"グループを複製",
         L"すべてのグループを検索…",
         L"タイルのカスタム アイコン…",
         L"カスタム アイコンを削除",
         L"グループと設定をエクスポート…",
         L"グループと設定をインポート…",
         L"タイル内のアイコンの大きさ",
         L"ラベルの色",
         L"外観を既定に戻す",
         L"すべてのグループのアプリを検索…",
         L"一致なし",
         L"画像",
         L"すべてのファイル",
         L"この画像を読み込めませんでした。PNG、JPG、GIF、BMP、ICO ファイルを選択してください。",
         L"グループと設定をエクスポート",
         L"グループと設定をインポート",
         L"グループと設定をエクスポートしました。",
         L"グループと設定をエクスポートできませんでした。",
         L"このフォルダーからグループと設定をインポートしますか?\n\n不足しているグループは復元され、保存された設定が適用されます。既存のグループは保持されます。",
         L"このフォルダーには Desktop App Groups Plus のバックアップがありません。",
         L"グループと設定をインポートしました。",
         L"グループと設定をインポートできませんでした。",
         L" - コピー",
         L"グループにファイルを追加…",
         L"グループに 1 つ以上のファイルを追加できませんでした。",
         L"バックアップを作成",
         L"最近使用した項目",
         L"グループ",
         L"ファイルの場所を開く",
         L"自動並べ替え",
         L"ファイルを自動で並べ替え…",
         L"このグループにファイルを自動で並べ替え",
         L"デスクトップの新しいファイルをこのグループに自動で並べ替え",
         L"ファイルの種類:",
         L"ドキュメント",
         L"動画",
         L"音声",
         L"アーカイブ",
         L"インストーラー",
         L"その他のパターン (省略可):",
         L"スペースまたはカンマで区切ります (例: .psd .ai *.srt)\nショートカット、フォルダー、隠しファイル、未完了のダウンロード、開いているファイルは移動されません。",
         L"ファイルの種類を 1 つ以上選ぶか、パターンを入力してください。",
         L"次のパターンは無効なためスキップされました: ",
         L"OK",
         L"キャンセル",
         L"追加設定",
         L"グループの優先度（1～99、小さいほど優先）：",
         L"最大ファイルサイズ（MB、0 = 無制限）：",
         L"移動前の待機時間（秒、0～60）：",
         L"自動並べ替えしない名前（任意）：",
         L"スペースまたはカンマ区切りのマスク（例: temp* ~* report*）",
         L"数値を確認してください：優先度 1～99、サイズ 0～1048576 MB、待機 0～60 秒。",
         L"並べ替え",
         L"ファイル形式",
         L"カスタムマスク",
         L"スペースまたはカンマ区切り（例: .psd *.srt report*.pdf）",
         L"グループの優先度",
         L"最大サイズ（MB）",
         L"遅延（秒）",
         L"除外",
         L"未設定",
         L"無制限",
         L"無効なマスク: ",
         L"オンにすると、名前が有効な形式に一致する新しいデスクトップのファイルがこのグループへ移動します。既存のファイルには触れません。",
         L"ファイルが複数のグループに一致する場合、番号が最小のグループが優先されます。同じ場合はグループ名順です。見送ったグループは次のグループへ渡します。",
         L"これより大きいファイルはこのグループでは対象外になり、別のグループへ移動できます。0 は無制限です。",
         L"ファイルの変更が止まってから移動するまでの待ち時間です。長めにするとダウンロードやコピーの完了を待てます。0 は短い既定の確認です。",
         L"このグループが自動整理しない名前マスク（例: temp* や ~*）。該当ファイルはデスクトップに残るか、別のグループへ移動できます。",
         L"このグループ用の追加マスク（例: .psd、*.srt、report*.pdf）。上記の形式に追加され、スペースまたはカンマで区切ります。",
         L"デスクトップ上のグループタイルの形：横長、縦長、正方形。",
         L"デスクトップ上でのグループタイルの大きさ。",
         L"タイル背景の見た目：半透明ガラス、単色、または枠線のみ。",
         L"「自分の順序」はドラッグで並べた配置を保ちます。「A～Z」は名前順に並べます。",
         L"グループに項目が1つだけ残ったらグループを解散し、その項目をデスクトップへ戻します。",
         L"タイルをデスクトップ上で移動できないようにします。開く・編集は引き続き可能です。",
         L"タイルをドラッグすると、デスクトップのアイコングリッドに位置を合わせます。",
         L"タイルを画面の端近くへドラッグすると、その端にぴったり合わせます。",
         L"ドラッグ中にタイルの端と中心を近くのタイルに揃えます。",
         L"タイルをクリックまたはドラッグすると、重なっているタイルより前面に表示します。",
         L"ポップアップ内でアイコンの下に項目名を表示します。オフにするとアイコンのみのすっきりした表示になります。",
         L"項目数の表示場所：タイルのバッジ、ラベル内、または表示しない。",
         L"既存のファイルを整理…",
         L"移動履歴",
         L"移動履歴",
         L"最後の移動を取り消す",
         L"閉じる",
         L"まだ移動はありません。",
         L"取り消すと、最後に移動したファイルをデスクトップに戻します。開いているファイルはグループに残り、後で戻せます。",
         L"手動",
         L"既存のファイルを整理",
         L"移動するファイル：",
         L"移動されないファイル（開いている／ロック中）：",
         L"関連ファイルはデスクトップに残ります：",
         L"このグループに合うファイルはデスクトップにありません。",
         L"移動",
         L"キャンセル",
         L"閉じる",
         L"自動整理：",
         L"開いているため残したファイル：",
         L"関連ファイルがデスクトップに残りました：",
         L"移動したファイル数：",
         L"デスクトップに戻したファイル数：",
         L"戻せなかったファイル（開いている／ロック中）：",
         L"取り消すものはありません：履歴は空です。",
         L"移動できなかったファイル：",
         L"…ほか",
         L"デスクトップにある対象ファイルを見つけ、このグループへ移動する前に一覧を表示します。開いているファイルやロック中のファイルには触れません。",
         L"このグループへの最近の移動です。取り消すと最後の移動分をデスクトップに戻します。",
         L"デスクトップのファイルを整理…",
         L"デスクトップのファイルを整理",
         L"有効な並べ替えルールに一致するデスクトップのファイルはありません。",
         L"元に戻す",
     }},
    {L"ko",
     {
         L"그룹 설정",
         L"폴더 설정",
         L"이 그룹",
         L"이 폴더",
         L"모든 그룹",
         L"모두",
         L"레이아웃",
         L"보기",
         L"아이콘",
         L"목록",
         L"행당 앱 수",
         L"행당 항목 수",
         L"아이콘 크기",
         L"작게",
         L"보통",
         L"크게",
         L"간격",
         L"좁게",
         L"보통",
         L"넓게",
         L"앱 이름 표시",
         L"이름 표시",
         L"색",
         L"동작",
         L"앱 정렬",
         L"항목 정렬",
         L"내 순서",
         L"이름순",
         L"앱이 하나 남으면 제거",
         L"변경 내용은 모든 그룹에 적용됩니다.",
         L"변경 내용은 모든 그룹과 폴더에 적용됩니다.",
         L"모든 그룹 설정으로 재설정",
         L"공유 설정으로 재설정",
         L"이 그룹은 비어 있습니다",
         L"이 폴더는 비어 있습니다",
         L"폴더",
         L"새 그룹",
         L"바탕 화면 아이콘",
         L"작게",
         L"보통",
         L"크게",
         L"모양",
         L"가로",
         L"정사각형",
         L"세로",
         L"크기",
         L"타일 아래에 레이블 표시",
         L"앱 카운터",
         L"위치 고정",
         L"비율",
         L"배경 농도",
         L"옅게",
         L"보통",
         L"진하게",
         L"타일 그림자",
         L"바탕 화면 눈금에 맞추기",
         L"화면 가장자리에 맞추기",
         L"기본",
         L"고급",
         L"그룹 창",
         L"배경 스타일",
         L"유리",
         L"단색",
         L"테두리",
         L"모서리",
         L"작게",
         L"보통",
         L"크게",
         L"둥글게",
         L"마우스를 올리면 강조",
         L"레이블 크기",
         L"레이블 한 줄로 표시",
         L"아이콘 격자",
         L"크게",
         L"촘촘히",
         L"이웃 타일에 맞추기",
         L"클릭 시 맨 앞으로 가져오기",
         L"모서리 배지",
         L"레이블에 표시",
         L"끔",
         L"레이블 및 카운터",
         L"타일 세부 정보",
         L"타일 동작",
         L"열기",
         L"이름 바꾸기",
         L"폴더 열기",
         L"그룹 해제(항목을 바탕 화면으로 되돌리기)",
         L"모든 타일을 한 줄로 정렬",
         L"모든 타일을 그리드로 정렬",
         L"그룹 삭제…",
         L"그룹 삭제",
         L"이 그룹과 그 안의 모든 바로 가기 및 파일을 삭제할까요?\n\n그룹 폴더는 휴지통으로 이동됩니다.",
         L"그룹 복제",
         L"모든 그룹 검색…",
         L"사용자 지정 타일 아이콘…",
         L"사용자 지정 아이콘 제거",
         L"그룹 및 설정 내보내기…",
         L"그룹 및 설정 가져오기…",
         L"타일 아이콘 크기",
         L"레이블 색",
         L"모양을 기본값으로 재설정",
         L"모든 그룹에서 앱 검색…",
         L"일치 항목 없음",
         L"이미지",
         L"모든 파일",
         L"이미지를 불러올 수 없습니다. PNG, JPG, GIF, BMP 또는 ICO 파일을 선택하세요.",
         L"그룹 및 설정 내보내기",
         L"그룹 및 설정 가져오기",
         L"그룹 및 설정을 내보냈습니다.",
         L"그룹 및 설정을 내보낼 수 없습니다.",
         L"이 폴더에서 그룹 및 설정을 가져오시겠습니까?\n\n없는 그룹은 복원되고 저장된 설정이 적용됩니다. 기존 그룹은 유지됩니다.",
         L"이 폴더에는 Desktop App Groups Plus 백업이 없습니다.",
         L"그룹 및 설정을 가져왔습니다.",
         L"그룹 및 설정을 가져올 수 없습니다.",
         L" - 복사본",
         L"그룹에 파일 추가…",
         L"그룹에 파일을 하나 이상 추가하지 못했습니다.",
         L"백업 만들기",
         L"최근 항목",
         L"그룹",
         L"파일 위치 열기",
         L"자동 정렬",
         L"파일 자동 정렬…",
         L"이 그룹으로 파일 자동 정렬",
         L"바탕 화면의 새 파일을 이 그룹으로 자동 정렬",
         L"파일 형식:",
         L"문서",
         L"동영상",
         L"오디오",
         L"압축 파일",
         L"설치 프로그램",
         L"기타 패턴(선택 사항):",
         L"공백이나 쉼표로 구분하세요(예: .psd .ai *.srt).\n바로 가기, 폴더, 숨김 파일, 완료되지 않은 다운로드, 열려 있는 파일은 이동되지 않습니다.",
         L"파일 형식을 하나 이상 선택하거나 패턴을 입력하세요.",
         L"유효하지 않아 건너뛴 패턴: ",
         L"확인",
         L"취소",
         L"추가 설정",
         L"그룹 우선순위(1–99, 낮을수록 먼저):",
         L"최대 파일 크기(MB, 0 = 제한 없음):",
         L"이동 전 지연(초, 0–60):",
         L"자동 정렬하지 않을 이름(선택):",
         L"공백 또는 쉼표로 구분한 마스크(예: temp* ~* report*)",
         L"숫자를 확인하세요: 우선순위 1–99, 크기 0–1048576MB, 지연 0–60초.",
         L"정렬",
         L"파일 형식",
         L"사용자 지정 마스크",
         L"공백 또는 쉼표로 구분, 예: .psd *.srt report*.pdf",
         L"그룹 우선순위",
         L"최대 크기(MB)",
         L"지연(초)",
         L"제외",
         L"설정 안 됨",
         L"제한 없음",
         L"잘못된 마스크: ",
         L"켜면 이름이 선택한 형식과 맞는 새 바탕 화면 파일이 이 그룹으로 이동합니다. 이미 있던 파일은 건드리지 않습니다.",
         L"파일이 여러 그룹에 맞으면 번호가 가장 낮은 그룹이 우선하며, 같으면 그룹 이름순입니다. 파일을 건너뛴 그룹은 다음 그룹으로 넘깁니다.",
         L"이보다 큰 파일은 이 그룹에서 건너뛰며 다른 그룹으로 갈 수 있습니다. 0은 제한 없음입니다.",
         L"파일 변경이 멈춘 뒤 이동하기까지 기다리는 시간입니다. 길게 하면 다운로드와 복사가 끝날 시간을 줍니다. 0은 짧은 기본 확인입니다.",
         L"이 그룹이 자동 정렬하지 않을 이름 마스크(예: temp*, ~*)입니다. 해당 파일은 바탕 화면에 남거나 다른 그룹으로 갈 수 있습니다.",
         L"이 그룹용 추가 마스크(예: .psd, *.srt, report*.pdf)입니다. 위 형식에 추가되며 공백 또는 쉼표로 구분합니다.",
         L"바탕 화면의 그룹 타일 모양: 가로, 세로 또는 정사각형.",
         L"바탕 화면에 표시되는 그룹 타일의 크기입니다.",
         L"타일 배경 모양: 반투명 유리, 단색 또는 테두리만.",
         L"‘내 순서’는 끌어서 정한 배치를 유지합니다. ‘A~Z’는 이름순으로 정렬합니다.",
         L"그룹에 항목이 하나만 남으면 그룹을 해제하고 그 항목을 바탕 화면으로 돌려보냅니다.",
         L"타일을 바탕 화면에서 옮기지 못하게 합니다. 그룹 열기와 편집은 계속 가능합니다.",
         L"타일을 끌 때 바탕 화면 아이콘 격자에 위치를 맞춥니다.",
         L"타일을 화면 가장자리 근처로 끌면 그 가장자리에 딱 붙입니다.",
         L"끄는 동안 타일의 가장자리와 중심을 가까운 타일들에 맞춥니다.",
         L"타일을 클릭하거나 끌면 겹친 타일 앞으로 가져옵니다.",
         L"팝업에서 아이콘 아래에 항목 이름을 표시합니다. 끄면 아이콘만 보이는 깔끔한 보기가 됩니다.",
         L"항목 개수를 표시할 위치: 타일 배지, 레이블 안 또는 표시 안 함.",
         L"기존 파일 정리…",
         L"이동 기록",
         L"이동 기록",
         L"마지막 이동 취소",
         L"닫기",
         L"아직 이동 기록이 없습니다.",
         L"취소하면 마지막으로 이동한 파일을 바탕 화면으로 되돌립니다. 열려 있는 파일은 그룹에 남으며 나중에 되돌릴 수 있습니다.",
         L"수동",
         L"기존 파일 정리",
         L"이동할 파일: ",
         L"이동하지 않음 (열려 있거나 잠김): ",
         L"관련 파일은 바탕 화면에 남습니다: ",
         L"이 그룹에 맞는 파일이 바탕 화면에 없습니다.",
         L"이동",
         L"취소",
         L"닫기",
         L"자동 정리: ",
         L"열려 있어 남겨 둔 파일: ",
         L"관련 파일이 바탕 화면에 남았습니다: ",
         L"이동한 파일: ",
         L"바탕 화면으로 되돌림: ",
         L"되돌리지 못함 (열려 있거나 잠김): ",
         L"취소할 항목이 없습니다: 기록이 비어 있습니다.",
         L"파일을 이동하지 못했습니다: ",
         L"… 외 ",
         L"바탕 화면에 이미 있는 대상 파일을 찾아 이 그룹으로 이동하기 전에 미리 보여 줍니다. 열려 있거나 잠긴 파일은 건드리지 않습니다.",
         L"이 그룹으로 최근 이동한 기록입니다. 취소하면 마지막 이동한 파일을 바탕 화면으로 되돌립니다.",
         L"바탕 화면 파일 정리…",
         L"바탕 화면 파일 정리",
         L"활성화된 정렬 규칙과 일치하는 바탕 화면 파일이 없습니다.",
         L"실행 취소",
     }},
    {L"nl",
     {
         L"Groepsinstellingen",
         L"Mapinstellingen",
         L"Deze groep",
         L"Deze map",
         L"Alle groepen",
         L"Alle",
         L"Indeling",
         L"Weergave",
         L"Pictogrammen",
         L"Lijst",
         L"Apps per rij",
         L"Items per rij",
         L"Pictogramgrootte",
         L"Klein",
         L"Middel",
         L"Groot",
         L"Afstand",
         L"Compact",
         L"Normaal",
         L"Ruim",
         L"App-namen tonen",
         L"Namen tonen",
         L"Kleur",
         L"Gedrag",
         L"Apps sorteren",
         L"Items sorteren",
         L"Mijn volgorde",
         L"A tot Z",
         L"Verwijderen als er één app over is",
         L"Wijzigingen gelden voor alle groepen.",
         L"Wijzigingen gelden voor alle groepen en mappen.",
         L"Terugzetten naar instellingen van alle groepen",
         L"Terugzetten naar gedeelde instellingen",
         L"Deze groep is leeg",
         L"Deze map is leeg",
         L"Map",
         L"Nieuwe groep",
         L"Bureaubladpictogram",
         L"Klein",
         L"Middel",
         L"Groot",
         L"Vorm",
         L"Horizontaal",
         L"Vierkant",
         L"Verticaal",
         L"Grootte",
         L"Label onder tegel tonen",
         L"App-teller",
         L"Vastzetten op plaats",
         L"Verhoudingen",
         L"Achtergronddichtheid",
         L"Licht",
         L"Normaal",
         L"Dicht",
         L"Tegelschaduw",
         L"Uitlijnen op bureaubladraster",
         L"Uitlijnen op schermranden",
         L"Basis",
         L"Geavanceerd",
         L"Groepsvenster",
         L"Achtergrondstijl",
         L"Glas",
         L"Effen",
         L"Omlijning",
         L"Hoeken",
         L"Klein",
         L"Middel",
         L"Groot",
         L"Rond",
         L"Markeren bij aanwijzen",
         L"Labelgrootte",
         L"Label op één regel",
         L"Pictogramraster",
         L"Groter",
         L"Dichter",
         L"Uitlijnen op buren",
         L"Naar voren bij klikken",
         L"Badge in hoek",
         L"In het label",
         L"Uit",
         L"Label en teller",
         L"Tegeldetails",
         L"Tegelgedrag",
         L"Openen",
         L"Naam wijzigen",
         L"Map openen",
         L"Groep opheffen (items terug naar bureaublad)",
         L"Alle tegels in één rij rangschikken",
         L"Alle tegels in een raster rangschikken",
         L"Groep verwijderen…",
         L"Groep verwijderen",
         L"Deze groep en alle snelkoppelingen en bestanden erin verwijderen?\n\nDe groepsmap wordt naar de Prullenbak verplaatst.",
         L"Groep dupliceren",
         L"Alle groepen doorzoeken…",
         L"Aangepast tegelpictogram…",
         L"Aangepast pictogram verwijderen",
         L"Groepen en instellingen exporteren…",
         L"Groepen en instellingen importeren…",
         L"Pictogramgrootte in tegel",
         L"Kleur van het label",
         L"Uiterlijk terugzetten naar standaard",
         L"Apps in alle groepen zoeken…",
         L"Geen resultaten",
         L"Afbeeldingen",
         L"Alle bestanden",
         L"Kan deze afbeelding niet laden. Kies een PNG-, JPG-, GIF-, BMP- of ICO-bestand.",
         L"Groepen en instellingen exporteren",
         L"Groepen en instellingen importeren",
         L"Groepen en instellingen geëxporteerd.",
         L"Kan groepen en instellingen niet exporteren.",
         L"Groepen en instellingen uit deze map importeren?\n\nOntbrekende groepen worden hersteld en de opgeslagen instellingen toegepast. Bestaande groepen blijven behouden.",
         L"Deze map bevat geen back-up van Desktop App Groups Plus.",
         L"Groepen en instellingen geïmporteerd.",
         L"Kan groepen en instellingen niet importeren.",
         L" - Kopie",
         L"Bestanden aan groep toevoegen…",
         L"Kan een of meer bestanden niet aan de groep toevoegen.",
         L"Back-up maken",
         L"Recent",
         L"Groep",
         L"Bestandslocatie openen",
         L"Automatisch sorteren",
         L"Bestanden automatisch sorteren…",
         L"Bestanden automatisch in deze groep sorteren",
         L"Nieuwe bestanden op het bureaublad automatisch in deze groep sorteren",
         L"Bestandstypen:",
         L"Documenten",
         L"Video",
         L"Audio",
         L"Archieven",
         L"Installatieprogramma's",
         L"Andere patronen (optioneel):",
         L"Scheid met spaties of komma's, bijv. .psd .ai *.srt\nSnelkoppelingen, mappen, verborgen bestanden, onvolledige downloads en geopende bestanden worden nooit verplaatst.",
         L"Kies minstens één bestandstype of voer een patroon in.",
         L"Deze patronen zijn ongeldig en zijn overgeslagen: ",
         L"OK",
         L"Annuleren",
         L"Extra instellingen",
         L"Groepsprioriteit (1–99, lager gaat eerst):",
         L"Max. bestandsgrootte, MB (0 = onbeperkt):",
         L"Vertraging voor verplaatsen, sec (0–60):",
         L"Nooit automatisch sorteren namen (optioneel):",
         L"Door spaties/komma's gescheiden maskers, bijv. temp* ~* report*",
         L"Controleer de getallen: prioriteit 1–99, grootte 0–1048576 MB, vertraging 0–60 seconden.",
         L"Sortering",
         L"Bestandsindelingen",
         L"Eigen masks",
         L"Gescheiden door spaties of komma's, bijv. .psd *.srt report*.pdf",
         L"Groepsprioriteit",
         L"Max. grootte, MB",
         L"Vertraging, sec",
         L"Uitsluitingen",
         L"Niet ingesteld",
         L"Onbeperkt",
         L"Ongeldige masks: ",
         L"Indien aan, worden nieuwe bestanden op het bureaublad naar deze groep verplaatst als hun naam bij de indelingen past. Bestaande bestanden blijven staan.",
         L"Past een bestand bij meerdere groepen, dan wint de groep met het laagste nummer; bij gelijke nummers beslist de groepsnaam. Een groep die het overslaat, geeft het door.",
         L"Bestanden groter dan dit worden door deze groep overgeslagen en kunnen naar een andere groep gaan. 0 betekent geen limiet.",
         L"Hoe lang wordt gewacht nadat een bestand niet meer verandert voordat het wordt verplaatst. Langer geeft downloads en kopieën tijd. 0 gebruikt de korte standaardcontrole.",
         L"Naamnamen (bijvoorbeeld temp* of ~*) die deze groep nooit automatisch sorteert. Zulke bestanden blijven op het bureaublad of kunnen naar een andere groep.",
         L"Extra maskers voor deze groep, zoals .psd, *.srt of report*.pdf. Ze komen bij de indelingen hierboven; scheid ze met spaties of komma's.",
         L"Vorm van de groepstegel op het bureaublad: horizontaal, verticaal of vierkant.",
         L"Hoe groot de groepstegel op het bureaublad wordt weergegeven.",
         L"Hoe de achtergrond van de tegel eruitziet: doorschijnend glas, effen kleur of alleen een rand.",
         L"‘Mijn volgorde’ behoudt de indeling die u door te slepen hebt gemaakt. ‘A–Z’ sorteert de inhoud op naam.",
         L"Als er nog maar één item in de groep zit, wordt de groep opgeheven en gaat het item terug naar het bureaublad.",
         L"Voorkomt dat de tegel over het bureaublad wordt verplaatst. De groep kan nog steeds worden geopend en bewerkt.",
         L"Tijdens het slepen van de tegel wordt de positie uitgelijnd op het pictogrammenraster van het bureaublad.",
         L"Als de tegel bij een schermrand wordt gesleept, klikt hij tegen die rand vast.",
         L"Tijdens het slepen worden randen en midden van de tegel uitgelijnd op naburige tegels.",
         L"Klik of sleep de tegel om hem boven overlappende tegels te tonen.",
         L"Toon itemnamen onder pictogrammen in de pop-up. Zet uit voor een schonere weergave met alleen pictogrammen.",
         L"Waar het aantal items wordt getoond: een badge op de tegel, in het label of helemaal niet.",
         L"Bestaande bestanden sorteren…",
         L"Verplaatsingslogboek",
         L"Verplaatsingslogboek",
         L"Laatste verplaatsing ongedaan maken",
         L"Sluiten",
         L"Nog geen verplaatsingen.",
         L"Ongedaan maken zet de bestanden van de laatste verplaatsing terug op het bureaublad. Geopende bestanden blijven in de groep en kunnen later worden teruggezet.",
         L"handmatig",
         L"Bestaande bestanden sorteren",
         L"Te verplaatsen bestanden: ",
         L"Niet verplaatst (geopend of vergrendeld): ",
         L"Verwante bestanden blijven op het bureaublad: ",
         L"Er staan geen passende bestanden op het bureaublad voor deze groep.",
         L"Verplaatsen",
         L"Annuleren",
         L"Sluiten",
         L"Automatisch sorteren: ",
         L"Geopend bestand bleef staan: ",
         L"Verwante bestanden bleven op het bureaublad: ",
         L"Bestanden verplaatst: ",
         L"Terug op het bureaublad: ",
         L"Kon niet terugzetten (geopend of vergrendeld): ",
         L"Niets ongedaan te maken: het logboek is leeg.",
         L"Kon bestanden niet verplaatsen: ",
         L"… en ",
         L"Zoek passende bestanden die al op het bureaublad staan en toon ze voordat ze naar deze groep gaan. Geopende en vergrendelde bestanden blijven ongemoeid.",
         L"Recente verplaatsingen naar deze groep. Ongedaan maken zet de bestanden van de laatste verplaatsing terug op het bureaublad.",
         L"Bureaubladbestanden sorteren…",
         L"Bureaubladbestanden sorteren",
         L"Er zijn geen bureaubladbestanden die overeenkomen met de ingeschakelde sorteerregels.",
         L"Ongedaan maken",
     }},
    {L"pl",
     {
         L"Ustawienia grupy",
         L"Ustawienia folderu",
         L"Ta grupa",
         L"Ten folder",
         L"Wszystkie grupy",
         L"Wszystkie",
         L"Układ",
         L"Widok",
         L"Ikony",
         L"Lista",
         L"Aplikacje w wierszu",
         L"Elementy w wierszu",
         L"Rozmiar ikon",
         L"Małe",
         L"Średnie",
         L"Duże",
         L"Odstępy",
         L"Wąskie",
         L"Normalne",
         L"Szerokie",
         L"Pokaż nazwy aplikacji",
         L"Pokaż nazwy",
         L"Kolor",
         L"Zachowanie",
         L"Sortuj aplikacje",
         L"Sortuj elementy",
         L"Moja kolejność",
         L"Od A do Z",
         L"Usuń, gdy zostanie jedna aplikacja",
         L"Zmiany dotyczą wszystkich grup.",
         L"Zmiany dotyczą wszystkich grup i folderów.",
         L"Przywróć ustawienia wszystkich grup",
         L"Przywróć wspólne ustawienia",
         L"Ta grupa jest pusta",
         L"Ten folder jest pusty",
         L"Folder",
         L"Nowa grupa",
         L"Ikona na pulpicie",
         L"Mały",
         L"Średni",
         L"Duży",
         L"Kształt",
         L"Poziomy",
         L"Kwadrat",
         L"Pionowy",
         L"Rozmiar",
         L"Pokaż etykietę pod kafelkiem",
         L"Licznik aplikacji",
         L"Zablokuj w miejscu",
         L"Proporcje",
         L"Gęstość tła",
         L"Jasne",
         L"Normalne",
         L"Gęste",
         L"Cień kafelka",
         L"Przyciągaj do siatki pulpitu",
         L"Przyciągaj do krawędzi ekranu",
         L"Podstawowe",
         L"Zaawansowane",
         L"Okno grupy",
         L"Styl tła",
         L"Szkło",
         L"Jednolity",
         L"Obrys",
         L"Rogi",
         L"Małe",
         L"Średnie",
         L"Duże",
         L"Zaokrąglone",
         L"Podświetlaj po najechaniu",
         L"Rozmiar etykiety",
         L"Etykieta w jednej linii",
         L"Siatka ikon",
         L"Większa",
         L"Gęstsza",
         L"Wyrównaj do sąsiadów",
         L"Przenieś na wierzch po kliknięciu",
         L"Plakietka w rogu",
         L"W etykiecie",
         L"Wyłączone",
         L"Etykieta i licznik",
         L"Szczegóły kafelka",
         L"Zachowanie kafelka",
         L"Otwórz",
         L"Zmień nazwę",
         L"Otwórz folder",
         L"Rozwiąż grupę (przenieś elementy z powrotem na pulpit)",
         L"Ułóż wszystkie kafelki w jednym rzędzie",
         L"Ułóż wszystkie kafelki w siatce",
         L"Usuń grupę…",
         L"Usuń grupę",
         L"Usunąć tę grupę oraz wszystkie skróty i pliki w niej?\n\nFolder grupy zostanie przeniesiony do Kosza.",
         L"Duplikuj grupę",
         L"Przeszukaj wszystkie grupy…",
         L"Niestandardowa ikona kafelka…",
         L"Usuń niestandardową ikonę",
         L"Eksportuj grupy i ustawienia…",
         L"Importuj grupy i ustawienia…",
         L"Rozmiar ikon na kafelku",
         L"Kolor etykiety",
         L"Przywróć domyślny wygląd",
         L"Szukaj aplikacji we wszystkich grupach…",
         L"Brak wyników",
         L"Obrazy",
         L"Wszystkie pliki",
         L"Nie można wczytać tego obrazu. Wybierz plik PNG, JPG, GIF, BMP lub ICO.",
         L"Eksportuj grupy i ustawienia",
         L"Importuj grupy i ustawienia",
         L"Wyeksportowano grupy i ustawienia.",
         L"Nie można wyeksportować grup i ustawień.",
         L"Zaimportować grupy i ustawienia z tego folderu?\n\nBrakujące grupy zostaną przywrócone, a zapisane ustawienia zastosowane. Istniejące grupy zostaną zachowane.",
         L"Ten folder nie zawiera kopii zapasowej Desktop App Groups Plus.",
         L"Zaimportowano grupy i ustawienia.",
         L"Nie można zaimportować grup i ustawień.",
         L" - Kopia",
         L"Dodaj pliki do grupy…",
         L"Nie udało się dodać co najmniej jednego pliku do grupy.",
         L"Utwórz kopię zapasową",
         L"Ostatnie",
         L"Grupa",
         L"Otwórz lokalizację pliku",
         L"Automatyczne sortowanie",
         L"Automatycznie sortuj pliki…",
         L"Automatycznie sortuj pliki do tej grupy",
         L"Automatycznie sortuj nowe pliki z pulpitu do tej grupy",
         L"Typy plików:",
         L"Dokumenty",
         L"Wideo",
         L"Audio",
         L"Archiwa",
         L"Instalatory",
         L"Inne wzorce (opcjonalnie):",
         L"Oddziel spacjami lub przecinkami, np. .psd .ai *.srt\nSkróty, foldery, ukryte pliki, niepełne pobrania i otwarte pliki nigdy nie są przenoszone.",
         L"Wybierz co najmniej jeden typ pliku lub wpisz wzorzec.",
         L"Te wzorce są nieprawidłowe i zostały pominięte: ",
         L"OK",
         L"Anuluj",
         L"Dodatkowe ustawienia",
         L"Priorytet grupy (1–99, mniejszy = wcześniej):",
         L"Maks. rozmiar pliku, MB (0 = bez limitu):",
         L"Opóźnienie przed przeniesieniem, s (0–60):",
         L"Nazwy nigdy nie sortowane (opcjonalnie):",
         L"Maski oddzielone spacjami lub przecinkami, np. temp* ~* report*",
         L"Sprawdź liczby: priorytet 1–99, rozmiar 0–1048576 MB, opóźnienie 0–60 s.",
         L"Sortowanie",
         L"Formaty plików",
         L"Własne maski",
         L"Oddzielone spacjami lub przecinkami, np. .psd *.srt report*.pdf",
         L"Priorytet grupy",
         L"Maks. rozmiar, MB",
         L"Opóźnienie, s",
         L"Wykluczenia",
         L"Nie ustawiono",
         L"Bez limitu",
         L"Nieprawidłowe maski: ",
         L"Po włączeniu nowe pliki na pulpicie są przenoszone do tej grupy, jeśli ich nazwa pasuje do wybranych formatów. Istniejące pliki pozostają bez zmian.",
         L"Jeśli plik pasuje do kilku grup, wygrywa grupa z najniższym numerem; przy równym numerze decyduje nazwa grupy. Grupa, która pominie plik, przekazuje go dalej.",
         L"Pliki większe niż ten limit są pomijane przez tę grupę i mogą trafić do innej. 0 oznacza brak limitu.",
         L"Ile czekać po ostatniej zmianie pliku przed przeniesieniem. Dłuższy czas pozwala dokończyć pobieranie i kopiowanie. 0 używa krótkiego domyślnego sprawdzania.",
         L"Maski nazw (np. temp* lub ~*), których ta grupa nigdy nie sortuje automatycznie. Takie pliki zostają na pulpicie lub mogą trafić do innej grupy.",
         L"Dodatkowe maski dla tej grupy, np. .psd, *.srt lub report*.pdf. Są dodawane do formatów powyżej; oddzielaj spacjami lub przecinkami.",
         L"Kształt kafelka grupy na pulpicie: poziomy, pionowy lub kwadratowy.",
         L"Jak duży kafelek grupy pojawia się na pulpicie.",
         L"Wygląd tła kafelka: półprzezroczyste szkło, pełny kolor lub tylko obramowanie.",
         L"„Moja kolejność” zachowuje układ ustawiony przeciąganiem. „A–Z” sortuje zawartość według nazwy.",
         L"Gdy w grupie zostanie tylko jeden element, rozwiąż grupę i zwróć element na pulpit.",
         L"Uniemożliwia przesuwanie kafelka po pulpicie. Grupę nadal można otwierać i edytować.",
         L"Podczas przeciągania kafelek przyciąga do siatki ikon pulpitu.",
         L"Po przeciągnięciu kafelka blisko krawędzi ekranu przykleja go do tej krawędzi.",
         L"Podczas przeciągania krawędzie i środek kafelka wyrównują się do sąsiednich kafelków.",
         L"Kliknięcie lub przeciągnięcie kafelka wysuwa go przed nakładające się kafelki.",
         L"Pokazuj nazwy elementów pod ikonami w oknie grupy. Wyłącz, aby uzyskać czystszy widok samych ikon.",
         L"Gdzie pokazywać liczbę elementów: plakietka na kafelku, w etykiecie lub nigdzie.",
         L"Posortuj istniejące pliki…",
         L"Dziennik przenoszenia",
         L"Dziennik przenoszenia",
         L"Cofnij ostatnie przeniesienie",
         L"Zamknij",
         L"Jeszcze nic nie przeniesiono.",
         L"Cofnięcie zwróci na pulpit pliki z ostatniego przeniesienia. Otwarte pliki zostaną w grupie i można je zwrócić później.",
         L"ręcznie",
         L"Posortuj istniejące pliki",
         L"Pliki do przeniesienia: ",
         L"Nieprzeniesione (otwarte lub zablokowane): ",
         L"Powiązane pliki zostaną na pulpicie: ",
         L"Na pulpicie nie ma pasujących plików dla tej grupy.",
         L"Przenieś",
         L"Anuluj",
         L"Zamknij",
         L"Autosortowanie: ",
         L"Otwarty plik pozostawiono na miejscu: ",
         L"Powiązane pliki zostały na pulpicie: ",
         L"Przeniesiono plików: ",
         L"Zwrócono na pulpit: ",
         L"Nie udało się zwrócić (otwarte lub zablokowane): ",
         L"Nie ma czego cofać: dziennik jest pusty.",
         L"Nie udało się przenieść plików: ",
         L"… i jeszcze ",
         L"Znajdź pasujące pliki już na pulpicie i pokaż je przed przeniesieniem do tej grupy. Otwarte i zablokowane pliki nie są ruszane.",
         L"Ostatnie przeniesienia do tej grupy. Cofnięcie zwróci pliki z ostatniego przeniesienia na pulpit.",
         L"Sortuj pliki pulpitu…",
         L"Sortuj pliki pulpitu",
         L"Żadne pliki na pulpicie nie pasują do włączonych reguł sortowania.",
         L"Cofnij",
     }},
    {L"pt",
     {
         L"Configurações do grupo",
         L"Configurações da pasta",
         L"Este grupo",
         L"Esta pasta",
         L"Todos os grupos",
         L"Todos",
         L"Layout",
         L"Exibição",
         L"Ícones",
         L"Lista",
         L"Apps por linha",
         L"Itens por linha",
         L"Tamanho dos ícones",
         L"Pequeno",
         L"Médio",
         L"Grande",
         L"Espaçamento",
         L"Compacto",
         L"Normal",
         L"Amplo",
         L"Mostrar nomes dos apps",
         L"Mostrar nomes",
         L"Cor",
         L"Comportamento",
         L"Ordenar apps",
         L"Ordenar itens",
         L"Minha ordem",
         L"De A a Z",
         L"Remover quando restar um só app",
         L"As alterações valem para todos os grupos.",
         L"As alterações valem para todos os grupos e pastas.",
         L"Redefinir para as configurações de todos os grupos",
         L"Redefinir para as configurações compartilhadas",
         L"Este grupo está vazio",
         L"Esta pasta está vazia",
         L"Pasta",
         L"Novo grupo",
         L"Ícone da área de trabalho",
         L"Pequeno",
         L"Médio",
         L"Grande",
         L"Forma",
         L"Horizontal",
         L"Quadrado",
         L"Vertical",
         L"Tamanho",
         L"Mostrar rótulo sob o bloco",
         L"Contador de apps",
         L"Bloquear no lugar",
         L"Proporções",
         L"Densidade do fundo",
         L"Claro",
         L"Normal",
         L"Denso",
         L"Sombra do bloco",
         L"Ajustar à grade da área de trabalho",
         L"Ajustar às bordas da tela",
         L"Básico",
         L"Avançado",
         L"Janela do grupo",
         L"Estilo de fundo",
         L"Vidro",
         L"Sólido",
         L"Contorno",
         L"Cantos",
         L"Pequenos",
         L"Médios",
         L"Grandes",
         L"Arredondados",
         L"Destacar ao passar o mouse",
         L"Tamanho do rótulo",
         L"Rótulo em uma linha",
         L"Grade de ícones",
         L"Maior",
         L"Mais densa",
         L"Alinhar aos vizinhos",
         L"Trazer para frente ao clicar",
         L"Selo no canto",
         L"No rótulo",
         L"Desativado",
         L"Rótulo e contador",
         L"Detalhes do bloco",
         L"Comportamento do bloco",
         L"Abrir",
         L"Renomear",
         L"Abrir pasta",
         L"Dissolver grupo (devolver itens para a área de trabalho)",
         L"Organizar todos os blocos em uma linha",
         L"Organizar todos os blocos em uma grade",
         L"Excluir grupo…",
         L"Excluir grupo",
         L"Excluir este grupo e todos os atalhos e arquivos contidos nele?\n\nA pasta do grupo será movida para a Lixeira.",
         L"Duplicar grupo",
         L"Pesquisar em todos os grupos…",
         L"Ícone de bloco personalizado…",
         L"Remover ícone personalizado",
         L"Exportar grupos e configurações…",
         L"Importar grupos e configurações…",
         L"Tamanho do ícone no bloco",
         L"Cor do rótulo",
         L"Redefinir aparência para o padrão",
         L"Pesquisar aplicativos em todos os grupos…",
         L"Nenhum resultado",
         L"Imagens",
         L"Todos os arquivos",
         L"Não foi possível carregar esta imagem. Escolha um arquivo PNG, JPG, GIF, BMP ou ICO.",
         L"Exportar grupos e configurações",
         L"Importar grupos e configurações",
         L"Grupos e configurações exportados.",
         L"Não foi possível exportar os grupos e configurações.",
         L"Importar grupos e configurações desta pasta?\n\nGrupos ausentes serão restaurados e as configurações salvas aplicadas. Os grupos existentes serão mantidos.",
         L"Esta pasta não contém um backup do Desktop App Groups Plus.",
         L"Grupos e configurações importados.",
         L"Não foi possível importar os grupos e configurações.",
         L" - Cópia",
         L"Adicionar arquivos ao grupo…",
         L"Não foi possível adicionar um ou mais arquivos ao grupo.",
         L"Criar backup",
         L"Recentes",
         L"Grupo",
         L"Abrir local do arquivo",
         L"Ordenação automática",
         L"Ordenar arquivos automaticamente…",
         L"Ordenar arquivos automaticamente neste grupo",
         L"Ordenar automaticamente novos arquivos da área de trabalho neste grupo",
         L"Tipos de arquivo:",
         L"Documentos",
         L"Vídeo",
         L"Áudio",
         L"Arquivos compactados",
         L"Instaladores",
         L"Outros padrões (opcional):",
         L"Separe com espaços ou vírgulas, ex. .psd .ai *.srt\nAtalhos, pastas, arquivos ocultos, downloads parciais e arquivos abertos nunca são movidos.",
         L"Escolha pelo menos um tipo de arquivo ou digite um padrão.",
         L"Estes padrões não são válidos e foram ignorados: ",
         L"OK",
         L"Cancelar",
         L"Configurações adicionais",
         L"Prioridade do grupo (1–99, menor = primeiro):",
         L"Tamanho máx. do arquivo, MB (0 = ilimitado):",
         L"Atraso antes de mover, s (0–60):",
         L"Nomes que nunca são ordenados (opcional):",
         L"Máscaras separadas por espaços ou vírgulas, ex.: temp* ~* report*",
         L"Verifique os números: prioridade 1–99, tamanho 0–1048576 MB, atraso 0–60 s.",
         L"Ordenação",
         L"Formatos de arquivo",
         L"Máscaras personalizadas",
         L"Separadas por espaços ou vírgulas, ex. .psd *.srt report*.pdf",
         L"Prioridade do grupo",
         L"Tamanho máx., MB",
         L"Atraso, s",
         L"Exclusões",
         L"Não definido",
         L"Sem limite",
         L"Máscaras inválidas: ",
         L"Quando ativado, novos arquivos na área de trabalho são movidos para este grupo se o nome corresponder aos formatos. Arquivos já existentes não são alterados.",
         L"Se um arquivo servir a vários grupos, vence o grupo com o menor número; em empate, decide o nome do grupo. Um grupo que o ignorar passa para o próximo.",
         L"Arquivos maiores que isto são ignorados por este grupo e podem ir para outro. 0 significa sem limite.",
         L"Quanto esperar após a última alteração do arquivo antes de movê-lo. Mais tempo permite concluir downloads e cópias. 0 usa a verificação curta padrão.",
         L"Máscaras de nome (por exemplo, temp* ou ~*) que este grupo nunca organiza automaticamente. Esses arquivos ficam na área de trabalho ou podem ir para outro grupo.",
         L"Máscaras extras para este grupo, como .psd, *.srt ou report*.pdf. Elas são adicionadas aos formatos acima; separe com espaços ou vírgulas.",
         L"Forma do bloco do grupo na área de trabalho: horizontal, vertical ou quadrado.",
         L"Tamanho com que o bloco do grupo aparece na área de trabalho.",
         L"Aparência do fundo do bloco: vidro translúcido, cor sólida ou apenas contorno.",
         L"«Minha ordem» mantém a disposição feita ao arrastar. «A–Z» ordena o conteúdo por nome.",
         L"Quando sobrar apenas um item no grupo, dissolva o grupo e devolva o item à área de trabalho.",
         L"Impede mover o bloco pela área de trabalho. O grupo continua podendo ser aberto e editado.",
         L"Ao arrastar o bloco, encaixa a posição na grade de ícones da área de trabalho.",
         L"Ao arrastar o bloco perto da borda da tela, encaixa-o rente a essa borda.",
         L"Ao arrastar, alinha as bordas e o centro do bloco aos blocos próximos.",
         L"Ao clicar ou arrastar o bloco, coloca-o à frente dos blocos sobrepostos.",
         L"Mostrar nomes dos itens sob os ícones na janela. Desative para uma visualização mais limpa só com ícones.",
         L"Onde mostrar a contagem de itens: selo no bloco, no rótulo ou em lugar nenhum.",
         L"Ordenar ficheiros existentes…",
         L"Registo de movimentos",
         L"Registo de movimentos",
         L"Anular último movimento",
         L"Fechar",
         L"Ainda não há movimentos.",
         L"Anular devolve à área de trabalho os ficheiros do último movimento. Os ficheiros abertos ficam no grupo e podem ser devolvidos mais tarde.",
         L"manualmente",
         L"Ordenar ficheiros existentes",
         L"Ficheiros a mover: ",
         L"Não movidos (abertos ou bloqueados): ",
         L"Os ficheiros relacionados ficarão na área de trabalho: ",
         L"Não há ficheiros adequados na área de trabalho para este grupo.",
         L"Mover",
         L"Cancelar",
         L"Fechar",
         L"Ordenação automática: ",
         L"Ficheiro aberto deixado no lugar: ",
         L"Ficheiros relacionados ficaram na área de trabalho: ",
         L"Ficheiros movidos: ",
         L"Devolvidos à área de trabalho: ",
         L"Não foi possível devolver (abertos ou bloqueados): ",
         L"Nada a anular: o registo está vazio.",
         L"Não foi possível mover ficheiros: ",
         L"… e ",
         L"Encontrar ficheiros adequados já na área de trabalho e mostrá-los antes de os mover para este grupo. Ficheiros abertos ou bloqueados não são tocados.",
         L"Movimentos recentes para este grupo. Anular devolve os ficheiros do último movimento à área de trabalho.",
         L"Classificar arquivos da área de trabalho…",
         L"Classificar arquivos da área de trabalho",
         L"Nenhum arquivo da área de trabalho corresponde às regras de classificação ativadas.",
         L"Desfazer",
     }},
    {L"ru",
     {
         L"Настройки группы",
         L"Настройки папки",
         L"Эта группа",
         L"Эта папка",
         L"Все группы",
         L"Все",
         L"Макет",
         L"Вид",
         L"Значки",
         L"Список",
         L"Приложений в строке",
         L"Элементов в строке",
         L"Размер значков",
         L"Мелкие",
         L"Средние",
         L"Крупные",
         L"Интервалы",
         L"Плотно",
         L"Обычно",
         L"Свободно",
         L"Показывать названия приложений",
         L"Показывать названия",
         L"Цвет",
         L"Поведение",
         L"Сортировка приложений",
         L"Сортировка элементов",
         L"Мой порядок",
         L"От А до Я",
         L"Удалять, когда остаётся одно приложение",
         L"Изменения применяются ко всем группам.",
         L"Изменения применяются ко всем группам и папкам.",
         L"Сбросить к настройкам всех групп",
         L"Сбросить к общим настройкам",
         L"Эта группа пуста",
         L"Эта папка пуста",
         L"Папка",
         L"Новая группа",
         L"Иконка на рабочем столе",
         L"Маленькая",
         L"Средняя",
         L"Большая",
         L"Форма",
         L"Горизонтальный",
         L"Квадрат",
         L"Вертикальный",
         L"Размер",
         L"Подпись под плиткой",
         L"Счётчик приложений",
         L"Закрепить на месте",
         L"Пропорции",
         L"Плотность фона",
         L"Лёгкий",
         L"Обычный",
         L"Плотный",
         L"Тень плитки",
         L"Привязка к сетке",
         L"Прилипание к краям",
         L"Основные",
         L"Дополнительные",
         L"Окно группы",
         L"Стиль фона",
         L"Стекло",
         L"Сплошной цвет",
         L"Контур",
         L"Углы",
         L"Малые",
         L"Средние",
         L"Крупные",
         L"Круглые",
         L"Подсветка при наведении",
         L"Размер подписи",
         L"Подпись в одну строку",
         L"Сетка иконок",
         L"Крупнее",
         L"Мельче",
         L"Выравнивание по соседям",
         L"Поднимать наверх при клике",
         L"Бейдж в углу",
         L"В подписи",
         L"Выкл.",
         L"Подпись и счётчик",
         L"Детали плитки",
         L"Поведение плитки",
         L"Открыть",
         L"Переименовать",
         L"Открыть папку",
         L"Растворить группу (вернуть элементы на рабочий стол)",
         L"Выровнять все плитки в ряд",
         L"Выровнять все плитки сеткой",
         L"Удалить группу…",
         L"Удалить группу",
         L"Удалить эту группу и все ярлыки и файлы в ней?\n\nПапка группы будет перемещена в Корзину.",
         L"Дублировать группу",
         L"Поиск по всем группам…",
         L"Свой значок плитки…",
         L"Убрать свой значок",
         L"Экспорт групп и настроек…",
         L"Импорт групп и настроек…",
         L"Размер значков в плитке",
         L"Цвет подписи",
         L"Сбросить оформление",
         L"Поиск приложений во всех группах…",
         L"Ничего не найдено",
         L"Изображения",
         L"Все файлы",
         L"Не удалось загрузить это изображение. Выберите файл PNG, JPG, GIF, BMP или ICO.",
         L"Экспорт групп и настроек",
         L"Импорт групп и настроек",
         L"Группы и настройки экспортированы.",
         L"Не удалось экспортировать группы и настройки.",
         L"Импортировать группы и настройки из этой папки?\n\nНедостающие группы будут восстановлены, а сохранённые настройки применены. Существующие группы останутся на месте.",
         L"В этой папке нет резервной копии Desktop App Groups Plus.",
         L"Группы и настройки импортированы.",
         L"Не удалось импортировать группы и настройки.",
         L" - копия",
         L"Добавить файлы в группу…",
         L"Не удалось добавить один или несколько файлов в группу.",
         L"Создать резервную копию",
         L"Недавние",
         L"Группа",
         L"Открыть расположение файла",
         L"Автосортировка",
         L"Автосортировка файлов…",
         L"Автосортировка файлов в эту группу",
         L"Автосортировка новых файлов с рабочего стола в эту группу",
         L"Типы файлов:",
         L"Документы",
         L"Видео",
         L"Аудио",
         L"Архивы",
         L"Установщики",
         L"Другие шаблоны (необязательно):",
         L"Разделяйте пробелами или запятыми, например: .psd .ai *.srt\nЯрлыки, папки, скрытые файлы, недокачанные и открытые файлы не переносятся.",
         L"Выберите хотя бы один тип файлов или укажите шаблон.",
         L"Эти шаблоны некорректны и пропущены: ",
         L"ОК",
         L"Отмена",
         L"Дополнительные настройки",
         L"Приоритет группы (1–99, меньше — раньше):",
         L"Макс. размер файла, МБ (0 — без лимита):",
         L"Задержка перед переносом, сек (0–60):",
         L"Не автосортировать имена (необязательно):",
         L"Маски через пробел или запятую, напр. temp* ~* смета*",
         L"Проверьте числа: приоритет 1–99, размер 0–1048576 МБ, задержка 0–60 сек.",
         L"Сортировка",
         L"Форматы файлов",
         L"Свои маски",
         L"Через пробел или запятую, напр. .psd *.srt report*.pdf",
         L"Приоритет группы",
         L"Макс. размер, МБ",
         L"Задержка, сек",
         L"Исключения",
         L"Не задано",
         L"Без лимита",
         L"Неверные маски: ",
         L"Если включено, новые файлы с рабочего стола переносятся в эту группу, когда их имена подходят под выбранные форматы. Уже лежащие на столе файлы не трогаются.",
         L"Если файл подходит нескольким группам, побеждает группа с меньшим числом; при равенстве — по алфавиту. Группа, пропустившая файл, передаёт его дальше.",
         L"Файлы больше этого размера эта группа пропускает; их может забрать другая группа. 0 — без лимита.",
         L"Сколько ждать после последнего изменения файла перед переносом. Больше — даёт скачиванию и копированию завершиться. 0 — короткая проверка по умолчанию.",
         L"Маски имён (например, temp* или ~*), которые эта группа никогда не сортирует. Такие файлы остаются на столе или могут уйти в другую группу.",
         L"Дополнительные маски для этой группы, например .psd, *.srt или report*.pdf. Они добавляются к форматам выше; разделяйте пробелами или запятыми.",
         L"Форма плитки группы на рабочем столе: горизонтальная, вертикальная или квадратная.",
         L"Размер плитки группы на рабочем столе.",
         L"Как выглядит фон плитки: полупрозрачное стекло, сплошной цвет или только контур.",
         L"«Мой порядок» сохраняет расстановку, заданную перетаскиванием. «А–Я» сортирует содержимое по названию.",
         L"Если в группе остался один элемент, группа растворяется, а элемент возвращается на рабочий стол.",
         L"Запрещает перетаскивать плитку по рабочему столу. Открывать и настраивать группу по-прежнему можно.",
         L"При перетаскивании плитка привязывается к сетке значков рабочего стола.",
         L"При перетаскивании к краю экрана плитка прилипает вплотную к этому краю.",
         L"При перетаскивании края и центр плитки выравниваются по соседним плиткам.",
         L"При клике или перетаскивании плитка поднимается поверх перекрывающих её плиток.",
         L"Показывать названия элементов под значками в окне группы. Выключите для более чистого вида без подписей.",
         L"Где показывать количество элементов: значком на плитке, в подписи или нигде.",
         L"Отсортировать существующие файлы…",
         L"Журнал переносов",
         L"Журнал переносов",
         L"Отменить последний перенос",
         L"Закрыть",
         L"Переносов пока не было.",
         L"Отмена вернёт файлы последнего переноса на рабочий стол. Открытые файлы останутся в группе — их можно вернуть позже.",
         L"вручную",
         L"Отсортировать существующие файлы",
         L"Будет перенесено файлов: ",
         L"Не будут перенесены (открыты или заняты): ",
         L"Связанные файлы останутся на рабочем столе: ",
         L"На рабочем столе нет подходящих файлов для этой группы.",
         L"Перенести",
         L"Отмена",
         L"Закрыть",
         L"Автосортировка: ",
         L"Не перенесён открытый файл: ",
         L"Связанные файлы остались на рабочем столе: ",
         L"Перенесено файлов: ",
         L"Возвращено на рабочий стол: ",
         L"Не удалось вернуть (открыты или заняты): ",
         L"Нечего отменять: журнал пуст.",
         L"Не удалось перенести файлов: ",
         L"… и ещё ",
         L"Найти на рабочем столе уже лежащие подходящие файлы и показать список перед переносом в эту группу. Открытые и занятые файлы не трогаются.",
         L"Здесь последние переносы в эту группу. Кнопка отмены вернёт файлы последнего переноса обратно на рабочий стол.",
         L"Разобрать рабочий стол…",
         L"Разобрать рабочий стол",
         L"Нет файлов на рабочем столе, подходящих под включённые правила сортировки.",
         L"Отменить",
     }},
    {L"tr",
     {
         L"Grup ayarları",
         L"Klasör ayarları",
         L"Bu grup",
         L"Bu klasör",
         L"Tüm gruplar",
         L"Tümü",
         L"Düzen",
         L"Görünüm",
         L"Simgeler",
         L"Liste",
         L"Satır başına uygulama",
         L"Satır başına öğe",
         L"Simge boyutu",
         L"Küçük",
         L"Orta",
         L"Büyük",
         L"Aralık",
         L"Sıkı",
         L"Normal",
         L"Geniş",
         L"Uygulama adlarını göster",
         L"Adları göster",
         L"Renk",
         L"Davranış",
         L"Uygulamaları sırala",
         L"Öğeleri sırala",
         L"Benim sıram",
         L"A'dan Z'ye",
         L"Tek uygulama kalınca kaldır",
         L"Değişiklikler tüm gruplara uygulanır.",
         L"Değişiklikler tüm gruplara ve klasörlere uygulanır.",
         L"Tüm grupların ayarlarına sıfırla",
         L"Ortak ayarlara sıfırla",
         L"Bu grup boş",
         L"Bu klasör boş",
         L"Klasör",
         L"Yeni grup",
         L"Masaüstü simgesi",
         L"Küçük",
         L"Orta",
         L"Büyük",
         L"Şekil",
         L"Yatay",
         L"Kare",
         L"Dikey",
         L"Boyut",
         L"Kutucuk altında etiketi göster",
         L"Uygulama sayacı",
         L"Yerinde kilitle",
         L"Oranlar",
         L"Arka plan yoğunluğu",
         L"Açık",
         L"Normal",
         L"Yoğun",
         L"Kutucuk gölgesi",
         L"Masaüstü kılavuz çizgisine yapıştır",
         L"Ekran kenarlarına yapıştır",
         L"Temel",
         L"Gelişmiş",
         L"Grup penceresi",
         L"Arka plan stili",
         L"Cam",
         L"Düz",
         L"Çerçeve",
         L"Köşeler",
         L"Küçük",
         L"Orta",
         L"Büyük",
         L"Yuvarlak",
         L"Üzerine gelince vurgula",
         L"Etiket boyutu",
         L"Tek satırda etiket",
         L"Simge ızgarası",
         L"Daha büyük",
         L"Daha sık",
         L"Komşulara hizala",
         L"Tıklamada öne getir",
         L"Köşede rozet",
         L"Etiketin içinde",
         L"Kapalı",
         L"Etiket ve sayaç",
         L"Kutucuk ayrıntıları",
         L"Kutucuk davranışı",
         L"Aç",
         L"Yeniden adlandır",
         L"Klasörü aç",
         L"Grubu dağıt (öğeleri masaüstüne geri döndür)",
         L"Tüm kutucukları tek satırda hizala",
         L"Tüm kutucukları ızgarada hizala",
         L"Grubu sil…",
         L"Grubu sil",
         L"Bu grup ve içindeki tüm kısayollar ve dosyalar silinsin mi?\n\nGrup klasörü Geri Dönüşüm Kutusu'na taşınacak.",
         L"Grubu çoğalt",
         L"Tüm gruplarda ara…",
         L"Özel kutucuk simgesi…",
         L"Özel simgeyi kaldır",
         L"Grupları ve ayarları dışa aktar…",
         L"Grupları ve ayarları içe aktar…",
         L"Kutucuktaki simge boyutu",
         L"Etiket rengi",
         L"Görünümü varsayılana sıfırla",
         L"Tüm gruplardaki uygulamalarda ara…",
         L"Eşleşme yok",
         L"Resimler",
         L"Tüm dosyalar",
         L"Bu resim yüklenemedi. PNG, JPG, GIF, BMP veya ICO dosyası seçin.",
         L"Grupları ve ayarları dışa aktar",
         L"Grupları ve ayarları içe aktar",
         L"Gruplar ve ayarlar dışa aktarıldı.",
         L"Gruplar ve ayarlar dışa aktarılamadı.",
         L"Bu klasörden gruplar ve ayarlar içe aktarılsın mı?\n\nEksik gruplar geri yüklenir ve kayıtlı ayarlar uygulanır. Mevcut gruplar korunur.",
         L"Bu klasörde Desktop App Groups Plus yedeği yok.",
         L"Gruplar ve ayarlar içe aktarıldı.",
         L"Gruplar ve ayarlar içe aktarılamadı.",
         L" - Kopya",
         L"Gruba dosya ekle…",
         L"Bir veya daha fazla dosya gruba eklenemedi.",
         L"Yedek oluştur",
         L"Son kullanılanlar",
         L"Grup",
         L"Dosya konumunu aç",
         L"Otomatik sıralama",
         L"Dosyaları otomatik sırala…",
         L"Dosyaları bu gruba otomatik sırala",
         L"Masaüstündeki yeni dosyaları bu gruba otomatik sırala",
         L"Dosya türleri:",
         L"Belgeler",
         L"Video",
         L"Ses",
         L"Arşivler",
         L"Yükleyiciler",
         L"Diğer desenler (isteğe bağlı):",
         L"Boşluk veya virgülle ayırın, ör. .psd .ai *.srt\nKısayollar, klasörler, gizli dosyalar, yarım indirmeler ve açık dosyalar asla taşınmaz.",
         L"En az bir dosya türü seçin veya bir desen girin.",
         L"Bu desenler geçersiz ve atlandı: ",
         L"Tamam",
         L"İptal",
         L"Ek ayarlar",
         L"Grup önceliği (1–99, düşük önce):",
         L"Maks. dosya boyutu, MB (0 = sınırsız):",
         L"Taşımadan önce gecikme, sn (0–60):",
         L"Hiç otomatik sıralanmayacak adlar (isteğe bağlı):",
         L"Boşluk veya virgülle ayrılmış maskeler, ör. temp* ~* report*",
         L"Sayıları kontrol edin: öncelik 1–99, boyut 0–1048576 MB, gecikme 0–60 sn.",
         L"Sıralama",
         L"Dosya biçimleri",
         L"Özel maskeler",
         L"Boşluk veya virgülle ayırın, örn. .psd *.srt report*.pdf",
         L"Grup önceliği",
         L"Maks. boyut, MB",
         L"Gecikme, sn",
         L"Hariç tutulanlar",
         L"Ayarlanmadı",
         L"Sınırsız",
         L"Geçersiz maskeler: ",
         L"Açıkken, adı seçili biçimlerle eşleşen yeni masaüstü dosyaları bu gruba taşınır. Masaüstünde zaten bulunan dosyalara dokunulmaz.",
         L"Bir dosya birden fazla gruba uyuyorsa en düşük numaralı grup kazanır; eşitlikte grup adı belirler. Dosyayı atlayan grup onu sıradakine geçirir.",
         L"Bundan büyük dosyalar bu grupta atlanır ve başka bir gruba gidebilir. 0 sınırsız demektir.",
         L"Dosyanın son değişikliğinden sonra taşımadan önce ne kadar bekleneceği. Uzun süre indirme ve kopyalamanın bitmesine zaman verir. 0 kısa varsayılan denetimi kullanır.",
         L"Bu grubun asla otomatik sıralamayacağı ad maskeleri (ör. temp* veya ~*). Bu dosyalar masaüstünde kalır veya başka gruba gidebilir.",
         L"Bu grup için ek maskeler, ör. .psd, *.srt veya report*.pdf. Yukarıdaki biçimlere eklenir; boşluk veya virgülle ayırın.",
         L"Grup kutucuğunun masaüstündeki şekli: yatay, dikey veya kare.",
         L"Grup kutucuğunun masaüstünde ne kadar büyük görüneceği.",
         L"Kutucuk arka planının görünümü: yarı saydam cam, düz renk veya yalnızca çerçeve.",
         L"«Kendi sıram» sürükleyerek yaptığınız dizilimi korur. «A–Z» içeriği ada göre sıralar.",
         L"Grupta tek öğe kaldığında grubu dağıt ve öğeyi masaüstüne geri koy.",
         L"Kutucuğun masaüstünde taşınmasını engeller. Grup yine de açılıp düzenlenebilir.",
         L"Kutucuğu sürüklerken konumunu masaüstü simge ızgarasına hizalar.",
         L"Kutucuk ekran kenarına yaklaşınca o kenara yapışır.",
         L"Sürüklerken kutucuğun kenarları ve merkezi yakındaki kutucuklarla hizalanır.",
         L"Kutucuğa tıklayınca veya sürükleyince onu üst üste binen kutucukların önüne getirir.",
         L"Pencerede öğe adlarını simgelerin altında göster. Daha temiz, yalnız simgeli görünüm için kapatın.",
         L"Öğe sayısının nerede gösterileceği: kutucukta rozet, etikette veya hiçbir yerde.",
         L"Mevcut dosyaları sırala…",
         L"Taşıma günlüğü",
         L"Taşıma günlüğü",
         L"Son taşımayı geri al",
         L"Kapat",
         L"Henüz taşıma yok.",
         L"Geri alma, son taşımadaki dosyaları masaüstüne döndürür. Açık dosyalar grupta kalır ve daha sonra geri alınabilir.",
         L"elle",
         L"Mevcut dosyaları sırala",
         L"Taşınacak dosyalar: ",
         L"Taşınmayanlar (açık veya kilitli): ",
         L"İlgili dosyalar masaüstünde kalacak: ",
         L"Bu grup için masaüstünde uygun dosya yok.",
         L"Taşı",
         L"İptal",
         L"Kapat",
         L"Otomatik sıralama: ",
         L"Açık dosya yerinde bırakıldı: ",
         L"İlgili dosyalar masaüstünde kaldı: ",
         L"Taşınan dosyalar: ",
         L"Masaüstüne döndürülenler: ",
         L"Geri alınamadı (açık veya kilitli): ",
         L"Geri alınacak bir şey yok: günlük boş.",
         L"Dosyalar taşınamadı: ",
         L"… ve ",
         L"Masaüstünde zaten bulunan uygun dosyaları bulun ve bu gruba taşımadan önce listeyi gösterin. Açık veya kilitli dosyalara dokunulmaz.",
         L"Bu gruba son taşımalar. Geri alma, son taşımadaki dosyaları masaüstüne döndürür.",
         L"Masaüstü dosyalarını düzenle…",
         L"Masaüstü dosyalarını düzenle",
         L"Etkin sıralama kurallarıyla eşleşen masaüstü dosyası yok.",
         L"Geri al",
     }},
    {L"uk",
     {
         L"Налаштування групи",
         L"Налаштування папки",
         L"Ця група",
         L"Ця папка",
         L"Усі групи",
         L"Усі",
         L"Макет",
         L"Вигляд",
         L"Значки",
         L"Список",
         L"Програм у рядку",
         L"Елементів у рядку",
         L"Розмір значків",
         L"Малі",
         L"Середні",
         L"Великі",
         L"Інтервали",
         L"Щільно",
         L"Звичайно",
         L"Вільно",
         L"Показувати назви програм",
         L"Показувати назви",
         L"Колір",
         L"Поведінка",
         L"Сортування програм",
         L"Сортування елементів",
         L"Мій порядок",
         L"Від А до Я",
         L"Видаляти, коли лишається одна програма",
         L"Зміни застосовуються до всіх груп.",
         L"Зміни застосовуються до всіх груп і папок.",
         L"Скинути до налаштувань усіх груп",
         L"Скинути до спільних налаштувань",
         L"Ця група порожня",
         L"Ця папка порожня",
         L"Папка",
         L"Нова група",
         L"Значок на робочому столі",
         L"Малий",
         L"Середній",
         L"Великий",
         L"Форма",
         L"Горизонтальна",
         L"Квадрат",
         L"Вертикальна",
         L"Розмір",
         L"Показувати підпис під плиткою",
         L"Лічильник програм",
         L"Закріпити на місці",
         L"Пропорції",
         L"Щільність фону",
         L"Світлий",
         L"Звичайний",
         L"Щільний",
         L"Тінь плитки",
         L"Прив’язувати до сітки робочого столу",
         L"Прив’язувати до країв екрана",
         L"Основні",
         L"Додаткові",
         L"Вікно групи",
         L"Стиль фону",
         L"Скло",
         L"Суцільний",
         L"Контур",
         L"Кути",
         L"Малі",
         L"Середні",
         L"Великі",
         L"Заокруглені",
         L"Підсвічувати при наведенні",
         L"Розмір підпису",
         L"Підпис в один рядок",
         L"Сітка значків",
         L"Більша",
         L"Щільніша",
         L"Вирівнювати із сусідами",
         L"Піднімати наверх при кліку",
         L"Значок у куті",
         L"У підписі",
         L"Вимкнено",
         L"Підпис і лічильник",
         L"Деталі плитки",
         L"Поведінка плитки",
         L"Відкрити",
         L"Перейменувати",
         L"Відкрити папку",
         L"Розпустити групу (повернути елементи на робочий стіл)",
         L"Вирівняти всі плитки в ряд",
         L"Вирівняти всі плитки сіткою",
         L"Видалити групу…",
         L"Видалити групу",
         L"Видалити цю групу та всі ярлики й файли в ній?\n\nПапку групи буде переміщено до Кошика.",
         L"Дублювати групу",
         L"Пошук по всіх групах…",
         L"Власний значок плитки…",
         L"Прибрати власний значок",
         L"Експорт груп і налаштувань…",
         L"Імпорт груп і налаштувань…",
         L"Розмір значків у плитці",
         L"Колір підпису",
         L"Скинути оформлення",
         L"Пошук програм у всіх групах…",
         L"Нічого не знайдено",
         L"Зображення",
         L"Усі файли",
         L"Не вдалося завантажити це зображення. Виберіть файл PNG, JPG, GIF, BMP або ICO.",
         L"Експорт груп і налаштувань",
         L"Імпорт груп і налаштувань",
         L"Групи й налаштування експортовано.",
         L"Не вдалося експортувати групи й налаштування.",
         L"Імпортувати групи й налаштування з цієї папки?\n\nВідсутні групи буде відновлено, а збережені налаштування застосовано. Наявні групи залишаться на місці.",
         L"У цій папці немає резервної копії Desktop App Groups Plus.",
         L"Групи й налаштування імпортовано.",
         L"Не вдалося імпортувати групи й налаштування.",
         L" - копія",
         L"Додати файли до групи…",
         L"Не вдалося додати один або кілька файлів до групи.",
         L"Створити резервну копію",
         L"Нещодавні",
         L"Група",
         L"Відкрити розташування файлу",
         L"Автосортування",
         L"Автосортування файлів…",
         L"Автосортування файлів до цієї групи",
         L"Автосортування нових файлів із робочого столу до цієї групи",
         L"Типи файлів:",
         L"Документи",
         L"Відео",
         L"Аудіо",
         L"Архіви",
         L"Інсталятори",
         L"Інші шаблони (необов'язково):",
         L"Розділяйте пробілами або комами, наприклад: .psd .ai *.srt\nЯрлики, папки, приховані файли, незавершені завантаження та відкриті файли ніколи не переносяться.",
         L"Виберіть принаймні один тип файлів або вкажіть шаблон.",
         L"Ці шаблони некоректні й пропущені: ",
         L"OK",
         L"Скасувати",
         L"Додаткові налаштування",
         L"Пріоритет групи (1–99, менше — раніше):",
         L"Макс. розмір файлу, МБ (0 — без ліміту):",
         L"Затримка перед перенесенням, сек (0–60):",
         L"Не автосортувати імена (необов’язково):",
         L"Маски через пробіл або кому, напр. temp* ~* смета*",
         L"Перевірте числа: пріоритет 1–99, розмір 0–1048576 МБ, затримка 0–60 сек.",
         L"Сортування",
         L"Формати файлів",
         L"Власні маски",
         L"Через пробіл або кому, напр. .psd *.srt report*.pdf",
         L"Пріоритет групи",
         L"Макс. розмір, МБ",
         L"Затримка, сек",
         L"Виключення",
         L"Не задано",
         L"Без обмежень",
         L"Неправильні маски: ",
         L"Якщо увімкнено, нові файли з робочого столу переносяться до цієї групи, коли їх імена підходять до вибраних форматів. Уже наявні файли не чіпаються.",
         L"Якщо файл підходить кільком групам, перемагає група з меншим числом; за рівності — за назвою. Група, що пропустила файл, передає його далі.",
         L"Файли більші за цей розмір ця група пропускає; їх може забрати інша група. 0 — без обмежень.",
         L"Скільки чекати після останньої зміни файлу перед перенесенням. Довше дає завершитися завантаженням і копіюванню. 0 — коротка перевірка за замовчуванням.",
         L"Маски імен (наприклад, temp* або ~*), які ця група ніколи не сортує автоматично. Такі файли лишаються на столі або можуть піти до іншої групи.",
         L"Додаткові маски для цієї групи, наприклад .psd, *.srt або report*.pdf. Вони додаються до форматів вище; розділяйте пробілами або комами.",
         L"Форма плитки групи на робочому столі: горизонтальна, вертикальна або квадратна.",
         L"Розмір плитки групи на робочому столі.",
         L"Як виглядає фон плитки: напівпрозоре скло, суцільний колір або лише контур.",
         L"«Мій порядок» зберігає розташування, задане перетягуванням. «А–Я» сортує вміст за назвою.",
         L"Якщо в групі лишився один елемент, розпустіть групу й поверніть елемент на робочий стіл.",
         L"Забороняє перетягувати плитку робочим столом. Групу можна й далі відкривати й редагувати.",
         L"Під час перетягування плитка прив'язується до сітки значків робочого столу.",
         L"Коли плитку перетягнути близько до краю екрана, вона прилипає впритул до цього краю.",
         L"Під час перетягування краї й центр плитки вирівнюються за сусідніми плитками.",
         L"Під час кліку або перетягування плитка піднімається над перекривними плитками.",
         L"Показувати назви елементів під значками у вікні групи. Вимкніть для чистішого вигляду самих значків.",
         L"Де показувати кількість елементів: значком на плитці, у підписі або ніде.",
         L"Посортувати наявні файли…",
         L"Журнал перенесень",
         L"Журнал перенесень",
         L"Скасувати останнє перенесення",
         L"Закрити",
         L"Перенесень ще не було.",
         L"Скасування поверне файли останнього перенесення на робочий стіл. Відкриті файли залишаться в групі — їх можна повернути пізніше.",
         L"вручну",
         L"Посортувати наявні файли",
         L"Буде перенесено файлів: ",
         L"Не будуть перенесені (відкриті або зайняті): ",
         L"Пов'язані файли залишаться на робочому столі: ",
         L"На робочому столі немає відповідних файлів для цієї групи.",
         L"Перенести",
         L"Скасувати",
         L"Закрити",
         L"Автосортування: ",
         L"Не перенесено відкритий файл: ",
         L"Пов'язані файли залишилися на робочому столі: ",
         L"Перенесено файлів: ",
         L"Повернуто на робочий стіл: ",
         L"Не вдалося повернути (відкриті або зайняті): ",
         L"Нічого скасовувати: журнал порожній.",
         L"Не вдалося перенести файлів: ",
         L"… і ще ",
         L"Знайти на робочому столі вже наявні відповідні файли та показати список перед перенесенням до цієї групи. Відкриті та зайняті файли не чіпаються.",
         L"Тут останні перенесення до цієї групи. Скасування поверне файли останнього перенесення назад на робочий стіл.",
         L"Розібрати робочий стіл…",
         L"Розібрати робочий стіл",
         L"Немає файлів на робочому столі, що відповідають увімкненим правилам сортування.",
         L"Скасувати",
     }},
    {L"zh-CN",
     {
         L"组设置",
         L"文件夹设置",
         L"此组",
         L"此文件夹",
         L"所有组",
         L"全部",
         L"布局",
         L"视图",
         L"图标",
         L"列表",
         L"每行应用数",
         L"每行项目数",
         L"图标大小",
         L"小",
         L"中",
         L"大",
         L"间距",
         L"紧凑",
         L"正常",
         L"宽松",
         L"显示应用名称",
         L"显示名称",
         L"颜色",
         L"行为",
         L"应用排序",
         L"项目排序",
         L"我的顺序",
         L"按名称",
         L"仅剩一个应用时删除",
         L"更改将应用于所有组。",
         L"更改将应用于所有组和文件夹。",
         L"重置为所有组的设置",
         L"重置为共享设置",
         L"此组为空",
         L"此文件夹为空",
         L"文件夹",
         L"新建组",
         L"桌面图标",
         L"小",
         L"中",
         L"大",
         L"形状",
         L"横向",
         L"正方形",
         L"纵向",
         L"大小",
         L"在磁贴下显示标签",
         L"应用计数",
         L"锁定位置",
         L"比例",
         L"背景密度",
         L"淡",
         L"正常",
         L"浓",
         L"磁贴阴影",
         L"对齐到桌面网格",
         L"吸附到屏幕边缘",
         L"基本",
         L"高级",
         L"组窗口",
         L"背景样式",
         L"玻璃",
         L"纯色",
         L"描边",
         L"圆角",
         L"小",
         L"中",
         L"大",
         L"圆",
         L"悬停时高亮",
         L"标签大小",
         L"标签单行显示",
         L"图标网格",
         L"较大",
         L"较密",
         L"与相邻磁贴对齐",
         L"点击时置顶",
         L"角标",
         L"标签中",
         L"关闭",
         L"标签和计数",
         L"磁贴细节",
         L"磁贴行为",
         L"打开",
         L"重命名",
         L"打开文件夹",
         L"解散分组（将项目移回桌面）",
         L"将所有磁贴排成一行",
         L"将所有磁贴排列成网格",
         L"删除分组…",
         L"删除分组",
         L"要删除此分组及其中的所有快捷方式和文件吗？\n\n分组文件夹将被移到回收站。",
         L"复制组",
         L"搜索所有组…",
         L"自定义磁贴图标…",
         L"移除自定义图标",
         L"导出组和设置…",
         L"导入组和设置…",
         L"磁贴中的图标大小",
         L"标签颜色",
         L"将外观重置为默认值",
         L"在所有组中搜索应用…",
         L"没有匹配项",
         L"图像",
         L"所有文件",
         L"无法加载此图像。请选择 PNG、JPG、GIF、BMP 或 ICO 文件。",
         L"导出组和设置",
         L"导入组和设置",
         L"已导出组和设置。",
         L"无法导出组和设置。",
         L"从此文件夹导入组和设置？\n\n缺少的组将被恢复，已保存的设置将被应用。现有组将保留。",
         L"此文件夹中没有 Desktop App Groups Plus 备份。",
         L"已导入组和设置。",
         L"无法导入组和设置。",
         L" - 副本",
         L"将文件添加到组…",
         L"无法将一个或多个文件添加到组。",
         L"创建备份",
         L"最近使用",
         L"组",
         L"打开文件位置",
         L"自动整理",
         L"自动整理文件…",
         L"自动将文件整理到此分组",
         L"自动将桌面上新建的文件整理到此分组",
         L"文件类型：",
         L"文档",
         L"视频",
         L"音频",
         L"压缩包",
         L"安装程序",
         L"其他模式（可选）：",
         L"用空格或逗号分隔，例如 .psd .ai *.srt\n快捷方式、文件夹、隐藏文件、未完成的下载和打开的文件绝不会被移动。",
         L"请至少选择一种文件类型或输入模式。",
         L"以下模式无效，已跳过： ",
         L"确定",
         L"取消",
         L"附加设置",
         L"组优先级（1–99，越小越优先）：",
         L"最大文件大小，MB（0 = 不限制）：",
         L"移动前延迟，秒（0–60）：",
         L"永不自动排序的名称（可选）：",
         L"用空格或逗号分隔的掩码，例如 temp* ~* report*",
         L"请检查数字：优先级 1–99，大小 0–1048576 MB，延迟 0–60 秒。",
         L"排序",
         L"文件格式",
         L"自定义掩码",
         L"用空格或逗号分隔，例如 .psd *.srt report*.pdf",
         L"组优先级",
         L"最大大小，MB",
         L"延迟，秒",
         L"排除项",
         L"未设置",
         L"不限制",
         L"无效掩码：",
         L"开启后，桌面上名称符合所选格式的新文件会移入此组。桌面上已有的文件不会改动。",
         L"文件同时符合多个组时，编号最小的组优先；编号相同时按组名排序。跳过该文件的组会将它传给下一组。",
         L"大于此大小的文件会被此组跳过，并可进入其他组。0 表示不限制。",
         L"文件停止变化后等待多久再移动。时间更长可让下载和复制完成。0 使用较短的默认检查。",
         L"此组永不自动整理的文件名掩码（例如 temp* 或 ~*）。这类文件会留在桌面，或可进入其他组。",
         L"此组的额外掩码，例如 .psd、*.srt 或 report*.pdf。它们会加到上方的格式中；用空格或逗号分隔。",
         L"桌面上组磁贴的形状：横向、纵向或正方形。",
         L"组磁贴在桌面上的显示大小。",
         L"磁贴背景的外观：半透明玻璃、纯色或仅轮廓。",
         L"“我的顺序”保留拖动设置的排列。“A–Z”按名称排序内容。",
         L"当组中只剩一个项目时，解散该组并将项目放回桌面。",
         L"禁止在桌面上移动磁贴。仍可打开和编辑该组。",
         L"拖动磁贴时，将其位置吸附到桌面图标网格。",
         L"将磁贴拖到屏幕边缘附近时，紧贴该边缘。",
         L"拖动时，将磁贴的边缘和中心与附近磁贴对齐。",
         L"单击或拖动磁贴时，将其置于重叠磁贴的前面。",
         L"在弹出窗口的图标下显示项目名称。关闭可获得更简洁的纯图标视图。",
         L"项目数量的显示位置：磁贴上的徽标、标签内或不显示。",
         L"整理现有文件…",
         L"移动日志",
         L"移动日志",
         L"撤销上次移动",
         L"关闭",
         L"还没有移动记录。",
         L"撤销会将上次移动的文件放回桌面。已打开的文件会留在组中，之后可以再放回。",
         L"手动",
         L"整理现有文件",
         L"将移动的文件：",
         L"不会移动（已打开或被占用）：",
         L"相关文件会留在桌面：",
         L"桌面上没有适合此组的文件。",
         L"移动",
         L"取消",
         L"关闭",
         L"自动整理：",
         L"已打开的留原处文件：",
         L"相关文件留在桌面：",
         L"已移动文件数：",
         L"已放回桌面数：",
         L"无法放回（已打开或被占用）：",
         L"没有可撤销的内容：日志为空。",
         L"无法移动文件数：",
         L"… 以及 ",
         L"查找桌面上已存在且符合条件的文件，并在移入此组前显示预览。已打开或被占用的文件不会动。",
         L"此组最近的移动记录。撤销会将上次移动的文件放回桌面。",
         L"整理桌面文件…",
         L"整理桌面文件",
         L"没有符合已启用排序规则的桌面文件。",
         L"撤销",
     }},
    {L"zh-TW",
     {
         L"群組設定",
         L"資料夾設定",
         L"此群組",
         L"此資料夾",
         L"所有群組",
         L"全部",
         L"版面配置",
         L"檢視",
         L"圖示",
         L"清單",
         L"每列應用程式數",
         L"每列項目數",
         L"圖示大小",
         L"小",
         L"中",
         L"大",
         L"間距",
         L"緊密",
         L"標準",
         L"寬鬆",
         L"顯示應用程式名稱",
         L"顯示名稱",
         L"色彩",
         L"行為",
         L"應用程式排序",
         L"項目排序",
         L"我的順序",
         L"依名稱",
         L"只剩一個應用程式時移除",
         L"變更會套用到所有群組。",
         L"變更會套用到所有群組和資料夾。",
         L"重設為所有群組的設定",
         L"重設為共用設定",
         L"此群組是空的",
         L"此資料夾是空的",
         L"資料夾",
         L"新群組",
         L"桌面圖示",
         L"小",
         L"中",
         L"大",
         L"形狀",
         L"橫向",
         L"正方形",
         L"直向",
         L"大小",
         L"在磚塊下方顯示標籤",
         L"應用程式計數",
         L"鎖定位置",
         L"比例",
         L"背景密度",
         L"淡",
         L"標準",
         L"濃",
         L"磚塊陰影",
         L"對齊桌面格線",
         L"吸附到螢幕邊緣",
         L"基本",
         L"進階",
         L"群組視窗",
         L"背景樣式",
         L"玻璃",
         L"純色",
         L"外框",
         L"圓角",
         L"小",
         L"中",
         L"大",
         L"圓",
         L"暫留時醒目提示",
         L"標籤大小",
         L"標籤單行顯示",
         L"圖示格線",
         L"較大",
         L"較密",
         L"與相鄰磚塊對齊",
         L"點擊時移至最上層",
         L"角落徽章",
         L"標籤中",
         L"關閉",
         L"標籤與計數",
         L"磚塊詳細資料",
         L"磚塊行為",
         L"開啟",
         L"重新命名",
         L"開啟資料夾",
         L"解散群組（將項目移回桌面）",
         L"將所有磚塊排列成一行",
         L"將所有磚塊排列成網格",
         L"刪除群組…",
         L"刪除群組",
         L"要刪除此群組及其中的所有捷徑與檔案嗎？\n\n群組資料夾將被移至資源回收筒。",
         L"複製群組",
         L"搜尋所有群組…",
         L"自訂磚塊圖示…",
         L"移除自訂圖示",
         L"匯出群組與設定…",
         L"匯入群組與設定…",
         L"磚塊中的圖示大小",
         L"標籤色彩",
         L"將外觀重設為預設值",
         L"在所有群組中搜尋應用程式…",
         L"沒有相符項目",
         L"影像",
         L"所有檔案",
         L"無法載入此影像。請選擇 PNG、JPG、GIF、BMP 或 ICO 檔案。",
         L"匯出群組與設定",
         L"匯入群組與設定",
         L"已匯出群組與設定。",
         L"無法匯出群組與設定。",
         L"從此資料夾匯入群組與設定？\n\n缺少的群組將會還原，並套用已儲存的設定。現有群組會保留。",
         L"此資料夾中沒有 Desktop App Groups Plus 備份。",
         L"已匯入群組與設定。",
         L"無法匯入群組與設定。",
         L" - 複本",
         L"將檔案加入群組…",
         L"無法將一或多個檔案加入群組。",
         L"建立備份",
         L"最近使用",
         L"群組",
         L"開啟檔案位置",
         L"自動整理",
         L"自動整理檔案…",
         L"自動將檔案整理到此群組",
         L"自動將桌面上新增的檔案整理到此群組",
         L"檔案類型：",
         L"文件",
         L"影片",
         L"音訊",
         L"壓縮檔",
         L"安裝程式",
         L"其他模式（選填）：",
         L"以空格或逗號分隔，例如 .psd .ai *.srt\n捷徑、資料夾、隱藏檔案、未完成的下載和開啟中的檔案絕不會被移動。",
         L"請至少選擇一種檔案類型或輸入模式。",
         L"以下模式無效，已略過： ",
         L"確定",
         L"取消",
         L"額外設定",
         L"群組優先順序（1–99，數字越小越優先）：",
         L"最大檔案大小，MB（0 = 不限）：",
         L"移動前延遲，秒（0–60）：",
         L"永不自動排序的名稱（選填）：",
         L"以空格或逗號分隔的遮罩，例如 temp* ~* report*",
         L"請檢查數字：優先順序 1–99，大小 0–1048576 MB，延遲 0–60 秒。",
         L"排序",
         L"檔案格式",
         L"自訂遮罩",
         L"以空格或逗號分隔，例如 .psd *.srt report*.pdf",
         L"群組優先順序",
         L"最大大小，MB",
         L"延遲，秒",
         L"排除項目",
         L"未設定",
         L"不限",
         L"無效遮罩：",
         L"開啟後，桌面上名稱符合所選格式的新檔案會移入此群組。桌面上既有的檔案不會更動。",
         L"檔案同時符合多個群組時，編號最小的群組優先；編號相同時依群組名稱排序。略過檔案的群組會將它傳給下一組。",
         L"大於此大小的檔案會被此群組略過，並可進入其他群組。0 表示不限制。",
         L"檔案停止變更後等待多久再移動。較長時間可讓下載和複製完成。0 使用較短的預設檢查。",
         L"此群組永不自動整理的檔名遮罩（例如 temp* 或 ~*）。這類檔案會留在桌面，或可進入其他群組。",
         L"此群組的額外遮罩，例如 .psd、*.srt 或 report*.pdf。它們會加至上方的格式中；以空格或逗號分隔。",
         L"桌面上群組磚的形狀：橫向、縱向或正方形。",
         L"群組磚在桌面上顯示的大小。",
         L"磚背景的外觀：半透明玻璃、純色或僅外框。",
         L"「我的順序」保留拖曳設定的排列。「A–Z」依名稱排序內容。",
         L"當群組只剩一個項目時，解散該群組並將項目放回桌面。",
         L"禁止在桌面上移動磚。仍可開啟和編輯該群組。",
         L"拖曳磚時，將其位置吸附到桌面圖示格線。",
         L"將磚拖到螢幕邊緣附近時，緊貼該邊緣。",
         L"拖曳時，將磚的邊緣和中心與附近磚對齊。",
         L"按一下或拖曳磚時，將它移至重疊磚的前方。",
         L"在彈出視窗的圖示下方顯示項目名稱。關閉可獲得更簡潔的純圖示檢視。",
         L"項目數量的顯示位置：磚上的徽章、標籤內或不顯示。",
         L"整理現有檔案…",
         L"移動記錄",
         L"移動記錄",
         L"復原上次移動",
         L"關閉",
         L"尚未有移動記錄。",
         L"復原會將上次移動的檔案放回桌面。已開啟的檔案會留在群組中，之後可以再放回。",
         L"手動",
         L"整理現有檔案",
         L"將移動的檔案：",
         L"不會移動（已開啟或被佔用）：",
         L"相關檔案會留在桌面：",
         L"桌面上沒有適合此群組的檔案。",
         L"移動",
         L"取消",
         L"關閉",
         L"自動整理：",
         L"已開啟而留在原處的檔案：",
         L"相關檔案留在桌面：",
         L"已移動檔案數：",
         L"已放回桌面數：",
         L"無法放回（已開啟或被佔用）：",
         L"沒有可復原的內容：記錄為空。",
         L"無法移動檔案數：",
         L"… 以及 ",
         L"尋找桌面上已存在且符合條件的檔案，並在移入此群組前顯示預覽。已開啟或被佔用的檔案不會移動。",
         L"此群組最近的移動記錄。復原會將上次移動的檔案放回桌面。",
         L"整理桌面檔案…",
         L"整理桌面檔案",
         L"沒有符合已啟用排序規則的桌面檔案。",
         L"復原",
     }},
};

std::atomic<int> g_languageIndex{0};  // Which row of kTranslations.

PCWSTR Tr(Text text) {
    return kTranslations[g_languageIndex].texts[(int)text];
}

// Finds the row for the "language" setting. For "auto", uses Windows' display
// language: Chinese in Taiwan, Hong Kong and Macao gets Traditional Chinese,
// other Chinese gets Simplified, and other languages are matched by their
// first part ("pt-PT" and "pt-BR" both get "pt"). English if nothing matches.
int FindLanguage(PCWSTR setting) {
    std::wstring wanted = setting ? setting : L"auto";
    if (wanted.empty() || wanted == L"auto") {
        WCHAR name[LOCALE_NAME_MAX_LENGTH] = L"";
        if (!LCIDToLocaleName(MAKELCID(GetUserDefaultUILanguage(), SORT_DEFAULT), name,
                              LOCALE_NAME_MAX_LENGTH, 0)) {
            return 0;
        }
        wanted = name;
        if (_wcsnicmp(name, L"zh", 2) == 0) {
            bool traditional = wcsstr(name, L"Hant") || wcsstr(name, L"TW") ||
                               wcsstr(name, L"HK") || wcsstr(name, L"MO");
            wanted = traditional ? L"zh-TW" : L"zh-CN";
        } else {
            wanted = wanted.substr(0, wanted.find(L'-'));
        }
    }
    for (int i = 0; i < (int)ARRAYSIZE(kTranslations); i++) {
        if (_wcsicmp(kTranslations[i].language, wanted.c_str()) == 0) {
            return i;
        }
    }
    return 0;
}

// ---- 1. Settings ------------------------------------------------------------

enum class GroupTrigger { Hover, Shift, Always };

struct {
    GroupTrigger trigger;
    int hoverDelayMs;
    bool openWithSingleClick;
    bool openWithHover;
    int openHoverDelayMs;
    bool openAnyFolder;
    bool blurredPopup;
    int popupOpacity;  // 0 to 100.
    bool animatePopup;
    int openMilliseconds;   // How long the popup takes to open (closing
                            // takes three quarters of this).
    int maxIconRows;        // Rows shown before scrolling, with icons...
    int maxListRows;        // ...and in the list view.
    int desktopIconSize;    // Group icon on the desktop: 0 = small, 1 = medium, 2 = large.
    bool searchHotkeyValid = false;  // A global search hotkey was configured.
    UINT searchHotkeyMods = 0;
    UINT searchHotkeyVk = 0;
} g_settings;

// Whether each group's data is kept in its desktop.ini (true) or in
// Windhawk's storage (false). See section 5. "atomic" because the group
// watcher thread reads it too.
std::atomic<bool> g_dataInFolder{false};

// Whether groups are registered as per-user namespace entries so Explorer,
// other apps and their file dialogs see them. Default on (the reported bug was
// that other apps' file dialogs did not see the groups); can be turned off to
// keep the registry untouched.
std::atomic<bool> g_fileDialogsIntegration{true};

// Parses a hotkey description such as "Ctrl+Alt+Space". Modifiers are Ctrl,
// Alt, Shift and Win; the key can be A-Z, 0-9, F1-F24 or a common key name
// (Space, Enter, Tab, Esc, arrows, ...).
bool ParseHotkeyText(const std::wstring& text, UINT* modsOut, UINT* vkOut) {
    auto trim = [](const std::wstring& value) {
        size_t first = value.find_first_not_of(L" \t\r\n");
        if (first == std::wstring::npos) {
            return std::wstring();
        }
        size_t last = value.find_last_not_of(L" \t\r\n");
        return value.substr(first, last - first + 1);
    };
    std::wstring trimmed = trim(text);
    if (trimmed.empty()) {
        return false;
    }
    UINT mods = 0, vk = 0;
    bool haveKey = false;
    for (size_t start = 0; start <= trimmed.size();) {
        size_t end = trimmed.find(L'+', start);
        if (end == std::wstring::npos) {
            end = trimmed.size();
        }
        std::wstring token = trim(trimmed.substr(start, end - start));
        if (token.empty()) {
            return false;
        }
        CharLowerBuffW(token.data(), (DWORD)token.size());
        if (token == L"ctrl" || token == L"control") {
            mods |= MOD_CONTROL;
        } else if (token == L"alt") {
            mods |= MOD_ALT;
        } else if (token == L"shift") {
            mods |= MOD_SHIFT;
        } else if (token == L"win" || token == L"windows") {
            mods |= MOD_WIN;
        } else {
            if (haveKey) {
                return false;
            }
            if (token.size() == 1) {
                WCHAR ch = (WCHAR)towupper(token[0]);
                if ((ch >= L'A' && ch <= L'Z') || (ch >= L'0' && ch <= L'9')) {
                    vk = (UINT)ch;
                    haveKey = true;
                } else {
                    return false;
                }
            } else if (token[0] == L'f' && token.size() >= 2 &&
                       token.find_first_not_of(L"0123456789", 1) == std::wstring::npos) {
                int number = _wtoi(token.c_str() + 1);
                if (number < 1 || number > 24) {
                    return false;
                }
                vk = VK_F1 + (UINT)(number - 1);
                haveKey = true;
            } else {
                static const struct { PCWSTR name; UINT vk; } kKeys[] = {
                    {L"space", VK_SPACE}, {L"enter", VK_RETURN}, {L"return", VK_RETURN},
                    {L"tab", VK_TAB}, {L"esc", VK_ESCAPE}, {L"escape", VK_ESCAPE},
                    {L"backspace", VK_BACK}, {L"back", VK_BACK}, {L"delete", VK_DELETE},
                    {L"del", VK_DELETE}, {L"insert", VK_INSERT}, {L"ins", VK_INSERT},
                    {L"home", VK_HOME}, {L"end", VK_END}, {L"pgup", VK_PRIOR},
                    {L"pageup", VK_PRIOR}, {L"pgdn", VK_NEXT}, {L"pagedown", VK_NEXT},
                    {L"up", VK_UP}, {L"down", VK_DOWN}, {L"left", VK_LEFT},
                    {L"right", VK_RIGHT}, {L"pause", VK_PAUSE},
                };
                bool matched = false;
                for (const auto& key : kKeys) {
                    if (token == key.name) {
                        vk = key.vk;
                        matched = true;
                        break;
                    }
                }
                if (!matched) {
                    return false;
                }
                haveKey = true;
            }
        }
        if (end == trimmed.size()) {
            break;
        }
        start = end + 1;
    }
    if (!haveKey) {
        return false;
    }
    // Plain letters/numbers would get in the way of normal typing.
    if (mods == 0 && !(vk >= VK_F1 && vk <= VK_F24)) {
        return false;
    }
    *modsOut = mods;
    *vkOut = vk;
    return true;
}

void LoadSettings() {
    // StringSetting frees each text setting when it goes out of scope.
    {
        auto trigger = WindhawkUtils::StringSetting::make(L"groupTrigger");
        if (wcscmp(trigger.get(), L"shift") == 0) {
            g_settings.trigger = GroupTrigger::Shift;
        } else if (wcscmp(trigger.get(), L"always") == 0) {
            g_settings.trigger = GroupTrigger::Always;
        } else {
            g_settings.trigger = GroupTrigger::Hover;
        }
    }

    g_settings.hoverDelayMs = Wh_GetIntSetting(L"hoverDelay");
    if (g_settings.hoverDelayMs < 0) {
        g_settings.hoverDelayMs = 0;
    }

    // Booleans come back from Windhawk as 0 or 1.
    // With "hover", a single click opens groups too.
    {
        auto openWith = WindhawkUtils::StringSetting::make(L"openWith");
        g_settings.openWithSingleClick = wcscmp(openWith.get(), L"double") != 0;
        g_settings.openWithHover = wcscmp(openWith.get(), L"hover") == 0;
    }
    g_settings.openHoverDelayMs = std::max(50, Wh_GetIntSetting(L"openHoverDelay"));
    g_settings.openAnyFolder = Wh_GetIntSetting(L"openAnyFolder") != 0;

    g_settings.blurredPopup = Wh_GetIntSetting(L"blurredPopup") != 0;
    g_settings.popupOpacity = std::clamp(Wh_GetIntSetting(L"popupOpacity"), 0, 100);
    g_settings.openMilliseconds = std::clamp(Wh_GetIntSetting(L"animationDuration"), 50, 2000);
    g_settings.maxIconRows = std::clamp(Wh_GetIntSetting(L"maxIconRows"), 1, 30);
    g_settings.maxListRows = std::clamp(Wh_GetIntSetting(L"maxListRows"), 1, 60);

    {
        auto desktopIconSize = WindhawkUtils::StringSetting::make(L"desktopIconSize");
        if (wcscmp(desktopIconSize.get(), L"small") == 0) {
            g_settings.desktopIconSize = 0;
        } else if (wcscmp(desktopIconSize.get(), L"medium") == 0) {
            g_settings.desktopIconSize = 1;
        } else {
            g_settings.desktopIconSize = 2;  // Large: fills the standard icon cell.
        }
    }

    {
        auto language = WindhawkUtils::StringSetting::make(L"language");
        g_languageIndex = FindLanguage(language.get());
    }
    g_settings.animatePopup = Wh_GetIntSetting(L"animatePopup") != 0;
    g_dataInFolder = Wh_GetIntSetting(L"groupDataInFolder") != 0;
    g_fileDialogsIntegration = Wh_GetIntSetting(L"fileDialogsIntegration") != 0;

    {
        auto hotkey = WindhawkUtils::StringSetting::make(L"searchHotkey");
        std::wstring text = hotkey.get() ? hotkey.get() : L"";
        g_settings.searchHotkeyValid = false;
        g_settings.searchHotkeyMods = 0;
        g_settings.searchHotkeyVk = 0;
        if (text.find_first_not_of(L" \t\r\n") != std::wstring::npos) {
            UINT mods = 0, vk = 0;
            if (ParseHotkeyText(text, &mods, &vk)) {
                g_settings.searchHotkeyValid = true;
                g_settings.searchHotkeyMods = mods;
                g_settings.searchHotkeyVk = vk;
            } else {
                Wh_Log(L"Invalid global search hotkey \"%s\"", text.c_str());
            }
        }
    }
}

// ---- 2. Finding the desktop icon list ---------------------------------------
//
// The desktop is made of nested windows:
//
//   Progman (or sometimes a "WorkerW" window)   <- the desktop itself
//     └─ SHELLDLL_DefView                       <- Explorer's folder view
//          └─ SysListView32                     <- the list of icons

// Once found, these are remembered here. "atomic" makes it safe to set them on
// one thread (the worker) and read them on another (the desktop's).
std::atomic<HWND> g_desktopList{nullptr};
std::atomic<HWND> g_desktopDefView{nullptr};
std::atomic<HWND> g_desktopHost{nullptr};  // DefView's top-level parent (Progman/WorkerW).

// The search can end three ways: found it, "not yet" (try again shortly), or
// "never" (this explorer.exe doesn't own the desktop, so stop looking).
enum class SearchResult { Found, NotYet, NotThisProcess };

// When `explain` is true, the function writes to the log why it couldn't
// find the list. Messages like these are the main way to debug a mod.
SearchResult FindDesktopListView(HWND* listOut, bool explain) {
    // GetShellWindow() returns the main desktop window (Progman).
    HWND shellWindow = GetShellWindow();
    if (!shellWindow) {
        if (explain) Wh_Log(L"Step 1 failed: the desktop window doesn't exist yet");
        return SearchResult::NotYet;
    }

    // Windhawk loads this mod into every explorer.exe. Only one of them owns
    // the desktop, so the others can stop here.
    DWORD ownerProcessId = 0;
    GetWindowThreadProcessId(shellWindow, &ownerProcessId);
    if (ownerProcessId != GetCurrentProcessId()) {
        Wh_Log(L"The desktop belongs to explorer.exe process %u, not this one. "
               L"Nothing to do here.", (unsigned)ownerProcessId);
        return SearchResult::NotThisProcess;
    }

    HWND defView = FindWindowExW(shellWindow, nullptr, L"SHELLDLL_DefView", nullptr);

    if (!defView) {
        // Windows sometimes moves the icons into a "WorkerW" window (for
        // example after Win+Tab or with a wallpaper slideshow). Depending on
        // the Windows version, WorkerW is either a top-level window or a
        // child of Progman, so check both places.
        HWND parents[] = {nullptr, shellWindow};
        for (HWND parent : parents) {
            HWND workerW = nullptr;
            while (!defView &&
                   (workerW = FindWindowExW(parent, workerW, L"WorkerW", nullptr))) {
                defView = FindWindowExW(workerW, nullptr, L"SHELLDLL_DefView", nullptr);
            }
            if (defView) {
                break;
            }
        }
    }

    if (!defView) {
        if (explain) Wh_Log(L"Step 2 failed: found the desktop window but not "
                            L"SHELLDLL_DefView inside it");
        return SearchResult::NotYet;
    }

    HWND list = FindWindowExW(defView, nullptr, L"SysListView32", nullptr);
    if (!list) {
        if (explain) Wh_Log(L"Step 3 failed: found SHELLDLL_DefView but not "
                            L"SysListView32 inside it");
        return SearchResult::NotYet;
    }

    *listOut = list;
    return SearchResult::Found;
}

// ---- 3. Reading the icons ---------------------------------------------------
//
// Windows controls are driven by "messages". To ask the list how many icons
// it has, we send it LVM_GETITEMCOUNT; to get an icon's name, LVM_GETITEMTEXTW.
// We use SendMessageTimeoutW so that if Explorer is busy, we give up after a
// second instead of freezing.

bool SendToList(HWND list, UINT message, WPARAM wParam, LPARAM lParam,
                LRESULT* result = nullptr) {
    DWORD_PTR value = 0;
    if (!SendMessageTimeoutW(list, message, wParam, lParam,
                             SMTO_ABORTIFHUNG, 1000, &value)) {
        return false;
    }
    if (result) {
        *result = (LRESULT)value;
    }
    return true;
}

std::wstring GetIconName(HWND list, int index) {
    WCHAR name[MAX_PATH] = L"";

    LVITEMW item = {};
    item.iSubItem = 0;
    item.pszText = name;
    item.cchTextMax = ARRAYSIZE(name);
    SendToList(list, LVM_GETITEMTEXTW, index, (LPARAM)&item);

    return name;
}

// Returns the numbers of all currently selected icons. When you drag, the
// selected icons are the ones being dragged.
std::vector<int> GetSelectedIcons(HWND list) {
    std::vector<int> selected;
    LRESULT index = -1;
    while (SendToList(list, LVM_GETNEXTITEM, (WPARAM)index, LVNI_SELECTED, &index) &&
           index != -1) {
        selected.push_back((int)index);
    }
    return selected;
}

// Returns the number of the icon under the mouse pointer, or -1 if the
// pointer is over empty desktop.
int GetIconUnderCursor(HWND list) {
    LVHITTESTINFO hit = {};
    GetCursorPos(&hit.pt);           // Screen coordinates...
    ScreenToClient(list, &hit.pt);   // ...converted to the list's own.

    LRESULT index = -1;
    SendToList(list, LVM_HITTEST, 0, (LPARAM)&hit, &index);
    if (index >= 0 && (hit.flags & LVHT_ONITEM)) {
        return (int)index;
    }
    return -1;
}

void LogDesktopIcons(HWND list) {
    LRESULT count = 0;
    if (SendToList(list, LVM_GETITEMCOUNT, 0, 0, &count)) {
        Wh_Log(L"Found the desktop (%d icons)", (int)count);
    } else {
        Wh_Log(L"The desktop didn't respond");
    }
}

// ---- 4. Desktop icons as files ----------------------------------------------
//
// The icon list only knows each icon's label, like "Car Mechanic Simulator
// 2021". To move things we need the real file behind each icon, like
// "C:\Users\Mark\Desktop\Car Mechanic Simulator 2021.lnk".
//
// Explorer offers an official way to ask: the desktop's "folder view"
// (IFolderView). We reach it through IShellWindows, which lists every Explorer
// window, including the desktop.
//
// Objects like these are "COM objects". You use them through pointers, and
// must "Release" each one when finished. ComPtr does the releasing for us.

struct DesktopItem {
    std::wstring name;        // The label under the icon.
    std::wstring path;        // Full path on disk. Empty for Recycle Bin, This PC, etc.
    bool isDirectory = false; // True for folders (including groups).
};

ComPtr<IFolderView> GetDesktopFolderView() {
    ComPtr<IShellWindows> shellWindows;
    if (FAILED(CoCreateInstance(CLSID_ShellWindows, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&shellWindows)))) {
        return nullptr;
    }

    // Ask for "the window showing the desktop".
    VARIANT location = {};
    location.vt = VT_I4;
    location.lVal = CSIDL_DESKTOP;
    VARIANT empty = {};
    empty.vt = VT_EMPTY;
    long windowHandle = 0;
    ComPtr<IDispatch> desktopWindow;
    if (shellWindows->FindWindowSW(&location, &empty, SWC_DESKTOP, &windowHandle,
                                   SWFO_NEEDDISPATCH, &desktopWindow) != S_OK ||
        !desktopWindow) {
        return nullptr;
    }

    // Window -> browser -> current view -> folder view.
    ComPtr<IServiceProvider> serviceProvider;
    ComPtr<IShellBrowser> browser;
    ComPtr<IShellView> view;
    ComPtr<IFolderView> folderView;
    if (FAILED(desktopWindow.As(&serviceProvider)) ||
        FAILED(serviceProvider->QueryService(SID_STopLevelBrowser,
                                             IID_PPV_ARGS(&browser))) ||
        FAILED(browser->QueryActiveShellView(&view)) ||
        FAILED(view.As(&folderView))) {
        return nullptr;
    }
    return folderView;
}

// Reads one item of the folder view: its label, and if it's a real file or
// folder, its path.
bool ReadFolderViewItem(IFolderView* folderView, int index, DesktopItem* out) {
    ComPtr<IShellFolder> folder;
    if (FAILED(folderView->GetFolder(IID_PPV_ARGS(&folder)))) {
        return false;
    }

    // An "item ID" is how Explorer identifies an item, file or not.
    PITEMID_CHILD itemId = nullptr;
    if (FAILED(folderView->Item(index, &itemId))) {
        return false;
    }

    WCHAR buffer[MAX_PATH] = L"";
    STRRET text;

    if (SUCCEEDED(folder->GetDisplayNameOf(itemId, SHGDN_INFOLDER, &text))) {
        StrRetToBufW(&text, itemId, buffer, ARRAYSIZE(buffer));
    }
    out->name = buffer;

    // Is it a real file or folder on disk?
    PCUITEMID_CHILD items[] = {itemId};
    SFGAOF attributes = SFGAO_FILESYSTEM;
    folder->GetAttributesOf(1, items, &attributes);

    out->path.clear();
    out->isDirectory = false;
    if ((attributes & SFGAO_FILESYSTEM) &&
        SUCCEEDED(folder->GetDisplayNameOf(itemId, SHGDN_FORPARSING, &text))) {
        StrRetToBufW(&text, itemId, buffer, ARRAYSIZE(buffer));
        out->path = buffer;

        DWORD fileAttributes = GetFileAttributesW(buffer);
        out->isDirectory = fileAttributes != INVALID_FILE_ATTRIBUTES &&
                           (fileAttributes & FILE_ATTRIBUTE_DIRECTORY);
    }

    CoTaskMemFree(itemId);
    return true;
}

// Finds the file behind icon number `index` in the icon list.
//
// Usually icon N in the list is item N in the folder view, but we double-check
// by comparing labels. If they don't match, we search by label instead. Safety
// checks like this matter: moving the wrong file would be a real problem.
bool GetDesktopItem(IFolderView* folderView, HWND list, int index,
                    DesktopItem* out) {
    std::wstring label = GetIconName(list, index);

    if (ReadFolderViewItem(folderView, index, out) && out->name == label) {
        return true;
    }

    int count = 0;
    folderView->ItemCount(SVGIO_ALLVIEW, &count);
    for (int i = 0; i < count; i++) {
        if (ReadFolderViewItem(folderView, i, out) && out->name == label) {
            Wh_Log(L"(Found \"%s\" by its label instead of its position)",
                   label.c_str());
            return true;
        }
    }

    Wh_Log(L"Couldn't find the file behind \"%s\"", label.c_str());
    return false;
}

// Something can only go into a group if it's a real file that isn't a folder.
bool CanBeGrouped(const DesktopItem& item) {
    return !item.path.empty() && !item.isDirectory;
}

// --- Placing icons -----------------------------------------------------------
//
// Windows puts new desktop items in the next free spot. We'd rather a new
// group appear where you dropped, and a removed group's last app appear
// where the group was.
//
// The folder view can tell us where an item is (GetItemPosition) and move it
// (SelectAndPositionItems). But a new item only shows up in the view a moment
// after its file appears, so we keep a short to-do list, "put this item here
// once it shows up", and check it every 50 ms (for up to 3 seconds) using a
// timer on the desktop window.
//
// The folder view belongs to the desktop's thread, so this all runs there.
// The group watcher thread asks for it by sending the desktop window our own
// messages. Those message numbers come from RegisterWindowMessageW, which
// hands out numbers no other program uses. (Fixed numbers like WM_APP + 1
// are only safe in our own windows; the desktop window is Explorer's, and
// Explorer may already use them.)

UINT g_msgGetItemPosition = 0;  // lParam: std::shared_ptr<PositionRequest>*
UINT g_msgPlaceItem = 0;        // lParam: Placement*
UINT g_msgStopPlacing = 0;      // Clears the to-do list (when the mod stops).
UINT g_msgSyncTiles = 0;        // Brings the desktop's group tiles up to date.
UINT g_msgStopTiles = 0;        // Destroys the group tiles (when the mod stops).
UINT g_msgCreateGroup = 0;      // Makes a new, empty group (desktop "Create" menu).
UINT g_msgAutoSortToast = 0;    // lParam: heap std::wstring* with a toast message.
constexpr UINT_PTR kPlacementTimer = 0x5DB7;  // Our own timer ID, different from
                                              // the original mod's and DefView's.

void RegisterPlacementMessages() {
    g_msgGetItemPosition = RegisterWindowMessageW(L"DesktopAppGroupsPlus_GetItemPosition");
    g_msgPlaceItem = RegisterWindowMessageW(L"DesktopAppGroupsPlus_PlaceItem");
    g_msgStopPlacing = RegisterWindowMessageW(L"DesktopAppGroupsPlus_StopPlacing");
    g_msgSyncTiles = RegisterWindowMessageW(L"DesktopAppGroupsPlus_SyncTiles");
    g_msgStopTiles = RegisterWindowMessageW(L"DesktopAppGroupsPlus_StopTiles");
    g_msgCreateGroup = RegisterWindowMessageW(L"DesktopAppGroupsPlus_CreateGroup");
    g_msgAutoSortToast = RegisterWindowMessageW(L"DesktopAppGroupsPlus_AutoSortToast");
}

struct Placement {
    std::wstring path;
    POINT position;
    ULONGLONG giveUpTime;
};
std::vector<Placement> g_placements;  // Only used on the desktop's thread.

// Finds an item in the desktop's folder view by its path. Returns its number,
// or -1.
int FindViewItem(IFolderView* folderView, const std::wstring& path) {
    int count = 0;
    folderView->ItemCount(SVGIO_ALLVIEW, &count);
    for (int i = 0; i < count; i++) {
        DesktopItem item;
        if (ReadFolderViewItem(folderView, i, &item) &&
            _wcsicmp(item.path.c_str(), path.c_str()) == 0) {
            return i;
        }
    }
    return -1;
}

// Where is this item on the desktop? (Desktop's thread only.)
bool GetViewItemPosition(const std::wstring& path, POINT* position) {
    ComPtr<IFolderView> folderView = GetDesktopFolderView();
    int index = folderView ? FindViewItem(folderView.Get(), path) : -1;
    PITEMID_CHILD itemId = nullptr;
    if (index < 0 || FAILED(folderView->Item(index, &itemId))) {
        return false;
    }
    HRESULT result = folderView->GetItemPosition(itemId, position);
    CoTaskMemFree(itemId);
    return SUCCEEDED(result);
}

// Moves an item to a position, if it's in the view yet. (Desktop's thread.)
bool PlaceViewItem(const std::wstring& path, POINT position) {
    ComPtr<IFolderView> folderView = GetDesktopFolderView();
    int index = folderView ? FindViewItem(folderView.Get(), path) : -1;
    PITEMID_CHILD itemId = nullptr;
    if (index < 0 || FAILED(folderView->Item(index, &itemId))) {
        return false;
    }
    PCUITEMID_CHILD items[] = {itemId};
    HRESULT result = folderView->SelectAndPositionItems(1, items, &position, SVSI_POSITIONITEM);
    CoTaskMemFree(itemId);
    return SUCCEEDED(result);
}

// Adds to the to-do list. (Desktop's thread; `desktopWindow` is DefView.)
void QueuePlacement(HWND desktopWindow, const std::wstring& path, POINT position) {
    if (g_stopping || !desktopWindow || !g_desktopDefView) {
        return;  // The mod is unloading: don't arm timers again.
    }
    g_placements.push_back({path, position, GetTickCount64() + 3000});
    SetTimer(desktopWindow, kPlacementTimer, 50, nullptr);
}

// Called by the timer: places whatever has shown up, drops anything that's
// taken too long, and stops the timer once the list is empty.
void ProcessPlacements(HWND desktopWindow) {
    ULONGLONG now = GetTickCount64();
    for (size_t i = 0; i < g_placements.size();) {
        if (PlaceViewItem(g_placements[i].path, g_placements[i].position) ||
            now > g_placements[i].giveUpTime) {
            g_placements.erase(g_placements.begin() + i);
        } else {
            i++;
        }
    }
    if (g_placements.empty()) {
        KillTimer(desktopWindow, kPlacementTimer);
    }
}

// For other threads (the group watcher): the same, by asking the desktop's
// thread with a message.
//
// Careful: a message must never point at data the sender might throw away
// before the message is handled. SendMessageTimeoutW gives up waiting after
// 2 seconds if the desktop is busy, but the message stays queued, and the
// desktop's thread handles it later. So each request lives on the heap
// (created with "new"), and the desktop's thread frees it when it's done.

// The request and its answer. Both threads keep a reference to it (a
// shared_ptr, which counts its users), and it's freed when the last one lets
// go. So if the asker gives up, the desktop's thread can still answer safely.
struct PositionRequest {
    std::wstring path;
    POINT position = {};
    bool found = false;
};

bool AskDesktopForPosition(const std::wstring& path, POINT* position) {
    HWND desktopWindow = g_desktopDefView;
    if (!desktopWindow) {
        return false;
    }
    auto request = std::make_shared<PositionRequest>();
    request->path = path;
    // The desktop's thread's own reference, which it deletes once it answers.
    auto* message = new std::shared_ptr<PositionRequest>(request);

    DWORD_PTR ignored = 0;
    if (!SendMessageTimeoutW(desktopWindow, g_msgGetItemPosition, 0, (LPARAM)message,
                             SMTO_ABORTIFHUNG, 2000, &ignored)) {
        // Gave up waiting. If the message is handled later, the desktop's
        // thread frees it then. (If it never is, a few bytes are lost, which
        // is harmless.)
        return false;
    }
    *position = request->position;
    return request->found;
}

// No answer is needed here, so the message is posted (queued without
// waiting) instead of sent.
void AskDesktopToPlace(const std::wstring& path, POINT position) {
    HWND desktopWindow = g_desktopDefView;
    if (!desktopWindow) {
        return;
    }
    auto* request = new Placement{path, position, 0};
    if (!PostMessageW(desktopWindow, g_msgPlaceItem, 0, (LPARAM)request)) {
        delete request;  // Not queued, so nobody else will free it.
    }
}

// ---- 5. Groups --------------------------------------------------------------
//
// A group is a folder stored in %LOCALAPPDATA%\DesktopAppGroups\Groups (see
// GetGroupsRootPath) and drawn on the desktop as a tile. Your shortcuts and
// files stay in that ordinary folder, so if you disable or uninstall the mod
// nothing is deleted - but the folder is no longer shown as a desktop icon,
// so copy its contents back to the desktop if you want them there.
//
// Each group also has some data of the mod's own: a marker saying "this
// folder is a group", the order you arranged its apps in, its own settings
// from the gear panel, and which icon it has. Where that's kept depends on
// the "Keep group data inside the group folders" setting:
//
//   - Off (the default): in the mod's storage in Windhawk, on this PC. Each
//     group is recognised by its folder's file ID, a number Windows gives
//     every file and folder, which stays the same when the folder is renamed
//     or moved around the same drive.
//   - On: in the group's hidden "desktop.ini" file (a standard Windows file
//     for folder settings), so the data goes wherever the folder goes.
//
// Either way, desktop.ini holds the line Windows needs to show the group's
// icon. With the setting on, the mod's data is in there too:
//
//   [.ShellClassInfo]
//   IconResource=C:\...\group-icon-123.ico,0   <- the group's icon
//   [DesktopAppGroups]                         <- only with the setting on:
//   IsGroup=1                                  <- "this folder is a group"
//   IconVersion=2                              <- which icon style it has
//   IconFingerprint=123456                     <- which apps the icon shows
//   Order=Notepad.lnk|Paint.lnk                <- your arrangement
//   Tint=255                                   <- the group's own settings
//
// When the setting changes, each group's data is moved over (MoveGroupData).
// If the drive has no file IDs (some network drives), the data stays in
// desktop.ini whatever the setting, since there's nothing else to recognise
// the folder by.

const WCHAR kGroupIniSection[] = L"DesktopAppGroups";

std::wstring ReadGroupIniValue(const std::wstring& folderPath, PCWSTR section,
                               PCWSTR key) {
    std::wstring iniPath = folderPath + L"\\desktop.ini";
    // Big enough for a long list of app names (the saved order).
    std::vector<WCHAR> value(32 * 1024, L'\0');
    GetPrivateProfileStringW(section, key, L"", value.data(), (DWORD)value.size(),
                             iniPath.c_str());
    return value.data();
}

// Extracts the file path from an IconResource/DefaultIcon value such as
// `C:\path\icon.ico,0`, `"C:\path, with comma\icon.ico",0` or
// `C:\Windows\system32\imageres.dll,-3`. A comma in a folder or user name
// must not cut the path short.
std::wstring IconPathFromResourceValue(const std::wstring& resource) {
    size_t start = resource.find_first_not_of(L" \t");
    if (start == std::wstring::npos) {
        return L"";
    }
    size_t end = resource.find_last_not_of(L" \t");
    std::wstring text = resource.substr(start, end - start + 1);
    if (text.size() >= 2 && text.front() == L'"') {
        size_t closing = text.find(L'"', 1);
        if (closing != std::wstring::npos) {
            return text.substr(1, closing - 1);
        }
    }
    size_t comma = text.find_last_of(L',');
    if (comma != std::wstring::npos) {
        std::wstring suffix = text.substr(comma + 1);
        size_t s = suffix.find_first_not_of(L" \t");
        bool numeric = s != std::wstring::npos;
        if (numeric && (suffix[s] == L'-' || suffix[s] == L'+')) {
            s++;
        }
        if (numeric && s < suffix.size()) {
            for (size_t i = s; i < suffix.size() && numeric; i++) {
                if (suffix[i] < L'0' || suffix[i] > L'9') {
                    if (suffix[i] != L' ' && suffix[i] != L'\t') {
                        numeric = false;
                    }
                }
            }
        } else {
            numeric = false;
        }
        if (numeric) {
            text.resize(comma);
        }
    }
    while (!text.empty() && (text.back() == L' ' || text.back() == L'\t')) {
        text.pop_back();
    }
    return text;
}

// Formats a file path and icon index for DefaultIcon / IconResource. Paths
// containing a comma are quoted so the comma isn't taken for the separator.
std::wstring FormatIconResourceValue(const std::wstring& path, int index) {
    std::wstring result = path;
    if (result.find(L',') != std::wstring::npos) {
        result = L"\"" + result + L"\"";
    }
    result += L",";
    result += std::to_wstring(index);
    return result;
}

// Makes sure a group's desktop.ini is stored as Unicode, so app names in any
// alphabet (Japanese, Greek...) survive being saved in it. Windows decides by
// the first two bytes: 0xFF 0xFE (a "byte order mark") means Unicode.
// Otherwise it uses the older one-byte-per-letter format, which garbles
// letters outside your PC's language. So: create the file with the mark, or
// convert an existing old-format file. Returns false without touching the
// file if an existing desktop.ini can't be read safely.
bool EnsureUnicodeGroupIni(const std::wstring& folderPath) {
    std::wstring iniPath = folderPath + L"\\desktop.ini";
    std::vector<char> oldBytes;

    HANDLE file = CreateFileW(iniPath.c_str(), GENERIC_READ,
                              FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                              nullptr, OPEN_EXISTING, 0, nullptr);
    if (file != INVALID_HANDLE_VALUE) {
        LARGE_INTEGER size = {};
        bool readOk = GetFileSizeEx(file, &size) != FALSE;
        if (readOk && (size.QuadPart < 0 || size.QuadPart >= 8 * 1024 * 1024)) {
            Wh_Log(L"desktop.ini is too large to convert safely: \"%s\"", folderPath.c_str());
            readOk = false;
        }
        if (readOk && size.QuadPart > 0) {
            oldBytes.resize((size_t)size.QuadPart);
            DWORD read = 0;
            if (!ReadFile(file, oldBytes.data(), (DWORD)oldBytes.size(), &read, nullptr) ||
                read != oldBytes.size()) {
                Wh_Log(L"Couldn't read desktop.ini for \"%s\" (error %u)", folderPath.c_str(),
                       (unsigned)GetLastError());
                readOk = false;
            }
        }
        CloseHandle(file);
        if (!readOk) {
            return false;
        }
        if (oldBytes.size() >= 2 && (BYTE)oldBytes[0] == 0xFF && (BYTE)oldBytes[1] == 0xFE) {
            return true;  // Already Unicode.
        }
    } else {
        DWORD error = GetLastError();
        if (error != ERROR_FILE_NOT_FOUND && error != ERROR_PATH_NOT_FOUND) {
            Wh_Log(L"Couldn't open desktop.ini for \"%s\" (error %u)", folderPath.c_str(),
                   (unsigned)error);
            return false;
        }
    }

    // Convert the old text (if any) to Unicode, and write it back after the mark.
    std::wstring text;
    if (!oldBytes.empty()) {
        int length = MultiByteToWideChar(CP_ACP, 0, oldBytes.data(), (int)oldBytes.size(),
                                         nullptr, 0);
        if (length <= 0) {
            Wh_Log(L"Couldn't decode desktop.ini for \"%s\"", folderPath.c_str());
            return false;
        }
        text.resize(length);
        MultiByteToWideChar(CP_ACP, 0, oldBytes.data(), (int)oldBytes.size(), text.data(),
                            length);
    }
    text.insert(text.begin(), (WCHAR)0xFEFF);

    SetFileAttributesW(iniPath.c_str(), FILE_ATTRIBUTE_NORMAL);
    file = CreateFileW(iniPath.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                       FILE_ATTRIBUTE_NORMAL, nullptr);
    bool writtenOk = false;
    if (file != INVALID_HANDLE_VALUE) {
        DWORD bytes = (DWORD)(text.size() * sizeof(WCHAR));
        DWORD written = 0;
        writtenOk = WriteFile(file, text.data(), bytes, &written, nullptr) && written == bytes;
        if (!writtenOk) {
            Wh_Log(L"Couldn't write desktop.ini for \"%s\" (error %u)", folderPath.c_str(),
                   (unsigned)GetLastError());
        }
        CloseHandle(file);
    } else {
        Wh_Log(L"Couldn't create desktop.ini for \"%s\" (error %u)", folderPath.c_str(),
               (unsigned)GetLastError());
    }
    SetFileAttributesW(iniPath.c_str(), FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM);
    return writtenOk;
}

// Windows won't let programs overwrite hidden system files, so the hidden
// and system flags come off while we write, and go back on afterwards.
bool WriteGroupIniValue(const std::wstring& folderPath, PCWSTR section,
                        PCWSTR key, PCWSTR value) {
    std::wstring iniPath = folderPath + L"\\desktop.ini";
    if (!EnsureUnicodeGroupIni(folderPath)) {
        return false;
    }
    SetFileAttributesW(iniPath.c_str(), FILE_ATTRIBUTE_NORMAL);
    BOOL ok = WritePrivateProfileStringW(section, key, value, iniPath.c_str());
    WritePrivateProfileStringW(nullptr, nullptr, nullptr, iniPath.c_str());  // Save now.
    SetFileAttributesW(iniPath.c_str(), FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM);
    return ok != FALSE;
}

// Lists the names in a group's [DesktopAppGroups] section (none if it has
// no such section).
std::vector<std::wstring> ReadGroupIniNames(const std::wstring& folderPath) {
    std::wstring iniPath = folderPath + L"\\desktop.ini";
    std::vector<WCHAR> buffer(8 * 1024, L'\0');
    // Asking for a value with no name (nullptr) gives the list of names,
    // each ending with a 0.
    DWORD length = GetPrivateProfileStringW(kGroupIniSection, nullptr, L"", buffer.data(),
                                            (DWORD)buffer.size(), iniPath.c_str());
    std::vector<std::wstring> names;
    for (DWORD start = 0; start < length;) {
        std::wstring name = buffer.data() + start;
        if (name.empty()) {
            break;
        }
        names.push_back(name);
        start += (DWORD)name.size() + 1;
    }
    return names;
}

// --- Group data in Windhawk's storage ----------------------------------------
//
// Each group's data is one stored text value, named "Group-" plus the
// folder's ID, holding "name=value" entries (the same names as in
// desktop.ini), each ending with "*":
//   IsGroup=1*Order=Notepad.lnk|Paint.lnk*Tint=255*
// "*" can't appear in a file name, so it can't appear in a value. (Not line
// breaks: portable Windhawk keeps its storage in an .ini file, which can't
// hold them.) A list of all the IDs is kept as well, in "GroupList", so the
// mod can tidy up after groups deleted while it wasn't running.
//
// Two things can get long: a folder's saved order (it names every item, and
// with "Open other desktop folders" a folder can hold thousands), and the
// list of IDs. Windhawk can't keep a value that long (portable Windhawk only
// reads back up to 32,767 characters), so those are kept separately, split
// into pieces (see WriteLongStoredText). That keeps each group's main value,
// with "IsGroup" and its settings, small.
//
// Windhawk's storage for a mod is shared by everyone who uses the PC, but
// each person has their own desktop and their own groups. So the names of
// these values start with the ID of your Windows account (your "SID", like
// "S-1-5-21-...-1001-"). Each account has exactly one Explorer showing its
// desktop, so that Explorer is the only one writing its values.
//
// Windhawk doesn't promise its storage functions are safe to use from two
// threads at once, and both the desktop's thread and the group watcher need
// group data. So every use of the storage holds g_storageLock, and a copy of
// all group data is kept in memory (g_groupData) for quick reading.

std::mutex g_storageLock;
using GroupValues = std::map<std::wstring, std::wstring>;
std::map<std::wstring, GroupValues> g_groupData;  // Folder ID -> its values.
// The order last saved (in pieces) for each folder, so it's only written
// again when it changes.
std::map<std::wstring, std::wstring> g_savedOrders;

// The start of the names of this account's values (see above). Set once in
// Wh_ModInit. "" if Windows couldn't tell us the account's ID.
std::wstring g_userPrefix;

std::wstring CurrentUserPrefix() {
    std::wstring prefix;
    HANDLE token;
    if (OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) {
        alignas(TOKEN_USER) BYTE buffer[sizeof(TOKEN_USER) + SECURITY_MAX_SID_SIZE];
        DWORD size = 0;
        PWSTR sid = nullptr;
        if (GetTokenInformation(token, TokenUser, buffer, sizeof(buffer), &size) &&
            ConvertSidToStringSidW(((TOKEN_USER*)buffer)->User.Sid, &sid)) {
            prefix = std::wstring(sid) + L"-";
            LocalFree(sid);
        }
        CloseHandle(token);
    }
    return prefix;
}

// The full stored name of one of this account's values.
std::wstring UserValueName(const std::wstring& name) {
    return g_userPrefix + name;
}

// Reads a stored text value ("" if there's none). Hold g_storageLock. Long
// text is saved in pieces (see WriteLongStoredText), so values stay well
// under this size.
std::wstring ReadStoredText(const std::wstring& name) {
    std::vector<WCHAR> buffer(64 * 1024, L'\0');
    Wh_GetStringValue(name.c_str(), buffer.data(), buffer.size());
    return buffer.data();
}

// Saves a text value, and checks it reads back the same. Hold g_storageLock.
bool WriteStoredText(const std::wstring& name, const std::wstring& text) {
    if (!Wh_SetStringValue(name.c_str(), text.c_str()) || ReadStoredText(name) != text) {
        Wh_Log(L"Couldn't save \"%s\" in Windhawk's storage", name.c_str());
        return false;
    }
    return true;
}

// --- Recently launched apps (shown by the search window when it's empty) -----
constexpr size_t kMaxRecentApps = 8;
std::mutex g_recentAppsLock;
std::vector<std::wstring> g_recentApps;

void LoadRecentApps() {
    std::wstring text;
    {
        std::lock_guard<std::mutex> lock(g_storageLock);
        text = ReadStoredText(UserValueName(L"RecentApps"));
    }
    std::vector<std::wstring> recent;
    for (size_t start = 0; start < text.size();) {
        size_t end = text.find(L'|', start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring path = text.substr(start, end - start);
        if (!path.empty() && recent.size() < kMaxRecentApps) {
            recent.push_back(path);
        }
        start = end + 1;
    }
    std::lock_guard<std::mutex> lock(g_recentAppsLock);
    g_recentApps = std::move(recent);
}

std::vector<std::wstring> GetRecentApps() {
    std::lock_guard<std::mutex> lock(g_recentAppsLock);
    return g_recentApps;
}

void RecordRecentApp(const std::wstring& path) {
    if (path.empty()) {
        return;
    }
    std::wstring text;
    {
        std::lock_guard<std::mutex> lock(g_recentAppsLock);
        for (auto it = g_recentApps.begin(); it != g_recentApps.end();) {
            if (_wcsicmp(it->c_str(), path.c_str()) == 0) {
                it = g_recentApps.erase(it);
            } else {
                ++it;
            }
        }
        g_recentApps.insert(g_recentApps.begin(), path);
        if (g_recentApps.size() > kMaxRecentApps) {
            g_recentApps.resize(kMaxRecentApps);
        }
        for (size_t i = 0; i < g_recentApps.size(); i++) {
            if (i) {
                text.push_back(L'|');
            }
            text += g_recentApps[i];
        }
    }
    std::lock_guard<std::mutex> lock(g_storageLock);
    WriteStoredText(UserValueName(L"RecentApps"), text);
}

// --- Long text, in pieces ---
//
// Long text is split into pieces of at most 30,000 characters, saved as
// "<name>-<generation>-0", "<name>-<generation>-1" and so on. "<name>-Pieces"
// says which generation is current (0 or 1) and how many pieces it has, as
// generation x 1,000,000 + count. A save writes the *other* generation's
// pieces first, then switches "-Pieces" over in a single write, and only
// then deletes the old pieces. So if Explorer stops halfway through, the old
// text is still whole. Each piece is wrapped in "*" characters, so portable
// Windhawk's .ini file can't trim spaces off its ends.

constexpr size_t kPieceLength = 30000;
constexpr int kGenerationStep = 1000000;

// Reads long text. Sets `found` to whether it was ever saved. Hold
// g_storageLock.
std::wstring ReadLongStoredText(const std::wstring& name, bool* found = nullptr) {
    int pieces = Wh_GetIntValue((name + L"-Pieces").c_str(), -1);
    if (found) {
        *found = pieces >= 0;
    }
    if (pieces <= 0) {
        return L"";
    }
    int generation = pieces / kGenerationStep, count = pieces % kGenerationStep;
    std::wstring text;
    for (int i = 0; i < count; i++) {
        std::wstring piece = ReadStoredText(name + L"-" + std::to_wstring(generation) + L"-" +
                                            std::to_wstring(i));
        if (piece.size() < 2 || piece.front() != L'*' || piece.back() != L'*') {
            Wh_Log(L"A piece of \"%s\" is missing", name.c_str());
            return L"";
        }
        text += piece.substr(1, piece.size() - 2);
    }
    return text;
}

void DeletePieces(const std::wstring& name, int generation, int count) {
    for (int i = 0; i < count; i++) {
        Wh_DeleteValue(
            (name + L"-" + std::to_wstring(generation) + L"-" + std::to_wstring(i)).c_str());
    }
}

// Saves long text (see above). If it fails, the old text is kept. Hold
// g_storageLock.
bool WriteLongStoredText(const std::wstring& name, const std::wstring& text) {
    int old = std::max(0, Wh_GetIntValue((name + L"-Pieces").c_str(), 0));
    int oldGeneration = old / kGenerationStep, oldCount = old % kGenerationStep;
    int generation = 1 - oldGeneration;
    int count = (int)((text.size() + kPieceLength - 1) / kPieceLength);

    for (int i = 0; i < count; i++) {
        std::wstring piece = L"*" + text.substr(i * kPieceLength, kPieceLength) + L"*";
        if (!WriteStoredText(name + L"-" + std::to_wstring(generation) + L"-" +
                                 std::to_wstring(i),
                             piece)) {
            DeletePieces(name, generation, i + 1);
            return false;
        }
    }
    int pieces = generation * kGenerationStep + count;
    if (!Wh_SetIntValue((name + L"-Pieces").c_str(), pieces) ||
        Wh_GetIntValue((name + L"-Pieces").c_str(), -1) != pieces) {
        Wh_Log(L"Couldn't save \"%s\" in Windhawk's storage", name.c_str());
        DeletePieces(name, generation, count);
        return false;
    }
    DeletePieces(name, oldGeneration, oldCount);
    return true;
}

void DeleteLongStoredText(const std::wstring& name) {
    int old = Wh_GetIntValue((name + L"-Pieces").c_str(), -1);
    if (old < 0) {
        return;
    }
    DeletePieces(name, old / kGenerationStep, old % kGenerationStep);
    Wh_DeleteValue((name + L"-Pieces").c_str());
}

// For single values of this account's (UnfinishedGroup), without holding
// the lock.
std::wstring LoadStoredText(PCWSTR name) {
    std::lock_guard<std::mutex> lock(g_storageLock);
    return ReadStoredText(UserValueName(name));
}

void StoreText(PCWSTR name, PCWSTR text) {
    std::lock_guard<std::mutex> lock(g_storageLock);
    WriteStoredText(UserValueName(name), text);
}

void DeleteStoredValue(PCWSTR name) {
    std::lock_guard<std::mutex> lock(g_storageLock);
    Wh_DeleteValue(UserValueName(name).c_str());
}

// A file or folder's ID, as text: "V", its drive's serial number (16
// hexadecimal digits), "F", and its file ID (32 hexadecimal digits). "" if
// Windows can't tell us (for example, the drive doesn't have file IDs).
std::wstring FileIdText(HANDLE file) {
    FILE_ID_INFO info = {};
    if (!GetFileInformationByHandleEx(file, FileIdInfo, &info, sizeof(info))) {
        return L"";
    }
    bool allZero = true;
    for (BYTE b : info.FileId.Identifier) {
        allZero = allZero && b == 0;
    }
    if (allZero) {
        return L"";  // Some drives answer, but with no real ID.
    }
    const WCHAR digits[] = L"0123456789ABCDEF";
    auto hex = [&](const BYTE* bytes, size_t count) {
        std::wstring text;
        for (size_t i = 0; i < count; i++) {
            text += digits[bytes[i] >> 4];
            text += digits[bytes[i] & 15];
        }
        return text;
    };
    return L"V" + hex((const BYTE*)&info.VolumeSerialNumber, sizeof(info.VolumeSerialNumber)) +
           L"F" + hex(info.FileId.Identifier, sizeof(info.FileId.Identifier));
}

// Opens a folder just to read its information. FILE_FLAG_BACKUP_SEMANTICS
// is what allows opening folders (not just files).
HANDLE OpenForInfo(const std::wstring& path) {
    return CreateFileW(path.c_str(), FILE_READ_ATTRIBUTES,
                       FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
                       OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS, nullptr);
}

std::wstring GroupIdOf(const std::wstring& folderPath) {
    HANDLE folder = OpenForInfo(folderPath);
    if (folder == INVALID_HANDLE_VALUE) {
        return L"";
    }
    std::wstring id = FileIdText(folder);
    CloseHandle(folder);
    return id;
}

// Turns a stored group back into its values.
GroupValues ParseStoredGroup(const std::wstring& text) {
    GroupValues values;
    for (size_t start = 0; start < text.size();) {
        // Entries end with "*". (Line breaks are accepted too, from test
        // versions of the mod.)
        size_t end = text.find_first_of(L"*\n", start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring entry = text.substr(start, end - start);
        start = end + 1;
        size_t equals = entry.find(L'=');
        if (equals != std::wstring::npos && equals > 0) {
            values[entry.substr(0, equals)] = entry.substr(equals + 1);
        }
    }
    return values;
}

// Splits a list of IDs separated by "|".
std::vector<std::wstring> SplitIdList(const std::wstring& list) {
    std::vector<std::wstring> ids;
    for (size_t start = 0; start < list.size();) {
        size_t end = list.find(L'|', start);
        if (end == std::wstring::npos) {
            end = list.size();
        }
        if (end > start) {
            ids.push_back(list.substr(start, end - start));
        }
        start = end + 1;
    }
    return ids;
}

bool SaveGroupIdList();
bool SaveStoredGroup(const std::wstring& id);

// Loads all of this account's stored group data into memory. Called once, at
// startup.
void LoadStoredGroups() {
    std::lock_guard<std::mutex> lock(g_storageLock);
    g_groupData.clear();
    g_savedOrders.clear();

    // The list of IDs. Earlier versions kept it as one value, "Groups"; it's
    // saved in pieces from now on.
    bool listInPieces = false;
    std::wstring list = ReadLongStoredText(UserValueName(L"GroupList"), &listInPieces);
    if (!listInPieces) {
        list = ReadStoredText(UserValueName(L"Groups"));
    }
    for (const std::wstring& id : SplitIdList(list)) {
        GroupValues values = ParseStoredGroup(ReadStoredText(UserValueName(L"Group-" + id)));
        // The order, kept in pieces. (Earlier versions kept it in the main
        // value, which ParseStoredGroup has already read; it moves to
        // pieces the next time the group is saved.)
        bool orderInPieces = false;
        std::wstring order = ReadLongStoredText(UserValueName(L"Order-" + id), &orderInPieces);
        if (orderInPieces && !order.empty()) {
            values[L"Order"] = order;
            g_savedOrders[id] = order;
        }
        if (!values.empty()) {
            g_groupData[id] = values;
        }
    }
    if (!listInPieces && !g_groupData.empty() && SaveGroupIdList()) {
        Wh_DeleteValue(UserValueName(L"Groups").c_str());
    }

    // Test versions of the mod saved groups without the account's ID in the
    // names. Take those over, under this account's names.
    if (g_userPrefix.empty()) {
        return;
    }
    std::vector<std::wstring> oldIds = SplitIdList(ReadStoredText(L"Groups"));
    if (oldIds.empty()) {
        return;
    }
    bool allSaved = true;
    for (const std::wstring& id : oldIds) {
        GroupValues values = ParseStoredGroup(ReadStoredText(L"Group-" + id));
        if (!values.empty() && g_groupData.find(id) == g_groupData.end()) {
            g_groupData[id] = values;
            allSaved = SaveStoredGroup(id) && allSaved;
        }
    }
    if (allSaved && SaveGroupIdList()) {
        for (const std::wstring& id : oldIds) {
            Wh_DeleteValue((L"Group-" + id).c_str());
        }
        Wh_DeleteValue(L"Groups");
        Wh_Log(L"Moved %d group(s) from an earlier test version", (int)oldIds.size());
    }
}

// Saves the list of IDs. Hold g_storageLock.
bool SaveGroupIdList() {
    std::wstring list;
    for (const auto& group : g_groupData) {
        if (!list.empty()) {
            list += L"|";
        }
        list += group.first;
    }
    return WriteLongStoredText(UserValueName(L"GroupList"), list);
}

// Saves one group's data from memory: the order in pieces (only if it
// changed), and everything else in the group's main value. The main value
// is always saved, even if the order couldn't be, so the group never loses
// "IsGroup" or its settings. Hold g_storageLock.
bool SaveStoredGroup(const std::wstring& id) {
    const GroupValues& values = g_groupData[id];
    auto order = values.find(L"Order");
    std::wstring orderText = order != values.end() ? order->second : L"";
    auto saved = g_savedOrders.find(id);
    bool orderSaved = true;
    if (saved == g_savedOrders.end() || saved->second != orderText) {
        std::wstring name = UserValueName(L"Order-" + id);
        if (orderText.empty()) {
            DeleteLongStoredText(name);
            g_savedOrders.erase(id);
        } else if (WriteLongStoredText(name, orderText)) {
            g_savedOrders[id] = orderText;
        } else {
            orderSaved = false;
        }
    }

    std::wstring text;
    for (const auto& value : values) {
        if (value.first != L"Order") {
            text += value.first + L"=" + value.second + L"*";
        }
    }
    return WriteStoredText(UserValueName(L"Group-" + id), text) && orderSaved;
}

// Removes a group's stored values (not its data in memory). Hold
// g_storageLock.
void DeleteStoredGroup(const std::wstring& id) {
    Wh_DeleteValue(UserValueName(L"Group-" + id).c_str());
    DeleteLongStoredText(UserValueName(L"Order-" + id));
    g_savedOrders.erase(id);
}

bool GetStoredGroupValue(const std::wstring& id, PCWSTR name, std::wstring* value) {
    std::lock_guard<std::mutex> lock(g_storageLock);
    auto group = g_groupData.find(id);
    if (group == g_groupData.end()) {
        return false;
    }
    auto entry = group->second.find(name);
    if (entry == group->second.end()) {
        return false;
    }
    *value = entry->second;
    return true;
}

// Sets (or, with nullptr, removes) one value of a group's stored data.
void SetStoredGroupValue(const std::wstring& id, PCWSTR name, PCWSTR value) {
    std::lock_guard<std::mutex> lock(g_storageLock);
    bool isNew = g_groupData.find(id) == g_groupData.end();
    if (value) {
        g_groupData[id][name] = value;
    } else if (isNew) {
        return;
    } else {
        g_groupData[id].erase(name);
        if (g_groupData[id].empty()) {
            g_groupData.erase(id);
            DeleteStoredGroup(id);
            SaveGroupIdList();
            return;
        }
    }
    // (A failed save is logged by WriteStoredText. The value stays in
    // memory, so it still works until Explorer restarts.)
    if (SaveStoredGroup(id) && isNew) {
        SaveGroupIdList();
    }
}

// Removes all of a group's stored data, when the group is removed.
void ForgetStoredGroup(const std::wstring& id) {
    if (id.empty()) {
        return;
    }
    std::lock_guard<std::mutex> lock(g_storageLock);
    if (g_groupData.erase(id)) {
        DeleteStoredGroup(id);
        SaveGroupIdList();
    }
}

// Copies one group's stored values to another group's ID (used when a group
// is duplicated: the copy gets the same settings, app order and tile
// positions as the original). Hold nothing; takes g_storageLock itself.
void CopyStoredGroupData(const std::wstring& fromId, const std::wstring& toId) {
    if (fromId.empty() || toId.empty() || fromId == toId) {
        return;
    }
    std::lock_guard<std::mutex> lock(g_storageLock);
    auto source = g_groupData.find(fromId);
    if (source == g_groupData.end()) {
        return;
    }
    g_groupData[toId] = source->second;
    if (SaveStoredGroup(toId)) {
        SaveGroupIdList();
    }
}

// --- Group data, wherever it's kept ------------------------------------------

// Where a folder's data belongs. A group's follows the "Keep group data
// inside the group folders" setting. Other folders (opened in the popup with
// "Open other desktop folders") only ever use Windhawk's storage, so the mod
// never writes into folders of your own; without a file ID, their settings
// just aren't kept.
enum class DataPlace { Folder, Storage, Nowhere };

DataPlace PlaceForData(const std::wstring& id, bool isGroup) {
    if (!isGroup) {
        return id.empty() ? DataPlace::Nowhere : DataPlace::Storage;
    }
    return (g_dataInFolder || id.empty()) ? DataPlace::Folder : DataPlace::Storage;
}

// Moves a group's data to where the setting says it belongs, if it's in the
// other place. Each value is copied first, and only removed from the old
// place once it's safely saved in the new one.
void MoveGroupData(const std::wstring& folderPath, const std::wstring& id, bool isGroup) {
    if (!isGroup) {
        // Other folders' data lives only in Windhawk's storage; never touch
        // their desktop.ini (it may belong to another mod or app).
        return;
    }
    DataPlace place = PlaceForData(id, isGroup);
    if (place == DataPlace::Nowhere) {
        return;
    }
    if (place == DataPlace::Folder) {
        if (id.empty()) {
            return;
        }
        GroupValues values;
        {
            std::lock_guard<std::mutex> lock(g_storageLock);
            auto group = g_groupData.find(id);
            if (group == g_groupData.end()) {
                return;  // Nothing stored: already in the folder, or not a group.
            }
            values = group->second;
        }
        // Windows' profile/INI APIs read values back in at most 32K characters.
        // Keep longer values (for example the Order of a group with >1500
        // items) in Windhawk's storage instead of truncating them in desktop.ini.
        constexpr size_t kMaxIniValueLength = 30000;
        GroupValues retained;
        for (const auto& value : values) {
            if (value.second.size() >= kMaxIniValueLength) {
                retained[value.first] = value.second;
                continue;
            }
            bool written = WriteGroupIniValue(folderPath, kGroupIniSection,
                                              value.first.c_str(), value.second.c_str());
            std::wstring readBack =
                ReadGroupIniValue(folderPath, kGroupIniSection, value.first.c_str());
            if (!written || readBack != value.second) {
                retained[value.first] = value.second;
            }
        }
        if (retained.size() == values.size()) {
            Wh_Log(L"Couldn't move the data for \"%s\" into its folder", folderPath.c_str());
            return;
        }
        if (retained.empty()) {
            ForgetStoredGroup(id);
            Wh_Log(L"Moved the data for \"%s\" into its desktop.ini", folderPath.c_str());
        } else {
            // Keep only the values that couldn't round-trip through desktop.ini.
            std::lock_guard<std::mutex> lock(g_storageLock);
            g_groupData[id] = retained;
            DeleteStoredGroup(id);
            SaveStoredGroup(id);
            Wh_Log(L"Moved the data for \"%s\" into its desktop.ini (kept %d long value(s) in storage)",
                   folderPath.c_str(), (int)retained.size());
        }
    } else {
        std::vector<std::wstring> names = ReadGroupIniNames(folderPath);
        if (names.empty()) {
            return;  // Nothing in desktop.ini: already in storage, or not a group.
        }
        {
            std::lock_guard<std::mutex> lock(g_storageLock);
            bool isNew = g_groupData.find(id) == g_groupData.end();
            for (const std::wstring& name : names) {
                g_groupData[id][name] = ReadGroupIniValue(folderPath, kGroupIniSection,
                                                          name.c_str());
            }
            if (!SaveStoredGroup(id)) {
                Wh_Log(L"Couldn't save the data for \"%s\" in storage", folderPath.c_str());
                return;
            }
            if (isNew) {
                SaveGroupIdList();
            }
        }
        // Writing "no name" (nullptr) removes the whole section.
        WriteGroupIniValue(folderPath, kGroupIniSection, nullptr, nullptr);
        Wh_Log(L"Moved the data for \"%s\" into Windhawk's storage", folderPath.c_str());
    }
}

std::wstring GetGroupsRootPath();

// True if `folderPath` is a folder directly inside this mod's groups root.
bool IsInGroupsRoot(const std::wstring& folderPath) {
    std::wstring root = GetGroupsRootPath();
    if (root.size() >= 2 && (root.back() == L'\\' || root.back() == L'/')) {
        root.pop_back();
    }
    if (root.empty() || folderPath.size() <= root.size() + 1) {
        return false;
    }
    if (_wcsnicmp(folderPath.c_str(), root.c_str(), root.size()) != 0) {
        return false;
    }
    WCHAR separator = folderPath[root.size()];
    if (separator != L'\\' && separator != L'/') {
        return false;
    }
    return folderPath.find_first_of(L"\\/", root.size() + 1) == std::wstring::npos;
}

// Reads one value of a group's data ("" if it has none). Only folders inside
// the groups root read desktop.ini; for other folders (e.g. groups made by
// the original Desktop App Groups mod, or plain folders) their desktop.ini is
// left untouched and ignored here.
std::wstring ReadGroupValue(const std::wstring& folderPath, PCWSTR name) {
    std::wstring id = GroupIdOf(folderPath);
    std::wstring value;
    if (!id.empty() && GetStoredGroupValue(id, name, &value)) {
        return value;
    }
    if (IsInGroupsRoot(folderPath)) {
        return ReadGroupIniValue(folderPath, kGroupIniSection, name);
    }
    return L"";
}

bool IsGroupFolder(const std::wstring& folderPath) {
    // Only folders that live directly in this mod's groups root are groups.
    // Ordinary desktop folders - including groups made by the original
    // Desktop App Groups mod - are left alone.
    return IsInGroupsRoot(folderPath) && ReadGroupValue(folderPath, L"IsGroup") == L"1";
}

// Sets (or, with nullptr, removes) one value of a group's (or other
// folder's) data, in the place it belongs (see PlaceForData). Any data still
// in the other place is moved first, so it's never split between the two.
void WriteGroupValue(const std::wstring& folderPath, PCWSTR name, PCWSTR value) {
    std::wstring id = GroupIdOf(folderPath);
    bool markingAsGroup = wcscmp(name, L"IsGroup") == 0 && value && wcscmp(value, L"1") == 0;
    bool isGroup = markingAsGroup || IsGroupFolder(folderPath);
    MoveGroupData(folderPath, id, isGroup);
    switch (PlaceForData(id, isGroup)) {
        case DataPlace::Folder: {
            const size_t kMaxIniValueLength = 30000;
            std::wstring expected = value ? value : L"";
            bool fitsInIni = value && expected.size() < kMaxIniValueLength;
            bool written = false;
            if (value) {
                if (fitsInIni) {
                    written = WriteGroupIniValue(folderPath, kGroupIniSection, name, value);
                    if (written) {
                        written = ReadGroupIniValue(folderPath, kGroupIniSection, name) ==
                                  expected;
                    }
                }
            } else {
                written = WriteGroupIniValue(folderPath, kGroupIniSection, name, nullptr);
                if (written) {
                    written = ReadGroupIniValue(folderPath, kGroupIniSection, name).empty();
                }
            }
            // Values too long for a Windows INI value (or ones desktop.ini
            // refuses) stay in Windhawk's storage; ReadGroupValue checks
            // storage first, so they keep working. Remove any stale stored copy
            // once the value has safely been written to desktop.ini.
            if (written) {
                if (!id.empty()) {
                    SetStoredGroupValue(id, name, nullptr);
                }
            } else if (value && !id.empty()) {
                SetStoredGroupValue(id, name, value);
            }
            break;
        }
        case DataPlace::Storage:
            SetStoredGroupValue(id, name, value);
            break;
        case DataPlace::Nowhere:
            break;
    }
}

void MarkAsGroup(const std::wstring& folderPath) {
    WriteGroupValue(folderPath, L"IsGroup", L"1");

    // Windows only reads a folder's desktop.ini (for the icon) if the folder
    // has the "read-only" flag. (For folders this flag doesn't make anything
    // read-only; it just means "has custom settings".)
    DWORD folderAttributes = GetFileAttributesW(folderPath.c_str());
    if (folderAttributes != INVALID_FILE_ATTRIBUTES) {
        SetFileAttributesW(folderPath.c_str(), folderAttributes | FILE_ATTRIBUTE_READONLY);
    }
}

// --- Group settings ----------------------------------------------------------
//
// The settings you change with the gear button in the popup. Each one can be
// set for all groups, or for one group only:
//
//   - The all-groups value is kept in the mod's own storage (Wh_SetIntValue),
//     which Windhawk keeps safe between restarts.
//   - A group's own value is kept with the rest of the group's data (see the
//     start of this section). A group with no value of its own uses the
//     all-groups one.

enum GroupSettingId {
    kSettingColumns,
    kSettingIconSize,
    kSettingShowNames,
    kSettingSort,
    kSettingRemoveWhenOneLeft,
    kSettingTint,
    kSettingView,
    kSettingSpacing,
    kSettingDesktopIcon,
    kSettingTileShape,
    kSettingShowTileLabel,
    kSettingShowAppCount,
    kSettingLockTile,
    kSettingTileRatio,
    kSettingTileFill,
    kSettingTileShadow,
    kSettingSnapToGrid,
    kSettingEdgeSnap,
    kSettingTileStyle,
    kSettingTileCorners,
    kSettingTileIconDensity,
    kSettingTileHoverGlow,
    kSettingTileLabelSize,
    kSettingTileLabelSingleLine,
    kSettingSmartAlign,
    kSettingRaiseOnUse,
    kSettingTileLabelColor,
    kSettingTileIconScale,
    kGroupSettingCount
};

struct GroupSettingInfo {
    PCWSTR key;        // Its name in storage and in desktop.ini.
    int defaultValue;
};

const GroupSettingInfo kGroupSettings[kGroupSettingCount] = {
    {L"Columns", 4},            // Apps per row, 3 to 6.
    {L"IconSize", 48},          // 32, 48 or 64 pixels.
    {L"ShowNames", 1},          // 1 = show app names under the icons.
    {L"Sort", 0},               // 0 = your arrangement, 1 = A to Z.
    {L"RemoveWhenOneLeft", 1},  // 1 = remove a group that's down to one app.
    {L"Tint", -1},              // The group's colour, or -1 for none.
    {L"View", 0},               // 0 = icons in a grid, 1 = a list.
    {L"Spacing", 1},            // 0 = compact, 1 = normal, 2 = roomy.
    {L"DesktopIcon", 2},        // 0 = small, 1 = medium, 2 = large tile on the desktop.
    {L"TileShape", 0},          // 0 = square, 1 = horizontal, 2 = vertical rectangle.
    {L"ShowTileLabel", 1},      // 1 = show the group name under the desktop tile.
    {L"ShowAppCount", 0},       // 0 = off, 1 = badge in the tile's corner, 2 = number in its label.
    {L"LockTile", 0},           // 1 = the desktop tile can't be dragged around.
    {L"TileRatio", 1},          // Rectangles: 0 = 4:3, 1 = 3:2, 2 = 2:1, 3 = 16:9.
    {L"TileFill", 1},           // Background density: 0 = light, 1 = normal, 2 = dense.
    {L"TileShadow", 0},         // 1 = soft shadow under the desktop tile.
    {L"SnapToGrid", 0},         // 1 = dropped tiles snap to the desktop icon grid.
    {L"EdgeSnap", 0},           // 1 = dropped tiles snap to the screen edges.
    {L"TileStyle", 0},          // 0 = frosted glass, 1 = solid colour, 2 = outline only.
    {L"TileCorners", 1},        // 0 = small, 1 = medium, 2 = large, 3 = round corners.
    {L"TileIconDensity", 0},    // 0 = standard icon grid, 1 = denser (more icons).
    {L"TileHoverGlow", 0},      // 1 = accent highlight around the tile under the mouse.
    {L"TileLabelSize", 1},      // 0 = small, 1 = normal, 2 = large label text.
    {L"TileLabelSingleLine", 0},// 1 = keep the tile label on one line with an ellipsis.
    {L"SmartAlign", 0},         // 1 = magnet a dragged tile to other tiles' edges/centres.
    {L"RaiseOnUse", 0},         // 1 = clicking or dragging a tile brings it above the others.
    {L"TileLabelColor", -1},    // Label colour, or -1 for the default white label.
    {L"TileIconScale", 1},      // 0 = small icons in the tile, 1 = normal, 2 = large.
};

// Group colours. A colour is stored as a COLORREF, a number of the form
// 0x00BBGGRR (blue, green, red), which is never negative, so -1 can mean
// "no colour". These are the preset swatches in the settings panel; any
// other colour can be picked with "Custom".
constexpr int kNoTint = -1;
constexpr int kCustomTint = -2;  // Only used for the "Custom" swatch itself.
constexpr int kAccentTint = -3;  // Follow the Windows accent colour.
const COLORREF kTintPresets[] = {
    RGB(209, 52, 56),   // Red
    RGB(247, 99, 12),   // Orange
    RGB(255, 185, 0),   // Yellow
    RGB(16, 137, 62),   // Green
    RGB(0, 153, 188),   // Teal
    RGB(0, 120, 212),   // Blue
    RGB(136, 23, 152),  // Purple
    RGB(227, 0, 140),   // Pink
};

COLORREF SystemAccentColor() {
    DWORD color = 0;
    BOOL opaque = FALSE;
    if (SUCCEEDED(DwmGetColorizationColor(&color, &opaque))) {
        COLORREF accent = RGB((color >> 16) & 0xFF, (color >> 8) & 0xFF, color & 0xFF);
        if (accent) {
            return accent;
        }
    }
    return RGB(0, 120, 212);
}

int ResolveTint(int tint) {
    return tint == kAccentTint ? (int)SystemAccentColor() : tint;
}

bool IsPresetTint(int tint) {
    for (COLORREF preset : kTintPresets) {
        if ((int)preset == tint) {
            return true;
        }
    }
    return false;
}

// The all-groups values, kept in memory so they're quick to read from any
// thread. ("atomic" makes it safe for one thread to read while another
// writes.) Like group data, they're stored separately for each Windows
// account (see "Group data in Windhawk's storage" above).
std::atomic<int> g_allGroupsValues[kGroupSettingCount];

void LoadAllGroupsSettings() {
    std::lock_guard<std::mutex> lock(g_storageLock);
    for (int id = 0; id < kGroupSettingCount; id++) {
        // If this account hasn't saved one yet, start from the value saved by
        // an earlier version (which wasn't per account), or the default.
        int earlierValue =
            Wh_GetIntValue(kGroupSettings[id].key, kGroupSettings[id].defaultValue);
        g_allGroupsValues[id] =
            Wh_GetIntValue(UserValueName(kGroupSettings[id].key).c_str(), earlierValue);
    }
}

int GetAllGroupsSetting(GroupSettingId id) {
    return g_allGroupsValues[id];
}

void SetAllGroupsSetting(GroupSettingId id, int value) {
    g_allGroupsValues[id] = value;
    std::lock_guard<std::mutex> lock(g_storageLock);
    Wh_SetIntValue(UserValueName(kGroupSettings[id].key).c_str(), value);
}

// Does this group have its own value for a setting? If so, it's put in `value`.
bool GetGroupOwnSetting(const std::wstring& folderPath, GroupSettingId id, int* value) {
    std::wstring text = ReadGroupValue(folderPath, kGroupSettings[id].key);
    if (text.empty()) {
        return false;
    }
    *value = _wtoi(text.c_str());
    return true;
}

void SetGroupOwnSetting(const std::wstring& folderPath, GroupSettingId id, int value) {
    WriteGroupValue(folderPath, kGroupSettings[id].key, std::to_wstring(value).c_str());
}

void ClearGroupOwnSetting(const std::wstring& folderPath, GroupSettingId id) {
    WriteGroupValue(folderPath, kGroupSettings[id].key, nullptr);  // nullptr: remove it.
}

// The value that applies to a group: its own if it has one, otherwise the
// all-groups value.
int GetGroupSetting(const std::wstring& folderPath, GroupSettingId id) {
    int value;
    if (GetGroupOwnSetting(folderPath, id, &value)) {
        return value;
    }
    return GetAllGroupsSetting(id);
}

// Applies the "Group icon size on the desktop" choice from Windhawk's
// Settings tab to all groups. Runs only when that setting changes (or on the
// first start), so choosing a size for one group in its gear panel is kept
// until another size is picked in the Settings tab. When it does change, any
// group's own DesktopIcon value is cleared so every group follows the new
// choice; the group watcher then redraws the icons.
std::wstring GetDesktopFolderPath();
std::wstring GetGroupsRootPath();
std::vector<std::wstring> FindAllGroups(const std::wstring& groupsRoot);
void RequestGroupCheck(const std::wstring& folderPath);
void RequestTilesSync();
void SaveNewGroupTilePosition(const std::wstring& folderPath, const RECT& oldIconRect);
bool ReadTileCenter(const std::wstring& folderPath, POINT* center);

void ApplyDesktopIconPresetIfChanged() {
    int preset = std::clamp(g_settings.desktopIconSize, 0, 2);
    std::wstring key = UserValueName(L"AppliedDesktopIconPreset");
    int last;
    {
        std::lock_guard<std::mutex> lock(g_storageLock);
        last = Wh_GetIntValue(key.c_str(), -1);
    }
    if (last == preset) {
        return;
    }
    SetAllGroupsSetting(kSettingDesktopIcon, preset);
    std::wstring groupsRoot = GetGroupsRootPath();
    if (!groupsRoot.empty()) {
        for (const std::wstring& group : FindAllGroups(groupsRoot)) {
            std::wstring folderPath = groupsRoot + L"\\" + group;
            int ownValue;
            if (GetGroupOwnSetting(folderPath, kSettingDesktopIcon, &ownValue)) {
                ClearGroupOwnSetting(folderPath, kSettingDesktopIcon);
            }
        }
    }
    {
        std::lock_guard<std::mutex> lock(g_storageLock);
        Wh_SetIntValue(key.c_str(), preset);
    }
    RequestTilesSync();
    Wh_Log(L"Applied desktop icon size %d for all groups", preset);
}

// (CreateGroup is at the end of section 6, because it draws the group's
// icon.)

struct GroupEntry {
    std::wstring name;  // What Explorer shows, e.g. "Notepad" (no ".lnk").
    std::wstring path;  // Full path on disk.
    bool isFolder = false;
    ULONGLONG size = 0;    // In bytes, for files.
    size_t position = 0;   // Its place in the saved order (used for sorting).
    ULONGLONG iconStamp = 0;  // Changes when the app's displayed icon source changes.
};

std::wstring FileNameOf(const std::wstring& path) {
    return path.substr(path.find_last_of(L'\\') + 1);
}

// True for UNC paths and for folders on a remote or disconnected drive:
// asking Windows about files there can block for many seconds (an offline
// mapped drive, for example), so icon stamps skip them.
bool IsRemoteOrOfflinePath(const std::wstring& path) {
    if (path.size() >= 2 && path[0] == L'\\' && path[1] == L'\\') {
        return true;
    }
    if (path.size() >= 2 && path[1] == L':') {
        WCHAR root[4] = {path[0], L':', L'\\', L'\0'};
        UINT type = GetDriveTypeW(root);
        if (type == DRIVE_REMOTE || type == DRIVE_NO_ROOT_DIR || type == DRIVE_UNKNOWN) {
            return true;
        }
    }
    return false;
}

// A cheap stamp of a file's contents/metadata for icon cache invalidation:
// its last write time mixed with its size. 0 if the file can't be read.
ULONGLONG FileWriteStamp(const std::wstring& path) {
    if (IsRemoteOrOfflinePath(path)) {
        return 0;
    }
    WIN32_FILE_ATTRIBUTE_DATA data;
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &data)) {
        return 0;
    }
    ULONGLONG write = ((ULONGLONG)data.ftLastWriteTime.dwHighDateTime << 32) |
                      data.ftLastWriteTime.dwLowDateTime;
    ULONGLONG size = ((ULONGLONG)data.nFileSizeHigh << 32) | data.nFileSizeLow;
    return write ^ (size * 0x9E3779B97F4A7C15ULL);
}

ULONGLONG CombineStamp(ULONGLONG seed, ULONGLONG value) {
    return seed ^ (value + 0x9E3779B97F4A7C15ULL + (seed << 6) + (seed >> 2));
}

// A cheap stamp from what FindFirstFile already returned: the entry's own last
// write time and size. It needs no disk access beyond listing the folder.
ULONGLONG CheapEntryStamp(const WIN32_FIND_DATAW& found) {
    ULONGLONG write = ((ULONGLONG)found.ftLastWriteTime.dwHighDateTime << 32) |
                      found.ftLastWriteTime.dwLowDateTime;
    ULONGLONG size = ((ULONGLONG)found.nFileSizeHigh << 32) | found.nFileSizeLow;
    return write ^ (size * 0x9E3779B97F4A7C15ULL);
}

// What determines the icon Explorer shows for a group entry: the file itself,
// plus for shortcuts the target (whose icon an app update can change) and any
// custom icon file. This reads the shortcut and the target's file details, so
// it only runs on the group watcher thread (see the icon stamp cache below).
ULONGLONG ComputeEntryIconStamp(const std::wstring& path, bool isFolder,
                                const WIN32_FIND_DATAW& found) {
    ULONGLONG stamp = CheapEntryStamp(found);
    if (isFolder) {
        return stamp;
    }
    if (path.size() < 4 || _wcsicmp(path.c_str() + path.size() - 4, L".lnk") != 0) {
        return stamp;
    }
    ComPtr<IShellLinkW> link;
    ComPtr<IPersistFile> persist;
    if (SUCCEEDED(CoCreateInstance(CLSID_ShellLink, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(&link))) &&
        SUCCEEDED(link.As(&persist)) &&
        SUCCEEDED(persist->Load(path.c_str(), STGM_READ))) {
        WCHAR target[MAX_PATH] = L"";
        if (SUCCEEDED(link->GetPath(target, ARRAYSIZE(target), nullptr, 0)) && target[0]) {
            stamp = CombineStamp(stamp, FileWriteStamp(target));
        }
        WCHAR iconPath[MAX_PATH] = L"";
        int iconIndex = 0;
        if (SUCCEEDED(link->GetIconLocation(iconPath, ARRAYSIZE(iconPath), &iconIndex)) &&
            iconPath[0]) {
            std::wstring resolved = iconPath;
            if (PathIsRelativeW(resolved.c_str())) {
                resolved = path.substr(0, path.find_last_of(L'\\') + 1) + resolved;
            }
            stamp = CombineStamp(stamp, FileWriteStamp(resolved));
            stamp = CombineStamp(stamp, (ULONGLONG)(DWORD)iconIndex);
        }
    }
    return stamp;
}

// The desktop thread shouldn't open shortcuts or read their targets' file
// details (a sleeping disk or slow USB drive would stall the desktop). The
// watcher computes the full stamps and leaves them here; ListGroupFiles on the
// desktop thread uses the cached value while the entry itself (its write time
// and size) is unchanged, and otherwise falls back to the cheap stamp and asks
// the watcher to check the group.
struct CachedIconStamp {
    ULONGLONG cheapStamp = 0;
    ULONGLONG fullStamp = 0;
};

thread_local bool t_isWatcherThread = false;
std::mutex g_iconStampCacheLock;
std::map<std::wstring, std::map<std::wstring, CachedIconStamp>> g_iconStampCache;

std::wstring LowerTextKey(std::wstring text) {
    CharLowerBuffW(text.data(), (DWORD)text.size());
    return text;
}

// Lists what's in a group, in the order you arranged them in the popup.
// Anything not in the saved order (like apps added since) goes at the end,
// folders first, then sorted the way Explorer sorts ("App 2" before
// "App 10"). Hidden files, like desktop.ini and the icon, are skipped.
//
// The order is saved with the group's data as file names separated by "|",
// a character that can't appear in file names:
//   Order=Notepad.lnk|Paint.lnk|Calculator.lnk
std::vector<GroupEntry> ListGroupFiles(const std::wstring& folderPath, bool resolveIcons = false) {
    std::vector<GroupEntry> entries;
    std::wstring folderKey = LowerTextKey(folderPath);
    std::map<std::wstring, CachedIconStamp> cachedFolder;
    if (!resolveIcons) {
        std::lock_guard<std::mutex> lock(g_iconStampCacheLock);
        auto cached = g_iconStampCache.find(folderKey);
        if (cached != g_iconStampCache.end()) {
            cachedFolder = cached->second;
        }
    }
    std::map<std::wstring, CachedIconStamp> newCache;
    bool cacheMiss = false;

    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((folderPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return entries;
    }

    do {
        std::wstring fileName = found.cFileName;
        if (fileName == L"." || fileName == L".." ||
            (found.dwFileAttributes & (FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM))) {
            continue;
        }

        GroupEntry entry;
        entry.path = folderPath + L"\\" + fileName;
        entry.name = fileName;
        entry.isFolder = (found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
        entry.size = ((ULONGLONG)found.nFileSizeHigh << 32) | found.nFileSizeLow;
        ULONGLONG cheapStamp = CheapEntryStamp(found);
        if (resolveIcons) {
            entry.iconStamp = ComputeEntryIconStamp(entry.path, entry.isFolder, found);
            newCache[LowerTextKey(fileName)] = {cheapStamp, entry.iconStamp};
        } else {
            auto cached = cachedFolder.find(LowerTextKey(fileName));
            if (cached != cachedFolder.end() && cached->second.cheapStamp == cheapStamp) {
                entry.iconStamp = cached->second.fullStamp;
            } else {
                entry.iconStamp = cheapStamp;
                cacheMiss = true;
            }
        }

        ComPtr<IShellItem> shellItem;
        PWSTR displayName = nullptr;
        if (SUCCEEDED(SHCreateItemFromParsingName(entry.path.c_str(), nullptr,
                                                  IID_PPV_ARGS(&shellItem))) &&
            SUCCEEDED(shellItem->GetDisplayName(SIGDN_NORMALDISPLAY, &displayName))) {
            entry.name = displayName;
            CoTaskMemFree(displayName);
        }

        entries.push_back(entry);
    } while (FindNextFileW(search, &found));
    FindClose(search);

    if (resolveIcons) {
        std::lock_guard<std::mutex> lock(g_iconStampCacheLock);
        g_iconStampCache[folderKey] = std::move(newCache);
    } else if (cacheMiss && !t_isWatcherThread) {
        RequestGroupCheck(folderPath);
    }

    // Turn the saved order into "file name -> position". Names are compared
    // without caring about capitals, like Windows does.
    // With the "A to Z" setting, the saved order is ignored.
    std::vector<std::wstring> savedOrder;
    std::wstring orderText;
    if (GetGroupSetting(folderPath, kSettingSort) == 0) {
        orderText = ReadGroupValue(folderPath, L"Order");
    }
    for (size_t start = 0; start < orderText.size();) {
        size_t end = orderText.find(L'|', start);
        if (end == std::wstring::npos) {
            end = orderText.size();
        }
        savedOrder.push_back(orderText.substr(start, end - start));
        start = end + 1;
    }
    // Look each entry up once (not on every comparison while sorting, which
    // would be slow for a big folder). Names are compared in lower case, so
    // capitals don't matter, as in Windows.
    auto lowerCase = [](std::wstring text) {
        CharLowerBuffW(text.data(), (DWORD)text.size());
        return text;
    };
    std::map<std::wstring, size_t> savedPositions;
    for (size_t i = 0; i < savedOrder.size(); i++) {
        savedPositions.emplace(lowerCase(savedOrder[i]), i);
    }
    for (GroupEntry& entry : entries) {
        auto saved = savedPositions.find(lowerCase(FileNameOf(entry.path)));
        // Not in the saved order: after the rest.
        entry.position = saved != savedPositions.end() ? saved->second : savedOrder.size();
    }

    std::sort(entries.begin(), entries.end(), [](const GroupEntry& a, const GroupEntry& b) {
        if (a.position != b.position) {
            return a.position < b.position;
        }
        if (a.isFolder != b.isFolder) {
            return a.isFolder;
        }
        return StrCmpLogicalW(a.name.c_str(), b.name.c_str()) < 0;
    });
    return entries;
}

// Gets an item's icon as a picture of the given size, with see-through edges.
HBITMAP GetItemIcon(const std::wstring& path, int pixels) {
    ComPtr<IShellItem> shellItem;
    ComPtr<IShellItemImageFactory> imageFactory;
    HBITMAP bitmap = nullptr;
    if (SUCCEEDED(SHCreateItemFromParsingName(path.c_str(), nullptr,
                                              IID_PPV_ARGS(&shellItem))) &&
        SUCCEEDED(shellItem.As(&imageFactory))) {
        SIZE size = {pixels, pixels};
        imageFactory->GetImage(size, SIIGBF_ICONONLY, &bitmap);
    }
    return bitmap;
}

// ---- 6. Group icons ---------------------------------------------------------
//
// A group's icon is a rounded, see-through tile with the first four apps
// inside in a 2x2 grid, like a Start menu folder.
//
// Windows shows desktop icons at many sizes (small, medium, large, and scaled
// for high-DPI screens), so an .ico file holds several pictures: 16x16 up to
// 256x256. We draw each size separately, so small sizes stay sharp.
//
// We draw pixel by pixel instead of using GDI, because GDI can't draw
// see-through colours. Each pixel has four parts: blue, green, red, and alpha
// (how opaque it is). We use "premultiplied" alpha, the format Windows icons
// come in: each colour is already multiplied by the pixel's opacity. That
// makes layering one picture over another a simple formula (see BlendPixel).

// One pixel, in the order Windows stores them.
struct Pixel {
    BYTE b, g, r, a;
};

// Text drawn as a "coverage map": for each pixel, how much of it the text
// covers (0 = none, 255 = fully). See RenderTextMask in section 9.
struct TextMask {
    int width = 0;
    int height = 0;
    std::vector<BYTE> coverage;
};

// An app's icon, ready to draw: a square picture, in premultiplied pixels.
// See LoadItemIcon (after IconCanvas) for how it's made smooth.
struct IconImage {
    int size = 0;
    std::vector<Pixel> pixels;
};

// A picture we draw into pixel by pixel. Used for group icons (square), and
// for the popup and settings panel (any size), because it can draw
// see-through colours, which their blurred backgrounds need.
class IconCanvas {
public:
    explicit IconCanvas(int size) : IconCanvas(size, size) {}
    IconCanvas(int width, int height)
        : m_width(width), m_height(height),
          m_pixels((size_t)width * height, Pixel{0, 0, 0, 0}) {}

    int Size() const { return m_width; }  // For square icons.
    int Width() const { return m_width; }
    int Height() const { return m_height; }
    const std::vector<Pixel>& Pixels() const { return m_pixels; }

    // From now on, only draw on rows top to bottom (not including bottom),
    // fading out over `fadeTop` and `fadeBottom` rows at the edges. The
    // popup's scrolling area uses this, so apps scrolled partly out of view
    // fade softly instead of being cut off.
    void SetClip(int top, int bottom, int fadeTop, int fadeBottom) {
        m_clipped = true;
        m_clipTop = top;
        m_clipBottom = bottom;
        m_fadeTop = fadeTop;
        m_fadeBottom = fadeBottom;
    }

    void ClearClip() { m_clipped = false; }

    // Layer a (premultiplied) pixel over what's already there.
    void BlendPixel(int x, int y, Pixel source) {
        if (x < 0 || y < 0 || x >= m_width || y >= m_height) {
            return;
        }
        if (m_clipped) {
            if (y < m_clipTop || y >= m_clipBottom) {
                return;
            }
            float strength = 1;
            if (m_fadeTop > 0 && y < m_clipTop + m_fadeTop) {
                strength = (y - m_clipTop + 0.5f) / m_fadeTop;
            }
            if (m_fadeBottom > 0 && y >= m_clipBottom - m_fadeBottom) {
                strength = std::min(strength, (m_clipBottom - y - 0.5f) / m_fadeBottom);
            }
            if (strength < 1) {
                source = {(BYTE)(source.b * strength), (BYTE)(source.g * strength),
                          (BYTE)(source.r * strength), (BYTE)(source.a * strength)};
            }
        }
        Pixel& target = m_pixels[(size_t)y * m_width + x];
        int keep = 255 - source.a;  // How much of the old pixel shows through.
        target.b = (BYTE)(source.b + target.b * keep / 255);
        target.g = (BYTE)(source.g + target.g * keep / 255);
        target.r = (BYTE)(source.r + target.r * keep / 255);
        target.a = (BYTE)(source.a + target.a * keep / 255);
    }

    // Layer a colour at a given strength (0 to 1) over a pixel.
    void BlendColor(int x, int y, COLORREF color, float opacity) {
        if (opacity <= 0) {
            return;
        }
        BYTE a = (BYTE)std::lround(std::min(opacity, 1.0f) * 255);
        BlendPixel(x, y, {(BYTE)(GetBValue(color) * a / 255),
                          (BYTE)(GetGValue(color) * a / 255),
                          (BYTE)(GetRValue(color) * a / 255), a});
    }

    // Paint every pixel one solid colour.
    void FillAll(COLORREF color) {
        for (Pixel& p : m_pixels) {
            p = {GetBValue(color), GetGValue(color), GetRValue(color), 255};
        }
    }

    // A rounded rectangle with soft (anti-aliased) edges, plus an optional
    // border. For each pixel we work out how far it is from the shape's
    // edge: inside is negative, outside positive. Pixels right on the edge
    // get partly coloured, which is what makes the edge look smooth.
    void FillRoundedRect(float left, float top, float right, float bottom,
                         float radius, COLORREF fill, float fillOpacity,
                         COLORREF border = 0, float borderOpacity = 0,
                         float borderWidth = 0) {
        float centerX = (left + right) / 2, centerY = (top + bottom) / 2;
        float halfWidth = (right - left) / 2, halfHeight = (bottom - top) / 2;

        // Only visit pixels near the shape, not the whole picture.
        int firstX = std::max(0, (int)std::floor(left) - 1);
        int lastX = std::min(m_width - 1, (int)std::ceil(right) + 1);
        int firstY = std::max(0, (int)std::floor(top) - 1);
        int lastY = std::min(m_height - 1, (int)std::ceil(bottom) + 1);

        for (int y = firstY; y <= lastY; y++) {
            for (int x = firstX; x <= lastX; x++) {
                float qx = std::fabs(x + 0.5f - centerX) - (halfWidth - radius);
                float qy = std::fabs(y + 0.5f - centerY) - (halfHeight - radius);
                float outside = std::hypot(std::max(qx, 0.0f), std::max(qy, 0.0f));
                float distance = outside + std::min(std::max(qx, qy), 0.0f) - radius;

                float inShape = std::clamp(0.5f - distance, 0.0f, 1.0f);
                float inInner = std::clamp(0.5f - (distance + borderWidth), 0.0f, 1.0f);

                BlendColor(x, y, fill, fillOpacity * inShape);
                if (borderOpacity > 0) {
                    BlendColor(x, y, border, borderOpacity * (inShape - inInner));
                }
            }
        }
    }

    // Draw text (as a coverage map) in a colour, with its top-left at
    // (left, top).
    void BlendMask(const TextMask& mask, int left, int top, COLORREF color) {
        for (int y = 0; y < mask.height; y++) {
            for (int x = 0; x < mask.width; x++) {
                BYTE covered = mask.coverage[(size_t)y * mask.width + x];
                if (covered) {
                    BlendColor(left + x, top + y, color, covered / 255.0f);
                }
            }
        }
    }

    // Draw an icon at (left, top), at its own size.
    void DrawImage(const IconImage& image, int left, int top) {
        for (int y = 0; y < image.size; y++) {
            for (int x = 0; x < image.size; x++) {
                const Pixel& pixel = image.pixels[(size_t)y * image.size + x];
                if (pixel.a) {
                    BlendPixel(left + x, top + y, pixel);
                }
            }
        }
    }

    // PNG files store colours not multiplied by opacity ("straight" alpha),
    // so undo the premultiplication.
    std::vector<Pixel> StraightPixels() const {
        std::vector<Pixel> result = m_pixels;
        for (Pixel& p : result) {
            if (p.a > 0 && p.a < 255) {
                p.b = (BYTE)std::min(255, p.b * 255 / p.a);
                p.g = (BYTE)std::min(255, p.g * 255 / p.a);
                p.r = (BYTE)std::min(255, p.r * 255 / p.a);
            }
        }
        return result;
    }

private:
    int m_width;
    int m_height;
    std::vector<Pixel> m_pixels;
    bool m_clipped = false;
    int m_clipTop = 0, m_clipBottom = 0, m_fadeTop = 0, m_fadeBottom = 0;
};

// --- Smooth icons -------------------------------------------------------------
//
// To look as smooth as the Start menu's, icons are made the way it makes
// them: from a big, detailed version of the icon, shrunk down smoothly.
//
//   1. Ask Windows for the icon at 256x256 (or, for small icons, at the exact
//      size: icons often have small versions drawn specially to stay crisp).
//   2. Windows gives icons in "straight" alpha, where the colours aren't
//      multiplied by how opaque each pixel is. We draw in "premultiplied"
//      alpha (see BlendPixel), so convert. Without this, the soft edge pixels
//      come out at full colour, and edges look jagged.
//   3. Shrink it to the size needed by averaging: each new pixel is the
//      average of all the source pixels it covers ("area averaging"), so
//      every detail contributes and edges stay soft.

// Reads a Windows bitmap's pixels (top row first). Empty if it fails.
std::vector<Pixel> ReadBitmapPixels(HBITMAP bitmap, int* width, int* height) {
    BITMAP info;
    if (!GetObjectW(bitmap, sizeof(info), &info) || info.bmWidth <= 0) {
        return {};
    }
    *width = info.bmWidth;
    *height = std::abs(info.bmHeight);
    std::vector<Pixel> pixels((size_t)*width * *height);
    BITMAPINFO format = {};
    format.bmiHeader.biSize = sizeof(format.bmiHeader);
    format.bmiHeader.biWidth = *width;
    format.bmiHeader.biHeight = -*height;  // Negative = top row first.
    format.bmiHeader.biPlanes = 1;
    format.bmiHeader.biBitCount = 32;
    format.bmiHeader.biCompression = BI_RGB;
    HDC screen = GetDC(nullptr);
    int rows = GetDIBits(screen, bitmap, 0, *height, pixels.data(), &format, DIB_RGB_COLORS);
    ReleaseDC(nullptr, screen);
    if (rows != *height) {
        return {};
    }
    return pixels;
}

// Step 2: makes sure the pixels are premultiplied. In premultiplied pixels a
// colour can never be brighter than the opacity, so if any is, these are
// straight. (Old icons with no transparency at all come with every opacity
// at 0; those are made fully opaque.)
void PremultiplyIfNeeded(std::vector<Pixel>& pixels) {
    bool anyOpacity = false, anyColour = false, straight = false;
    for (const Pixel& p : pixels) {
        anyOpacity = anyOpacity || p.a;
        anyColour = anyColour || p.r || p.g || p.b;
        straight = straight || p.r > p.a || p.g > p.a || p.b > p.a;
    }
    if (!anyOpacity && anyColour) {
        for (Pixel& p : pixels) {
            p.a = 255;
        }
        return;
    }
    if (straight) {
        for (Pixel& p : pixels) {
            p.r = (BYTE)((p.r * p.a + 127) / 255);
            p.g = (BYTE)((p.g * p.a + 127) / 255);
            p.b = (BYTE)((p.b * p.a + 127) / 255);
        }
    }
}

// Step 3: resizes a square picture. Shrinking averages every source pixel a
// new pixel covers (partly covered ones count partly). Growing, which only
// happens if Windows gave us a smaller picture than we asked for, blends the
// four nearest pixels instead.
std::vector<Pixel> ResizeSquare(const std::vector<Pixel>& source, int from, int to) {
    if (from == to) {
        return source;
    }
    std::vector<Pixel> result((size_t)to * to);
    if (from < to) {
        for (int y = 0; y < to; y++) {
            float sy = std::clamp((y + 0.5f) * from / to - 0.5f, 0.0f, (float)(from - 1));
            int y0 = (int)sy, y1 = std::min(y0 + 1, from - 1);
            float fy = sy - y0;
            for (int x = 0; x < to; x++) {
                float sx = std::clamp((x + 0.5f) * from / to - 0.5f, 0.0f, (float)(from - 1));
                int x0 = (int)sx, x1 = std::min(x0 + 1, from - 1);
                float fx = sx - x0;
                const Pixel& a = source[(size_t)y0 * from + x0];
                const Pixel& b = source[(size_t)y0 * from + x1];
                const Pixel& c = source[(size_t)y1 * from + x0];
                const Pixel& d = source[(size_t)y1 * from + x1];
                auto mix = [&](BYTE Pixel::*channel) {
                    float top = a.*channel + (b.*channel - a.*channel) * fx;
                    float bottom = c.*channel + (d.*channel - c.*channel) * fx;
                    return (BYTE)std::lround(top + (bottom - top) * fy);
                };
                result[(size_t)y * to + x] = {mix(&Pixel::b), mix(&Pixel::g), mix(&Pixel::r),
                                              mix(&Pixel::a)};
            }
        }
        return result;
    }

    // Shrinking, in two passes: across each row, then down each column.
    // `weights` lists, for each new position, which source positions it
    // covers and by how much.
    struct Weight {
        int index;
        float amount;
    };
    std::vector<std::vector<Weight>> weights(to);
    float scale = (float)from / to;
    for (int i = 0; i < to; i++) {
        float start = i * scale, end = (i + 1) * scale;
        for (int s = (int)start; s < from && s < end; s++) {
            float covered = std::min(end, s + 1.0f) - std::max(start, (float)s);
            if (covered > 0) {
                weights[i].push_back({s, covered / scale});
            }
        }
    }

    std::vector<float> across((size_t)to * from * 4);  // `to` wide, `from` tall.
    for (int y = 0; y < from; y++) {
        for (int x = 0; x < to; x++) {
            float sum[4] = {};
            for (const Weight& w : weights[x]) {
                const Pixel& p = source[(size_t)y * from + w.index];
                sum[0] += p.b * w.amount;
                sum[1] += p.g * w.amount;
                sum[2] += p.r * w.amount;
                sum[3] += p.a * w.amount;
            }
            std::copy(sum, sum + 4, &across[((size_t)y * to + x) * 4]);
        }
    }
    for (int y = 0; y < to; y++) {
        for (int x = 0; x < to; x++) {
            float sum[4] = {};
            for (const Weight& w : weights[y]) {
                const float* p = &across[((size_t)w.index * to + x) * 4];
                for (int c = 0; c < 4; c++) {
                    sum[c] += p[c] * w.amount;
                }
            }
            auto channel = [&](int c) {
                return (BYTE)std::clamp((int)std::lround(sum[c]), 0, 255);
            };
            result[(size_t)y * to + x] = {channel(0), channel(1), channel(2), channel(3)};
        }
    }
    return result;
}

// Asks Windows for an item's icon at `request` x `request`, as premultiplied
// pixels (steps 1 and 2 above). Sets `side` to the size it came back at.
// Empty if Windows has no icon for it.
std::vector<Pixel> LoadIconPixels(const std::wstring& path, int request, int* side) {
    HBITMAP bitmap = GetItemIcon(path, request);
    if (!bitmap) {
        return {};
    }
    int width = 0, height = 0;
    std::vector<Pixel> source = ReadBitmapPixels(bitmap, &width, &height);
    DeleteObject(bitmap);
    if (source.empty()) {
        return {};
    }
    if (width != height) {
        // Not square (unusual for icons): use the middle square of it.
        int square = std::min(width, height);
        std::vector<Pixel> middle((size_t)square * square);
        int left = (width - square) / 2, top = (height - square) / 2;
        for (int y = 0; y < square; y++) {
            for (int x = 0; x < square; x++) {
                middle[(size_t)y * square + x] = source[(size_t)(y + top) * width + x + left];
            }
        }
        source.swap(middle);
        width = square;
    }
    PremultiplyIfNeeded(source);
    *side = width;
    return source;
}

// How much is drawn in a picture: every pixel's opacity, added up.
double TotalOpacity(const std::vector<Pixel>& pixels) {
    double total = 0;
    for (const Pixel& p : pixels) {
        total += p.a;
    }
    return total;
}

// An item's icon at `pixels` x `pixels`, made smooth as described above.
// Empty (size 0) if Windows has no icon for it.
//
// Some icons only come in small sizes (game shortcuts made by Steam, for
// example, are often 32x32 or smaller). Asked for those at 256x256, Windows
// doesn't enlarge them: it puts the small icon in the middle of a big empty
// box. So for big icons we also ask at 48x48, which Windows does fill, and
// compare. Shrunk to the same size, the same icon covers about the same
// amount either way; if the big one covers much less, it's a small icon in a
// box, and we enlarge the 48x48 one smoothly instead, like the Start menu.
IconImage LoadItemIcon(const std::wstring& path, int pixels) {
    IconImage image;
    if (pixels <= 0) {
        return image;
    }
    int request = pixels <= 32 ? pixels : std::max(256, pixels);
    int side = 0;
    std::vector<Pixel> source = LoadIconPixels(path, request, &side);
    if (source.empty()) {
        return image;
    }

    if (request > 48) {
        int smallSide = 0;
        std::vector<Pixel> small = LoadIconPixels(path, 48, &smallSide);
        if (!small.empty()) {
            double bigCoverage = TotalOpacity(ResizeSquare(source, side, smallSide));
            double smallCoverage = TotalOpacity(small);
            if (smallCoverage > 0 && bigCoverage < 0.6 * smallCoverage) {
                source.swap(small);
                side = smallSide;
            }
        }
    }

    image.pixels = ResizeSquare(source, side, pixels);
    image.size = pixels;
    return image;
}

// Loads a picture file (PNG, JPG, GIF, BMP or ICO) into a square icon of
// `pixels` x `pixels`, keeping its proportions and centring it with a
// see-through margin if it isn't square. WIC does the decoding; for things it
// can't read (rare icon formats) we fall back to Windows' own icon extractor.
IconImage LoadPictureFile(const std::wstring& path, int pixels) {
    IconImage image;
    if (path.empty() || pixels <= 0) {
        return image;
    }
    std::vector<Pixel> source;
    int side = 0;
    bool loaded = false;
    ComPtr<IWICImagingFactory> factory;
    if (SUCCEEDED(CoCreateInstance(CLSID_WICImagingFactory, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(&factory)))) {
        ComPtr<IWICBitmapDecoder> decoder;
        ComPtr<IWICBitmapFrameDecode> frame;
        ComPtr<IWICFormatConverter> converter;
        if (SUCCEEDED(factory->CreateDecoderFromFilename(
                path.c_str(), nullptr, GENERIC_READ, WICDecodeMetadataCacheOnLoad,
                &decoder)) &&
            SUCCEEDED(decoder->GetFrame(0, &frame)) &&
            SUCCEEDED(factory->CreateFormatConverter(&converter)) &&
            SUCCEEDED(converter->Initialize(frame.Get(), GUID_WICPixelFormat32bppBGRA,
                                           WICBitmapDitherTypeNone, nullptr, 0.0,
                                           WICBitmapPaletteTypeCustom))) {
            UINT width = 0, height = 0;
            converter->GetSize(&width, &height);
            if (width > 0 && height > 0 && width <= 16384 && height <= 16384) {
                // Decode at a sensible size: at most 1024 pixels on the long
                // side, and at least twice the icon we're making.
                int longSide = (int)std::max(width, height);
                int limit = std::max(1024, pixels * 2);
                double factor = longSide > limit ? (double)limit / longSide : 1.0;
                int targetW = std::max(1, (int)std::lround(width * factor));
                int targetH = std::max(1, (int)std::lround(height * factor));
                ComPtr<IWICBitmapSource> scaledSource = converter;
                ComPtr<IWICBitmapScaler> scaler;
                if (targetW != (int)width || targetH != (int)height) {
                    if (SUCCEEDED(factory->CreateBitmapScaler(&scaler)) &&
                        SUCCEEDED(scaler->Initialize(converter.Get(), targetW, targetH,
                                                     WICBitmapInterpolationModeCubic))) {
                        scaledSource = scaler;
                    }
                }
                UINT readW = 0, readH = 0;
                scaledSource->GetSize(&readW, &readH);
                std::vector<BYTE> bytes((size_t)readW * readH * 4);
                if (readW > 0 && readH > 0 &&
                    SUCCEEDED(scaledSource->CopyPixels(nullptr, readW * 4, (UINT)bytes.size(),
                                                       bytes.data()))) {
                    side = (int)std::max(readW, readH);
                    source.assign((size_t)side * side, Pixel{0, 0, 0, 0});
                    int offsetX = (side - (int)readW) / 2, offsetY = (side - (int)readH) / 2;
                    for (UINT y = 0; y < readH; y++) {
                        for (UINT x = 0; x < readW; x++) {
                            const BYTE* p = &bytes[((size_t)y * readW + x) * 4];
                            Pixel& dst = source[(size_t)(y + offsetY) * side + (x + offsetX)];
                            BYTE a = p[3];
                            dst = {(BYTE)(p[0] * a / 255), (BYTE)(p[1] * a / 255),
                                   (BYTE)(p[2] * a / 255), a};
                        }
                    }
                    loaded = true;
                }
            }
        }
    }
    if (!loaded) {
        int shellSide = 0;
        std::vector<Pixel> shell = LoadIconPixels(path, 256, &shellSide);
        if (shell.empty()) {
            return image;
        }
        source.swap(shell);
        side = shellSide;
    }
    image.pixels = ResizeSquare(source, side, pixels);
    image.size = pixels;
    return image;
}

// Draws the whole group icon at one size.
// A colour `amount` (0 to 1) of the way from `from` to `to`.
COLORREF MixColors(COLORREF from, COLORREF to, float amount) {
    auto mix = [&](BYTE a, BYTE b) { return (BYTE)std::lround(a + (b - a) * amount); };
    return RGB(mix(GetRValue(from), GetRValue(to)), mix(GetGValue(from), GetGValue(to)),
               mix(GetBValue(from), GetBValue(to)));
}

// Draws the whole group icon (the folder's own icon, shown by Explorer in
// lists and dialogs) at one size. It is always drawn at full size inside the
// square: the desktop tile size only affects the tile on the desktop, which
// the mod draws itself (see DrawGroupTileIcon), so changing it no longer
// rewrites the folder's .ico file.
IconCanvas DrawGroupIcon(int size, const std::vector<GroupEntry>& apps, int tint) {
    IconCanvas canvas(size);
    float s = (float)size;
    float offset = 0.0f;

    // The tile: frosted white, so it shows up on dark and colourful
    // wallpapers. With a group colour, frosted in that colour instead, a bit
    // stronger so the colour is easy to tell apart.
    COLORREF fill = RGB(255, 255, 255), border = RGB(255, 255, 255);
    float fillOpacity = 0.30f, borderOpacity = 0.55f;
    if (tint != kNoTint) {
        fill = (COLORREF)tint;
        border = MixColors((COLORREF)tint, RGB(255, 255, 255), 0.5f);
        fillOpacity = 0.60f;
        borderOpacity = 0.70f;
    }
    float inset = s * 0.03f;
    canvas.FillRoundedRect(offset + inset, offset + inset, offset + s - inset,
                           offset + s - inset, s * 0.2f, fill, fillOpacity, border,
                           borderOpacity, std::max(1.0f, s / 48.0f));

    // The 2x2 grid of app icons inside it.
    float padding = s * 0.13f;
    float gap = s * 0.06f;
    float cell = (s - 2 * padding - gap) / 2;
    int cellPixels = std::max(1, (int)cell);

    int count = std::min((int)apps.size(), 4);
    for (int i = 0; i < count; i++) {
        int column = i % 2, row = i / 2;
        int left = (int)std::lround(offset + padding + column * (cell + gap));
        int top = (int)std::lround(offset + padding + row * (cell + gap));

        canvas.DrawImage(LoadItemIcon(apps[i].path, cellPixels), left, top);
    }
    return canvas;
}

// Shapes of the desktop tile, for the "Shape" row in the gear panel:
// 0 = square (the original look), 1 = horizontal rectangle, 2 = vertical
// rectangle.
constexpr int kTileShapeSquare = 0;
constexpr int kTileShapeHorizontal = 1;
constexpr int kTileShapeVertical = 2;

// Proportions (long side to short side) for rectangular tiles, for the
// "Proportions" row: 4:3, 3:2 (the original rectangle), 2:1 and 16:9.
constexpr int kTileRatioCount = 4;
constexpr int kTileRatioDefault = 1;
const int kTileRatioWidth[kTileRatioCount] = {4, 3, 2, 16};
const int kTileRatioHeight[kTileRatioCount] = {3, 2, 1, 9};

// How see-through the tile background is, for the "Background density"
// row: 0 = light, 1 = normal, 2 = dense.
constexpr int kTileFillLevels = 3;
constexpr int kTileFillDefault = 1;

// Background styles, for the "Background style" row.
constexpr int kTileStyleGlass = 0;
constexpr int kTileStyleSolid = 1;
constexpr int kTileStyleOutline = 2;

// Corner presets, for the "Corners" row: small, medium (the original), large
// and fully round (a circle in a square tile, pill-like ends in a rectangle).
// The factor is the corner radius as a share of the tile's short side.
constexpr int kTileCornerPresets = 4;
constexpr int kTileCornerDefault = 1;
const float kTileCornerFactors[kTileCornerPresets] = {0.08f, 0.20f, 0.34f, 0.50f};

// How the app count is shown ("ShowAppCount" setting).
constexpr int kTileCountOff = 0;
constexpr int kTileCountBadge = 1;
constexpr int kTileCountInLabel = 2;

// Draws the tile picture for the desktop at an exact width and height.
// `fillLevel`, `style` and `corners` shape the rounded tile background; the
// icons inside are square cells: the short side fits two cells (three with
// the denser grid), and a longer side fits as many more as there's room for
// (for example 3x2 in a 3:2 tile, 4x2 in a 2:1 one, 2x2 in a square).
// `iconScale` (0 = small, 1 = normal, 2 = large) changes how much of each
// cell an icon fills. When `customIconPath` points to a readable picture,
// it is shown instead of the grid of app icons.
IconCanvas DrawGroupTileIcon(int width, int height, const std::vector<GroupEntry>& apps,
                             int tint, int fillLevel, int style, int corners,
                             int iconDensity, int iconScale, const std::wstring& customIconPath) {
    IconCanvas canvas(width, height);
    float w = (float)width, h = (float)height;
    float minSide = std::min(w, h);
    int fillIndex = std::clamp(fillLevel, 0, kTileFillLevels - 1);
    int cornerIndex = std::clamp(corners, 0, kTileCornerPresets - 1);
    bool tinted = tint != kNoTint;
    float inset = minSide * 0.03f;
    float radius = minSide * kTileCornerFactors[cornerIndex];
    float borderWidth = std::max(1.0f, minSide / 48.0f);

    COLORREF fill = RGB(255, 255, 255), border = RGB(255, 255, 255);
    float fillOpacity = 0, borderOpacity = 0;
    if (style == kTileStyleSolid) {
        // A solid card: the group's colour, or dark slate when it has none,
        // with a lighter rim so it reads on dark wallpapers.
        static const float kSolidFill[kTileFillLevels] = {0.82f, 0.93f, 1.0f};
        static const float kSolidBorder[kTileFillLevels] = {0.40f, 0.50f, 0.58f};
        fill = tinted ? (COLORREF)tint : RGB(30, 32, 40);
        border = MixColors(fill, RGB(255, 255, 255), 0.45f);
        fillOpacity = kSolidFill[fillIndex];
        borderOpacity = kSolidBorder[fillIndex];
        borderWidth = std::max(1.0f, minSide / 64.0f);
    } else if (style == kTileStyleOutline) {
        // Just a rounded outline (thicker than the glass rim), no fill.
        static const float kOutlineBorder[kTileFillLevels] = {0.55f, 0.78f, 1.0f};
        fillOpacity = 0;
        border = tinted ? (COLORREF)tint : RGB(255, 255, 255);
        borderOpacity = kOutlineBorder[fillIndex];
        borderWidth = std::max(1.5f, minSide / 34.0f);
    } else {
        // Frosted glass: white, or the group's colour, with a lighter rim.
        static const float kWhiteFill[kTileFillLevels] = {0.16f, 0.30f, 0.50f};
        static const float kWhiteBorder[kTileFillLevels] = {0.32f, 0.55f, 0.75f};
        static const float kTintFill[kTileFillLevels] = {0.36f, 0.60f, 0.86f};
        static const float kTintBorder[kTileFillLevels] = {0.48f, 0.70f, 0.90f};
        fillOpacity = tinted ? kTintFill[fillIndex] : kWhiteFill[fillIndex];
        borderOpacity = tinted ? kTintBorder[fillIndex] : kWhiteBorder[fillIndex];
        if (tinted) {
            fill = (COLORREF)tint;
            border = MixColors((COLORREF)tint, RGB(255, 255, 255), 0.5f);
        }
    }
    canvas.FillRoundedRect(inset, inset, w - inset, h - inset, radius, fill, fillOpacity,
                           border, borderOpacity, borderWidth);

    // The icon size choices: how much of each cell an icon fills.
    static const float kIconScaleFactors[3] = {0.80f, 1.0f, 1.14f};
    float iconFactor = kIconScaleFactors[std::clamp(iconScale, 0, 2)];

    // A custom picture replaces the grid of app icons, centred in the tile.
    // Remote/offline pictures are skipped (as with shortcut targets), because
    // decoding them on the desktop thread could stall it for many seconds;
    // they also fall back to the grid when the file is missing or unreadable.
    if (!customIconPath.empty() && !IsRemoteOrOfflinePath(customIconPath)) {
        int customSide =
            std::max(8, (int)std::lround(minSide * 0.68f * iconFactor));
        IconImage custom = LoadPictureFile(customIconPath, customSide);
        if (custom.size > 0) {
            int left = (int)std::lround((w - custom.size) / 2.0f);
            int top = (int)std::lround((h - custom.size) / 2.0f);
            canvas.DrawImage(custom, left, top);
            return canvas;
        }
        // The picture was moved or deleted: fall back to the grid of app icons.
    }

    bool dense = iconDensity != 0;
    int cellsShort = dense ? 3 : 2;
    float padding = minSide * (dense ? 0.10f : 0.13f);
    float gap = minSide * 0.06f;
    float cell = (minSide - 2 * padding - (cellsShort - 1) * gap) / cellsShort;
    float minMargin = minSide * 0.07f;
    int columns = std::max(cellsShort, (int)std::floor((w - 2 * minMargin + gap) / (cell + gap)));
    int rows = std::max(cellsShort, (int)std::floor((h - 2 * minMargin + gap) / (cell + gap)));
    float gridWidth = columns * cell + (columns - 1) * gap;
    float gridHeight = rows * cell + (rows - 1) * gap;
    float gridLeft = (w - gridWidth) / 2;
    float gridTop = (h - gridHeight) / 2;
    int cellPixels = std::max(1, (int)std::lround(cell * iconFactor));

    int count = std::min((int)apps.size(), columns * rows);
    for (int i = 0; i < count; i++) {
        int column = i % columns, row = i / columns;
        int slotLeft = (int)std::lround(gridLeft + column * (cell + gap));
        int slotTop = (int)std::lround(gridTop + row * (cell + gap));
        int left = slotLeft + ((int)std::lround(cell) - cellPixels) / 2;
        int top = slotTop + ((int)std::lround(cell) - cellPixels) / 2;
        canvas.DrawImage(LoadItemIcon(apps[i].path, cellPixels), left, top);
    }
    return canvas;
}

// Turns a picture into PNG file data, using WIC (Windows Imaging Component).
bool EncodePng(const IconCanvas& canvas, std::vector<BYTE>* pngOut) {
    std::vector<Pixel> pixels = canvas.StraightPixels();
    UINT size = canvas.Size();

    ComPtr<IWICImagingFactory> factory;
    ComPtr<IStream> stream;
    ComPtr<IWICBitmapEncoder> encoder;
    ComPtr<IWICBitmapFrameEncode> frame;
    WICPixelFormatGUID format = GUID_WICPixelFormat32bppBGRA;

    if (FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                                CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&factory))) ||
        FAILED(CreateStreamOnHGlobal(nullptr, TRUE, &stream)) ||
        FAILED(factory->CreateEncoder(GUID_ContainerFormatPng, nullptr, &encoder)) ||
        FAILED(encoder->Initialize(stream.Get(), WICBitmapEncoderNoCache)) ||
        FAILED(encoder->CreateNewFrame(&frame, nullptr)) ||
        FAILED(frame->Initialize(nullptr)) ||
        FAILED(frame->SetSize(size, size)) ||
        FAILED(frame->SetPixelFormat(&format)) ||
        format != GUID_WICPixelFormat32bppBGRA ||
        FAILED(frame->WritePixels(size, size * 4, size * size * 4,
                                  (BYTE*)pixels.data())) ||
        FAILED(frame->Commit()) || FAILED(encoder->Commit())) {
        return false;
    }

    // Copy the finished PNG out of the in-memory stream.
    HGLOBAL memory = nullptr;
    STATSTG stats = {};
    if (FAILED(GetHGlobalFromStream(stream.Get(), &memory)) ||
        FAILED(stream->Stat(&stats, STATFLAG_NONAME))) {
        return false;
    }
    BYTE* data = (BYTE*)GlobalLock(memory);
    if (!data) {
        return false;
    }
    pngOut->assign(data, data + stats.cbSize.LowPart);
    GlobalUnlock(memory);
    return true;
}

// An .ico file is a short header listing each picture's size and where its
// data starts, followed by the pictures themselves (PNGs, in our case).
#pragma pack(push, 2)
struct IconFileHeader {
    WORD reserved;  // Always 0.
    WORD type;      // 1 = icon.
    WORD count;     // How many pictures.
};
struct IconFileEntry {
    BYTE width;     // 0 means 256.
    BYTE height;
    BYTE colorCount;
    BYTE reserved;
    WORD planes;
    WORD bitCount;
    DWORD dataSize;
    DWORD dataOffset;
};
#pragma pack(pop)

// The .ico format needs these exact sizes. If they were wrong, Windows would
// misread the file, so make the compiler check them for us.
static_assert(sizeof(IconFileHeader) == 6, "icon header must be 6 bytes");
static_assert(sizeof(IconFileEntry) == 16, "icon entry must be 16 bytes");

// The classic way to store an icon picture, used for every size except
// 256x256: a BITMAPINFOHEADER, then the pixels starting from the bottom row,
// then a 1-bit "mask" marking fully see-through pixels. (The header's height
// is doubled because it counts the pixels and the mask together.)
std::vector<BYTE> EncodeIconBitmap(const IconCanvas& canvas) {
    int size = canvas.Size();
    std::vector<Pixel> pixels = canvas.StraightPixels();
    int maskRowBytes = ((size + 31) / 32) * 4;  // Rows are padded to 4 bytes.

    BITMAPINFOHEADER header = {};
    header.biSize = sizeof(header);
    header.biWidth = size;
    header.biHeight = size * 2;
    header.biPlanes = 1;
    header.biBitCount = 32;
    header.biCompression = BI_RGB;
    header.biSizeImage = size * size * 4 + maskRowBytes * size;

    std::vector<BYTE> data(sizeof(header) + header.biSizeImage, 0);
    memcpy(data.data(), &header, sizeof(header));
    BYTE* colorData = data.data() + sizeof(header);
    BYTE* maskData = colorData + size * size * 4;

    for (int y = 0; y < size; y++) {
        int sourceRow = size - 1 - y;  // Bottom row first.
        memcpy(colorData + y * size * 4, &pixels[sourceRow * size], size * 4);
        for (int x = 0; x < size; x++) {
            if (pixels[sourceRow * size + x].a == 0) {
                maskData[y * maskRowBytes + x / 8] |= (BYTE)(0x80 >> (x % 8));
            }
        }
    }
    return data;
}

bool WriteGroupIconFile(const std::wstring& iconPath,
                        const std::vector<GroupEntry>& apps, int tint) {
    const int sizes[] = {16, 20, 24, 32, 40, 48, 64, 96, 128, 256};
    const int count = ARRAYSIZE(sizes);

    // 256x256 is stored as PNG to keep the file small; the others use the
    // classic format, which every part of Windows can read.
    std::vector<std::vector<BYTE>> pictures(count);
    for (int i = 0; i < count; i++) {
        IconCanvas canvas = DrawGroupIcon(sizes[i], apps, tint);
        if (sizes[i] == 256) {
            if (!EncodePng(canvas, &pictures[i])) {
                Wh_Log(L"Couldn't save the 256x256 picture as PNG");
                return false;
            }
        } else {
            pictures[i] = EncodeIconBitmap(canvas);
        }
    }

    IconFileHeader header = {0, 1, (WORD)count};
    std::vector<IconFileEntry> entries(count);
    DWORD offset = sizeof(header) + count * sizeof(IconFileEntry);
    for (int i = 0; i < count; i++) {
        entries[i] = {};
        entries[i].width = (BYTE)(sizes[i] == 256 ? 0 : sizes[i]);
        entries[i].height = entries[i].width;
        entries[i].planes = 1;
        entries[i].bitCount = 32;
        entries[i].dataSize = (DWORD)pictures[i].size();
        entries[i].dataOffset = offset;
        offset += entries[i].dataSize;
    }

    HANDLE file = CreateFileW(iconPath.c_str(), GENERIC_WRITE, 0, nullptr,
                              CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return false;
    }
    DWORD written = 0;
    bool ok = WriteFile(file, &header, sizeof(header), &written, nullptr) &&
              WriteFile(file, entries.data(), count * sizeof(IconFileEntry),
                        &written, nullptr);
    for (int i = 0; ok && i < count; i++) {
        ok = WriteFile(file, pictures[i].data(), (DWORD)pictures[i].size(),
                       &written, nullptr);
    }
    CloseHandle(file);
    if (!ok) {
        DeleteFileW(iconPath.c_str());
    }
    return ok;
}

const WCHAR kIconFilePrefix[] = L"group-icon-";

// Bump this whenever the icon's look or format changes, and every group gets
// a fresh icon the next time the mod starts.
const int kIconVersion = 3;

// Does this group already have an up-to-date icon file that exists?
bool GroupHasIcon(const std::wstring& folderPath) {
    if (_wtoi(ReadGroupValue(folderPath, L"IconVersion").c_str()) != kIconVersion) {
        return false;
    }
    std::wstring resource = ReadGroupIniValue(folderPath, L".ShellClassInfo",
                                              L"IconResource");
    std::wstring iconPath = IconPathFromResourceValue(resource);
    if (iconPath.empty()) {
        return false;
    }
    if (PathIsRelativeW(iconPath.c_str())) {
        iconPath = folderPath + L"\\" + iconPath;
    }
    return GetFileAttributesW(iconPath.c_str()) != INVALID_FILE_ATTRIBUTES;
}

// A short "fingerprint" of what the icon shows: the first four apps' file
// names and the group's colour. (The desktop tile size isn't part of it: the
// tile is drawn by the mod itself, so changing its size doesn't need a new
// icon file for the folder.) If it hasn't changed, the icon doesn't need
// redrawing. (std::hash turns any text into a number; equal text always
// gives the same number.)
std::wstring IconFingerprint(const std::vector<GroupEntry>& apps, int tint) {
    std::wstring shown = L"tint " + std::to_wstring(tint) + L"|v" +
                         std::to_wstring(kIconVersion) + L"|";
    for (size_t i = 0; i < apps.size() && i < 4; i++) {
        shown += apps[i].path.substr(apps[i].path.find_last_of(L'\\') + 1) + L"|";
    }
    return std::to_wstring(std::hash<std::wstring>{}(shown));
}

// Draws an icon showing `apps`, saves it in the group folder, sets it as the
// folder's icon, and tells Explorer to show it straight away.
//
// Explorer remembers ("caches") icons by file name, so if we overwrote the
// same file it might keep showing the old picture. Instead each new icon gets
// a new name (with a number that changes every time), and old ones are
// deleted.
bool ApplyGroupIcon(const std::wstring& folderPath,
                    const std::vector<GroupEntry>& apps) {
    ULONGLONG startTime = GetTickCount64();
    int tint = ResolveTint(GetGroupSetting(folderPath, kSettingTint));
    std::wstring fingerprint = IconFingerprint(apps, tint);
    std::wstring iconName = kIconFilePrefix + std::to_wstring(GetTickCount64()) + L".ico";
    std::wstring iconPath = folderPath + L"\\" + iconName;

    if (!WriteGroupIconFile(iconPath, apps, tint)) {
        Wh_Log(L"Couldn't save the icon for \"%s\"", folderPath.c_str());
        return false;
    }
    SetFileAttributesW(iconPath.c_str(), FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM);

    // Check Windows can actually read the file we just wrote.
    HICON testIcon = nullptr;
    HRESULT loaded = SHDefExtractIconW(iconPath.c_str(), 0, 0, &testIcon, nullptr, 32);
    if (testIcon) {
        DestroyIcon(testIcon);
    } else {
        Wh_Log(L"  Windows can't read the new icon file (error 0x%08X)", (unsigned)loaded);
    }

    // Set the folder's icon with Windows' official function for it, the one
    // behind Properties > Customize > Change Icon. It updates desktop.ini and
    // tells Explorer to forget its cached copy of the folder's settings.
    // (It only changes the icon line, so any [DesktopAppGroups] data stays.)
    EnsureUnicodeGroupIni(folderPath);  // Before Windows creates it the old way.
    std::vector<WCHAR> iconPathBuffer(iconPath.begin(), iconPath.end());
    iconPathBuffer.push_back(L'\0');
    SHFOLDERCUSTOMSETTINGS settings = {};
    settings.dwSize = sizeof(settings);
    settings.dwMask = FCSM_ICONFILE;
    settings.pszIconFile = iconPathBuffer.data();
    settings.iIconIndex = 0;
    HRESULT result = SHGetSetFolderCustomSettings(&settings, folderPath.c_str(),
                                                  FCS_FORCEWRITE);
    if (FAILED(result)) {
        Wh_Log(L"  Couldn't set the folder icon (error 0x%08X)", (unsigned)result);
        return false;
    }
    WriteGroupValue(folderPath, L"IconVersion", std::to_wstring(kIconVersion).c_str());
    WriteGroupValue(folderPath, L"IconFingerprint", fingerprint.c_str());

    // Delete older icon files.
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW(
        (folderPath + L"\\" + kIconFilePrefix + L"*.ico").c_str(), &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            if (iconName != found.cFileName) {
                std::wstring oldPath = folderPath + L"\\" + found.cFileName;
                SetFileAttributesW(oldPath.c_str(), FILE_ATTRIBUTE_NORMAL);
                DeleteFileW(oldPath.c_str());
            }
        } while (FindNextFileW(search, &found));
        FindClose(search);
    }

    // Tell Explorer this folder's look has changed. Windows normally collects
    // these notices and delivers them in a batch a moment later;
    // SHCNF_FLUSHNOWAIT asks for delivery right now.
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, folderPath.c_str(),
                   nullptr);

    Wh_Log(L"Updated the icon for \"%s\" (%d apps) in %u ms", folderPath.c_str(),
           (int)apps.size(), (unsigned)(GetTickCount64() - startTime));
    return true;
}

// Redraws a group's icon, unless it already shows these apps. Skipping
// unneeded redraws also stops our own writes (which the watcher can see as
// changes) from causing endless redraws.
void RefreshGroupIcon(const std::wstring& folderPath,
                      const std::vector<GroupEntry>& apps) {
    if (GroupHasIcon(folderPath) &&
        ReadGroupValue(folderPath, L"IconFingerprint") ==
            IconFingerprint(apps, ResolveTint(GetGroupSetting(folderPath, kSettingTint)))) {
        return;
    }
    ApplyGroupIcon(folderPath, apps);
}

std::wstring GetDesktopFolderPath() {
    PWSTR path = nullptr;
    std::wstring result;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_Desktop, 0, nullptr, &path))) {
        result = path;
    }
    CoTaskMemFree(path);
    return result;
}

// Where the group folders themselves live. They're kept out of the Desktop
// folder so Explorer doesn't draw its own icon for them: the mod draws each
// group as its own tile on the desktop instead (see "Group tiles").
std::wstring GetGroupsRootPath() {
    // The path is resolved once per process; this is called for every group
    // value lookup, so it must stay cheap.
    static std::once_flag once;
    static std::wstring root;
    std::call_once(once, []() {
        PWSTR localAppData = nullptr;
        std::wstring path;
        if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, nullptr, &localAppData))) {
            path = localAppData;
        }
        CoTaskMemFree(localAppData);
        if (path.empty()) {
            return;
        }
        path += L"\\DesktopAppGroups\\Groups";
        root = std::move(path);
    });
    return root;
}

// Creates the groups root when it's needed (when a group is created or the
// watcher starts), rather than on every path lookup.
bool EnsureGroupsRootExists() {
    std::wstring root = GetGroupsRootPath();
    if (root.empty()) {
        return false;
    }
    if (GetFileAttributesW(root.c_str()) != INVALID_FILE_ATTRIBUTES) {
        return true;
    }
    SHCreateDirectoryExW(nullptr, root.c_str(), nullptr);
    return GetFileAttributesW(root.c_str()) != INVALID_FILE_ATTRIBUTES;
}

// Lists the names of all folders on the desktop (groups or not).
std::vector<std::wstring> FindAllFolders(const std::wstring& desktopPath) {
    std::vector<std::wstring> folders;
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((desktopPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return folders;
    }
    do {
        std::wstring name = found.cFileName;
        if ((found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && name != L"." &&
            name != L"..") {
            folders.push_back(name);
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);
    return folders;
}

// Lists the names of all groups on the desktop.
std::vector<std::wstring> FindAllGroups(const std::wstring& desktopPath) {
    std::vector<std::wstring> groups;
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((desktopPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return groups;
    }
    do {
        std::wstring name = found.cFileName;
        if ((found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && name != L"." &&
            name != L".." && IsGroupFolder(desktopPath + L"\\" + name)) {
            groups.push_back(name);
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);
    return groups;
}

// --- File Explorer integration -----------------------------------------------
//
// Groups are also listed in File Explorer's Desktop folder and pinned in its
// navigation pane while the mod runs. The entries are registered in the
// current user's registry so every program sees them, including File Explorer
// and the standard Open/Save file dialogs of other apps. To keep the real
// registry clean:
//   - Each group is a per-user shell instance object (CLSID) whose
//     TargetFolderPath points at the group folder. Its GUID is derived from the
//     lower-cased group name and carries the fixed {70310000-...} prefix.
//   - It is added to HKCU\...\Explorer\Desktop\NameSpace and pinned to the
//     navigation pane (System.IsPinnedToNameSpaceTree = 1).
//     System.HideOnDesktop = 1 and a value in HKCU\...\HideDesktopIcons\
//     NewStartPanel keep it off the desktop icon grid (only the mod's tile is
//     shown there).
//   - The registered GUIDs are tracked in Windhawk's storage for this user
//     (the old 1.0.10 HKCU tracking key is removed during cleanup). When a
//     group is renamed or deleted, its old entry is removed; when the mod is
//     disabled or unloaded, all its entries are removed. The next start
//     removes entries left by a previous crash, and the uninstaller removes
//     them too.
//
// In explorer.exe a small registry enumeration hook hides the physical Desktop
// folder child that Windows 11 26H2 adds to Desktop\NameSpace while "Show all
// folders" is enabled (it would show as a second Desktop entry without groups).

const WCHAR kFxGuidPrefix[] = L"{70310000-";
const std::wstring kFxClsidPath = L"Software\\Classes\\CLSID";
const std::wstring kFxNsPath =
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace";
const std::wstring kFxHidePath =
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\NewStartPanel";
const std::wstring kFxLegacyTrackingPath =
    L"Software\\DesktopAppGroupsPlus\\ExplorerNamespace";
const std::wstring kFxNsHklmKernelPath =
    L"hklm\\software\\microsoft\\windows\\currentversion\\explorer\\desktop\\namespace";
// Windows 11 26H2 lists the physical Desktop folder as a namespace child of
// the Desktop root (HKLM\...\Explorer\Desktop\NameSpace\{B4BFCC3A-...}). With
// "Show all folders" on, Explorer shows that child as a second "Desktop" node,
// but it is a plain folder view and never lists namespace entries such as the
// mod's groups. Hide it in Explorer's navigation pane while "Show all folders"
// is on so the Desktop root (which has the groups) is the only Desktop entry.
const WCHAR kFxPhysicalDesktopGuid[] = L"{b4bfcc3a-db2c-424c-b029-7fe99a87c641}";
const WCHAR kFxShellInstanceClsid[] = L"{0E5AAE11-A475-4C5B-AB00-C66DE400274E}";

std::wstring LowerW(std::wstring value) {
    if (!value.empty()) {
        CharLowerBuffW(value.data(), (DWORD)value.size());
    }
    return value;
}

bool StartsWithW(const std::wstring& value, const WCHAR* prefix) {
    size_t length = wcslen(prefix);
    return value.size() >= length && value.compare(0, length, prefix) == 0;
}

bool EndsWithW(const std::wstring& value, const WCHAR* suffix) {
    size_t length = wcslen(suffix);
    return value.size() >= length && value.compare(value.size() - length, length, suffix) == 0;
}

// A stable GUID for a group name (two FNV-1a passes with a murmur-style
// finaliser). The fixed {70310000-...} prefix lets the mod recognise its own
// namespace entries without keeping a list of every GUID at hand.
std::wstring NamespaceGuidForGroup(const std::wstring& name) {
    std::wstring key = L"DesktopAppGroupsPlus\\";
    key += name;
    CharLowerBuffW(key.data(), (DWORD)key.size());
    auto hash = [](const std::wstring& text, unsigned long long seed) {
        unsigned long long h = seed;
        for (WCHAR ch : text) {
            h ^= (unsigned long long)ch;
            h *= 1099511628211ULL;
        }
        h ^= h >> 33;
        h *= 0xff51afd7ed558ccdULL;
        h ^= h >> 33;
        h *= 0xc4ceb9fe1a85ec53ULL;
        h ^= h >> 33;
        return h;
    };
    unsigned long long a = hash(key, 1469598103934665603ULL);
    unsigned long long b = hash(key + L"#ns", 1099511628211ULL);
    WCHAR buffer[64];
    swprintf_s(buffer, L"{70310000-%04x-%04x-%04x-%012llx}",
               (unsigned)((a >> 16) & 0xFFFFULL), (unsigned)((a >> 32) & 0xFFFFULL),
               (unsigned)((a >> 48) & 0xFFFFULL),
               (unsigned long long)(b & 0xFFFFFFFFFFFFULL));
    return buffer;
}

bool IsModGuid(const WCHAR* name) {
    if (!name || wcslen(name) != 38) {
        return false;
    }
    if (_wcsnicmp(name, kFxGuidPrefix, 10) != 0) {
        return false;
    }
    if (name[0] != L'{' || name[9] != L'-' || name[14] != L'-' || name[19] != L'-' ||
        name[24] != L'-' || name[37] != L'}') {
        return false;
    }
    for (int i = 10; i < 37; i++) {
        if (i == 14 || i == 19 || i == 24) {
            continue;
        }
        WCHAR c = name[i];
        if (!((c >= L'0' && c <= L'9') || (c >= L'a' && c <= L'f') ||
              (c >= L'A' && c <= L'F'))) {
            return false;
        }
    }
    return true;
}

// The icon File Explorer shows for a group's namespace entry: its generated
// group-icon-*.ico if present, otherwise the standard folder icon.
std::wstring NamespaceIconForGroup(const std::wstring& folderPath) {
    std::wstring resource = ReadGroupIniValue(folderPath, L".ShellClassInfo", L"IconResource");
    std::wstring iconPath = IconPathFromResourceValue(resource);
    if (!iconPath.empty()) {
        if (PathIsRelativeW(iconPath.c_str())) {
            iconPath = folderPath + L"\\" + iconPath;
        }
        if (GetFileAttributesW(iconPath.c_str()) != INVALID_FILE_ATTRIBUTES) {
            return FormatIconResourceValue(iconPath, 0);
        }
    }
    WCHAR windowsDir[MAX_PATH];
    if (GetWindowsDirectoryW(windowsDir, ARRAYSIZE(windowsDir))) {
        return std::wstring(windowsDir) + L"\\system32\\imageres.dll,-3";
    }
    return L"C:\\Windows\\system32\\imageres.dll,-3";
}

std::wstring Shell32Path() {
    WCHAR systemDir[MAX_PATH];
    if (GetSystemDirectoryW(systemDir, ARRAYSIZE(systemDir))) {
        return std::wstring(systemDir) + L"\\shell32.dll";
    }
    return L"C:\\Windows\\System32\\shell32.dll";
}

// ---- Per-user namespace registration ----------------------------------------

bool OpenRegKeyForWrite(HKEY root, const std::wstring& sub, HKEY* out) {
    return RegCreateKeyExW(root, sub.c_str(), 0, nullptr, 0,
                           KEY_QUERY_VALUE | KEY_SET_VALUE, nullptr, out,
                           nullptr) == ERROR_SUCCESS;
}

// Writes a value only if it differs, so repeated tile syncs don't churn the
// registry. Sets *changed when a value was actually written.
bool SetRegValueInKey(HKEY key, const WCHAR* name, DWORD type, const void* data,
                      DWORD size, bool* changed) {
    DWORD currentType = 0;
    DWORD currentSize = 0;
    if (RegQueryValueExW(key, name, nullptr, &currentType, nullptr, &currentSize) ==
            ERROR_SUCCESS &&
        currentType == type && currentSize == size) {
        std::vector<BYTE> current(size ? size : 1);
        if (RegQueryValueExW(key, name, nullptr, nullptr, current.data(), &currentSize) ==
                ERROR_SUCCESS &&
            memcmp(current.data(), data, size) == 0) {
            return true;
        }
    }
    LSTATUS status = RegSetValueExW(key, name, 0, type, (const BYTE*)data, size);
    if (status != ERROR_SUCCESS) {
        return false;
    }
    if (changed) {
        *changed = true;
    }
    return true;
}

bool SetRegStringInKey(HKEY key, const WCHAR* name, const std::wstring& value,
                       bool* changed) {
    return SetRegValueInKey(key, name, REG_SZ, value.c_str(),
                            (DWORD)((value.size() + 1) * sizeof(WCHAR)), changed);
}

bool SetRegDwordInKey(HKEY key, const WCHAR* name, DWORD value, bool* changed) {
    return SetRegValueInKey(key, name, REG_DWORD, &value, sizeof(value), changed);
}

// Writes one group's shell instance object, namespace entry and hide value.
// All strings are REG_SZ so a group name or path containing %...% is never
// expanded as an environment variable.
bool WriteNamespaceRegistration(const std::wstring& guid, const std::wstring& name,
                                const std::wstring& folderPath, const std::wstring& icon,
                                DWORD sortIndex, bool* changed) {
    bool ok = true;
    auto str = [&](HKEY key, const WCHAR* valueName, const std::wstring& value) {
        if (!SetRegStringInKey(key, valueName, value, changed)) {
            ok = false;
        }
    };
    auto dword = [&](HKEY key, const WCHAR* valueName, DWORD value) {
        if (!SetRegDwordInKey(key, valueName, value, changed)) {
            ok = false;
        }
    };
    auto open = [&](const std::wstring& sub) -> HKEY {
        HKEY key = nullptr;
        if (!OpenRegKeyForWrite(HKEY_CURRENT_USER, sub, &key)) {
            ok = false;
            return nullptr;
        }
        return key;
    };

    std::wstring clsid = kFxClsidPath + L"\\" + guid;
    HKEY key = open(clsid);
    if (key) {
        str(key, nullptr, name);
        dword(key, L"System.IsPinnedToNameSpaceTree", 1);
        // Windows 11 26H2 checks this per-item property before the hide list.
        dword(key, L"System.HideOnDesktop", 1);
        dword(key, L"SortOrderIndex", sortIndex);
        RegCloseKey(key);
    }
    key = open(clsid + L"\\DefaultIcon");
    if (key) {
        str(key, nullptr, icon);
        RegCloseKey(key);
    }
    key = open(clsid + L"\\InProcServer32");
    if (key) {
        str(key, nullptr, Shell32Path());
        RegCloseKey(key);
    }
    key = open(clsid + L"\\Instance");
    if (key) {
        str(key, L"CLSID", kFxShellInstanceClsid);
        RegCloseKey(key);
    }
    key = open(clsid + L"\\Instance\\InitPropertyBag");
    if (key) {
        dword(key, L"Attributes", 0x11);
        str(key, L"TargetFolderPath", folderPath);
        RegCloseKey(key);
    }
    key = open(clsid + L"\\ShellFolder");
    if (key) {
        dword(key, L"FolderValueFlags", 0x28);
        dword(key, L"Attributes", 0xF080004D);
        RegCloseKey(key);
    }
    key = open(kFxNsPath + L"\\" + guid);
    if (key) {
        str(key, nullptr, name);
        RegCloseKey(key);
    }
    key = open(kFxHidePath);
    if (key) {
        dword(key, guid.c_str(), 1);
        RegCloseKey(key);
    }
    return ok;
}

void RemoveNamespaceRegistration(const std::wstring& guid) {
    RegDeleteTreeW(HKEY_CURRENT_USER, (kFxClsidPath + L"\\" + guid).c_str());
    RegDeleteTreeW(HKEY_CURRENT_USER, (kFxNsPath + L"\\" + guid).c_str());
    HKEY hide = nullptr;
    if (RegOpenKeyExW(HKEY_CURRENT_USER, kFxHidePath.c_str(), 0, KEY_SET_VALUE, &hide) ==
        ERROR_SUCCESS) {
        RegDeleteValueW(hide, guid.c_str());
        RegCloseKey(hide);
    }
}

std::vector<std::wstring> ListValueNames(HKEY root, const std::wstring& sub) {
    std::vector<std::wstring> names;
    HKEY key = nullptr;
    if (RegOpenKeyExW(root, sub.c_str(), 0, KEY_READ, &key) != ERROR_SUCCESS) {
        return names;
    }
    for (DWORD index = 0;; index++) {
        WCHAR buffer[512];
        DWORD length = ARRAYSIZE(buffer);
        LSTATUS status = RegEnumValueW(key, index, buffer, &length, nullptr, nullptr,
                                       nullptr, nullptr);
        if (status == ERROR_NO_MORE_ITEMS) {
            break;
        }
        if (status == ERROR_SUCCESS) {
            names.emplace_back(buffer, length);
        } else if (status != ERROR_MORE_DATA) {
            break;
        }
    }
    RegCloseKey(key);
    return names;
}

std::vector<std::wstring> ListModGuidsInSubKeys(HKEY root, const std::wstring& sub) {
    std::vector<std::wstring> guids;
    HKEY key = nullptr;
    if (RegOpenKeyExW(root, sub.c_str(), 0, KEY_READ, &key) != ERROR_SUCCESS) {
        return guids;
    }
    for (DWORD index = 0;; index++) {
        WCHAR buffer[256];
        DWORD length = ARRAYSIZE(buffer);
        LSTATUS status =
            RegEnumKeyExW(key, index, buffer, &length, nullptr, nullptr, nullptr, nullptr);
        if (status == ERROR_NO_MORE_ITEMS) {
            break;
        }
        if (status == ERROR_SUCCESS) {
            if (IsModGuid(buffer)) {
                guids.push_back(LowerW(buffer));
            }
        } else if (status != ERROR_MORE_DATA) {
            break;
        }
    }
    RegCloseKey(key);
    return guids;
}

const WCHAR kFxStorageTrackingName[] = L"ExplorerNamespace";

std::vector<std::wstring> ReadTrackedGuids() {
    std::wstring text;
    {
        std::lock_guard<std::mutex> lock(g_storageLock);
        bool found = false;
        std::wstring name = UserValueName(kFxStorageTrackingName);
        text = ReadLongStoredText(name, &found);
        if (!found) {
            // 1.0.10/1.0.11 kept the list as one plain value.
            text = ReadStoredText(name);
        }
    }
    std::vector<std::wstring> guids;
    for (size_t start = 0; start < text.size();) {
        size_t end = text.find(L'|', start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring guid = text.substr(start, end - start);
        if (IsModGuid(guid.c_str())) {
            guids.push_back(LowerW(guid));
        }
        start = end + 1;
    }
    return guids;
}

void WriteTrackedGuids(const std::vector<std::wstring>& guids) {
    std::wstring text;
    for (const std::wstring& guid : guids) {
        if (!text.empty()) {
            text.push_back(L'|');
        }
        text += guid;
    }
    std::lock_guard<std::mutex> lock(g_storageLock);
    std::wstring name = UserValueName(kFxStorageTrackingName);
    if (text.empty()) {
        DeleteLongStoredText(name);
        Wh_DeleteValue(name.c_str());
    } else if (WriteLongStoredText(name, text)) {
        // The plain 1.0.11 value is superseded by the long (piece) value.
        Wh_DeleteValue(name.c_str());
    } else {
        Wh_Log(L"Couldn't save the Explorer namespace tracking list");
    }
}

bool IsTargetFolderInGroupsRoot(const std::wstring& folderPath) {
    std::wstring root = LowerW(GetGroupsRootPath());
    while (!root.empty() && (root.back() == L'\\' || root.back() == L'/')) {
        root.pop_back();
    }
    if (root.empty()) {
        return false;
    }
    std::wstring target = LowerW(folderPath);
    while (!target.empty() && (target.back() == L'\\' || target.back() == L'/')) {
        target.pop_back();
    }
    if (target.size() <= root.size() + 1 ||
        target.compare(0, root.size(), root) != 0 || target[root.size()] != L'\\') {
        return false;
    }
    std::wstring rest = target.substr(root.size() + 1);
    // Must be exactly one folder directly under the groups root: reject "..",
    // ".", embedded separators and drive/stream tricks.
    if (rest.empty() || rest == L"." || rest == L".." ||
        rest.find_first_of(L"\\/:") != std::wstring::npos) {
        return false;
    }
    return true;
}

// True if the CLSID key exists and its TargetFolderPath points into the mod's
// groups root. Used before deleting an orphaned {70310000-...} entry that is
// not in the tracking list, so an unrelated key with the same prefix is kept.
bool IsOurNamespaceRegistration(const std::wstring& guid) {
    HKEY key = nullptr;
    std::wstring sub =
        kFxClsidPath + L"\\" + guid + L"\\Instance\\InitPropertyBag";
    if (RegOpenKeyExW(HKEY_CURRENT_USER, sub.c_str(), 0, KEY_QUERY_VALUE, &key) !=
        ERROR_SUCCESS) {
        return false;
    }
    WCHAR buffer[1024] = L"";
    DWORD size = sizeof(buffer);
    DWORD type = 0;
    bool ours = false;
    if (RegQueryValueExW(key, L"TargetFolderPath", nullptr, &type, (LPBYTE)buffer, &size) ==
            ERROR_SUCCESS &&
        type == REG_SZ && size >= sizeof(WCHAR)) {
        buffer[ARRAYSIZE(buffer) - 1] = L'\0';
        ours = IsTargetFolderInGroupsRoot(buffer);
    }
    RegCloseKey(key);
    return ours;
}

void RemoveLegacyTrackingKey() {
    RegDeleteTreeW(HKEY_CURRENT_USER, kFxLegacyTrackingPath.c_str());
    RegDeleteKeyW(HKEY_CURRENT_USER, L"Software\\DesktopAppGroupsPlus");
}

// Removes every mod-owned entry whose GUID is not in "keep". The GUID list is
// kept in Windhawk's storage (plus the old 1.0.10 HKCU tracking key while it
// exists). When scanAll is true, also finds orphaned entries that aren't in
// either list (left by an earlier crash), but only deletes them if their
// CLSID's TargetFolderPath points into the mod's groups root. Returns true if
// anything was removed.
bool CleanupNamespaceEntries(const std::set<std::wstring>& keep, bool scanAll) {
    std::set<std::wstring> tracked;
    for (const std::wstring& guid : ReadTrackedGuids()) {
        tracked.insert(guid);
    }
    for (const std::wstring& value :
         ListValueNames(HKEY_CURRENT_USER, kFxLegacyTrackingPath)) {
        if (IsModGuid(value.c_str())) {
            tracked.insert(LowerW(value));
        }
    }
    std::set<std::wstring> candidates = tracked;
    if (scanAll) {
        for (const std::wstring& guid :
             ListModGuidsInSubKeys(HKEY_CURRENT_USER, kFxNsPath)) {
            candidates.insert(guid);
        }
        for (const std::wstring& value :
             ListValueNames(HKEY_CURRENT_USER, kFxHidePath)) {
            if (IsModGuid(value.c_str())) {
                candidates.insert(LowerW(value));
            }
        }
        for (const std::wstring& guid :
             ListModGuidsInSubKeys(HKEY_CURRENT_USER, kFxClsidPath)) {
            candidates.insert(guid);
        }
    }
    std::set<std::wstring> remove;
    for (const std::wstring& guid : candidates) {
        if (keep.count(guid)) {
            continue;
        }
        if (tracked.count(guid) || IsOurNamespaceRegistration(guid)) {
            remove.insert(guid);
        }
    }
    for (const std::wstring& guid : remove) {
        RemoveNamespaceRegistration(guid);
    }
    if (!remove.empty()) {
        Wh_Log(L"File Explorer integration: removed %d old namespace entr%s",
               (int)remove.size(), remove.size() == 1 ? L"y" : L"ies");
    }
    RemoveLegacyTrackingKey();
    return !remove.empty();
}

// ---- Registry read hook: hide the duplicate physical Desktop entry --------

using NtQueryKey_t = LONG(NTAPI*)(HANDLE, int, PVOID, ULONG, PULONG);
NtQueryKey_t g_fxNtQueryKey = nullptr;

SRWLOCK g_fxHandlesLock = SRWLOCK_INIT;
struct FxTrackedKeyState {
    bool showAllFolders = false;
    bool hasHidden = false;
    DWORD hiddenIndex = 0;
};
std::map<HKEY, FxTrackedKeyState> g_fxNsHandles;
volatile LONG g_fxTrackedCount = 0;
volatile bool g_fxFilterEnabled = false;

// Cheap test on a sub key before doing any real work.
bool MightBeOurs(const WCHAR* sub) {
    return sub && *sub && StrStrIW(sub, L"namespace") != nullptr;
}

std::wstring NormalizeKeyPath(std::wstring k) {
    auto cut = [&](const std::wstring& prefix, const std::wstring& to) {
        if (k.compare(0, prefix.size(), prefix) == 0 &&
            (k.size() == prefix.size() || k[prefix.size()] == L'\\')) {
            k = to + k.substr(prefix.size());
            return true;
        }
        return false;
    };
    if (cut(L"\\registry\\machine\\software\\classes", L"classes")) return k;
    if (cut(L"\\registry\\machine", L"hklm")) return k;
    if (k.compare(0, 15, L"\\registry\\user\\") == 0) {
        size_t sidEnd = k.find(L'\\', 15);
        std::wstring sid =
            k.substr(15, sidEnd == std::wstring::npos ? std::wstring::npos : sidEnd - 15);
        std::wstring rest = sidEnd == std::wstring::npos ? L"" : k.substr(sidEnd);
        if (EndsWithW(sid, L"_classes")) return L"classes" + rest;
        k = L"hkcu" + rest;
    }
    if (cut(L"hkcu\\software\\classes", L"classes")) return k;
    if (cut(L"hklm\\software\\classes", L"classes")) return k;
    return StartsWithW(k, L"classes") || StartsWithW(k, L"hkcu") || StartsWithW(k, L"hklm")
               ? k
               : std::wstring();
}

std::wstring FxKeyPath(HKEY h) {
    if (h == HKEY_CLASSES_ROOT) return L"classes";
    if (h == HKEY_CURRENT_USER) return L"hkcu";
    if (h == HKEY_LOCAL_MACHINE) return L"hklm";
    if (!g_fxNtQueryKey || ((ULONG_PTR)h & 0x80000000) == 0x80000000) {
        return {};
    }
    alignas(8) BYTE buffer[4096];
    ULONG length = 0;
    if (g_fxNtQueryKey(h, 3 /* KeyNameInformation */, buffer, sizeof(buffer), &length) < 0) {
        return {};
    }
    ULONG nameLength = *(ULONG*)buffer;
    if (nameLength > sizeof(buffer) - sizeof(ULONG)) {
        return {};
    }
    return NormalizeKeyPath(LowerW(std::wstring((WCHAR*)(buffer + sizeof(ULONG)),
                                                nameLength / sizeof(WCHAR))));
}

std::wstring JoinKeyPath(const std::wstring& base, const WCHAR* sub) {
    if (base.empty()) {
        return {};
    }
    std::wstring s = sub ? LowerW(sub) : L"";
    while (!s.empty() && s[0] == L'\\') s.erase(0, 1);
    while (!s.empty() && s.back() == L'\\') s.pop_back();
    return NormalizeKeyPath(s.empty() ? base : base + L"\\" + s);
}

using RegOpenKeyExW_t = decltype(&RegOpenKeyExW);
RegOpenKeyExW_t RegOpenKeyExW_Original;
using RegCloseKey_t = decltype(&RegCloseKey);
RegCloseKey_t RegCloseKey_Original;
using RegEnumKeyExW_t = decltype(&RegEnumKeyExW);
RegEnumKeyExW_t RegEnumKeyExW_Original;
using RegQueryInfoKeyW_t = decltype(&RegQueryInfoKeyW);
RegQueryInfoKeyW_t RegQueryInfoKeyW_Original;
using RegCreateKeyExW_t = decltype(&RegCreateKeyExW);
RegCreateKeyExW_t RegCreateKeyExW_Original;

// True while Explorer's "Show all folders" option is on
// (HKCU\...\Explorer\Advanced\NavPaneShowAllFolders = 1).
bool ShowAllFoldersEnabled() {
    if (!RegOpenKeyExW_Original || !RegCloseKey_Original) {
        return false;
    }
    HKEY key = nullptr;
    if (RegOpenKeyExW_Original(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced", 0,
            KEY_QUERY_VALUE, &key) != ERROR_SUCCESS) {
        return false;
    }
    DWORD value = 0;
    DWORD size = sizeof(value);
    DWORD type = 0;
    LSTATUS status = RegQueryValueExW(key, L"NavPaneShowAllFolders", nullptr, &type,
                                      (LPBYTE)&value, &size);
    RegCloseKey_Original(key);
    return status == ERROR_SUCCESS && type == REG_DWORD && size == sizeof(value) &&
           value != 0;
}

// Position of a sub key in the key's enumeration order, or false if absent.
bool FindSubKeyIndex(HKEY key, const WCHAR* name, DWORD* index) {
    if (!RegEnumKeyExW_Original) {
        return false;
    }
    WCHAR buffer[256];
    for (DWORD i = 0;; i++) {
        DWORD length = ARRAYSIZE(buffer);
        LSTATUS status =
            RegEnumKeyExW_Original(key, i, buffer, &length, nullptr, nullptr, nullptr, nullptr);
        if (status == ERROR_MORE_DATA) {
            continue;
        }
        if (status != ERROR_SUCCESS) {
            return false;
        }
        if (_wcsicmp(buffer, name) == 0) {
            *index = i;
            return true;
        }
    }
}

// Work out once per opened key whether the physical Desktop entry is present
// and should be skipped, so enumeration doesn't re-read the setting or
// re-scan the key for every index.
void TrackHandle(HKEY h) {
    FxTrackedKeyState state;
    state.showAllFolders = ShowAllFoldersEnabled();
    if (state.showAllFolders) {
        state.hasHidden = FindSubKeyIndex(h, kFxPhysicalDesktopGuid, &state.hiddenIndex);
    }
    AcquireSRWLockExclusive(&g_fxHandlesLock);
    g_fxNsHandles[h] = state;
    g_fxTrackedCount = (LONG)g_fxNsHandles.size();
    ReleaseSRWLockExclusive(&g_fxHandlesLock);
}

// Info for an HKLM Desktop\NameSpace key opened through the hooks, or false.
bool GetTrackedState(HKEY h, FxTrackedKeyState* state) {
    if (!g_fxTrackedCount) {
        return false;
    }
    bool found = false;
    AcquireSRWLockShared(&g_fxHandlesLock);
    auto it = g_fxNsHandles.find(h);
    if (it != g_fxNsHandles.end()) {
        *state = it->second;
        found = true;
    }
    ReleaseSRWLockShared(&g_fxHandlesLock);
    return found && FxKeyPath(h) == kFxNsHklmKernelPath;
}

LSTATUS WINAPI RegOpenKeyExW_Hook(HKEY hKey, LPCWSTR sub, DWORD options, REGSAM sam,
                                  PHKEY result) {
    LSTATUS status = RegOpenKeyExW_Original(hKey, sub, options, sam, result);
    if (g_fxFilterEnabled && g_fileDialogsIntegration.load() && status == ERROR_SUCCESS &&
        result && sub && MightBeOurs(sub)) {
        std::wstring full = JoinKeyPath(FxKeyPath(hKey), sub);
        if (full == kFxNsHklmKernelPath) {
            TrackHandle(*result);
        }
    }
    return status;
}

LSTATUS WINAPI RegCreateKeyExW_Hook(HKEY hKey, LPCWSTR sub, DWORD reserved, LPWSTR cls,
                                    DWORD options, REGSAM sam,
                                    const LPSECURITY_ATTRIBUTES security, PHKEY result,
                                    LPDWORD disposition) {
    LSTATUS status = RegCreateKeyExW_Original(hKey, sub, reserved, cls, options, sam,
                                              security, result, disposition);
    if (g_fxFilterEnabled && g_fileDialogsIntegration.load() && status == ERROR_SUCCESS &&
        result && sub && MightBeOurs(sub)) {
        std::wstring full = JoinKeyPath(FxKeyPath(hKey), sub);
        if (full == kFxNsHklmKernelPath) {
            TrackHandle(*result);
        }
    }
    return status;
}

LSTATUS WINAPI RegCloseKey_Hook(HKEY hKey) {
    if (g_fxFilterEnabled && g_fxTrackedCount) {
        AcquireSRWLockExclusive(&g_fxHandlesLock);
        if (g_fxNsHandles.erase(hKey)) {
            g_fxTrackedCount = (LONG)g_fxNsHandles.size();
        }
        ReleaseSRWLockExclusive(&g_fxHandlesLock);
    }
    return RegCloseKey_Original(hKey);
}

// On the real HKLM NameSpace key, skips the physical Desktop folder item while
// "Show all folders" is on, so Explorer doesn't list a second Desktop without
// the groups.
LSTATUS WINAPI RegEnumKeyExW_Hook(HKEY hKey, DWORD index, LPWSTR name, LPDWORD nameLen,
                                  LPDWORD reserved, LPWSTR cls, LPDWORD clsLen,
                                  PFILETIME lastWrite) {
    FxTrackedKeyState state;
    if (g_fxFilterEnabled && g_fileDialogsIntegration.load() &&
        GetTrackedState(hKey, &state) && state.showAllFolders && state.hasHidden &&
        index >= state.hiddenIndex) {
        index++;
    }
    return RegEnumKeyExW_Original(hKey, index, name, nameLen, reserved, cls, clsLen,
                                  lastWrite);
}

LSTATUS WINAPI RegQueryInfoKeyW_Hook(HKEY hKey, LPWSTR cls, LPDWORD clsLen, LPDWORD reserved,
                                     LPDWORD subKeys, LPDWORD maxSubKeyLen, LPDWORD maxClassLen,
                                     LPDWORD values, LPDWORD maxValueNameLen, LPDWORD maxValueLen,
                                     LPDWORD securityLen, PFILETIME lastWrite) {
    LSTATUS status = RegQueryInfoKeyW_Original(hKey, cls, clsLen, reserved, subKeys,
                                               maxSubKeyLen, maxClassLen, values,
                                               maxValueNameLen, maxValueLen, securityLen,
                                               lastWrite);
    FxTrackedKeyState state;
    if (status == ERROR_SUCCESS && g_fxFilterEnabled && subKeys &&
        g_fileDialogsIntegration.load() && GetTrackedState(hKey, &state) &&
        state.showAllFolders && state.hasHidden && *subKeys > 0) {
        (*subKeys)--;
    }
    return status;
}

FARPROC KernelBaseFunction(const char* name) {
    HMODULE module = GetModuleHandleW(L"kernelbase.dll");
    FARPROC proc = module ? GetProcAddress(module, name) : nullptr;
    if (!proc) {
        module = GetModuleHandleW(L"advapi32.dll");
        if (module) {
            proc = GetProcAddress(module, name);
        }
    }
    return proc;
}

template <typename T>
bool HookKernelBase(const char* name, T hook, T* original) {
    T target = (T)(void*)KernelBaseFunction(name);
    if (!target || !WindhawkUtils::SetFunctionHook(target, hook, original)) {
        Wh_Log(L"File Explorer integration: couldn't hook %S", name);
        return false;
    }
    return true;
}

// ---- Sync, notifications and lifecycle ------------------------------------

void NotifyDesktopChanged() {
    PIDLIST_ABSOLUTE desktop = nullptr;
    if (SUCCEEDED(SHGetSpecialFolderLocation(nullptr, CSIDL_DESKTOP, &desktop))) {
        SHChangeNotify(SHCNE_UPDATEDIR, SHCNF_IDLIST | SHCNF_FLUSHNOWAIT, desktop, nullptr);
        CoTaskMemFree(desktop);
    }
}

// True if this explorer.exe shows the shell (taskbar, desktop) or folder
// windows. The short-lived explorer.exe instances started by menu verbs only
// own hidden helper windows, so they're excluded.
BOOL CALLBACK FindShellWindowProc(HWND window, LPARAM param) {
    DWORD pid = 0;
    GetWindowThreadProcessId(window, &pid);
    if (pid != GetCurrentProcessId()) {
        return TRUE;
    }
    WCHAR cls[64];
    if (!GetClassNameW(window, cls, ARRAYSIZE(cls))) {
        return TRUE;
    }
    bool shell = _wcsicmp(cls, L"Shell_TrayWnd") == 0 || _wcsicmp(cls, L"Progman") == 0 ||
                 (_wcsicmp(cls, L"CabinetWClass") == 0 && IsWindowVisible(window));
    if (!shell) {
        return TRUE;
    }
    *(bool*)param = true;
    return FALSE;
}

bool HasShellWindows() {
    bool found = false;
    EnumWindows(FindShellWindowProc, (LPARAM)&found);
    return found;
}

// True if this explorer.exe owns the taskbar/desktop (as opposed to a folder
// window in a separate process). Unlike HasShellWindows, folder windows don't
// count.
BOOL CALLBACK FindDesktopShellProc(HWND window, LPARAM param) {
    DWORD pid = 0;
    GetWindowThreadProcessId(window, &pid);
    if (pid != GetCurrentProcessId()) {
        return TRUE;
    }
    WCHAR cls[64];
    if (!GetClassNameW(window, cls, ARRAYSIZE(cls))) {
        return TRUE;
    }
    if (_wcsicmp(cls, L"Shell_TrayWnd") != 0 && _wcsicmp(cls, L"Progman") != 0) {
        return TRUE;
    }
    *(bool*)param = true;
    return FALSE;
}

bool HasDesktopShell() {
    bool found = false;
    EnumWindows(FindDesktopShellProc, (LPARAM)&found);
    return found;
}

void FxNotifyIfChanged(bool changed) {
    if (changed && HasShellWindows()) {
        SHChangeNotify(SHCNE_ASSOCCHANGED, SHCNF_IDLIST | SHCNF_FLUSHNOWAIT, nullptr, nullptr);
        NotifyDesktopChanged();
    }
}

std::mutex g_fxSyncLock;
bool g_fxOwner = false;  // True in the explorer.exe that owns the desktop.
bool g_fxOrphanScanDone = false;

// Called from SyncGroupTiles (desktop thread) whenever the groups change.
// Keeps the per-user namespace registrations in line with the groups.
void SyncExplorerNamespace(const std::wstring& groupsRoot,
                           const std::vector<std::wstring>& groups) {
    std::lock_guard<std::mutex> lock(g_fxSyncLock);
    // Wh_ModUninit sets g_stopping before it takes this lock. Checking it here
    // closes the race where a tile sync already past its own g_stopping check
    // would re-create the entries after UninitExplorerIntegration removed them.
    if (g_stopping.load()) {
        return;
    }
    g_fxOwner = true;
    if (!g_fileDialogsIntegration.load()) {
        std::set<std::wstring> none;
        bool changed = CleanupNamespaceEntries(none, true);
        if (!ReadTrackedGuids().empty()) {
            WriteTrackedGuids({});
        }
        FxNotifyIfChanged(changed);
        return;
    }
    struct Node {
        std::wstring guid;
        std::wstring name;
        std::wstring path;
        std::wstring icon;
    };
    std::vector<Node> nodes;
    std::set<std::wstring> wanted;
    for (const std::wstring& name : groups) {
        Node node;
        node.guid = NamespaceGuidForGroup(name);
        node.name = name;
        node.path = groupsRoot + L"\\" + name;
        node.icon = NamespaceIconForGroup(node.path);
        wanted.insert(node.guid);
        nodes.push_back(std::move(node));
    }
    bool changed = CleanupNamespaceEntries(wanted, !g_fxOrphanScanDone);
    g_fxOrphanScanDone = true;
    DWORD sortIndex = 0x42;
    for (const Node& node : nodes) {
        if (!WriteNamespaceRegistration(node.guid, node.name, node.path, node.icon,
                                        sortIndex++, &changed)) {
            Wh_Log(L"File Explorer integration: couldn't register \"%s\"",
                   node.name.c_str());
        }
    }
    std::vector<std::wstring> guids;
    for (const Node& node : nodes) {
        guids.push_back(node.guid);
    }
    if (ReadTrackedGuids() != guids) {
        WriteTrackedGuids(guids);
    }
    FxNotifyIfChanged(changed);
}

// Previous versions kept a private registry hive per Explorer process in the
// mod's storage (<user>-groups-<pid>.hiv plus transaction logs). Namespace
// entries now live directly in the current user's registry, so remove those
// leftover hive files.
void CleanupLegacyHiveFiles() {
    WCHAR storage[MAX_PATH];
    if (!Wh_GetModStoragePath(storage, ARRAYSIZE(storage))) {
        return;
    }
    std::wstring pattern = std::wstring(storage) + L"\\*-groups-*.hiv*";
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW(pattern.c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return;
    }
    int removed = 0;
    do {
        if (found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            continue;
        }
        std::wstring path = std::wstring(storage) + L"\\" + found.cFileName;
        if (DeleteFileW(path.c_str())) {
            removed++;
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);
    if (removed) {
        Wh_Log(L"File Explorer integration: removed %d old hive file(s)", removed);
    }
}

// Called from Wh_ModInit (in every explorer.exe process). Never fails the mod:
// if the duplicate-Desktop filter can't be installed, the registry entries
// still work in every app.
void InitExplorerIntegration() {
    CleanupLegacyHiveFiles();
    g_fxNtQueryKey = (NtQueryKey_t)(void*)GetProcAddress(GetModuleHandleW(L"ntdll.dll"),
                                                         "NtQueryKey");
    if (!g_fxNtQueryKey) {
        Wh_Log(L"File Explorer integration: NtQueryKey not found");
        return;
    }
    bool ok = HookKernelBase("RegOpenKeyExW", RegOpenKeyExW_Hook, &RegOpenKeyExW_Original) &&
              HookKernelBase("RegCloseKey", RegCloseKey_Hook, &RegCloseKey_Original) &&
              HookKernelBase("RegEnumKeyExW", RegEnumKeyExW_Hook, &RegEnumKeyExW_Original) &&
              HookKernelBase("RegQueryInfoKeyW", RegQueryInfoKeyW_Hook,
                             &RegQueryInfoKeyW_Original);
    if (ok) {
        g_fxFilterEnabled = true;
        Wh_Log(L"File Explorer integration: ready");
    } else {
        Wh_Log(L"File Explorer integration: duplicate Desktop filter unavailable");
    }
}

// Called from Wh_ModUninit: when the mod is disabled or unloaded, remove the
// namespace entries owned by the desktop process and let the shell refresh.
void UninitExplorerIntegration() {
    bool hadEntries = false;
    {
        std::lock_guard<std::mutex> lock(g_fxSyncLock);
        if (!g_fxOwner && !HasDesktopShell()) {
            return;
        }
        g_fxOwner = false;
        std::set<std::wstring> none;
        hadEntries = CleanupNamespaceEntries(none, true);
        if (!ReadTrackedGuids().empty()) {
            WriteTrackedGuids({});
        }
    }
    if (hadEntries) {
        FxNotifyIfChanged(true);
    }
}

// --- Creating a group --------------------------------------------------------
//
// The icon is drawn *before* the group appears, so it never shows up as a
// plain folder first:
//
//   1. Create the folder, hidden.
//   2. Draw its icon from the apps, while they're still on the desktop.
//   3. Move the apps in.
//   4. Mark it as a group and unhide it. It appears looking like a group.
//
// The apps keep their file names when they move, so the icon's fingerprint
// still matches afterwards and the group watcher won't redraw it.

// Takes flags off a file or folder, such as hidden or read-only.
void RemoveAttributes(const std::wstring& path, DWORD attributesToRemove) {
    DWORD attributes = GetFileAttributesW(path.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES) {
        return;
    }
    attributes &= ~(attributesToRemove | FILE_ATTRIBUTE_DIRECTORY);
    SetFileAttributesW(path.c_str(), attributes ? attributes : FILE_ATTRIBUTE_NORMAL);
}

// Tidies up a half-made group after something went wrong: our own files, then
// the folder if it's empty. If some apps did get moved in, the folder stays
// in the groups root (with its hidden/read-only flags cleared), so the files
// remain reachable.
void CleanUpFailedGroup(const std::wstring& groupPath) {
    ForgetStoredGroup(GroupIdOf(groupPath));  // Its icon details, if any were saved.

    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((groupPath + L"\\*").c_str(), &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            std::wstring name = found.cFileName;
            if (_wcsicmp(name.c_str(), L"desktop.ini") == 0 ||
                _wcsnicmp(name.c_str(), kIconFilePrefix, wcslen(kIconFilePrefix)) == 0) {
                std::wstring path = groupPath + L"\\" + name;
                SetFileAttributesW(path.c_str(), FILE_ATTRIBUTE_NORMAL);
                DeleteFileW(path.c_str());
            }
        } while (FindNextFileW(search, &found));
        FindClose(search);
    }
    RemoveAttributes(groupPath, FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_READONLY);
    if (!RemoveDirectoryW(groupPath.c_str())) {
        Wh_Log(L"Kept \"%s\" because some files were moved into it", groupPath.c_str());
    }
}

void RequestGroupCheck(const std::wstring& folderPath);  // In section 7.

// Creates a new, uniquely named folder directly inside the groups root:
// "base", "base (2)", "base (3)" and so on. Shared by group creation and the
// desktop "New -> App Group" helper.
std::wstring CreateUniqueGroupFolder(const std::wstring& baseName) {
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        return L"";
    }
    for (int number = 1; number < 100; number++) {
        std::wstring candidate = groupsRoot + L"\\" + baseName;
        if (number > 1) {
            candidate += L" (" + std::to_wstring(number) + L")";
        }
        if (CreateDirectoryW(candidate.c_str(), nullptr)) {
            return candidate;
        }
        if (GetLastError() != ERROR_ALREADY_EXISTS) {
            break;
        }
    }
    return L"";
}

bool CreateGroup(const std::vector<DesktopItem>& items, std::wstring* groupPathOut) {
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty() || !EnsureGroupsRootExists()) {
        Wh_Log(L"Couldn't find where to keep groups");
        return false;
    }

    // 1. Create "New group" (in the mod's language), or "New group (2)" if
    //    that name is taken, etc., and hide it while we set it up.
    std::wstring groupPath = CreateUniqueGroupFolder(Tr(Text::NewGroup));
    if (groupPath.empty()) {
        Wh_Log(L"Couldn't create the group folder");
        return false;
    }
    SetFileAttributesW(groupPath.c_str(), FILE_ATTRIBUTE_HIDDEN);

    // Note the folder in the mod's storage until it's finished. If Explorer
    // stops before then (say it crashes while Windows is asking for
    // permission), the folder would be left hidden with some shortcuts
    // already in it. At the next start, RecoverUnfinishedGroup finds this note
    // and puts things right.
    StoreText(L"UnfinishedGroup", groupPath.c_str());
    Wh_Log(L"Created \"%s\"", groupPath.c_str());

    // 2. Draw the icon from the apps where they are now, in the same order
    //    the popup will show them. If this fails, carry on: the group watcher
    //    will draw it a moment later instead.
    std::vector<GroupEntry> apps;
    for (const DesktopItem& item : items) {
        apps.push_back({item.name, item.path});
    }
    std::sort(apps.begin(), apps.end(), [](const GroupEntry& a, const GroupEntry& b) {
        return StrCmpLogicalW(a.name.c_str(), b.name.c_str()) < 0;
    });
    ApplyGroupIcon(groupPath, apps);

    // 3. Move the apps in using IFileOperation, the same engine Explorer uses
    //    when you move files yourself. It handles undo (Ctrl+Z), OneDrive,
    //    and asks for permission if a shortcut belongs to all users.
    ComPtr<IFileOperation> operation;
    ComPtr<IShellItem> destination;
    if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&operation))) ||
        FAILED(SHCreateItemFromParsingName(groupPath.c_str(), nullptr,
                                           IID_PPV_ARGS(&destination)))) {
        Wh_Log(L"Couldn't start the file move");
        CleanUpFailedGroup(groupPath);
        DeleteStoredValue(L"UnfinishedGroup");
        return false;
    }

    operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_NOCONFIRMMKDIR);

    for (const DesktopItem& item : items) {
        ComPtr<IShellItem> source;
        if (SUCCEEDED(SHCreateItemFromParsingName(item.path.c_str(), nullptr,
                                                  IID_PPV_ARGS(&source)))) {
            operation->MoveItem(source.Get(), destination.Get(), nullptr, nullptr);
        }
    }

    HRESULT result = operation->PerformOperations();
    BOOL aborted = FALSE;
    operation->GetAnyOperationsAborted(&aborted);

    if (FAILED(result) || aborted) {
        Wh_Log(L"The move didn't finish (error 0x%08X)", (unsigned)result);
        CleanUpFailedGroup(groupPath);
        DeleteStoredValue(L"UnfinishedGroup");
        return false;
    }

    // 4. Only mark it as a group once everything is safely inside (so the
    //    watcher never sees a "group" with one app mid-move and removes it),
    //    then unhide it.
    MarkAsGroup(groupPath);
    RemoveAttributes(groupPath, FILE_ATTRIBUTE_HIDDEN);
    *groupPathOut = groupPath;
    DeleteStoredValue(L"UnfinishedGroup");  // Finished.
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, groupPath.c_str(),
                   nullptr);

    // Have the group watcher look at the new group once it's complete. (It
    // also hears about the apps arriving, but that's before the group was
    // marked, so it might have skipped it.)
    RequestGroupCheck(groupPath);
    return true;
}

// ---- 7. Watching groups -----------------------------------------------------
//
// Group icons should update whenever a group's contents change, however that
// happens: our own drop, dragging something into a group, deleting something
// in an Explorer window...
//
// So a background thread asks Windows to report every file added, removed or
// renamed anywhere inside the groups root folder (ReadDirectoryChangesW). When
// something changes inside a group, it waits until things have been quiet
// for 100 ms (one drop can cause several changes within a few
// milliseconds), then checks that group once.
//
// Writing a new icon file counts as a change too, so icon files are ignored.
// Otherwise each new icon would trigger another new icon, forever.
//
// Like Start menu folders, a group that's down to one app is removed (unless
// that's turned off in the group settings). The app goes back on the desktop
// and the empty group is deleted.

HANDLE g_watcherThread = nullptr;
HANDLE g_watcherStopEvent = nullptr;

// Asking the watcher to check a group straight away.
//
// The watcher only hears about files being added, removed or renamed. Some
// changes, like saving a new app order, don't add or remove any file, so it
// never hears about those. Instead, the popup asks it directly with
// RequestGroupCheck.
//
// The popup and the watcher run on different threads, at the same time. If
// both used the list of requests at once, it could get corrupted. A "mutex"
// (mutual exclusion) prevents that: whoever holds the lock has the list to
// themselves, and the other waits a moment. Then an "event" wakes the watcher
// up, like a doorbell.
std::mutex g_checkRequestsLock;
std::vector<std::wstring> g_checkRequests;  // Group folder paths to check.
HANDLE g_watcherWakeEvent = nullptr;

void RequestGroupCheck(const std::wstring& folderPath) {
    if (!g_watcherWakeEvent) {
        return;  // The watcher isn't running.
    }
    {
        std::lock_guard<std::mutex> lock(g_checkRequestsLock);  // Released at "}".
        for (const std::wstring& pending : g_checkRequests) {
            if (_wcsicmp(pending.c_str(), folderPath.c_str()) == 0) {
                return;  // Already queued.
            }
        }
        g_checkRequests.push_back(folderPath);
    }
    SetEvent(g_watcherWakeEvent);
}

bool IsIconFile(const std::wstring& fileName) {
    return _wcsnicmp(fileName.c_str(), kIconFilePrefix, wcslen(kIconFilePrefix)) == 0;
}

// Removes a group with one app (or none) left. It only ever deletes the
// group's own hidden files (desktop.ini and the icon). If the folder holds
// anything else, like a subfolder or some other hidden file, the group is
// left alone rather than risk deleting something of yours.
void DissolveGroup(const std::wstring& folderPath,
                   const std::vector<GroupEntry>& entries) {
    ULONGLONG startTime = GetTickCount64();
    std::wstring id = GroupIdOf(folderPath);  // While the folder still exists.

    // Safety check: is everything in the folder either the last app, or one
    // of our own files?
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((folderPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return;
    }
    bool onlyExpectedFiles = true;
    size_t visibleFiles = 0;
    do {
        std::wstring name = found.cFileName;
        if (name == L"." || name == L"..") {
            continue;
        }
        bool isFolder = found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY;
        bool isHidden = found.dwFileAttributes & (FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM);
        bool isOurs = _wcsicmp(name.c_str(), L"desktop.ini") == 0 || IsIconFile(name);
        if (isFolder || (isHidden && !isOurs)) {
            onlyExpectedFiles = false;
        } else if (!isHidden) {
            visibleFiles++;
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);

    // Also make sure nothing was added since we looked (visibleFiles should
    // match what CheckGroup saw).
    if (!onlyExpectedFiles || visibleFiles != entries.size()) {
        Wh_Log(L"Not removing \"%s\": it has other files in it", folderPath.c_str());
        return;
    }

    // Remember where the group is, so its last app can go there. Groups live
    // in the groups root, not on the Desktop, so first use the saved tile
    // position: aim a desktop icon cell at the centre of where the tile was.
    POINT groupPosition = {};
    bool knowPosition = false;
    POINT tileCenter;
    if (ReadTileCenter(folderPath, &tileCenter)) {
        UINT dpi = 96, dpiY = 96;
        GetDpiForMonitor(MonitorFromPoint(tileCenter, MONITOR_DEFAULTTONEAREST),
                         MDT_EFFECTIVE_DPI, &dpi, &dpiY);
        int cellW = MulDiv(76, (int)dpi, 96);
        int cellH = MulDiv(100, (int)dpi, 96);
        groupPosition = {tileCenter.x - cellW / 2, tileCenter.y - cellH / 2};
        knowPosition = true;
    } else {
        knowPosition = AskDesktopForPosition(folderPath, &groupPosition);
    }

    // Hide the group first and tell Explorer right away, so
    // it disappears from the desktop the moment removal starts, instead of
    // when Explorer eventually notices it's gone.
    DWORD originalAttributes = GetFileAttributesW(folderPath.c_str());
    SetFileAttributesW(folderPath.c_str(),
                       (originalAttributes & ~FILE_ATTRIBUTE_DIRECTORY) | FILE_ATTRIBUTE_HIDDEN);
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, folderPath.c_str(),
                   nullptr);

    // If anything goes wrong from here, unhide the group again.
    auto unhide = [&]() {
        RemoveAttributes(folderPath, FILE_ATTRIBUTE_HIDDEN);
        SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT,
                       folderPath.c_str(), nullptr);
    };

    // Move the last app back onto the desktop. FOF_RENAMEONCOLLISION picks a
    // new name ("App (2)") if the desktop already has one with the same name.
    if (!entries.empty()) {
        std::wstring desktopPath = GetDesktopFolderPath();
        if (desktopPath.empty()) {
            unhide();
            return;
        }
        ComPtr<IFileOperation> operation;
        ComPtr<IShellItem> source;
        ComPtr<IShellItem> destination;
        if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                    IID_PPV_ARGS(&operation))) ||
            FAILED(SHCreateItemFromParsingName(entries[0].path.c_str(), nullptr,
                                               IID_PPV_ARGS(&source))) ||
            FAILED(SHCreateItemFromParsingName(desktopPath.c_str(), nullptr,
                                               IID_PPV_ARGS(&destination)))) {
            unhide();
            return;
        }
        operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_RENAMEONCOLLISION | FOF_SILENT);
        operation->MoveItem(source.Get(), destination.Get(), nullptr, nullptr);
        HRESULT result = operation->PerformOperations();
        BOOL aborted = FALSE;
        operation->GetAnyOperationsAborted(&aborted);
        if (FAILED(result) || aborted) {
            Wh_Log(L"Couldn't move the last app out of \"%s\" (error 0x%08X)",
                   folderPath.c_str(), (unsigned)result);
            unhide();
            return;
        }

        // Deliver the "app moved" notice now. (Event 0 means "no new notice,
        // just send the waiting ones".)
        SHChangeNotify(0, SHCNF_FLUSHNOWAIT, nullptr, nullptr);

        // Put it where the group was. (If the desktop already had an app with
        // the same name, Windows renamed this one, and it lands in the next
        // free spot instead.)
        if (knowPosition) {
            AskDesktopToPlace(desktopPath + L"\\" + FileNameOf(entries[0].path), groupPosition);
        }
    }

    // Delete our own files, then the (now empty) folder. RemoveDirectoryW
    // refuses to remove a folder that isn't empty, as a last safety net.
    search = FindFirstFileW((folderPath + L"\\*").c_str(), &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            std::wstring name = found.cFileName;
            if (_wcsicmp(name.c_str(), L"desktop.ini") == 0 || IsIconFile(name)) {
                std::wstring path = folderPath + L"\\" + name;
                SetFileAttributesW(path.c_str(), FILE_ATTRIBUTE_NORMAL);
                DeleteFileW(path.c_str());
            }
        } while (FindNextFileW(search, &found));
        FindClose(search);
    }
    DWORD folderAttributes = GetFileAttributesW(folderPath.c_str());
    if (folderAttributes != INVALID_FILE_ATTRIBUTES) {
        // Take off the read-only flag we added in MarkAsGroup.
        SetFileAttributesW(folderPath.c_str(),
                           folderAttributes & ~(FILE_ATTRIBUTE_READONLY | FILE_ATTRIBUTE_DIRECTORY));
    }
    if (RemoveDirectoryW(folderPath.c_str())) {
        ForgetStoredGroup(id);

        // Tell Explorer the folder is gone, right now. Without this, the
        // desktop waits for its own file watching to catch up, and if
        // Explorer still had the folder open, Windows only finishes deleting
        // it once Explorer lets go.
        SHChangeNotify(SHCNE_RMDIR, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, folderPath.c_str(),
                       nullptr);
        Wh_Log(L"Removed group \"%s\" (%s) in %u ms", folderPath.c_str(),
               entries.empty() ? L"it was empty" : L"its last app went back on the desktop",
               (unsigned)(GetTickCount64() - startTime));
    } else {
        Wh_Log(L"Couldn't remove the group folder (error %u)", (unsigned)GetLastError());
        unhide();
    }
}

// A group being dissolved or deleted from its tile menu shouldn't be touched by
// the watcher at the same time. Keyed by folder path, compared without case.
std::mutex g_busyGroupsLock;
std::set<std::wstring> g_busyGroups;

bool GroupPathIsBusy(const std::wstring& folderPath) {
    std::lock_guard<std::mutex> lock(g_busyGroupsLock);
    for (const std::wstring& path : g_busyGroups) {
        if (_wcsicmp(path.c_str(), folderPath.c_str()) == 0) {
            return true;
        }
    }
    return false;
}

// Marks the path busy if it isn't already; returns false when another thread
// is already working on it.
bool TrySetGroupPathBusy(const std::wstring& folderPath) {
    std::lock_guard<std::mutex> lock(g_busyGroupsLock);
    for (const std::wstring& path : g_busyGroups) {
        if (_wcsicmp(path.c_str(), folderPath.c_str()) == 0) {
            return false;
        }
    }
    g_busyGroups.insert(folderPath);
    return true;
}

void SetGroupPathBusy(const std::wstring& folderPath, bool busy) {
    std::lock_guard<std::mutex> lock(g_busyGroupsLock);
    if (busy) {
        g_busyGroups.insert(folderPath);
    } else {
        for (auto it = g_busyGroups.begin(); it != g_busyGroups.end();) {
            if (_wcsicmp(it->c_str(), folderPath.c_str()) == 0) {
                it = g_busyGroups.erase(it);
            } else {
                ++it;
            }
        }
    }
}

struct GroupBusyScope {
    std::wstring path;
    bool acquired = false;
    explicit GroupBusyScope(const std::wstring& folderPath, bool tryAcquire = true)
        : path(folderPath) {
        if (tryAcquire) {
            acquired = TrySetGroupPathBusy(path);
        } else {
            SetGroupPathBusy(path, true);
            acquired = true;
        }
    }
    ~GroupBusyScope() {
        if (acquired) {
            SetGroupPathBusy(path, false);
        }
    }
};

// "Dissolve group" from the tile menu: moves every item in the group back to
// the Desktop (undoable), then removes the group's own hidden files and the
// empty folder. Unlike DissolveGroup (the one-app-left rule), this works for
// any number of items. If moving fails, the folder is left as it was.
void DissolveGroupToDesktop(std::wstring folderPath) {
    if (!IsGroupFolder(folderPath)) {
        return;
    }
    GroupBusyScope busy(folderPath);
    if (!busy.acquired) {
        Wh_Log(L"Group \"%s\" is busy; not dissolving it now", folderPath.c_str());
        return;
    }
    std::vector<GroupEntry> entries = ListGroupFiles(folderPath);
    std::wstring desktopPath = GetDesktopFolderPath();
    if (desktopPath.empty()) {
        Wh_Log(L"Couldn't find the Desktop folder to dissolve \"%s\"", folderPath.c_str());
        return;
    }
    std::wstring id = GroupIdOf(folderPath);

    ComPtr<IFileOperation> operation;
    ComPtr<IShellItem> destination;
    if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&operation))) ||
        FAILED(SHCreateItemFromParsingName(desktopPath.c_str(), nullptr,
                                           IID_PPV_ARGS(&destination)))) {
        Wh_Log(L"Couldn't start dissolving \"%s\"", folderPath.c_str());
        return;
    }
    operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_RENAMEONCOLLISION);
    bool queuedAll = true;
    for (const GroupEntry& entry : entries) {
        ComPtr<IShellItem> source;
        if (FAILED(SHCreateItemFromParsingName(entry.path.c_str(), nullptr,
                                               IID_PPV_ARGS(&source)))) {
            queuedAll = false;
            break;
        }
        operation->MoveItem(source.Get(), destination.Get(), nullptr, nullptr);
    }
    if (!queuedAll) {
        Wh_Log(L"Couldn't queue all items of \"%s\" to dissolve it", folderPath.c_str());
        return;
    }
    HRESULT result = operation->PerformOperations();
    BOOL aborted = FALSE;
    operation->GetAnyOperationsAborted(&aborted);
    if (FAILED(result) || aborted) {
        Wh_Log(L"Dissolving \"%s\" didn't finish (error 0x%08X)", folderPath.c_str(),
               (unsigned)result);
        return;
    }

    // Only delete our own hidden files and the folder when nothing else is
    // left (a Thumbs.db, a file that couldn't be moved, ...): if something
    // stays behind, keeping desktop.ini keeps the folder a visible group
    // instead of a hidden folder with no tile.
    bool hasOtherItems = false;
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((folderPath + L"\\*").c_str(), &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            std::wstring name = found.cFileName;
            if (name == L"." || name == L"..") {
                continue;
            }
            if (_wcsicmp(name.c_str(), L"desktop.ini") == 0 || IsIconFile(name)) {
                continue;
            }
            hasOtherItems = true;
            break;
        } while (FindNextFileW(search, &found));
        FindClose(search);
    }
    if (hasOtherItems) {
        Wh_Log(L"Items were moved out, but \"%s\" still has other files; kept the group data",
               folderPath.c_str());
        RequestTilesSync();
        return;
    }
    search = FindFirstFileW((folderPath + L"\\*").c_str(), &found);
    if (search != INVALID_HANDLE_VALUE) {
        do {
            std::wstring name = found.cFileName;
            if (_wcsicmp(name.c_str(), L"desktop.ini") == 0 || IsIconFile(name)) {
                std::wstring path = folderPath + L"\\" + name;
                SetFileAttributesW(path.c_str(), FILE_ATTRIBUTE_NORMAL);
                DeleteFileW(path.c_str());
            }
        } while (FindNextFileW(search, &found));
        FindClose(search);
    }
    DWORD attributes = GetFileAttributesW(folderPath.c_str());
    if (attributes != INVALID_FILE_ATTRIBUTES) {
        SetFileAttributesW(folderPath.c_str(),
                           attributes & ~(FILE_ATTRIBUTE_READONLY | FILE_ATTRIBUTE_DIRECTORY));
    }
    if (RemoveDirectoryW(folderPath.c_str())) {
        if (!id.empty()) {
            ForgetStoredGroup(id);
        }
        SHChangeNotify(SHCNE_RMDIR, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, folderPath.c_str(), nullptr);
        Wh_Log(L"Dissolved group \"%s\" (%d items returned to the Desktop)", folderPath.c_str(),
               (int)entries.size());
    } else {
        Wh_Log(L"Couldn't remove the dissolved group folder (error %u)", (unsigned)GetLastError());
    }
    RequestTilesSync();
}

// Looks at a group after it changed: remove it if it's down to one app,
// otherwise make sure its icon is up to date.
void CheckGroup(const std::wstring& folderPath) {
    if (!IsGroupFolder(folderPath)) {
        return;  // Not a group, no longer exists, or busy dissolving from its menu.
    }
    // Serialize the whole check with menu dissolve/delete on the same group
    // (and with another check), instead of only testing busy at the start.
    GroupBusyScope busy(folderPath, true);
    if (!busy.acquired) {
        return;
    }
    if (!IsGroupFolder(folderPath)) {
        return;
    }
    // Make sure its data is where the setting says (it may have just been
    // changed, or the group may be from an older version of the mod).
    MoveGroupData(folderPath, GroupIdOf(folderPath), true);
    std::vector<GroupEntry> entries = ListGroupFiles(folderPath, true);
    // A group made from the desktop's "Create" menu starts out empty, so the
    // "remove when one app is left" rule waits until it has held two or more
    // apps - otherwise the new empty group would remove itself straight away.
    bool keepWhileSingle = ReadGroupValue(folderPath, L"KeepWhileSingle") == L"1";
    if (keepWhileSingle && entries.size() >= 2) {
        WriteGroupValue(folderPath, L"KeepWhileSingle", nullptr);
        keepWhileSingle = false;
    }
    if (GetGroupSetting(folderPath, kSettingRemoveWhenOneLeft) && entries.size() <= 1 &&
        !keepWhileSingle) {
        DissolveGroup(folderPath, entries);
        return;
    }
    RefreshGroupIcon(folderPath, entries);
}

// --- Background search index --------------------------------------------------
// The watcher builds the index used by the Ctrl+F search window, so opening
// search (or typing in it) never walks every group folder on the desktop
// thread. The desktop thread copies the result when the window opens (and
// again when the watcher posts kMsgSearchRefresh after an update).
struct SearchIndexApp {
    std::wstring name;
    std::wstring path;
    std::wstring group;
};

struct SearchIndexGroup {
    std::wstring name;
    std::wstring path;
};

std::mutex g_searchIndexLock;
std::vector<SearchIndexApp> g_searchIndexApps;
std::vector<SearchIndexGroup> g_searchIndexGroups;
void NotifySearchIndexUpdated();

void RebuildSearchIndex(const std::wstring& groupsRoot) {
    std::vector<SearchIndexApp> apps;
    std::vector<SearchIndexGroup> groups;
    for (const std::wstring& group : FindAllGroups(groupsRoot)) {
        std::wstring folderPath = groupsRoot + L"\\" + group;
        groups.push_back({group, folderPath});
        if (apps.size() >= 5000) {
            continue;
        }
        for (const GroupEntry& entry : ListGroupFiles(folderPath)) {
            apps.push_back({entry.name, entry.path, group});
            if (apps.size() >= 5000) {
                break;
            }
        }
    }
    {
        std::lock_guard<std::mutex> lock(g_searchIndexLock);
        g_searchIndexApps = std::move(apps);
        g_searchIndexGroups = std::move(groups);
    }
    NotifySearchIndexUpdated();
}

DWORD WINAPI GroupWatcherThread(LPVOID) {
    t_isWatcherThread = true;
    // COM must be set up on each thread that uses it (for the icon drawing).
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);

    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty() || !EnsureGroupsRootExists()) {
        Wh_Log(L"Group watcher: couldn't find the groups folder");
        CoUninitialize();
        return 0;
    }

    // First, check every group once: draw icons for any that need one, and
    // remove any that are down to one app.
    for (const std::wstring& group : FindAllGroups(groupsRoot)) {
        CheckGroup(groupsRoot + L"\\" + group);
    }
    RebuildSearchIndex(groupsRoot);
    RequestTilesSync();

    // FILE_FLAG_OVERLAPPED lets us wait for "changes arrived" and "stop" at
    // the same time, instead of being stuck waiting for changes.
    HANDLE directory = CreateFileW(
        groupsRoot.c_str(), FILE_LIST_DIRECTORY,
        FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
        OPEN_EXISTING, FILE_FLAG_BACKUP_SEMANTICS | FILE_FLAG_OVERLAPPED, nullptr);
    if (directory == INVALID_HANDLE_VALUE) {
        Wh_Log(L"Group watcher: couldn't watch the groups folder");
        CoUninitialize();
        return 0;
    }

    alignas(DWORD) BYTE buffer[16 * 1024];
    OVERLAPPED overlapped = {};
    overlapped.hEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    std::set<std::wstring> changedGroups;
    bool reading = false;

    while (true) {
        if (!reading) {
            ResetEvent(overlapped.hEvent);
            if (!ReadDirectoryChangesW(directory, buffer, sizeof(buffer), TRUE,
                                       FILE_NOTIFY_CHANGE_FILE_NAME |
                                           FILE_NOTIFY_CHANGE_DIR_NAME,
                                       nullptr, &overlapped, nullptr)) {
                Wh_Log(L"Group watcher: stopped (error %u)", (unsigned)GetLastError());
                break;
            }
            reading = true;
        }

        // Wait for: the mod stopping, changes arriving, a request from the
        // popup, or (if changes are waiting to be handled) 100 ms of quiet.
        HANDLE events[] = {g_watcherStopEvent, overlapped.hEvent, g_watcherWakeEvent};
        DWORD timeout = changedGroups.empty() ? INFINITE : 100;
        DWORD woke = WaitForMultipleObjects(3, events, FALSE, timeout);

        if (woke == WAIT_OBJECT_0) {
            break;  // The mod is stopping.
        }

        if (woke == WAIT_OBJECT_0 + 2) {
            // The popup asked us to check some groups. Take the list (holding
            // the lock only briefly), then check them straight away.
            std::vector<std::wstring> requests;
            {
                std::lock_guard<std::mutex> lock(g_checkRequestsLock);
                requests.swap(g_checkRequests);
            }
            for (const std::wstring& groupPath : requests) {
                CheckGroup(groupPath);
            }
            RebuildSearchIndex(groupsRoot);
            RequestTilesSync();
            continue;
        }

        if (woke == WAIT_TIMEOUT) {
            for (const std::wstring& group : changedGroups) {
                CheckGroup(groupsRoot + L"\\" + group);
            }
            changedGroups.clear();
            RebuildSearchIndex(groupsRoot);
            RequestTilesSync();
            continue;
        }

        // Changes arrived.
        reading = false;
        DWORD bytes = 0;
        if (!GetOverlappedResult(directory, &overlapped, &bytes, FALSE)) {
            break;
        }
        if (bytes == 0) {
            // Too many changes at once to list. Just check every group.
            for (const std::wstring& group : FindAllGroups(groupsRoot)) {
                changedGroups.insert(group);
            }
            continue;
        }

        // The buffer holds a chain of FILE_NOTIFY_INFORMATION records, each
        // with a path relative to the groups folder, like "New group\Notepad.lnk".
        BYTE* position = buffer;
        while (true) {
            auto* change = (FILE_NOTIFY_INFORMATION*)position;
            std::wstring path(change->FileName, change->FileNameLength / sizeof(WCHAR));

            size_t firstSlash = path.find(L'\\');
            if (firstSlash == std::wstring::npos) {
                // A group folder itself was renamed, created or removed. Check
                // it so a renamed group is tracked under its new name and a
                // removed one's tile goes away.
                if (change->Action != FILE_ACTION_RENAMED_OLD_NAME) {
                    changedGroups.insert(path);
                }
            } else {
                // Something inside a folder. Only direct contents matter, and
                // not icon files.
                std::wstring fileName = path.substr(firstSlash + 1);
                if (fileName.find(L'\\') == std::wstring::npos && !IsIconFile(fileName)) {
                    changedGroups.insert(path.substr(0, firstSlash));
                }
            }

            if (change->NextEntryOffset == 0) {
                break;
            }
            position += change->NextEntryOffset;
        }
    }

    if (reading) {
        CancelIoEx(directory, &overlapped);
        DWORD bytes = 0;
        GetOverlappedResult(directory, &overlapped, &bytes, TRUE);
    }
    CloseHandle(overlapped.hEvent);
    CloseHandle(directory);
    CoUninitialize();
    return 0;
}

// ---- 7b. Auto-sorting new desktop files into groups -------------------------
//
// Each group can carry its own rule: "when a new file appears on the Desktop
// whose name matches one of these patterns, move it into this group". Rules
// live with the rest of the group's data (AutoSortEnabled, AutoSortPatterns,
// AutoSortPriority, AutoSortMaxSizeMb, AutoSortDelaySec, AutoSortExclusions),
// so they travel with the group on rename and with backups. There is no
// global rule: every setting belongs to one group. A dedicated background
// thread watches the Desktop folder itself, never the groups root.
//
// Safety:
//   - Only files created/renamed onto the Desktop during this run are
//     candidates. The names present when the thread starts are remembered and
//     never moved, even if overwritten or renamed later.
//   - Folders, hidden/system files, shortcuts, partial downloads and temp
//     files are excluded both by name and by attributes.
//   - A file must keep the same size and write time for 700 ms (or longer when
//     the group's delay is set) and allow an exclusive DELETE open; locks are
//     retried for up to 10 seconds, then the file is left on the Desktop.
//   - Moves use IFileOperation with FOF_ALLOWUNDO and FOF_RENAMEONCOLLISION,
//     and never show UI from the background thread.
//   - A file the mod just moved into a group and that is dragged back to the
//     Desktop within 15 minutes is left there instead of bouncing back.
//   - When several groups match, the lowest priority number wins; ties go to
//     the alphabetically first group name. The group's exclusions and maximum
//     file size can pass a file on to the next matching group.

constexpr PCWSTR kAutoSortEnabledKey = L"AutoSortEnabled";
constexpr PCWSTR kAutoSortPatternsKey = L"AutoSortPatterns";
constexpr PCWSTR kAutoSortPriorityKey = L"AutoSortPriority";
constexpr PCWSTR kAutoSortMaxSizeMbKey = L"AutoSortMaxSizeMb";
constexpr PCWSTR kAutoSortDelaySecKey = L"AutoSortDelaySec";
constexpr PCWSTR kAutoSortExclusionsKey = L"AutoSortExclusions";
constexpr PCWSTR kAutoSortJournalKey = L"AutoSortJournal";
constexpr size_t kAutoSortJournalMaxBatches = 20;
constexpr size_t kAutoSortJournalMaxEntries = 200;
constexpr ULONGLONG kAutoSortStableMs = 700;
constexpr ULONGLONG kAutoSortPollMs = 250;
constexpr ULONGLONG kAutoSortLockWaitMs = 10000;
constexpr ULONGLONG kAutoSortRecentMs = 15ULL * 60 * 1000;

struct AutoSortRule {
    bool enabled = false;
    int priority = kAutoSortPriorityDefault;
    int maxSizeMb = 0;
    int delaySec = 0;
    std::vector<std::wstring> patterns;
    std::vector<std::wstring> exclusions;
};

int AutoSortStoredInt(const std::wstring& text, int defaultValue, int minValue,
                      int maxValue) {
    if (text.empty()) {
        return defaultValue;
    }
    wchar_t* end = nullptr;
    long value = wcstol(text.c_str(), &end, 10);
    if (end == text.c_str() || *end != L'\0') {
        return defaultValue;
    }
    if (value < (long)minValue) {
        return minValue;
    }
    if (value > (long)maxValue) {
        return maxValue;
    }
    return (int)value;
}

AutoSortRule ReadAutoSortConfig(const std::wstring& folderPath) {
    AutoSortRule rule;
    rule.enabled = ReadGroupValue(folderPath, kAutoSortEnabledKey) == L"1";
    rule.priority = AutoSortStoredInt(ReadGroupValue(folderPath, kAutoSortPriorityKey),
                                      kAutoSortPriorityDefault, kAutoSortPriorityMin,
                                      kAutoSortPriorityMax);
    rule.maxSizeMb = AutoSortStoredInt(ReadGroupValue(folderPath, kAutoSortMaxSizeMbKey), 0, 0,
                                       kAutoSortMaxSizeMbLimit);
    rule.delaySec = AutoSortStoredInt(ReadGroupValue(folderPath, kAutoSortDelaySecKey), 0, 0,
                                      kAutoSortDelaySecMax);
    rule.patterns = AutoSortDecodePatterns(ReadGroupValue(folderPath, kAutoSortPatternsKey));
    rule.exclusions =
        AutoSortDecodePatterns(ReadGroupValue(folderPath, kAutoSortExclusionsKey), true);
    return rule;
}

void WriteAutoSortConfig(const std::wstring& folderPath, const AutoSortRule& rule) {
    WriteGroupValue(folderPath, kAutoSortEnabledKey, rule.enabled ? L"1" : nullptr);
    std::wstring encoded = AutoSortEncodePatterns(rule.patterns);
    WriteGroupValue(folderPath, kAutoSortPatternsKey, encoded.empty() ? nullptr : encoded.c_str());
    auto writeInt = [&](PCWSTR key, int value, int defaultValue) {
        if (value == defaultValue) {
            WriteGroupValue(folderPath, key, nullptr);
        } else {
            std::wstring text = std::to_wstring(value);
            WriteGroupValue(folderPath, key, text.c_str());
        }
    };
    writeInt(kAutoSortPriorityKey, rule.priority, kAutoSortPriorityDefault);
    writeInt(kAutoSortMaxSizeMbKey, rule.maxSizeMb, 0);
    writeInt(kAutoSortDelaySecKey, rule.delaySec, 0);
    std::wstring exclusions = AutoSortEncodePatterns(rule.exclusions, true);
    WriteGroupValue(folderPath, kAutoSortExclusionsKey,
                    exclusions.empty() ? nullptr : exclusions.c_str());
    Wh_Log(L"Auto-sort for \"%s\": %s, %d pattern(s), priority %d, max size %d MB, "
           L"delay %d s, %d exclusion(s)",
           folderPath.c_str(), rule.enabled ? L"on" : L"off", (int)rule.patterns.size(),
           rule.priority, rule.maxSizeMb, rule.delaySec, (int)rule.exclusions.size());
}

ULONGLONG AutoSortNowFileTime() {
    FILETIME fileTime = {};
    GetSystemTimeAsFileTime(&fileTime);
    return ((ULONGLONG)fileTime.dwHighDateTime << 32) | fileTime.dwLowDateTime;
}

std::recursive_mutex g_autoSortJournalMutex;

std::vector<AutoSortJournalBatch> ReadAutoSortJournal(const std::wstring& folderPath) {
    std::lock_guard<std::recursive_mutex> lock(g_autoSortJournalMutex);
    return AutoSortDeserializeJournal(ReadGroupValue(folderPath, kAutoSortJournalKey));
}

void WriteAutoSortJournal(const std::wstring& folderPath,
                          std::vector<AutoSortJournalBatch> journal) {
    std::lock_guard<std::recursive_mutex> lock(g_autoSortJournalMutex);
    AutoSortTrimJournal(&journal, kAutoSortJournalMaxBatches, kAutoSortJournalMaxEntries);
    std::wstring encoded = AutoSortSerializeJournal(journal);
    WriteGroupValue(folderPath, kAutoSortJournalKey, encoded.empty() ? nullptr : encoded.c_str());
    size_t entries = 0;
    for (const AutoSortJournalBatch& batch : journal) {
        entries += batch.entries.size();
    }
    Wh_Log(L"Auto-sort journal for \"%s\": %d batch(es), %d entr(ies)", folderPath.c_str(),
           (int)journal.size(), (int)entries);
}

unsigned long long AppendAutoSortJournal(const std::wstring& folderPath, bool manual,
                                         const std::vector<AutoSortJournalEntry>& entries) {
    if (entries.empty()) {
        return 0;
    }
    std::lock_guard<std::recursive_mutex> lock(g_autoSortJournalMutex);
    std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(folderPath);
    AutoSortJournalBatch batch;
    // The wall clock can return the same tick for two quick moves, so keep the
    // batch times strictly increasing; Undo uses the time to find its batch.
    batch.time = AutoSortNowFileTime();
    if (!journal.empty() && batch.time <= journal.back().time) {
        batch.time = journal.back().time + 1;
    }
    batch.manual = manual;
    batch.entries = entries;
    unsigned long long batchTime = batch.time;
    journal.push_back(std::move(batch));
    WriteAutoSortJournal(folderPath, std::move(journal));
    return batchTime;
}

// Applies an undo to the batch it started from, after re-reading the journal so
// a move recorded by the watcher while Undo was running isn't overwritten.
void UpdateAutoSortJournalAfterUndo(const std::wstring& folderPath,
                                    unsigned long long batchTime,
                                    const std::vector<AutoSortJournalEntry>& remaining) {
    std::lock_guard<std::recursive_mutex> lock(g_autoSortJournalMutex);
    std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(folderPath);
    for (int i = (int)journal.size() - 1; i >= 0; i--) {
        if (journal[(size_t)i].time != batchTime) {
            continue;
        }
        if (remaining.empty()) {
            journal.erase(journal.begin() + i);
        } else {
            journal[(size_t)i].entries = remaining;
        }
        break;
    }
    WriteAutoSortJournal(folderPath, std::move(journal));
}

// The group folder that should receive `fileName`, or "" when no enabled rule
// matches. Lower priority numbers win; equal priorities use alphabetical group
// name order. A group's exclusions and maximum size skip that group only, so
// another matching group can still take the file.
std::wstring FindAutoSortTarget(const std::wstring& fileName, ULONGLONG fileSize = 0,
                                bool hasFileSize = false) {
    if (AutoSortIsHardExcludedName(fileName)) {
        return L"";
    }
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        return L"";
    }
    std::vector<std::wstring> groups = FindAllGroups(groupsRoot);
    struct AutoSortCandidate {
        std::wstring folderPath;
        std::wstring groupName;
        AutoSortRule rule;
    };
    std::vector<AutoSortCandidate> candidates;
    for (const std::wstring& group : groups) {
        std::wstring folderPath = groupsRoot + L"\\" + group;
        AutoSortRule rule = ReadAutoSortConfig(folderPath);
        if (!rule.enabled || rule.patterns.empty()) {
            continue;
        }
        candidates.push_back({folderPath, group, std::move(rule)});
    }
    std::sort(candidates.begin(), candidates.end(),
              [](const AutoSortCandidate& a, const AutoSortCandidate& b) {
                  if (a.rule.priority != b.rule.priority) {
                      return a.rule.priority < b.rule.priority;
                  }
                  return _wcsicmp(a.groupName.c_str(), b.groupName.c_str()) < 0;
              });
    for (const AutoSortCandidate& candidate : candidates) {
        bool excluded = false;
        for (const std::wstring& exclusion : candidate.rule.exclusions) {
            if (AutoSortWildcardMatch(exclusion, fileName)) {
                excluded = true;
                break;
            }
        }
        if (excluded) {
            continue;
        }
        if (candidate.rule.maxSizeMb > 0 && hasFileSize &&
            fileSize > (ULONGLONG)candidate.rule.maxSizeMb * 1024ULL * 1024ULL) {
            continue;
        }
        for (const std::wstring& pattern : candidate.rule.patterns) {
            if (AutoSortWildcardMatch(pattern, fileName)) {
                return candidate.folderPath;
            }
        }
    }
    return L"";
}

struct AutoSortPending {
    std::wstring name;
    bool seen = false;
    ULONGLONG size = 0;
    FILETIME writeTime = {};
    ULONGLONG stableSince = 0;
    ULONGLONG nextCheck = 0;
    ULONGLONG lockedSince = 0;
};

struct AutoSortRecent {
    std::wstring idKey;
    std::wstring nameKey;
    ULONGLONG when = 0;
};

struct AutoSortWatcherState {
    std::wstring desktopPath;
    std::set<std::wstring> initialNames;  // Lower-case names present at start.
    std::set<std::wstring> known;         // Lower-case names currently known.
    std::set<std::wstring> sessionNew;    // Names created during this run.
    std::map<std::wstring, AutoSortPending> pending;
    std::vector<AutoSortRecent> recent;   // Files just moved into a group.
    bool hasRenameOld = false;
    bool renameOldWasNew = false;
};

std::wstring AutoSortRecentNameKey(const std::wstring& name, ULONGLONG size,
                                   const FILETIME& writeTime) {
    return AutoSortLower(name) + L"|" + std::to_wstring(size) + L"|" +
           std::to_wstring(writeTime.dwHighDateTime) + L":" +
           std::to_wstring(writeTime.dwLowDateTime);
}

std::wstring AutoSortRecentIdKey(const std::wstring& fileId, ULONGLONG size,
                                 const FILETIME& writeTime) {
    if (fileId.empty()) {
        return L"";
    }
    return fileId + L"|" + std::to_wstring(size) + L"|" +
           std::to_wstring(writeTime.dwHighDateTime) + L":" +
           std::to_wstring(writeTime.dwLowDateTime);
}

void PruneAutoSortRecent(AutoSortWatcherState& state, ULONGLONG now) {
    for (auto it = state.recent.begin(); it != state.recent.end();) {
        if (now >= it->when && now - it->when > kAutoSortRecentMs) {
            it = state.recent.erase(it);
        } else {
            ++it;
        }
    }
}

// Moves done by the settings UI (manual sort, Undo) and by the watcher share
// this cooldown table, so a file just put back on the Desktop is not grabbed
// again by the watcher thread.
std::mutex g_autoSortSharedRecentMutex;
std::vector<AutoSortRecent> g_autoSortSharedRecent;

void AutoSortAddRecentKeys(const std::wstring& idKey, const std::wstring& nameKey,
                           ULONGLONG now) {
    std::lock_guard<std::mutex> lock(g_autoSortSharedRecentMutex);
    for (auto it = g_autoSortSharedRecent.begin(); it != g_autoSortSharedRecent.end();) {
        if (now >= it->when && now - it->when > kAutoSortRecentMs) {
            it = g_autoSortSharedRecent.erase(it);
        } else {
            ++it;
        }
    }
    AutoSortRecent recent;
    recent.idKey = idKey;
    recent.nameKey = nameKey;
    recent.when = now;
    g_autoSortSharedRecent.push_back(std::move(recent));
}

// Remembers a file at `fullPath` by identity and name. Used after Undo puts a
// file back on the Desktop. Safe to call when the file can't be opened: the
// name+size+mtime key still works.
void AutoSortRememberFile(const std::wstring& fullPath, const std::wstring& name) {
    WIN32_FILE_ATTRIBUTE_DATA data = {};
    if (!GetFileAttributesExW(fullPath.c_str(), GetFileExInfoStandard, &data)) {
        return;
    }
    ULONGLONG size = ((ULONGLONG)data.nFileSizeHigh << 32) | data.nFileSizeLow;
    std::wstring idKey;
    HANDLE handle = CreateFileW(fullPath.c_str(), FILE_READ_ATTRIBUTES,
                                FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr,
                                OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (handle != INVALID_HANDLE_VALUE) {
        BY_HANDLE_FILE_INFORMATION info = {};
        if (GetFileInformationByHandle(handle, &info)) {
            idKey = AutoSortRecentIdKey(FileIdText(handle), size, info.ftLastWriteTime);
            AutoSortAddRecentKeys(idKey, AutoSortRecentNameKey(name, size, info.ftLastWriteTime),
                                  GetTickCount64());
            CloseHandle(handle);
            return;
        }
        CloseHandle(handle);
    }
    AutoSortAddRecentKeys(idKey, AutoSortRecentNameKey(name, size, data.ftLastWriteTime),
                          GetTickCount64());
}

// True when this unchanged file was moved into a group by the mod shortly
// before, so it has now returned to the Desktop and must not bounce back.
// The entry stays for the cooldown so dragging it out again is also left alone.
bool IsAutoSortRecent(AutoSortWatcherState& state, const std::wstring& idKey,
                      const std::wstring& nameKey, ULONGLONG now) {
    PruneAutoSortRecent(state, now);
    auto matches = [&](const AutoSortRecent& recent) {
        bool sameId = !idKey.empty() && !recent.idKey.empty() && idKey == recent.idKey;
        bool sameName = !nameKey.empty() && recent.nameKey == nameKey;
        return sameId || sameName;
    };
    for (const AutoSortRecent& recent : state.recent) {
        if (matches(recent)) {
            return true;
        }
    }
    std::lock_guard<std::mutex> lock(g_autoSortSharedRecentMutex);
    for (auto it = g_autoSortSharedRecent.begin(); it != g_autoSortSharedRecent.end();) {
        if (now >= it->when && now - it->when > kAutoSortRecentMs) {
            it = g_autoSortSharedRecent.erase(it);
        } else if (matches(*it)) {
            return true;
        } else {
            ++it;
        }
    }
    return false;
}

void QueueAutoSortCandidate(AutoSortWatcherState& state, const std::wstring& fileName) {
    std::wstring key = AutoSortLower(fileName);
    if (state.initialNames.count(key) || AutoSortIsHardExcludedName(fileName) ||
        state.pending.count(key)) {
        return;
    }
    if (FindAutoSortTarget(fileName, 0, false).empty()) {
        return;
    }
    AutoSortPending pending;
    pending.name = fileName;
    pending.nextCheck = GetTickCount64() + 300;
    state.pending[key] = std::move(pending);
}

std::wstring AutoSortBasename(const std::wstring& path) {
    size_t pos = path.find_last_of(L"\\/");
    return pos == std::wstring::npos ? path : path.substr(pos + 1);
}

std::wstring AutoSortJoinNames(const std::vector<std::wstring>& names, size_t maxNames = 3) {
    std::wstring out;
    for (size_t i = 0; i < names.size() && i < maxNames; i++) {
        if (!out.empty()) {
            out += L", ";
        }
        out += names[i];
    }
    if (names.size() > maxNames) {
        out += L" …";
    }
    return out;
}

struct AutoSortToastRequest {
    std::wstring text;
    std::vector<AutoSortUndoRef> undo;
};

void RequestAutoSortToast(const std::wstring& text,
                          std::vector<AutoSortUndoRef> undo = {}) {
    if (text.empty()) {
        return;
    }
    HWND view = g_desktopDefView.load();
    if (!view || !g_msgAutoSortToast) {
        return;
    }
    auto* payload = new AutoSortToastRequest{text, std::move(undo)};
    if (!PostMessageW(view, g_msgAutoSortToast, 0, (LPARAM)payload)) {
        delete payload;
    }
}

struct AutoSortDesktopEntry {
    std::wstring name;
    DWORD attributes = 0;
    ULONGLONG size = 0;
};

// Lists direct Desktop entries (files and folders), without "." and "..".
std::vector<AutoSortDesktopEntry> AutoSortListDesktopEntries(const std::wstring& desktopPath) {
    std::vector<AutoSortDesktopEntry> entries;
    if (desktopPath.empty()) {
        return entries;
    }
    WIN32_FIND_DATAW found = {};
    HANDLE search = FindFirstFileW((desktopPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return entries;
    }
    do {
        std::wstring name = found.cFileName;
        if (name == L"." || name == L"..") {
            continue;
        }
        AutoSortDesktopEntry entry;
        entry.name = std::move(name);
        entry.attributes = found.dwFileAttributes;
        entry.size = ((ULONGLONG)found.nFileSizeHigh << 32) | found.nFileSizeLow;
        entries.push_back(std::move(entry));
    } while (FindNextFileW(search, &found));
    FindClose(search);
    return entries;
}

std::vector<std::wstring> AutoSortFindRelatedOnDesktop(const std::wstring& desktopPath,
                                                       const std::wstring& fileName) {
    std::vector<std::wstring> related;
    for (const AutoSortDesktopEntry& entry : AutoSortListDesktopEntries(desktopPath)) {
        if (AutoSortNamesRelated(fileName, entry.name)) {
            related.push_back(entry.name);
        }
    }
    return related;
}

// Related files that stay on the Desktop when the watcher moves `fileName`
// into `targetFolder`. A new related file that the same group will move on its
// own is not a reason to warn; existing files, folders, locked/ignored files
// and files destined for another group are.
std::vector<std::wstring> AutoSortRelatedRemainingForAuto(const AutoSortWatcherState& state,
                                                          const std::wstring& fileName,
                                                          const std::wstring& targetFolder) {
    std::vector<std::wstring> remaining;
    for (const AutoSortDesktopEntry& entry : AutoSortListDesktopEntries(state.desktopPath)) {
        if (!AutoSortNamesRelated(fileName, entry.name)) {
            continue;
        }
        std::wstring key = AutoSortLower(entry.name);
        bool stays = state.initialNames.count(key) != 0;
        if ((entry.attributes & FILE_ATTRIBUTE_DIRECTORY) != 0) {
            stays = true;
        } else if ((entry.attributes & (FILE_ATTRIBUTE_REPARSE_POINT | FILE_ATTRIBUTE_HIDDEN |
                                         FILE_ATTRIBUTE_SYSTEM | FILE_ATTRIBUTE_TEMPORARY)) != 0 ||
                   AutoSortIsHardExcludedName(entry.name)) {
            stays = true;
        } else if (!stays) {
            std::wstring otherTarget = FindAutoSortTarget(entry.name, entry.size, true);
            if (otherTarget.empty() || _wcsicmp(otherTarget.c_str(), targetFolder.c_str()) != 0) {
                stays = true;
            }
        }
        if (stays) {
            remaining.push_back(entry.name);
        }
    }
    return remaining;
}

bool AutoSortRuleAcceptsFile(const AutoSortRule& rule, const std::wstring& fileName,
                             ULONGLONG size) {
    if (rule.patterns.empty()) {
        return false;
    }
    for (const std::wstring& exclusion : rule.exclusions) {
        if (AutoSortWildcardMatch(exclusion, fileName)) {
            return false;
        }
    }
    if (rule.maxSizeMb > 0 &&
        size > (ULONGLONG)rule.maxSizeMb * 1024ULL * 1024ULL) {
        return false;
    }
    for (const std::wstring& pattern : rule.patterns) {
        if (AutoSortWildcardMatch(pattern, fileName)) {
            return true;
        }
    }
    return false;
}

struct AutoSortExistingItem {
    std::wstring name;
    std::wstring path;
    ULONGLONG size = 0;
};

struct AutoSortExistingPlan {
    std::vector<AutoSortExistingItem> items;
    std::vector<std::wstring> locked;
};

// Scans the Desktop for existing files matching this group's own rule. Locked
// or open files are reported separately and never included in `items`.
AutoSortExistingPlan AutoSortScanExisting(const std::wstring& desktopPath,
                                          const AutoSortRule& rule) {
    AutoSortExistingPlan plan;
    for (const AutoSortDesktopEntry& entry : AutoSortListDesktopEntries(desktopPath)) {
        if ((entry.attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT |
                                 FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM |
                                 FILE_ATTRIBUTE_TEMPORARY)) != 0 ||
            AutoSortIsHardExcludedName(entry.name)) {
            continue;
        }
        if (!AutoSortRuleAcceptsFile(rule, entry.name, entry.size)) {
            continue;
        }
        std::wstring path = desktopPath + L"\\" + entry.name;
        HANDLE handle = CreateFileW(path.c_str(), DELETE | FILE_READ_ATTRIBUTES, 0, nullptr,
                                    OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (handle == INVALID_HANDLE_VALUE) {
            plan.locked.push_back(entry.name);
            continue;
        }
        CloseHandle(handle);
        AutoSortExistingItem item;
        item.name = entry.name;
        item.path = std::move(path);
        item.size = entry.size;
        plan.items.push_back(std::move(item));
    }
    return plan;
}

struct AutoSortGlobalCandidate {
    std::wstring folderPath;
    std::wstring groupName;
    AutoSortRule rule;
};

struct AutoSortGlobalPlanItem {
    AutoSortExistingItem item;
    std::wstring groupPath;
    std::wstring groupName;
};

struct AutoSortGlobalPlan {
    std::vector<AutoSortGlobalPlanItem> items;
    std::vector<std::wstring> locked;
    std::vector<std::wstring> groupOrder;
};

// Every group with auto-sort enabled, in the same order FindAutoSortTarget
// uses: lower priority number first, then group name.
std::vector<AutoSortGlobalCandidate> GetAutoSortGlobalCandidates() {
    std::vector<AutoSortGlobalCandidate> candidates;
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        return candidates;
    }
    for (const std::wstring& group : FindAllGroups(groupsRoot)) {
        std::wstring folderPath = groupsRoot + L"\\" + group;
        AutoSortRule rule = ReadAutoSortConfig(folderPath);
        if (!rule.enabled || rule.patterns.empty()) {
            continue;
        }
        candidates.push_back({folderPath, group, std::move(rule)});
    }
    std::sort(candidates.begin(), candidates.end(),
              [](const AutoSortGlobalCandidate& a, const AutoSortGlobalCandidate& b) {
                  if (a.rule.priority != b.rule.priority) {
                      return a.rule.priority < b.rule.priority;
                  }
                  return _wcsicmp(a.groupName.c_str(), b.groupName.c_str()) < 0;
              });
    return candidates;
}

// Scans the Desktop and assigns every matching file to the first group whose
// enabled auto-sort rule accepts it. Open or locked files are reported
// separately and never included in `items`.
AutoSortGlobalPlan AutoSortScanGlobalExisting(const std::wstring& desktopPath) {
    AutoSortGlobalPlan plan;
    std::vector<AutoSortGlobalCandidate> candidates = GetAutoSortGlobalCandidates();
    for (const AutoSortGlobalCandidate& candidate : candidates) {
        plan.groupOrder.push_back(candidate.folderPath);
    }
    if (candidates.empty()) {
        return plan;
    }
    for (const AutoSortDesktopEntry& entry : AutoSortListDesktopEntries(desktopPath)) {
        if ((entry.attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT |
                                 FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM |
                                 FILE_ATTRIBUTE_TEMPORARY)) != 0 ||
            AutoSortIsHardExcludedName(entry.name)) {
            continue;
        }
        const AutoSortGlobalCandidate* target = nullptr;
        for (const AutoSortGlobalCandidate& candidate : candidates) {
            if (AutoSortRuleAcceptsFile(candidate.rule, entry.name, entry.size)) {
                target = &candidate;
                break;
            }
        }
        if (!target) {
            continue;
        }
        std::wstring path = desktopPath + L"\\" + entry.name;
        HANDLE handle = CreateFileW(path.c_str(), DELETE | FILE_READ_ATTRIBUTES, 0, nullptr,
                                    OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (handle == INVALID_HANDLE_VALUE) {
            plan.locked.push_back(entry.name);
            continue;
        }
        CloseHandle(handle);
        AutoSortGlobalPlanItem item;
        item.item.name = entry.name;
        item.item.path = std::move(path);
        item.item.size = entry.size;
        item.groupPath = target->folderPath;
        item.groupName = target->groupName;
        plan.items.push_back(std::move(item));
    }
    return plan;
}

// Related desktop items that will stay when all files in `movingLower` move.
std::vector<std::wstring> AutoSortRelatedLeftForManual(
    const std::wstring& desktopPath, const std::vector<AutoSortExistingItem>& moving) {
    std::vector<std::wstring> remaining;
    if (moving.empty()) {
        return remaining;
    }
    std::set<std::wstring> movingLower;
    for (const AutoSortExistingItem& item : moving) {
        movingLower.insert(AutoSortLower(item.name));
    }
    for (const AutoSortDesktopEntry& entry : AutoSortListDesktopEntries(desktopPath)) {
        std::wstring key = AutoSortLower(entry.name);
        if (movingLower.count(key)) {
            continue;
        }
        bool related = false;
        for (const AutoSortExistingItem& item : moving) {
            if (AutoSortNamesRelated(item.name, entry.name)) {
                related = true;
                break;
            }
        }
        if (related) {
            remaining.push_back(entry.name);
        }
    }
    return remaining;
}

std::wstring AutoSortFindFreeName(const std::wstring& folderPath,
                                  const std::wstring& desiredName) {
    if (folderPath.empty() || desiredName.empty()) {
        return L"";
    }
    for (int i = 1; i <= 9999; i++) {
        std::wstring candidate = AutoSortNumberedName(desiredName, i);
        if (candidate.empty()) {
            continue;
        }
        std::wstring fullPath = folderPath + L"\\" + candidate;
        if (GetFileAttributesW(fullPath.c_str()) == INVALID_FILE_ATTRIBUTES) {
            DWORD error = GetLastError();
            if (error == ERROR_FILE_NOT_FOUND || error == ERROR_PATH_NOT_FOUND) {
                return candidate;
            }
        }
    }
    return L"";
}

HRESULT AutoSortMoveToGroup(const std::wstring& sourcePath,
                            const std::wstring& destinationFolder,
                            const std::wstring& desiredName, std::wstring* movedNameOut) {
    if (movedNameOut) {
        movedNameOut->clear();
    }
    std::wstring chosenName = AutoSortFindFreeName(destinationFolder, desiredName);
    if (chosenName.empty()) {
        return HRESULT_FROM_WIN32(ERROR_ALREADY_EXISTS);
    }
    ComPtr<IFileOperation> operation;
    ComPtr<IShellItem> source;
    ComPtr<IShellItem> destination;
    HRESULT result = CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                      IID_PPV_ARGS(&operation));
    if (FAILED(result)) {
        return result;
    }
    result = SHCreateItemFromParsingName(sourcePath.c_str(), nullptr, IID_PPV_ARGS(&source));
    if (FAILED(result)) {
        return result;
    }
    result = SHCreateItemFromParsingName(destinationFolder.c_str(), nullptr,
                                         IID_PPV_ARGS(&destination));
    if (FAILED(result)) {
        return result;
    }
    operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_NOCONFIRMMKDIR |
                                 FOF_SILENT | FOF_NOERRORUI);
    result = operation->MoveItem(source.Get(), destination.Get(), chosenName.c_str(), nullptr);
    if (FAILED(result)) {
        return result;
    }
    result = operation->PerformOperations();
    if (FAILED(result)) {
        return result;
    }
    BOOL aborted = FALSE;
    operation->GetAnyOperationsAborted(&aborted);
    if (aborted) {
        return HRESULT_FROM_WIN32(ERROR_CANCELLED);
    }
    if (movedNameOut) {
        *movedNameOut = chosenName;
    }
    return S_OK;
}

bool AutoSortResultIsSharing(HRESULT result) {
    return result == HRESULT_FROM_WIN32(ERROR_SHARING_VIOLATION) ||
           result == HRESULT_FROM_WIN32(ERROR_LOCK_VIOLATION);
}

// Returns true when `pending` is finished with (moved, skipped or gone).
bool ProcessAutoSortPending(AutoSortWatcherState& state, const std::wstring& key,
                            AutoSortPending& pending, ULONGLONG now) {
    std::wstring path = state.desktopPath + L"\\" + pending.name;
    WIN32_FILE_ATTRIBUTE_DATA data = {};
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &data)) {
        return true;  // Deleted or gone.
    }
    DWORD attributes = data.dwFileAttributes;
    if ((attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT |
                       FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM |
                       FILE_ATTRIBUTE_TEMPORARY)) != 0 ||
        AutoSortIsHardExcludedName(pending.name)) {
        return true;
    }
    ULONGLONG size = ((ULONGLONG)data.nFileSizeHigh << 32) | data.nFileSizeLow;
    std::wstring target = FindAutoSortTarget(pending.name, size, true);
    if (target.empty()) {
        return true;  // Rule was disabled/removed (or no rule accepts it); leave it alone.
    }
    AutoSortRule targetRule = ReadAutoSortConfig(target);
    ULONGLONG requiredStableMs = kAutoSortStableMs;
    if (targetRule.delaySec > 0) {
        requiredStableMs = std::max<ULONGLONG>(requiredStableMs,
                                               (ULONGLONG)targetRule.delaySec * 1000ULL);
    }

    bool same = pending.seen && pending.size == size &&
                CompareFileTime(&pending.writeTime, &data.ftLastWriteTime) == 0;
    if (!same) {
        pending.seen = true;
        pending.size = size;
        pending.writeTime = data.ftLastWriteTime;
        pending.stableSince = now;
        pending.lockedSince = 0;
        pending.nextCheck = now + 300;
        return false;
    }
    if (now < pending.stableSince || now - pending.stableSince < requiredStableMs) {
        pending.nextCheck = pending.stableSince + requiredStableMs;
        return false;
    }

    // Try to open it exclusively with DELETE access: this fails with a sharing
    // violation while another app is still writing or has the file open.
    HANDLE handle = CreateFileW(path.c_str(), DELETE | FILE_READ_ATTRIBUTES, 0, nullptr,
                                OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (handle == INVALID_HANDLE_VALUE) {
        DWORD error = GetLastError();
        if (error == ERROR_FILE_NOT_FOUND || error == ERROR_PATH_NOT_FOUND) {
            return true;
        }
        if (error == ERROR_SHARING_VIOLATION || error == ERROR_LOCK_VIOLATION) {
            if (pending.lockedSince == 0) {
                pending.lockedSince = now;
            }
            if (now >= pending.lockedSince && now - pending.lockedSince < kAutoSortLockWaitMs) {
                pending.nextCheck = now + kAutoSortPollMs;
                return false;
            }
            Wh_Log(L"Auto-sort: left \"%s\" on the Desktop (still open)", pending.name.c_str());
            RequestAutoSortToast(std::wstring(Tr(Text::AutoSortNotifyLocked)) + pending.name);
            return true;
        }
        Wh_Log(L"Auto-sort: left \"%s\" on the Desktop (open error %u)", pending.name.c_str(),
               (unsigned)error);
        return true;
    }

    BY_HANDLE_FILE_INFORMATION info = {};
    bool haveInfo = GetFileInformationByHandle(handle, &info) != FALSE;
    std::wstring fileId = haveInfo ? FileIdText(handle) : L"";
    CloseHandle(handle);
    if (!haveInfo) {
        return true;
    }
    DWORD handleAttributes = info.dwFileAttributes;
    if ((handleAttributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT |
                             FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM |
                             FILE_ATTRIBUTE_TEMPORARY)) != 0) {
        return true;
    }
    ULONGLONG handleSize = ((ULONGLONG)info.nFileSizeHigh << 32) | info.nFileSizeLow;
    if (handleSize != pending.size ||
        CompareFileTime(&info.ftLastWriteTime, &pending.writeTime) != 0) {
        pending.seen = false;
        pending.stableSince = now;
        pending.lockedSince = 0;
        pending.nextCheck = now + 300;
        return false;
    }

    std::wstring idKey = AutoSortRecentIdKey(fileId, handleSize, info.ftLastWriteTime);
    std::wstring nameKey = AutoSortRecentNameKey(pending.name, handleSize, info.ftLastWriteTime);
    if (IsAutoSortRecent(state, idKey, nameKey, now)) {
        Wh_Log(L"Auto-sort: left \"%s\" on the Desktop (it was just moved out of a group)",
               pending.name.c_str());
        return true;
    }

    std::wstring movedName;
    HRESULT result = AutoSortMoveToGroup(path, target, pending.name, &movedName);
    if (SUCCEEDED(result)) {
        AutoSortRecent recent;
        recent.idKey = idKey;
        recent.nameKey = nameKey;
        recent.when = now;
        state.recent.push_back(std::move(recent));
        AutoSortAddRecentKeys(idKey, nameKey, now);
        state.known.erase(key);
        state.sessionNew.erase(key);
        Wh_Log(L"Auto-sorted \"%s\" into \"%s\" as \"%s\"", pending.name.c_str(),
               target.c_str(), movedName.c_str());
        AutoSortJournalEntry journalEntry;
        journalEntry.sourceName = pending.name;
        journalEntry.destinationName = movedName;
        unsigned long long batchTime =
            AppendAutoSortJournal(target, false, {journalEntry});
        std::vector<std::wstring> related =
            AutoSortRelatedRemainingForAuto(state, pending.name, target);
        std::wstring toast = std::wstring(Tr(Text::AutoSortNotifyMoved)) + L"«" + pending.name +
                             L"» → «" + AutoSortBasename(target) + L"»";
        if (!related.empty()) {
            toast += L"\n" + std::wstring(Tr(Text::AutoSortNotifyRelated)) +
                     AutoSortJoinNames(related, 4);
        }
        std::vector<AutoSortUndoRef> undo;
        if (batchTime) {
            undo.push_back({target, batchTime});
        }
        RequestAutoSortToast(toast, std::move(undo));
        RequestGroupCheck(target);
        RequestTilesSync();
        return true;
    }
    if (AutoSortResultIsSharing(result)) {
        if (pending.lockedSince == 0) {
            pending.lockedSince = now;
        }
        if (now >= pending.lockedSince && now - pending.lockedSince < kAutoSortLockWaitMs) {
            pending.nextCheck = now + kAutoSortPollMs;
            return false;
        }
        Wh_Log(L"Auto-sort: left \"%s\" on the Desktop (move sharing error 0x%08X)",
               pending.name.c_str(), (unsigned)result);
        RequestAutoSortToast(std::wstring(Tr(Text::AutoSortNotifyLocked)) + pending.name);
        return true;
    }
    Wh_Log(L"Auto-sort: couldn't move \"%s\" (error 0x%08X)", pending.name.c_str(),
           (unsigned)result);
    return true;
}

void HandleAutoSortChange(AutoSortWatcherState& state, DWORD action,
                          const std::wstring& fileName, ULONGLONG now) {
    std::wstring key = AutoSortLower(fileName);
    switch (action) {
        case FILE_ACTION_ADDED: {
            state.hasRenameOld = false;
            if (state.known.insert(key).second && !state.initialNames.count(key)) {
                state.sessionNew.insert(key);
                QueueAutoSortCandidate(state, fileName);
            }
            break;
        }
        case FILE_ACTION_RENAMED_NEW_NAME: {
            bool oldSeen = state.hasRenameOld;
            bool fromNew = state.renameOldWasNew;
            state.hasRenameOld = false;
            state.renameOldWasNew = false;
            if (state.known.insert(key).second && !state.initialNames.count(key)) {
                if (oldSeen && !fromNew) {
                    break;  // Rename of a file that was already on the Desktop.
                }
                state.sessionNew.insert(key);
                QueueAutoSortCandidate(state, fileName);
            }
            break;
        }
        case FILE_ACTION_REMOVED: {
            state.hasRenameOld = false;
            state.renameOldWasNew = false;
            state.known.erase(key);
            state.sessionNew.erase(key);
            state.pending.erase(key);
            break;
        }
        case FILE_ACTION_RENAMED_OLD_NAME: {
            state.hasRenameOld = true;
            state.renameOldWasNew = state.sessionNew.count(key) != 0;
            state.known.erase(key);
            state.sessionNew.erase(key);
            state.pending.erase(key);
            break;
        }
        case FILE_ACTION_MODIFIED:
            // The pending poll reads the new size/write time; no new candidate.
            break;
        default:
            break;
    }
}

HANDLE g_autoSortThread = nullptr;
HANDLE g_autoSortStopEvent = nullptr;

DWORD WINAPI AutoSortWatcherThread(LPVOID) {
    t_isWatcherThread = true;
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);

    AutoSortWatcherState state;
    state.desktopPath = GetDesktopFolderPath();
    if (state.desktopPath.empty()) {
        Wh_Log(L"Auto-sort: couldn't find the Desktop folder");
        CoUninitialize();
        return 0;
    }

    // Remember everything that was already on the Desktop at startup, so it
    // is never moved (including files overwritten or renamed during this run).
    WIN32_FIND_DATAW found = {};
    HANDLE search = FindFirstFileW((state.desktopPath + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        Wh_Log(L"Auto-sort: couldn't list the Desktop folder (error %u)",
               (unsigned)GetLastError());
        CoUninitialize();
        return 0;
    }
    do {
        std::wstring name = found.cFileName;
        if (name != L"." && name != L"..") {
            std::wstring key = AutoSortLower(name);
            state.initialNames.insert(key);
            state.known.insert(key);
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);

    HANDLE directory = CreateFileW(
        state.desktopPath.c_str(), FILE_LIST_DIRECTORY,
        FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, nullptr, OPEN_EXISTING,
        FILE_FLAG_BACKUP_SEMANTICS | FILE_FLAG_OVERLAPPED, nullptr);
    if (directory == INVALID_HANDLE_VALUE) {
        Wh_Log(L"Auto-sort: couldn't watch the Desktop folder (error %u)",
               (unsigned)GetLastError());
        CoUninitialize();
        return 0;
    }

    alignas(DWORD) BYTE buffer[16 * 1024];
    OVERLAPPED overlapped = {};
    overlapped.hEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    bool reading = false;
    while (true) {
        if (!reading) {
            ResetEvent(overlapped.hEvent);
            if (!ReadDirectoryChangesW(directory, buffer, sizeof(buffer), FALSE,
                                       FILE_NOTIFY_CHANGE_FILE_NAME, nullptr, &overlapped,
                                       nullptr)) {
                Wh_Log(L"Auto-sort: stopped watching the Desktop (error %u)",
                       (unsigned)GetLastError());
                break;
            }
            reading = true;
        }

        DWORD timeout = INFINITE;
        ULONGLONG now = GetTickCount64();
        if (!state.pending.empty()) {
            ULONGLONG earliest = MAXULONGLONG;
            for (const auto& entry : state.pending) {
                earliest = std::min(earliest, entry.second.nextCheck);
            }
            timeout = earliest <= now ? 10 : (DWORD)std::min<ULONGLONG>(earliest - now, 200);
            if (timeout < 10) {
                timeout = 10;
            }
        }
        HANDLE events[] = {g_autoSortStopEvent, overlapped.hEvent};
        DWORD woke = WaitForMultipleObjects(2, events, FALSE, timeout);
        if (woke == WAIT_OBJECT_0 || woke == WAIT_FAILED) {
            break;  // The mod is stopping (or waiting failed).
        }

        if (woke == WAIT_OBJECT_0 + 1) {
            reading = false;
            DWORD bytes = 0;
            if (!GetOverlappedResult(directory, &overlapped, &bytes, FALSE)) {
                break;
            }
            if (bytes == 0) {
                Wh_Log(L"Auto-sort: Desktop change buffer overflowed; existing files left alone");
            } else {
                ULONGLONG changeTime = GetTickCount64();
                BYTE* position = buffer;
                while (true) {
                    auto* change = (FILE_NOTIFY_INFORMATION*)position;
                    std::wstring name(change->FileName,
                                      change->FileNameLength / sizeof(WCHAR));
                    // Watch direct entries only; ignore anything with a path.
                    if (!name.empty() && name.find(L'\\') == std::wstring::npos) {
                        HandleAutoSortChange(state, change->Action, name, changeTime);
                    }
                    if (change->NextEntryOffset == 0) {
                        break;
                    }
                    position += change->NextEntryOffset;
                }
            }
            continue;
        }

        // Timeout: check pending files that are due.
        now = GetTickCount64();
        for (auto it = state.pending.begin(); it != state.pending.end();) {
            if (it->second.nextCheck > now) {
                ++it;
                continue;
            }
            if (ProcessAutoSortPending(state, it->first, it->second, now)) {
                it = state.pending.erase(it);
            } else {
                ++it;
            }
        }
        PruneAutoSortRecent(state, now);
    }

    if (reading) {
        CancelIoEx(directory, &overlapped);
        DWORD bytes = 0;
        GetOverlappedResult(directory, &overlapped, &bytes, TRUE);
    }
    CloseHandle(overlapped.hEvent);
    CloseHandle(directory);
    CoUninitialize();
    return 0;
}

void StartAutoSortWatcher() {
    if (g_autoSortThread) {
        return;
    }
    if (!g_autoSortStopEvent) {
        g_autoSortStopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    }
    if (!g_autoSortStopEvent) {
        return;
    }
    ResetEvent(g_autoSortStopEvent);
    g_autoSortThread = CreateThread(nullptr, 0, AutoSortWatcherThread, nullptr, 0, nullptr);
    if (!g_autoSortThread) {
        Wh_Log(L"Auto-sort: couldn't start the watcher (error %u)", (unsigned)GetLastError());
    }
}

void StopAutoSortWatcher() {
    if (g_autoSortThread) {
        SetEvent(g_autoSortStopEvent);
        WaitForSingleObject(g_autoSortThread, INFINITE);
        CloseHandle(g_autoSortThread);
        g_autoSortThread = nullptr;
    }
    if (g_autoSortStopEvent) {
        CloseHandle(g_autoSortStopEvent);
        g_autoSortStopEvent = nullptr;
    }
}

void StartGroupWatcher() {
    if (g_watcherThread) {
        return;  // Already running.
    }
    if (!g_watcherStopEvent) {
        g_watcherStopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    }
    ResetEvent(g_watcherStopEvent);
    if (!g_watcherWakeEvent) {
        // "Auto-reset": it switches itself off again once the watcher wakes.
        g_watcherWakeEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    }
    g_watcherThread = CreateThread(nullptr, 0, GroupWatcherThread, nullptr, 0, nullptr);
    if (g_watcherThread) {
        StartAutoSortWatcher();
    }
}

void StopGroupWatcher() {
    StopAutoSortWatcher();
    if (g_watcherThread) {
        SetEvent(g_watcherStopEvent);
        WaitForSingleObject(g_watcherThread, INFINITE);
        CloseHandle(g_watcherThread);
        g_watcherThread = nullptr;
    }
    if (g_watcherStopEvent) {
        CloseHandle(g_watcherStopEvent);
        g_watcherStopEvent = nullptr;
    }
    if (g_watcherWakeEvent) {
        CloseHandle(g_watcherWakeEvent);
        g_watcherWakeEvent = nullptr;
    }
}

// ---- 8. Watching drags ------------------------------------------------------
//
// Every drag-and-drop in Windows goes through one function, DoDragDrop. It
// takes an "IDropSource" object, which DoDragDrop keeps asking "should the
// drag continue?" every time the mouse moves or a key/button changes.
//
// We "hook" DoDragDrop so Windhawk sends every call to our function first. If
// the drag started on the desktop, we wrap Explorer's IDropSource in our own
// object (DropSourceSpy) that passes every question through to Explorer.
//
// When you let go over another icon and the group trigger is met, the spy
// answers "cancel" instead of "drop". Windows then does nothing, and we create
// the group ourselves after the drag ends.

class DropSourceSpy final : public IDropSource {
public:
    DropSourceSpy(IDropSource* explorerDropSource, HWND list,
                  IFolderView* folderView, std::vector<int> draggedIcons,
                  bool canGroup)
        : m_inner(explorerDropSource),
          m_list(list),
          m_folderView(folderView),
          m_draggedIcons(std::move(draggedIcons)),
          m_canGroup(canGroup) {
        m_inner->AddRef();
    }

    // Results, read after the drag finishes.
    bool dropped = false;
    int dropTargetIcon = -1;
    ULONGLONG hoveredMsAtDrop = 0;
    bool groupRequested = false;
    DesktopItem groupTarget;

    // --- IUnknown: reference counting, required by every COM object ---------

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, void** object) override {
        if (riid == IID_IUnknown || riid == IID_IDropSource) {
            *object = static_cast<IDropSource*>(this);
            AddRef();
            return S_OK;
        }
        // Anything else we don't know about, Explorer's object can answer.
        return m_inner->QueryInterface(riid, object);
    }

    ULONG STDMETHODCALLTYPE AddRef() override { return ++m_refCount; }

    ULONG STDMETHODCALLTYPE Release() override {
        ULONG count = --m_refCount;
        if (count == 0) {
            delete this;
        }
        return count;
    }

    // --- IDropSource: the two questions DoDragDrop asks ---------------------

    // "Should the drag continue, drop, or cancel?"
    HRESULT STDMETHODCALLTYPE QueryContinueDrag(BOOL escapePressed,
                                                DWORD keyState) override {
        HRESULT answer = m_inner->QueryContinueDrag(escapePressed, keyState);

        // Keep track of which icon we're over, and since when.
        int hovered = GetOtherIconUnderCursor();
        if (hovered != m_lastHovered) {
            m_lastHovered = hovered;
            m_hoverStartTime = GetTickCount64();
        }

        if (answer == DRAGDROP_S_DROP) {
            dropped = true;
            dropTargetIcon = hovered;
            hoveredMsAtDrop = GetTickCount64() - m_hoverStartTime;

            if (hovered >= 0 && m_canGroup && TriggerMet(keyState)) {
                DesktopItem target;
                if (GetDesktopItem(m_folderView, m_list, hovered, &target) &&
                    CanBeGrouped(target)) {
                    groupRequested = true;
                    groupTarget = target;
                    return DRAGDROP_S_CANCEL;  // Stop Windows' normal drop.
                }
            }
        }
        return answer;
    }

    // "What should the mouse pointer look like?" We don't change it.
    HRESULT STDMETHODCALLTYPE GiveFeedback(DWORD effect) override {
        return m_inner->GiveFeedback(effect);
    }

private:
    // "virtual" makes `delete this` in Release() safe. Without it, the
    // compiler warns that the wrong destructor could run.
    virtual ~DropSourceSpy() { m_inner->Release(); }

    bool HoveredLongEnough() {
        return GetTickCount64() - m_hoverStartTime >=
               (ULONGLONG)g_settings.hoverDelayMs;
    }

    // Has the user done what the "How to create a group" setting asks?
    bool TriggerMet(DWORD keyState) {
        switch (g_settings.trigger) {
            case GroupTrigger::Always:
                return true;
            case GroupTrigger::Shift:
                return (keyState & MK_SHIFT) != 0;
            case GroupTrigger::Hover:
                return HoveredLongEnough();
        }
        return false;
    }

    // Like GetIconUnderCursor, but ignores the icons being dragged, since the
    // pointer starts out on top of them.
    int GetOtherIconUnderCursor() {
        POINT cursor;
        GetCursorPos(&cursor);
        if (WindowFromPoint(cursor) != m_list) {
            return -1;  // Over a group tile, a popup or another window, not the icon list.
        }
        int icon = GetIconUnderCursor(m_list);
        for (int dragged : m_draggedIcons) {
            if (icon == dragged) {
                return -1;
            }
        }
        return icon;
    }

    IDropSource* m_inner;
    HWND m_list;
    IFolderView* m_folderView;
    std::vector<int> m_draggedIcons;
    bool m_canGroup;
    int m_lastHovered = -1;
    ULONGLONG m_hoverStartTime = 0;
    ULONG m_refCount = 1;
};

// The real DoDragDrop. Windhawk fills this in when it sets up the hook, and
// we call it to let the drag actually happen.
using DoDragDrop_t = HRESULT(WINAPI*)(IDataObject*, IDropSource*, DWORD, DWORD*);
DoDragDrop_t DoDragDrop_Original;

// True while an app is being dragged out of the group popup (section 9). The
// popup runs on the desktop's thread too, so without this the hook below
// would mistake that drag for a desktop icon drag.
bool g_draggingFromPopup = false;

HRESULT WINAPI DoDragDrop_Hook(IDataObject* dataObject, IDropSource* dropSource,
                               DWORD allowedEffects, DWORD* effect) {
    BusyScope busy;  // See "Staying safe while unloading" near the top.
    // Only interested in drags that start on the desktop. The desktop's list
    // runs on its own thread, so if we're on that thread, it's a desktop drag.
    HWND list = g_desktopList;
    bool isDesktopDrag = list && IsWindow(list) && !g_draggingFromPopup &&
                         GetWindowThreadProcessId(list, nullptr) == GetCurrentThreadId();
    if (!isDesktopDrag) {
        return DoDragDrop_Original(dataObject, dropSource, allowedEffects, effect);
    }

    // Work out which files are being dragged, and whether they can be grouped.
    std::vector<int> draggedIcons = GetSelectedIcons(list);
    ComPtr<IFolderView> folderView = GetDesktopFolderView();
    if (!folderView) {
        Wh_Log(L"Couldn't reach the desktop's folder view, so grouping is off "
               L"for this drag");
    }

    std::vector<DesktopItem> draggedItems;
    bool canGroup = folderView && !draggedIcons.empty();
    for (int icon : draggedIcons) {
        DesktopItem item;
        if (folderView && GetDesktopItem(folderView.Get(), list, icon, &item)) {
            if (!CanBeGrouped(item)) {
                canGroup = false;  // A folder, or a special icon like the Recycle Bin.
            }
            draggedItems.push_back(item);
        } else {
            canGroup = false;
        }
    }

    DropSourceSpy* spy = new DropSourceSpy(dropSource, list, folderView.Get(),
                                           draggedIcons, canGroup);
    HRESULT result = DoDragDrop_Original(dataObject, spy, allowedEffects, effect);

    if (spy->groupRequested) {
        // The target goes first, then whatever was dragged onto it.
        std::vector<DesktopItem> members = {spy->groupTarget};
        members.insert(members.end(), draggedItems.begin(), draggedItems.end());

        // Remember where the target icon is on screen, so the new group's
        // tile appears in its place.
        RECT targetIconRect = {};
        bool knowRect = false;
        if (folderView) {
            int targetIndex = FindViewItem(folderView.Get(), spy->groupTarget.path);
            if (targetIndex >= 0) {
                targetIconRect.left = LVIR_ICON;
                if (SendToList(list, LVM_GETITEMRECT, targetIndex, (LPARAM)&targetIconRect)) {
                    MapWindowPoints(list, nullptr, (POINT*)&targetIconRect, 2);
                    knowRect = true;
                }
            }
        }

        std::wstring groupPath;
        if (CreateGroup(members, &groupPath)) {
            if (knowRect) {
                SaveNewGroupTilePosition(groupPath, targetIconRect);
            }
            RequestTilesSync();
        }
    }

    spy->Release();
    return result;
}

// ---- 9. The group popup -----------------------------------------------------
//
// The popup is our own window. Creating a window in Windows takes three steps:
//
//   1. Register a "window class": a name plus the function that handles the
//      window's messages (PopupWindowProc below).
//   2. Create the window with CreateWindowExW.
//   3. Handle its messages: WM_PAINT to draw it, WM_MOUSEMOVE for hover
//      effects, WM_LBUTTONUP for clicks, and so on.
//
// We draw everything ourselves with GDI, Windows' classic drawing library.
// To avoid flicker we draw into an off-screen picture first, then copy it to
// the screen in one go ("double buffering").
//
// What you can do in it:
//   - Click the title (or press F2) to rename the group. The text box is a
//     standard Windows "EDIT" control, placed over the title.
//   - Press on an app and move the mouse to drag it out of the group, onto
//     the desktop or anywhere else you can drop files.
//   - Scroll, if there are more apps than fit (see "Scrolling" below).
//
// The same popup also shows other desktop folders, with the "Open other
// desktop folders in the popup too" setting. g_popup.isGroup tells them apart.

// The popup's window class name. It's made unique each time the mod loads
// (see RegisterWindowClasses in section 12).
std::wstring g_popupClassName;
std::wstring g_panelClassName;  // The settings panel's (further down).
std::wstring g_autoSortInputClassName;
std::wstring g_autoSortPanelClassName;
std::wstring g_autoSortToastClassName;
std::wstring g_helpTooltipClassName;
bool g_windowClassesRegistered = false;
bool g_popupClassRegistered = false;
bool g_panelClassRegistered = false;
bool g_helpTooltipClassRegistered = false;
bool g_autoSortInputClassRegistered = false;
bool g_autoSortPanelClassRegistered = false;
bool g_autoSortToastClassRegistered = false;
bool g_tileClassRegistered = false;
bool g_guideClassRegistered = false;
bool g_searchClassRegistered = false;
HMODULE g_module = nullptr;  // This mod's DLL, needed to register the class.
std::atomic<HWND> g_popupWindow{nullptr};

// Which group's popup closed most recently, and when. Used so that clicking a
// group while its popup is open closes it, instead of closing and reopening.
std::wstring g_lastClosedGroup;
ULONGLONG g_lastClosedTime = 0;

// With "Open groups with: hovering": the desktop icon the mouse is resting
// on (see "Opening by hovering" in section 10), or -1.
int g_hoverIcon = -1;

// A message of our own that the rename box sends the popup: "finish
// renaming". wParam is 1 to keep the new name, 0 to cancel. Numbers from
// WM_APP upwards are free for programs to use for their own messages.
constexpr UINT kMsgFinishRename = WM_APP + 1;

// Another message of our own: "close right now, no animation". Used when the
// mod is being unloaded, since its code is about to be removed from Explorer.
constexpr UINT kMsgCloseNow = WM_APP + 2;

// The settings panel (further down) is opened from the popup.
void ToggleSettingsPanel(HWND popup);
void CloseSettingsPanel();
void PositionSettingsPanel();
void RefreshSettingsPanel();
void RetintSettingsPanel();
bool IsSettingsPanelOpen();
HWND SettingsPanelWindow();

struct PopupItem {
    std::wstring name;
    std::wstring path;
    std::wstring detail;      // For the list view: its size, or "Folder".
    IconImage icon;
    bool iconLoaded = false;  // Icons are fetched when first shown (see
                              // DrawPopupApp), so big folders open quickly.
    float x = 0, y = 0;  // Where it's drawn right now (top-left corner, before
                         // scrolling). This differs from its slot while it
                         // slides into place.
    TextMask labelMask;  // The name, ready to draw (see RenderTextMask)...
    bool labelIsList = false;  // ...and whether it was laid out for the list.
    TextMask detailMask;
};

// Everything the popup needs. Only touched on the desktop's thread.
struct {
    std::wstring title;
    std::wstring folderPath;      // Which group (or folder) is showing.
    bool isGroup = true;          // False for other folders.
    ULONGLONG openedTime = 0;     // When it opened (GetTickCount64).
    bool hoverOpened = false;     // Opened by hovering over the group...
    bool closeOnLeave = false;    // ...so it closes when the mouse leaves it,
                                  // until you click inside it.
    ULONGLONG leftTime = 0;       // When the mouse left (0 = it hasn't).
    std::vector<PopupItem> items;
    int hovered = -1;
    int keyboard = -1;            // The app selected with the keyboard (arrows / type search).
    std::wstring typeSearch;      // Letters typed to jump to an app...
    ULONGLONG typeSearchTime = 0; // ...and when the last one was typed.
    int pressed = -1;             // The app the mouse button went down on, or -1.
    POINT pressPoint = {};        // Where it went down, to tell clicks from drags.
    bool titleHovered = false;
    bool titlePressed = false;
    HWND renameBox = nullptr;     // The text box, while renaming.
    HBRUSH renameBoxBrush = nullptr;
    bool draggingOut = false;     // An app is being dragged out.
    bool reordering = false;      // An app is lifted, being rearranged.
    int dragged = -1;             // Which app is lifted.
    int reorderSlot = -1;         // Where it would land if let go now.
    POINT grabOffset = {};        // Where on the app the mouse grabbed it.
    POINT cursor = {};            // The mouse position while rearranging.
    bool menuOpen = false;        // A right-click menu (or its command) is running.
    IContextMenu2* contextMenu2 = nullptr;  // The open right-click menu's
    IContextMenu3* contextMenu3 = nullptr;  // helpers for submenus (see below).
    UINT dpi = 96;
    bool dark = false;
    bool highContrast = false;    // A high contrast theme is on.
    bool glass = false;           // Using the blurred background.
    SIZE layoutSize = {};         // The popup's full size. While it's
                                  // animating, the window is smaller.
    int animation = 0;            // 0 = none, 1 = opening, 2 = closing.
    ULONGLONG animationStart = 0;
    RECT iconRect = {};           // The group's icon on screen...
    RECT fullRect = {};           // ...and the popup's full position.
    float contentOpacity = 1;     // Fades the contents in and out.
    RECT itemRect = {};           // The group's icon and label on screen.
    RECT workArea = {};           // The screen, minus the taskbar.
    int columns = 4;              // Layout settings for this group
    int iconSize = 48;            // (see "Group settings" in section 5).
    bool showLabels = true;
    int tint = -1;                // The group's colour (kNoTint for none).
    bool listView = false;
    int spacing = 1;              // 0 = compact, 1 = normal, 2 = roomy.
    bool gearHovered = false;
    bool gearPressed = false;
    bool openHovered = false;     // The "open in File Explorer" button.
    bool openPressed = false;
    int viewportHeight = 0;       // The height of the area apps scroll in.
    float scroll = 0;             // How far it's scrolled down, in pixels...
    float scrollTarget = 0;       // ...and where it's heading (it glides).
    bool scrollHovered = false;   // The mouse is over the scroll bar.
    bool scrollDragging = false;  // The scroll bar is being dragged...
    int scrollGrab = 0;           // ...held at this far down its thumb.
    TextMask titleMask;           // The title, ready to draw...
    std::wstring titleMaskText;   // ...and which text that was.
    bool trackingMouse = false;
    HFONT titleFont = nullptr;
    HFONT labelFont = nullptr;
    HFONT symbolFont = nullptr;   // Windows' icon font, for the pencil symbol.
} g_popup;

// Sizes, in pixels at 100% display scaling. Px() scales them for the
// monitor's actual scaling (150%, 200%, ...).
namespace Layout {
constexpr int padding = 16;
constexpr int titleHeight = 36;
constexpr int labelGap = 6;
constexpr int minWidth = 280;
constexpr int screenMargin = 8;
}  // namespace Layout

int Px(int value) {
    return MulDiv(value, g_popup.dpi, 96);
}

// Each app's space depends on the view, the icon size and whether names are
// shown (all adjustable in the settings panel). In sizes at 100% scaling.
// In the list view, icons are smaller: 20, 24 or 32 pixels.
int ItemIconSize() {
    if (g_popup.listView) {
        return g_popup.iconSize <= 32 ? 20 : (g_popup.iconSize >= 64 ? 32 : 24);
    }
    return g_popup.iconSize;
}

// The "Spacing" setting changes the room around each icon: the space above
// it (IconTop), and how much wider and taller than the icon its cell is. The
// space for the name (two lines) stays the same.
int IconTop() {
    static const int kTop[] = {6, 10, 16};
    return kTop[g_popup.spacing];
}

int CellWidth() {
    static const int kExtraWidth[] = {24, 44, 68};
    return g_popup.listView ? 300 : g_popup.iconSize + kExtraWidth[g_popup.spacing];
}

int CellHeight() {
    if (g_popup.listView) {
        static const int kExtraHeight[] = {8, 16, 24};
        return ItemIconSize() + kExtraHeight[g_popup.spacing];
    }
    // Icon, plus the space above it and the same below. With names: above
    // it, a gap, two lines of name, and a little below.
    static const int kBottomWithNames[] = {2, 4, 10};
    if (!g_popup.showLabels) {
        return g_popup.iconSize + 2 * IconTop();
    }
    return g_popup.iconSize + IconTop() + Layout::labelGap + 32 + kBottomWithNames[g_popup.spacing];
}

int PopupColumns() {
    if (g_popup.listView) {
        return 1;
    }
    return std::clamp((int)g_popup.items.size(), 1, g_popup.columns);
}

int PopupRows() {
    int count = (int)g_popup.items.size();
    return count == 0 ? 1 : (count + PopupColumns() - 1) / PopupColumns();
}

// --- Scrolling ---------------------------------------------------------------
//
// The popup shows at most 5 rows of icons (or 12 rows in the list view; both
// are settings), and never more than fits on screen. If there are more, they
// scroll, with the mouse wheel or the thin scroll bar on the right.
//
// The apps keep their positions as if nothing was scrolled ("content"
// positions), and are drawn `g_popup.scroll` pixels higher. Anything about
// the mouse (which is in window positions) adds the scroll back on.

// The top of the area the apps scroll in, below the title.
int ContentTop() {
    return Px(Layout::padding) + Px(Layout::titleHeight);
}

// The height of all the rows together.
int ContentHeight() {
    return PopupRows() * Px(CellHeight());
}

int MaxScroll() {
    return std::max(0, ContentHeight() - g_popup.viewportHeight);
}

RECT ViewportRect(int clientWidth) {
    return {0, ContentTop(), clientWidth, ContentTop() + g_popup.viewportHeight};
}

// Works out the popup's size, including how tall the scrolling area is.
SIZE PopupSize() {
    int gridWidth = PopupColumns() * Px(CellWidth());
    int visibleRows = std::min(PopupRows(), g_popup.listView ? g_settings.maxListRows
                                                             : g_settings.maxIconRows);
    int viewport = visibleRows * Px(CellHeight());

    // Never taller than the screen (minus the taskbar).
    int chrome = ContentTop() + Px(Layout::padding);
    int screenSpace = (g_popup.workArea.bottom - g_popup.workArea.top) -
                      2 * Px(Layout::screenMargin) - chrome;
    if (screenSpace > 0 && viewport > screenSpace) {
        viewport = std::max(Px(CellHeight()), screenSpace);
    }
    g_popup.viewportHeight = viewport;

    SIZE size;
    size.cx = std::max(Px(Layout::minWidth), gridWidth + 2 * Px(Layout::padding));
    size.cy = chrome + viewport;
    return size;
}

// Keeps the scroll position within range (after the contents change).
void ClampScroll() {
    float maxScroll = (float)MaxScroll();
    g_popup.scrollTarget = std::clamp(g_popup.scrollTarget, 0.0f, maxScroll);
    g_popup.scroll = std::clamp(g_popup.scroll, 0.0f, maxScroll);
}

// A mouse position (in the window) as a content position.
POINT ToContent(POINT point) {
    return {point.x, point.y + (LONG)std::lround(g_popup.scroll)};
}

// The scroll bar: a thin rounded bar at the right edge. The area that reacts
// to the mouse is wider than the bar itself, so it's easy to grab.
RECT ScrollTrackRect(int clientWidth) {
    RECT viewport = ViewportRect(clientWidth);
    return {clientWidth - Px(14), viewport.top + Px(4), clientWidth - Px(2),
            viewport.bottom - Px(4)};
}

// The part of the bar that shows where you are. False if nothing scrolls.
bool ScrollThumbRect(int clientWidth, RECT* thumb) {
    int maxScroll = MaxScroll();
    if (maxScroll <= 0) {
        return false;
    }
    RECT track = ScrollTrackRect(clientWidth);
    int trackHeight = track.bottom - track.top;
    int thumbHeight = std::max(Px(24), trackHeight * g_popup.viewportHeight / ContentHeight());
    int top = track.top + (int)std::lround((trackHeight - thumbHeight) * g_popup.scroll / maxScroll);
    *thumb = {track.left, top, track.right, top + thumbHeight};
    return true;
}

// The title area, which you click to rename the group. Two buttons sit to
// its right, on the same row: "open in File Explorer", and the gear.
RECT PopupTitleRect(int clientWidth) {
    RECT title;
    title.left = Px(Layout::padding);
    title.top = Px(Layout::padding) - Px(4);
    title.right = clientWidth - Px(Layout::padding) - Px(76);
    title.bottom = Px(Layout::padding) + Px(Layout::titleHeight) - Px(8);
    return title;
}

RECT PopupGearRect(int clientWidth) {
    RECT title = PopupTitleRect(clientWidth);
    RECT gear;
    gear.right = clientWidth - Px(Layout::padding);
    gear.left = gear.right - Px(32);
    gear.top = title.top;
    gear.bottom = title.bottom;
    return gear;
}

RECT PopupOpenRect(int clientWidth) {
    RECT gear = PopupGearRect(clientWidth);
    return {gear.left - Px(36), gear.top, gear.left - Px(4), gear.bottom};
}

// Where app number `index` goes inside the popup (a content position).
RECT PopupCellRect(int index, int clientWidth) {
    int columns = PopupColumns();
    int gridLeft = (clientWidth - columns * Px(CellWidth())) / 2;
    int column = index % columns;
    int row = index / columns;

    RECT cell;
    cell.left = gridLeft + column * Px(CellWidth());
    cell.top = ContentTop() + row * Px(CellHeight());
    cell.right = cell.left + Px(CellWidth());
    cell.bottom = cell.top + Px(CellHeight());
    return cell;
}

// Which app is at this mouse position (or -1). Only inside the scrolling
// area: an app scrolled up under the title can't be clicked there.
int PopupHitTest(HWND window, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT viewport = ViewportRect(client.right);
    if (!PtInRect(&viewport, point)) {
        return -1;
    }
    POINT content = ToContent(point);
    for (int i = 0; i < (int)g_popup.items.size(); i++) {
        RECT cell = PopupCellRect(i, client.right);
        if (PtInRect(&cell, content)) {
            return i;
        }
    }
    return -1;
}

bool PopupTitleHitTest(HWND window, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT title = PopupTitleRect(client.right);
    return PtInRect(&title, point) != FALSE;
}

bool PopupGearHitTest(HWND window, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT gear = PopupGearRect(client.right);
    return PtInRect(&gear, point) != FALSE;
}

bool PopupOpenHitTest(HWND window, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT button = PopupOpenRect(client.right);
    return PtInRect(&button, point) != FALSE;
}

bool PopupScrollBarHitTest(HWND window, POINT point) {
    if (MaxScroll() <= 0) {
        return false;
    }
    RECT client;
    GetClientRect(window, &client);
    RECT track = ScrollTrackRect(client.right);
    return PtInRect(&track, point) != FALSE;
}

// Match the Start menu, which follows the Windows (not app) light/dark mode.
bool IsSystemDarkMode() {
    DWORD value = 1;
    DWORD size = sizeof(value);
    if (RegGetValueW(HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"SystemUsesLightTheme", RRF_RT_REG_DWORD, nullptr, &value,
                     &size) != ERROR_SUCCESS) {
        return false;
    }
    return value == 0;
}

// The popup's colours. Hover and pressed highlights are a see-through shade
// (white in dark mode, black in light mode) rather than a solid colour, so
// they look right on both the blurred and the solid background.
struct PopupColors {
    COLORREF background;    // Only used for the solid background.
    COLORREF field;         // Behind the rename box.
    COLORREF text;
    COLORREF dimText;
    COLORREF accent;
    COLORREF shade;
    float hoverOpacity;
    float pressedOpacity;
    COLORREF onAccent;      // Text on the accent colour.
};

// Is a high contrast theme on? Then the popup uses the theme's own colours,
// with no blur or group colours, and a clear border.
bool IsHighContrast() {
    HIGHCONTRASTW contrast = {};
    contrast.cbSize = sizeof(contrast);
    return SystemParametersInfoW(SPI_GETHIGHCONTRAST, sizeof(contrast), &contrast, 0) &&
           (contrast.dwFlags & HCF_HIGHCONTRASTON);
}

// The popup's background colour, mixed with the group's colour if it has
// one. Not at full strength, so text stays easy to read: a bit less in light
// mode, where strong colours would wash out the dark text.
COLORREF TintedBackground(COLORREF themeColor) {
    if (g_popup.tint == kNoTint || g_popup.highContrast) {
        return themeColor;
    }
    return MixColors(themeColor, (COLORREF)g_popup.tint, g_popup.dark ? 0.45f : 0.35f);
}

PopupColors GetPopupColors() {
    COLORREF accent = GetSysColor(COLOR_HIGHLIGHT);
    if (g_popup.highContrast) {
        COLORREF window = GetSysColor(COLOR_WINDOW);
        return {window, window, GetSysColor(COLOR_WINDOWTEXT), GetSysColor(COLOR_GRAYTEXT),
                accent, accent, 0.45f, 0.30f, GetSysColor(COLOR_HIGHLIGHTTEXT)};
    }
    if (g_popup.dark) {
        return {TintedBackground(RGB(44, 44, 44)), RGB(50, 50, 50), RGB(255, 255, 255),
                RGB(170, 170, 170), accent, RGB(255, 255, 255), 0.10f, 0.05f, RGB(255, 255, 255)};
    }
    return {TintedBackground(RGB(249, 249, 249)), RGB(255, 255, 255), RGB(0, 0, 0),
            RGB(96, 96, 96), accent, RGB(0, 0, 0), 0.07f, 0.035f, RGB(255, 255, 255)};
}

void CreatePopupFonts() {
    // Start from the font Windows uses for message boxes (Segoe UI), at the
    // right size for this monitor's scaling.
    NONCLIENTMETRICSW metrics = {};
    metrics.cbSize = sizeof(metrics);
    SystemParametersInfoForDpi(SPI_GETNONCLIENTMETRICS, sizeof(metrics), &metrics,
                               0, g_popup.dpi);

    // Grayscale smoothing instead of ClearType's coloured edges: see
    // RenderTextMask below for why.
    LOGFONTW label = metrics.lfMessageFont;
    label.lfQuality = ANTIALIASED_QUALITY;
    g_popup.labelFont = CreateFontIndirectW(&label);

    LOGFONTW title = metrics.lfMessageFont;
    title.lfHeight = MulDiv(title.lfHeight, 4, 3);  // A third bigger.
    title.lfWeight = FW_SEMIBOLD;
    title.lfQuality = ANTIALIASED_QUALITY;
    g_popup.titleFont = CreateFontIndirectW(&title);

    // "Segoe Fluent Icons" is the Windows 11 font of symbols (pencil, gear...).
    // Windows 10 doesn't have it, but has the older "Segoe MDL2 Assets", with
    // the same symbols at the same codes. If Windows gave us a different font
    // than we asked for, it doesn't have the first one, so use the second.
    for (PCWSTR fontName : {L"Segoe Fluent Icons", L"Segoe MDL2 Assets"}) {
        if (g_popup.symbolFont) {
            DeleteObject(g_popup.symbolFont);
        }
        g_popup.symbolFont = CreateFontW(-Px(14), 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
                                         DEFAULT_CHARSET, OUT_DEFAULT_PRECIS,
                                         CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY,
                                         DEFAULT_PITCH, fontName);
        WCHAR actualName[LF_FACESIZE] = L"";
        HDC dc = GetDC(nullptr);
        HGDIOBJ previousFont = SelectObject(dc, g_popup.symbolFont);
        GetTextFaceW(dc, LF_FACESIZE, actualName);
        SelectObject(dc, previousFont);
        ReleaseDC(nullptr, dc);
        if (_wcsicmp(actualName, fontName) == 0) {
            break;
        }
    }
}

// What the list view shows beside an item: "Folder", or a file's size (like
// "1.2 MB"). Nothing for shortcuts, whose size means nothing to you.
std::wstring ItemDetail(const GroupEntry& entry) {
    if (entry.isFolder) {
        return Tr(Text::FolderDetail);
    }
    PCWSTR extension = PathFindExtensionW(entry.path.c_str());
    if (_wcsicmp(extension, L".lnk") == 0 || _wcsicmp(extension, L".url") == 0) {
        return L"";
    }
    WCHAR size[32] = L"";
    StrFormatByteSizeW((LONGLONG)entry.size, size, ARRAYSIZE(size));
    return size;
}

// Reads the group's apps (see ListGroupFiles in section 5), in the same order
// as the group's icon. Their icons are fetched later, when first shown.
void LoadGroupItems(const std::wstring& folderPath) {
    for (const GroupEntry& entry : ListGroupFiles(folderPath)) {
        PopupItem item;
        item.name = entry.name;
        item.path = entry.path;
        item.detail = ItemDetail(entry);
        g_popup.items.push_back(item);
    }
}

// Forgets the apps' icons, so they're fetched again at a new size.
void ResetItemIcons() {
    for (PopupItem& item : g_popup.items) {
        item.icon = {};
        item.iconLoaded = false;
    }
}

void FreePopupResources() {
    g_popup.items.clear();
    for (HFONT* font : {&g_popup.titleFont, &g_popup.labelFont, &g_popup.symbolFont}) {
        if (*font) {
            DeleteObject(*font);
            *font = nullptr;
        }
    }
    if (g_popup.renameBoxBrush) {
        DeleteObject(g_popup.renameBoxBrush);
        g_popup.renameBoxBrush = nullptr;
    }
    g_popup.titleMask = {};
    g_popup.titleMaskText.clear();
    g_popup.renameBox = nullptr;  // Windows destroys child windows for us.
    g_popup.hovered = -1;
    g_popup.pressed = -1;
    g_popup.titleHovered = false;
    g_popup.titlePressed = false;
    g_popup.openHovered = false;
    g_popup.openPressed = false;
    g_popup.scrollHovered = false;
    g_popup.scrollDragging = false;
    g_popup.draggingOut = false;
    g_popup.reordering = false;
    g_popup.dragged = -1;
    g_popup.menuOpen = false;
    g_popup.contextMenu2 = nullptr;
    g_popup.contextMenu3 = nullptr;
    g_popup.animation = 0;
    g_popup.contentOpacity = 1;
    g_popup.trackingMouse = false;
}

// --- Drawing text on a see-through background --------------------------------
//
// The popup's background is see-through, so its text has to be drawn as a
// see-through layer too: each pixel of a letter says how much of the pixel
// the letter covers (its "coverage"), and IconCanvas::BlendMask paints the
// text's colour in by that much.
//
// The coverage comes from DirectWrite (with Direct2D), the text engine the
// Start menu and the rest of Windows 11 use. Drawing onto a fully
// transparent picture, it works out each pixel's coverage directly, with the
// same smoothing Windows uses for text on see-through backgrounds, so the
// letters come out as crisp and even as the Start menu's. (If DirectWrite
// isn't available, for some reason, GDI's DrawText is used instead.)
//
// Working out coverage takes a little time, so each label's is worked out
// once and remembered (PopupItem::labelMask), which keeps the sliding
// animations smooth.

// The Direct2D and DirectWrite "factories", which make everything else.
// Created on first use, and released when the mod unloads
// (ReleaseTextFactories, called from Wh_ModUninit).
//
// [[clang::no_destroy]]: when Explorer itself exits (a restart, signing out
// or shutting down), Windhawk doesn't call Wh_ModUninit, and C++ would
// release these automatically at the very end. By then Windows has already
// stopped Explorer's other threads, and releasing them could get stuck on a
// lock one of those threads held, hanging or crashing Explorer as it exits.
// This tells C++ not to: Windows reclaims everything when Explorer exits
// anyway.
[[clang::no_destroy]] ComPtr<ID2D1Factory> g_d2dFactory;
[[clang::no_destroy]] ComPtr<IDWriteFactory> g_writeFactory;
std::mutex g_textLock;  // In case two threads draw text at once.

bool EnsureTextFactories() {
    if (g_d2dFactory && g_writeFactory) {
        return true;
    }
    if (!g_d2dFactory &&
        FAILED(D2D1CreateFactory(D2D1_FACTORY_TYPE_MULTI_THREADED, g_d2dFactory.GetAddressOf()))) {
        return false;
    }
    if (!g_writeFactory &&
        FAILED(DWriteCreateFactory(DWRITE_FACTORY_TYPE_SHARED, __uuidof(IDWriteFactory),
                                   (IUnknown**)g_writeFactory.GetAddressOf()))) {
        return false;
    }
    return true;
}

void ReleaseTextFactories() {
    std::lock_guard<std::mutex> lock(g_textLock);
    g_writeFactory.Reset();
    g_d2dFactory.Reset();
}

// Lays out `text` in a `width` x `height` box, matching the DrawText flags
// the mod uses: DT_LEFT/DT_CENTER/DT_RIGHT, DT_VCENTER, DT_SINGLELINE or
// DT_WORDBREAK, and DT_END_ELLIPSIS (text that doesn't fit ends with "...").
// The font is the same one as the GDI font `font` (its name, size and
// weight). Hold g_textLock.
ComPtr<IDWriteTextLayout> CreateTextLayout(HFONT font, const std::wstring& text, float width,
                                           float height, UINT format) {
    LOGFONTW logFont = {};
    if (!GetObjectW(font, sizeof(logFont), &logFont)) {
        return nullptr;
    }
    // A negative height is the letters' size in pixels, which is what
    // DirectWrite wants (we draw at 96 DPI, where its units are pixels).
    float size = logFont.lfHeight < 0 ? (float)-logFont.lfHeight
                                      : std::max(1.0f, logFont.lfHeight * 0.8f);
    ComPtr<IDWriteTextFormat> textFormat;
    if (FAILED(g_writeFactory->CreateTextFormat(
            logFont.lfFaceName, nullptr,
            (DWRITE_FONT_WEIGHT)(logFont.lfWeight ? logFont.lfWeight : FW_NORMAL),
            logFont.lfItalic ? DWRITE_FONT_STYLE_ITALIC : DWRITE_FONT_STYLE_NORMAL,
            DWRITE_FONT_STRETCH_NORMAL, size, L"", &textFormat))) {
        return nullptr;
    }
    textFormat->SetTextAlignment((format & DT_CENTER)  ? DWRITE_TEXT_ALIGNMENT_CENTER
                                 : (format & DT_RIGHT) ? DWRITE_TEXT_ALIGNMENT_TRAILING
                                                       : DWRITE_TEXT_ALIGNMENT_LEADING);
    textFormat->SetParagraphAlignment((format & DT_VCENTER) ? DWRITE_PARAGRAPH_ALIGNMENT_CENTER
                                                            : DWRITE_PARAGRAPH_ALIGNMENT_NEAR);
    // Long words that don't fit on a line are broken, like DT_EDITCONTROL.
    textFormat->SetWordWrapping((format & DT_SINGLELINE) ? DWRITE_WORD_WRAPPING_NO_WRAP
                                                         : DWRITE_WORD_WRAPPING_EMERGENCY_BREAK);

    ComPtr<IDWriteTextLayout> layout;
    if (FAILED(g_writeFactory->CreateTextLayout(text.c_str(), (UINT32)text.size(),
                                                textFormat.Get(), width, height, &layout))) {
        return nullptr;
    }
    if (format & DT_END_ELLIPSIS) {
        // "..." at the end of the last line that fits.
        ComPtr<IDWriteInlineObject> ellipsis;
        if (SUCCEEDED(g_writeFactory->CreateEllipsisTrimmingSign(textFormat.Get(), &ellipsis))) {
            DWRITE_TRIMMING trimming = {DWRITE_TRIMMING_GRANULARITY_CHARACTER, 0, 0};
            layout->SetTrimming(&trimming, ellipsis.Get());
        }
    }
    return layout;
}

// The older way, with GDI: draw the text white on black, and read how
// bright each pixel came out as its coverage. Only used if DirectWrite
// can't be.
TextMask RenderTextMaskWithGdi(HFONT font, const std::wstring& text, int width, int height,
                               UINT format) {
    TextMask mask;
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;  // Negative = top row first.
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(nullptr, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bitmap || !bits) {
        return mask;
    }
    memset(bits, 0, (size_t)width * height * 4);  // Black.

    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ previousBitmap = SelectObject(dc, bitmap);
    HGDIOBJ previousFont = SelectObject(dc, font);
    SetTextColor(dc, RGB(255, 255, 255));
    SetBkMode(dc, TRANSPARENT);
    RECT area = {0, 0, width, height};
    DrawTextW(dc, text.c_str(), -1, &area, format);
    GdiFlush();  // Make sure GDI has finished drawing before we read the pixels.

    mask.width = width;
    mask.height = height;
    mask.coverage.resize((size_t)width * height);
    const Pixel* pixels = (const Pixel*)bits;
    for (size_t i = 0; i < mask.coverage.size(); i++) {
        mask.coverage[i] = std::max({pixels[i].r, pixels[i].g, pixels[i].b});
    }

    SelectObject(dc, previousFont);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(bitmap);
    return mask;
}

// Works out the coverage of `text` drawn in a `width` x `height` box. `font`
// and `format` are as for GDI's DrawText (see CreateTextLayout).
TextMask RenderTextMask(HFONT font, const std::wstring& text, int width, int height,
                        UINT format) {
    TextMask mask;
    if (width <= 0 || height <= 0) {
        return mask;
    }

    // A transparent picture for Direct2D to draw into.
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;  // Negative = top row first.
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(nullptr, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!bitmap || !bits) {
        return mask;
    }
    memset(bits, 0, (size_t)width * height * 4);
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ previousBitmap = SelectObject(dc, bitmap);

    bool drawn = false;
    {
        std::lock_guard<std::mutex> lock(g_textLock);
        ComPtr<ID2D1DCRenderTarget> target;
        ComPtr<ID2D1SolidColorBrush> white;
        ComPtr<IDWriteTextLayout> layout;
        // Drawn by the processor ("software"), not the graphics card: for small
        // pictures that's quicker than sending them to the card and back.
        D2D1_RENDER_TARGET_PROPERTIES properties = D2D1::RenderTargetProperties(
            D2D1_RENDER_TARGET_TYPE_SOFTWARE,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM, D2D1_ALPHA_MODE_PREMULTIPLIED), 96.0f,
            96.0f);
        RECT area = {0, 0, width, height};
        if (EnsureTextFactories() &&
            SUCCEEDED(g_d2dFactory->CreateDCRenderTarget(&properties, &target)) &&
            SUCCEEDED(target->BindDC(dc, &area)) &&
            SUCCEEDED(target->CreateSolidColorBrush(D2D1::ColorF(1, 1, 1, 1), &white)) &&
            (layout = CreateTextLayout(font, text, (float)width, (float)height, format))) {
            target->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
            target->BeginDraw();
            target->Clear(D2D1::ColorF(0, 0, 0, 0));
            target->DrawTextLayout(D2D1::Point2F(0, 0), layout.Get(), white.Get(),
                                   D2D1_DRAW_TEXT_OPTIONS_CLIP);
            drawn = SUCCEEDED(target->EndDraw());
        }
    }

    if (drawn) {
        GdiFlush();
        mask.width = width;
        mask.height = height;
        mask.coverage.resize((size_t)width * height);
        const Pixel* pixels = (const Pixel*)bits;
        for (size_t i = 0; i < mask.coverage.size(); i++) {
            mask.coverage[i] = pixels[i].a;  // White, so the opacity is the coverage.
        }
    }
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(bitmap);

    return drawn ? mask : RenderTextMaskWithGdi(font, text, width, height, format);
}

// Draws one app: an optional rounded background, the icon, and the name
// underneath (up to two lines). In the list view: the icon on the left, the
// name beside it, and its size or "Folder" on the right.
void DrawPopupApp(IconCanvas& canvas, PopupItem& item, const RECT& cell,
                  COLORREF fillColor, float fillOpacity, const PopupColors& colors) {
    if (fillOpacity > 0) {
        canvas.FillRoundedRect((float)cell.left + Px(2), (float)cell.top + Px(2),
                               (float)cell.right - Px(2), (float)cell.bottom - Px(2),
                               (float)Px(6), fillColor, fillOpacity);
    }

    int iconPixels = Px(ItemIconSize());
    if (!item.iconLoaded) {
        item.icon = LoadItemIcon(item.path, iconPixels);
        item.iconLoaded = true;
    }

    if (g_popup.listView) {
        int iconLeft = cell.left + Px(10);
        canvas.DrawImage(item.icon, iconLeft,
                         cell.top + (cell.bottom - cell.top - iconPixels) / 2);
        int detailWidth = item.detail.empty() ? 0 : Px(76);
        RECT label = {iconLeft + iconPixels + Px(10), cell.top,
                      cell.right - Px(10) - detailWidth, cell.bottom};
        int width = label.right - label.left, height = label.bottom - label.top;
        if (!item.labelIsList || item.labelMask.width != width ||
            item.labelMask.height != height) {
            item.labelMask = RenderTextMask(
                g_popup.labelFont, item.name, width, height,
                DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
            item.labelIsList = true;
        }
        canvas.BlendMask(item.labelMask, label.left, label.top, colors.text);

        if (detailWidth > 0) {
            RECT detail = {label.right, cell.top, cell.right - Px(10), cell.bottom};
            width = detail.right - detail.left;
            if (item.detailMask.width != width || item.detailMask.height != height) {
                item.detailMask = RenderTextMask(
                    g_popup.labelFont, item.detail, width, height,
                    DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
            }
            canvas.BlendMask(item.detailMask, detail.left, detail.top, colors.dimText);
        }
        return;
    }

    canvas.DrawImage(item.icon, cell.left + (Px(CellWidth()) - iconPixels) / 2,
                     cell.top + Px(IconTop()));

    if (!g_popup.showLabels) {
        return;
    }
    RECT label = {cell.left + Px(4),
                  cell.top + Px(IconTop()) + iconPixels + Px(Layout::labelGap),
                  cell.right - Px(4), cell.bottom - Px(4)};
    int width = label.right - label.left, height = label.bottom - label.top;
    if (item.labelIsList || item.labelMask.width != width || item.labelMask.height != height) {
        item.labelMask = RenderTextMask(
            g_popup.labelFont, item.name, width, height,
            DT_CENTER | DT_WORDBREAK | DT_END_ELLIPSIS | DT_EDITCONTROL | DT_NOPREFIX);
        item.labelIsList = false;
    }
    canvas.BlendMask(item.labelMask, label.left, label.top, colors.text);
}

// Where the lifted app is drawn while rearranging: under the mouse, held at
// the same spot you grabbed it.
RECT FloatingCellRect() {
    RECT cell;
    cell.left = g_popup.cursor.x - g_popup.grabOffset.x;
    cell.top = g_popup.cursor.y - g_popup.grabOffset.y;
    cell.right = cell.left + Px(CellWidth());
    cell.bottom = cell.top + Px(CellHeight());
    return cell;
}

// Draws the whole popup into a canvas, then copies it to the screen in one go
// (so there's no flicker).
// For the open/close animation: resizes the finished picture to the window's
// current size, and fades it. Each target pixel blends the four nearest
// source pixels ("bilinear" sampling), so it looks smooth rather than blocky.
std::vector<Pixel> ScaleAndFade(const IconCanvas& canvas, int width, int height,
                                float opacity) {
    std::vector<Pixel> result((size_t)width * height);
    const std::vector<Pixel>& source = canvas.Pixels();
    int sourceWidth = canvas.Width(), sourceHeight = canvas.Height();

    for (int y = 0; y < height; y++) {
        float sourceY = std::clamp((y + 0.5f) * sourceHeight / height - 0.5f, 0.0f,
                                   (float)(sourceHeight - 1));
        int y0 = (int)sourceY, y1 = std::min(y0 + 1, sourceHeight - 1);
        float fy = sourceY - y0;
        for (int x = 0; x < width; x++) {
            float sourceX = std::clamp((x + 0.5f) * sourceWidth / width - 0.5f, 0.0f,
                                       (float)(sourceWidth - 1));
            int x0 = (int)sourceX, x1 = std::min(x0 + 1, sourceWidth - 1);
            float fx = sourceX - x0;

            const Pixel& a = source[(size_t)y0 * sourceWidth + x0];
            const Pixel& b = source[(size_t)y0 * sourceWidth + x1];
            const Pixel& c = source[(size_t)y1 * sourceWidth + x0];
            const Pixel& d = source[(size_t)y1 * sourceWidth + x1];
            auto mix = [&](BYTE Pixel::*channel) {
                float top = a.*channel + (b.*channel - a.*channel) * fx;
                float bottom = c.*channel + (d.*channel - c.*channel) * fx;
                return (BYTE)std::lround((top + (bottom - top) * fy) * opacity);
            };
            result[(size_t)y * width + x] = {mix(&Pixel::b), mix(&Pixel::g),
                                             mix(&Pixel::r), mix(&Pixel::a)};
        }
    }
    return result;
}

void PaintPopup(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0 || g_popup.layoutSize.cx <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();

    // Always draw the popup at its full size. While it's animating, the
    // window is smaller, and the finished picture is scaled down to fit.
    int fullWidth = g_popup.layoutSize.cx, fullHeight = g_popup.layoutSize.cy;
    IconCanvas canvas(fullWidth, fullHeight);

    // With the blur, the background is left fully see-through, and Windows
    // shows the blurred desktop there. Otherwise, fill it in.
    if (!g_popup.glass) {
        canvas.FillAll(colors.background);
    }

    // Title: the group's name. Hovering shows a highlight and a pencil, to
    // hint that you can click to rename. While renaming, the text box sits on
    // top, and we draw a field behind it with a coloured line underneath, like
    // Windows 11 text fields.
    RECT titleRect = PopupTitleRect(fullWidth);
    bool renaming = g_popup.renameBox != nullptr;
    if (renaming) {
        canvas.FillRoundedRect((float)titleRect.left, (float)titleRect.top,
                               (float)titleRect.right, (float)titleRect.bottom,
                               (float)Px(6), colors.field, 1.0f);
        canvas.FillRoundedRect((float)titleRect.left + Px(4), (float)titleRect.bottom - Px(2),
                               (float)titleRect.right - Px(4), (float)titleRect.bottom,
                               (float)Px(1), colors.accent, 1.0f);
    } else if (g_popup.titleHovered) {
        canvas.FillRoundedRect((float)titleRect.left, (float)titleRect.top,
                               (float)titleRect.right, (float)titleRect.bottom,
                               (float)Px(6), colors.shade,
                               g_popup.titlePressed ? colors.pressedOpacity
                                                    : colors.hoverOpacity);
    }

    if (!renaming) {
        RECT text = {titleRect.left + Px(8), titleRect.top, titleRect.right - Px(32),
                     titleRect.bottom};
        int width = text.right - text.left, height = text.bottom - text.top;
        if (g_popup.titleMaskText != g_popup.title || g_popup.titleMask.width != width ||
            g_popup.titleMask.height != height) {
            g_popup.titleMask = RenderTextMask(
                g_popup.titleFont, g_popup.title, width, height,
                DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
            g_popup.titleMaskText = g_popup.title;
        }
        canvas.BlendMask(g_popup.titleMask, text.left, text.top, colors.text);

        if (g_popup.titleHovered) {
            RECT pencil = {titleRect.right - Px(32), titleRect.top, titleRect.right - Px(8),
                           titleRect.bottom};
            TextMask symbol = RenderTextMask(g_popup.symbolFont, L"\xE70F",
                                             pencil.right - pencil.left,
                                             pencil.bottom - pencil.top,
                                             DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            canvas.BlendMask(symbol, pencil.left, pencil.top, colors.dimText);
        }
    }

    // The gear button: highlighted when hovered, and while its panel is open.
    RECT gear = PopupGearRect(fullWidth);
    bool panelOpen = IsSettingsPanelOpen();
    if (g_popup.gearHovered || panelOpen) {
        float strength = (g_popup.gearPressed || panelOpen) ? colors.pressedOpacity * 2
                                                            : colors.hoverOpacity;
        canvas.FillRoundedRect((float)gear.left, (float)gear.top, (float)gear.right,
                               (float)gear.bottom, (float)Px(6), colors.shade, strength);
    }
    TextMask gearSymbol = RenderTextMask(g_popup.symbolFont, L"\xE713", gear.right - gear.left,
                                         gear.bottom - gear.top,
                                         DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    canvas.BlendMask(gearSymbol, gear.left, gear.top,
                     (g_popup.gearHovered || panelOpen) ? colors.text : colors.dimText);

    // The "open in File Explorer" button: an open folder symbol.
    RECT openButton = PopupOpenRect(fullWidth);
    if (g_popup.openHovered) {
        canvas.FillRoundedRect((float)openButton.left, (float)openButton.top,
                               (float)openButton.right, (float)openButton.bottom, (float)Px(6),
                               colors.shade,
                               g_popup.openPressed ? colors.pressedOpacity : colors.hoverOpacity);
    }
    TextMask openSymbol = RenderTextMask(g_popup.symbolFont, L"\xE838",
                                         openButton.right - openButton.left,
                                         openButton.bottom - openButton.top,
                                         DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    canvas.BlendMask(openSymbol, openButton.left, openButton.top,
                     g_popup.openHovered ? colors.text : colors.dimText);

    if (g_popup.items.empty()) {
        RECT message = {0, ContentTop(), fullWidth, ContentTop() + g_popup.viewportHeight};
        TextMask text = RenderTextMask(g_popup.labelFont,
                                       Tr(g_popup.isGroup ? Text::GroupEmpty
                                                          : Text::FolderEmpty),
                                       message.right - message.left,
                                       message.bottom - message.top,
                                       DT_CENTER | DT_VCENTER | DT_SINGLELINE);
        canvas.BlendMask(text, message.left, message.top, colors.dimText);
    }

    // Each app, drawn where it currently is, moved up by the scroll
    // position, and only inside the scrolling area (fading out at an edge
    // with more to scroll to). Apps out of view are skipped. The highlight
    // shows which app the mouse is over, a little fainter while the button
    // is held down on it, so you can see a click is in progress.
    int viewTop = ContentTop(), viewBottom = ContentTop() + g_popup.viewportHeight;
    int scrolled = (int)std::lround(g_popup.scroll);
    int fade = Px(16);
    canvas.SetClip(viewTop, viewBottom, scrolled > 0 ? fade : 0,
                   scrolled < MaxScroll() ? fade : 0);
    for (int i = 0; i < (int)g_popup.items.size(); i++) {
        if (g_popup.reordering && i == g_popup.dragged) {
            continue;  // The lifted app is drawn last, on top of the others.
        }
        PopupItem& item = g_popup.items[i];
        RECT cell;
        cell.left = (int)std::lround(item.x);
        cell.top = (int)std::lround(item.y) - scrolled;
        cell.right = cell.left + Px(CellWidth());
        cell.bottom = cell.top + Px(CellHeight());
        if (cell.bottom <= viewTop || cell.top >= viewBottom) {
            continue;
        }

        float highlight = 0;
        if (!g_popup.reordering && (i == g_popup.hovered || i == g_popup.keyboard)) {
            highlight = (i == g_popup.pressed) ? colors.pressedOpacity : colors.hoverOpacity;
        }
        DrawPopupApp(canvas, item, cell, colors.shade, highlight, colors);
    }
    canvas.ClearClip();

    // The scroll bar, if there's anything to scroll: thin, and wider while
    // the mouse is over it.
    RECT thumb;
    if (ScrollThumbRect(fullWidth, &thumb)) {
        bool active = g_popup.scrollHovered || g_popup.scrollDragging;
        int barWidth = Px(active ? 6 : 3);
        float right = (float)thumb.right - Px(2);
        canvas.FillRoundedRect(right - barWidth, (float)thumb.top, right, (float)thumb.bottom,
                               barWidth / 2.0f, colors.text, active ? 0.55f : 0.35f);
    }

    // The app being rearranged, "lifted" under the mouse. It gets a mostly
    // solid tile, so it stays readable as it passes over the other apps.
    if (g_popup.reordering) {
        DrawPopupApp(canvas, g_popup.items[g_popup.dragged], FloatingCellRect(),
                     colors.field, 0.92f, colors);
    }

    // High contrast themes rely on clear outlines.
    if (g_popup.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)fullWidth, (float)fullHeight, (float)Px(8), 0, 0,
                               colors.text, 1.0f, (float)Px(1));
    }

    // Copy the canvas to the screen (scaled and faded, if animating). Its
    // see-through pixels stay see-through, which is what lets the blur show.
    std::vector<Pixel> scaled;
    const Pixel* finished = canvas.Pixels().data();
    if (client.right != fullWidth || client.bottom != fullHeight ||
        g_popup.contentOpacity < 1) {
        scaled = ScaleAndFade(canvas, client.right, client.bottom, g_popup.contentOpacity);
        finished = scaled.data();
    }

    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, finished, (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

void SetPopupHovered(HWND window, int index) {
    if (index != g_popup.hovered) {
        g_popup.hovered = index;
        InvalidateRect(window, nullptr, FALSE);  // Ask Windows to repaint.
    }
}

void LaunchPopupItem(HWND window, int index) {
    // Copy the path first: closing the popup frees the item list.
    std::wstring path = g_popup.items[index].path;
    DestroyWindow(window);
    RecordRecentApp(path);

    SHELLEXECUTEINFOW info = {};
    info.cbSize = sizeof(info);
    info.lpFile = path.c_str();
    info.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&info)) {
        Wh_Log(L"Couldn't launch it (error %u)", (unsigned)GetLastError());
    }
}

// Opens the group (or folder) as a normal File Explorer window.
void OpenFolderInExplorer(HWND window) {
    std::wstring path = g_popup.folderPath;
    DestroyWindow(window);

    SHELLEXECUTEINFOW info = {};
    info.cbSize = sizeof(info);
    info.lpVerb = L"open";
    info.lpFile = path.c_str();
    info.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&info)) {
        Wh_Log(L"Couldn't open the folder (error %u)", (unsigned)GetLastError());
    }
}

// --- Renaming ----------------------------------------------------------------

// Windows doesn't allow some characters in file and folder names, or names
// that end in a space or dot. Tidy up whatever was typed.
std::wstring CleanGroupName(std::wstring name) {
    name.erase(std::remove_if(name.begin(), name.end(),
                              [](wchar_t c) {
                                  return c < 32 || wcschr(L"\\/:*?\"<>|", c) != nullptr;
                              }),
               name.end());
    size_t start = name.find_first_not_of(L' ');
    if (start == std::wstring::npos) {
        return L"";
    }
    name = name.substr(start);
    while (!name.empty() && (name.back() == L' ' || name.back() == L'.')) {
        name.pop_back();
    }
    return name;
}

// Renames the group folder. The desktop label updates by itself, and the
// group watcher (section 7) notices the rename and fixes up the icon.
void RenameGroup(const std::wstring& typedName) {
    HWND popupWindow = g_popupWindow;
    if (!popupWindow) {
        return;
    }
    std::wstring oldPath = g_popup.folderPath;
    size_t lastSlash = oldPath.find_last_of(L'\\');
    std::wstring parent = oldPath.substr(0, lastSlash);
    std::wstring oldName = oldPath.substr(lastSlash + 1);

    std::wstring newName = CleanGroupName(typedName);
    if (newName.empty() || newName == oldName) {
        return;
    }
    std::wstring newPath = parent + L"\\" + newName;

    // Changing only capital letters ("games" to "Games") is fine, but any
    // other name that's already taken isn't.
    if (_wcsicmp(newName.c_str(), oldName.c_str()) != 0 &&
        GetFileAttributesW(newPath.c_str()) != INVALID_FILE_ATTRIBUTES) {
        Wh_Log(L"Can't rename the group: \"%s\" already exists", newName.c_str());
        MessageBeep(MB_ICONWARNING);
        return;
    }

    // IFileOperation again, so Ctrl+Z on the desktop undoes the rename.
    ComPtr<IFileOperation> operation;
    ComPtr<IShellItem> folder;
    if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&operation))) ||
        FAILED(SHCreateItemFromParsingName(oldPath.c_str(), nullptr,
                                           IID_PPV_ARGS(&folder)))) {
        Wh_Log(L"Couldn't start renaming the group");
        return;
    }
    operation->SetOperationFlags(FOF_ALLOWUNDO);
    operation->SetOwnerWindow(popupWindow);
    operation->RenameItem(folder.Get(), newName.c_str(), nullptr);
    HRESULT result = operation->PerformOperations();
    BOOL aborted = FALSE;
    operation->GetAnyOperationsAborted(&aborted);
    if (FAILED(result) || aborted) {
        Wh_Log(L"Couldn't rename the group (error 0x%08X)", (unsigned)result);
        return;
    }

    Wh_Log(L"Renamed group \"%s\" to \"%s\"", oldName.c_str(), newName.c_str());
    // If another group's popup opened while the rename prompt was showing,
    // leave its state alone; the group watcher/tile sync still updates the
    // tile name.
    if (g_popupWindow != popupWindow || g_popup.folderPath != oldPath) {
        RequestTilesSync();
        return;
    }
    g_popup.folderPath = newPath;
    g_popup.title = newName;
    // The apps' paths include the folder name, so update those too.
    for (PopupItem& item : g_popup.items) {
        item.path = newPath + item.path.substr(oldPath.size());
    }
    RequestTilesSync();  // Show the new name under the tile straight away.
}

// The rename box is a standard Windows EDIT control. It does almost
// everything for us (typing, selecting, copy and paste). We subclass it only
// to catch Enter (keep the name), Esc (cancel) and clicking away (keep).
// Instead of finishing straight away, it posts a message to the popup: a
// window shouldn't be destroyed while it's still handling one of its own
// messages.
LRESULT CALLBACK RenameBoxProc(HWND box, UINT message, WPARAM wParam, LPARAM lParam,
                               UINT_PTR id, DWORD_PTR) {
    BusyScope busy;
    switch (message) {
        case WM_KEYDOWN:
            if (wParam == VK_RETURN || wParam == VK_ESCAPE) {
                PostMessageW(GetParent(box), kMsgFinishRename, wParam == VK_RETURN, 0);
                return 0;
            }
            break;

        case WM_CHAR:
            // Stop the "ding" Windows plays for Enter/Esc in a one-line box.
            if (wParam == VK_RETURN || wParam == VK_ESCAPE) {
                return 0;
            }
            break;

        case WM_KILLFOCUS:
            PostMessageW(GetParent(box), kMsgFinishRename, 1, 0);
            break;

        case WM_NCDESTROY:
            RemoveWindowSubclass(box, RenameBoxProc, id);
            break;
    }
    return DefSubclassProc(box, message, wParam, lParam);
}

void StartRename(HWND window) {
    if (g_popup.renameBox) {
        return;
    }

    // Size the box to one line of title text, centred in the title area.
    // Use the popup's full layout width: while the opening animation runs the
    // client rect is still only the icon-sized starting rect, which would give
    // the edit box a zero/negative width.
    RECT client;
    GetClientRect(window, &client);
    int layoutWidth = g_popup.layoutSize.cx > 0 ? g_popup.layoutSize.cx : client.right;
    RECT titleRect = PopupTitleRect(layoutWidth);
    HDC dc = GetDC(window);
    HGDIOBJ previousFont = SelectObject(dc, g_popup.titleFont);
    TEXTMETRICW metrics = {};
    GetTextMetricsW(dc, &metrics);
    SelectObject(dc, previousFont);
    ReleaseDC(window, dc);
    int height = metrics.tmHeight;
    int top = titleRect.top + (titleRect.bottom - titleRect.top - height) / 2;

    HWND box = CreateWindowExW(0, L"EDIT", g_popup.title.c_str(),
                               WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL,
                               titleRect.left + Px(8), top,
                               titleRect.right - titleRect.left - Px(16), height,
                               window, nullptr, g_module, nullptr);
    if (!box) {
        return;
    }
    g_popup.renameBox = box;
    g_popup.renameBoxBrush = CreateSolidBrush(GetPopupColors().field);

    // The text box draws itself with GDI, which on the blurred background
    // would come out see-through and garbled. Making it a "layered" window
    // with full opacity (255) tells Windows to show it solid.
    if (g_popup.glass) {
        SetWindowLongPtrW(box, GWL_EXSTYLE, GetWindowLongPtrW(box, GWL_EXSTYLE) | WS_EX_LAYERED);
        SetLayeredWindowAttributes(box, 0, 255, LWA_ALPHA);
    }

    SendMessageW(box, WM_SETFONT, (WPARAM)g_popup.titleFont, FALSE);
    SendMessageW(box, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN, 0);
    SendMessageW(box, EM_LIMITTEXT, 100, 0);
    SetWindowSubclass(box, RenameBoxProc, 1, 0);
    SendMessageW(box, EM_SETSEL, 0, -1);  // Select all, ready to type over.
    SetFocus(box);
    InvalidateRect(window, nullptr, FALSE);
}

// Ends renaming. `keep` applies the typed name. `refocus` gives the keyboard
// back to the popup (so Esc closes it), which only makes sense if the popup
// is still the active window.
void FinishRename(HWND window, bool keep, bool refocus) {
    HWND box = g_popup.renameBox;
    if (!box) {
        return;  // Already finished (this can be asked twice; see above).
    }
    g_popup.renameBox = nullptr;

    WCHAR typed[MAX_PATH] = L"";
    GetWindowTextW(box, typed, ARRAYSIZE(typed));
    if (refocus) {
        SetFocus(window);
    }
    DestroyWindow(box);
    if (g_popup.renameBoxBrush) {
        DeleteObject(g_popup.renameBoxBrush);
        g_popup.renameBoxBrush = nullptr;
    }

    if (keep) {
        RenameGroup(typed);
    }
    InvalidateRect(window, nullptr, FALSE);
}

// --- Dragging apps out -------------------------------------------------------
//
// To drag a file, Windows needs an "IDataObject" describing it. The file's
// IShellItem can make one for us (BindToHandler with BHID_DataObject), and
// SHDoDragDrop runs the drag. Whatever you drop onto (the desktop, a folder,
// the taskbar...) decides what happens; dropping onto the desktop moves the
// app out of the group.
//
// The popup hides while you drag, so you can drop onto the desktop under it.

void DragAppOut(HWND window, int index) {
    std::wstring path = g_popup.items[index].path;
    g_popup.pressed = -1;
    if (GetCapture() == window) {
        ReleaseCapture();
    }

    ComPtr<IShellItem> item;
    ComPtr<IDataObject> data;
    if (FAILED(SHCreateItemFromParsingName(path.c_str(), nullptr, IID_PPV_ARGS(&item))) ||
        FAILED(item->BindToHandler(nullptr, BHID_DataObject, IID_PPV_ARGS(&data)))) {
        Wh_Log(L"Couldn't start dragging \"%s\"", path.c_str());
        return;
    }

    // Show the app's icon under the pointer while dragging.
    ComPtr<IDragSourceHelper> dragImageHelper;
    if (SUCCEEDED(CoCreateInstance(CLSID_DragDropHelper, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(&dragImageHelper)))) {
        int size = Px(ItemIconSize());
        SHDRAGIMAGE image = {};
        image.sizeDragImage = {size, size};
        image.ptOffset = {size / 2, size / 2};
        image.hbmpDragImage = GetItemIcon(path, size);
        image.crColorKey = CLR_NONE;
        // On success the helper owns the picture; otherwise we delete it.
        if (image.hbmpDragImage &&
            FAILED(dragImageHelper->InitializeFromBitmap(&image, data.Get()))) {
            DeleteObject(image.hbmpDragImage);
        }
    }

    CloseSettingsPanel();
    g_popup.draggingOut = true;
    g_draggingFromPopup = true;
    ShowWindow(window, SW_HIDE);

    DWORD effect = DROPEFFECT_NONE;
    HRESULT result = SHDoDragDrop(window, data.Get(), nullptr,
                                  DROPEFFECT_MOVE | DROPEFFECT_COPY | DROPEFFECT_LINK,
                                  &effect);

    g_draggingFromPopup = false;
    (void)result;  // Whatever happened, the popup closes now.
    DestroyWindow(window);
}

// --- Rearranging apps --------------------------------------------------------
//
// Pressing on an app and moving the mouse "lifts" it: it follows the pointer,
// and the other apps slide aside to show where it would go. Letting go puts
// it there and saves the new order. Moving past the popup's edge switches to
// dragging the app out of the group instead (DragAppOut, above).
//
// The sliding is a simple animation. A timer fires about 60 times a second,
// and each time, every app moves a third of the way from where it's drawn to
// where it belongs. That gives a quick start and a gentle stop.

constexpr UINT_PTR kAnimationTimer = 1;

// The order apps are shown in right now. Normally that's the item list's
// order, but while rearranging, the lifted app is moved to the slot under the
// mouse and the others shuffle along to make room.
std::vector<int> DisplayOrder() {
    std::vector<int> order;
    for (int i = 0; i < (int)g_popup.items.size(); i++) {
        if (!g_popup.reordering || i != g_popup.dragged) {
            order.push_back(i);
        }
    }
    if (g_popup.reordering) {
        order.insert(order.begin() + g_popup.reorderSlot, g_popup.dragged);
    }
    return order;
}

// The slot whose centre is nearest the mouse (`point` is a content position).
int SlotNearest(POINT point, int clientWidth) {
    int nearest = 0;
    long long nearestDistance = LLONG_MAX;
    for (int slot = 0; slot < (int)g_popup.items.size(); slot++) {
        RECT cell = PopupCellRect(slot, clientWidth);
        long long dx = (cell.left + cell.right) / 2 - point.x;
        long long dy = (cell.top + cell.bottom) / 2 - point.y;
        if (dx * dx + dy * dy < nearestDistance) {
            nearestDistance = dx * dx + dy * dy;
            nearest = slot;
        }
    }
    return nearest;
}

// Moves every app one step closer to its slot. Returns false once they've
// all arrived.
bool StepAnimation(HWND window) {
    RECT client;
    GetClientRect(window, &client);
    bool stillMoving = false;
    auto step = [&](float& position, float goal) {
        float distance = goal - position;
        if (std::fabs(distance) < 0.5f) {
            position = goal;
        } else {
            position += distance * 0.35f;
            stillMoving = true;
        }
    };

    std::vector<int> order = DisplayOrder();
    for (int slot = 0; slot < (int)order.size(); slot++) {
        PopupItem& item = g_popup.items[order[slot]];
        RECT target = PopupCellRect(slot, client.right);
        step(item.x, (float)target.left);
        step(item.y, (float)target.top);
    }
    return stillMoving;
}

void StartAnimation(HWND window) {
    SetTimer(window, kAnimationTimer, 15, nullptr);  // Every 15 ms.
}

// --- Gliding while scrolling -------------------------------------------------
//
// The mouse wheel moves g_popup.scrollTarget, and a timer glides the scroll
// position towards it, like the animation above. While an app is lifted to
// be rearranged and held near the top or bottom of the scrolling area, the
// timer keeps scrolling that way (faster the closer to the edge), so it can
// go anywhere in a long list.

constexpr UINT_PTR kScrollTimer = 4;

void StartScrolling(HWND window) {
    SetTimer(window, kScrollTimer, 15, nullptr);
}

// The apps' highlight follows the mouse as the contents move under it.
void UpdateHoveredFromCursor(HWND window) {
    if (g_popup.pressed >= 0 || g_popup.reordering) {
        return;
    }
    POINT cursor;
    GetCursorPos(&cursor);
    ScreenToClient(window, &cursor);
    SetPopupHovered(window, PopupHitTest(window, cursor));
}

// One step. Returns false once there's nothing left to do.
bool StepScroll(HWND window) {
    RECT client;
    GetClientRect(window, &client);
    float maxScroll = (float)MaxScroll();

    bool keepGoing = false;
    if (g_popup.reordering) {
        RECT viewport = ViewportRect(client.right);
        int band = Px(32);
        float speed = 0;
        if (g_popup.cursor.y < viewport.top + band) {
            speed = -(float)(viewport.top + band - g_popup.cursor.y) / band;
        } else if (g_popup.cursor.y > viewport.bottom - band) {
            speed = (float)(g_popup.cursor.y - (viewport.bottom - band)) / band;
        }
        speed = std::clamp(speed, -1.5f, 1.5f);
        g_popup.scrollTarget += speed * Px(14);
        keepGoing = (speed < 0 && g_popup.scrollTarget > 0) ||
                    (speed > 0 && g_popup.scrollTarget < maxScroll);
    }
    g_popup.scrollTarget = std::clamp(g_popup.scrollTarget, 0.0f, maxScroll);

    float distance = g_popup.scrollTarget - g_popup.scroll;
    bool moving = std::fabs(distance) >= 0.5f;
    g_popup.scroll = moving ? g_popup.scroll + distance * 0.35f : g_popup.scrollTarget;

    if (g_popup.reordering) {
        // The lifted app is over a different spot now.
        int slot = SlotNearest(ToContent(g_popup.cursor), client.right);
        if (slot != g_popup.reorderSlot) {
            g_popup.reorderSlot = slot;
            StartAnimation(window);
        }
    } else {
        UpdateHoveredFromCursor(window);
    }
    InvalidateRect(window, nullptr, FALSE);
    return moving || keepGoing;
}

// Scrolls by `amount` pixels (negative: up), gliding there.
void ScrollBy(HWND window, float amount) {
    g_popup.scrollTarget =
        std::clamp(g_popup.scrollTarget + amount, 0.0f, (float)MaxScroll());
    StartScrolling(window);
}

// Moves the scroll bar's thumb to follow the mouse while it's dragged.
void DragScrollBar(HWND window, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT track = ScrollTrackRect(client.right);
    RECT thumb;
    if (!ScrollThumbRect(client.right, &thumb)) {
        return;
    }
    int travel = (track.bottom - track.top) - (thumb.bottom - thumb.top);
    if (travel <= 0) {
        return;
    }
    float position = (float)(point.y - g_popup.scrollGrab - track.top) / travel;
    g_popup.scroll = g_popup.scrollTarget =
        std::clamp(position, 0.0f, 1.0f) * (float)MaxScroll();
    InvalidateRect(window, nullptr, FALSE);
}

// Selects an app using the keyboard (arrows or type-ahead search), scrolling
// it into view if needed and highlighting it like the mouse does.
void PopupSelectFromKeyboard(HWND window, int index) {
    if (index < 0 || index >= (int)g_popup.items.size()) {
        return;
    }
    g_popup.keyboard = index;
    RECT client;
    GetClientRect(window, &client);
    RECT cell = PopupCellRect(index, client.right);
    float viewTop = (float)ContentTop();
    float viewBottom = viewTop + g_popup.viewportHeight;
    if (cell.top < viewTop + g_popup.scrollTarget) {
        g_popup.scrollTarget = (float)cell.top - viewTop;
    } else if (cell.bottom > viewBottom + g_popup.scrollTarget) {
        g_popup.scrollTarget = (float)cell.bottom - viewBottom;
    }
    g_popup.scrollTarget =
        std::clamp(g_popup.scrollTarget, 0.0f, (float)MaxScroll());
    if (std::fabs(g_popup.scrollTarget - g_popup.scroll) >= 0.5f) {
        StartScrolling(window);
    }
    InvalidateRect(window, nullptr, FALSE);
}

// --- Closing when the mouse leaves -------------------------------------------
//
// A popup opened by hovering is just a peek: it closes once the mouse has
// been away from it (and from the group's icon) for a moment. Clicking inside
// it makes it stay, like a popup opened by clicking. Nothing closes while
// something's in progress, like a right-click menu or renaming.

constexpr UINT_PTR kLeaveTimer = 5;
constexpr int kCloseAfterLeavingMilliseconds = 400;

void ClosePopupAnimated(HWND window);

void CheckMouseLeft(HWND window) {
    if (!g_popup.closeOnLeave || g_popup.animation == 2) {
        return;
    }
    if (GetForegroundWindow() == window) {
        // You clicked inside it: it stays, and closes when you click away.
        g_popup.closeOnLeave = false;
        KillTimer(window, kLeaveTimer);
        return;
    }
    if (g_popup.menuOpen || g_popup.renameBox || g_popup.reordering ||
        g_popup.draggingOut || g_popup.pressed >= 0 || g_popup.scrollDragging ||
        GetCapture() == window) {
        g_popup.leftTime = 0;
        return;
    }

    POINT cursor;
    GetCursorPos(&cursor);
    RECT popupRect, panelRect = {};
    GetWindowRect(window, &popupRect);
    if (HWND panel = SettingsPanelWindow()) {
        GetWindowRect(panel, &panelRect);
    }
    bool inside = PtInRect(&popupRect, cursor) || PtInRect(&g_popup.itemRect, cursor) ||
                  PtInRect(&panelRect, cursor);
    ULONGLONG now = GetTickCount64();
    if (inside) {
        g_popup.leftTime = 0;
    } else if (!g_popup.leftTime) {
        g_popup.leftTime = now;
    } else if (now - g_popup.leftTime >= kCloseAfterLeavingMilliseconds) {
        ClosePopupAnimated(window);
    }
}

void SaveGroupOrder(const std::wstring& folderPath, const std::vector<PopupItem>& items) {
    std::wstring order;
    for (const PopupItem& item : items) {
        if (!order.empty()) {
            order += L"|";
        }
        order += FileNameOf(item.path);
    }
    WriteGroupValue(folderPath, L"Order", order.c_str());

    // Ask the group watcher (section 7) to redraw the group's icon now, in
    // the background, so the popup's animation stays smooth. (It only
    // redraws if the first four apps are different.)
    RequestGroupCheck(folderPath);
}

void StartReorder(HWND window, int index, POINT point) {
    RECT client;
    GetClientRect(window, &client);
    RECT cell = PopupCellRect(index, client.right);

    g_popup.reordering = true;
    g_popup.dragged = index;
    g_popup.reorderSlot = index;
    POINT pressed = ToContent(g_popup.pressPoint);
    g_popup.grabOffset = {pressed.x - cell.left, pressed.y - cell.top};
    g_popup.cursor = point;
    g_popup.pressed = -1;
    g_popup.hovered = -1;
    InvalidateRect(window, nullptr, FALSE);
}

// Ends rearranging. `keep` applies the new order; otherwise the app goes
// back where it was.
void FinishReorder(HWND window, bool keep) {
    if (!g_popup.reordering) {
        return;
    }
    std::vector<int> order = DisplayOrder();

    // Let the lifted app glide from under the mouse into its slot.
    RECT floating = FloatingCellRect();
    g_popup.items[g_popup.dragged].x = (float)floating.left;
    g_popup.items[g_popup.dragged].y = (float)floating.top + g_popup.scroll;
    g_popup.reordering = false;
    g_popup.dragged = -1;

    bool changed = false;
    for (int slot = 0; slot < (int)order.size(); slot++) {
        changed = changed || order[slot] != slot;
    }
    if (keep && changed) {
        std::vector<PopupItem> rearranged;
        for (int index : order) {
            rearranged.push_back(g_popup.items[index]);
        }
        g_popup.items = rearranged;

        // Arranging apps by hand only makes sense with "My order", so if this
        // group was sorted A to Z, switch it. (Other folders' orders are
        // only kept in Windhawk's storage; see PlaceForData.)
        if (GetGroupSetting(g_popup.folderPath, kSettingSort) != 0) {
            SetGroupOwnSetting(g_popup.folderPath, kSettingSort, 0);
            RefreshSettingsPanel();
        }
        SaveGroupOrder(g_popup.folderPath, g_popup.items);
    }

    StartAnimation(window);
    InvalidateRect(window, nullptr, FALSE);
}

// --- Right-click menus -------------------------------------------------------
//
// Windows can build the same right-click menu Explorer shows for any file or
// folder. We ask the item's IShellItem for its "IContextMenu" object, have it
// fill an empty menu with its commands, show the menu, and then ask it to run
// whichever command was chosen.
//
// Some entries, like "Open with" and "Send to", only build their submenus
// when you open them, and draw their own icons. For that, the menu object
// needs to see a few of our window's messages while the menu is open
// (IContextMenu2 and IContextMenu3 are versions of it that can take them).
// See the top of PopupWindowProc.

// Command numbers the menu object may use. 0 means "nothing chosen".
constexpr UINT kFirstMenuCommand = 1;
constexpr UINT kLastMenuCommand = 0x7FFF;

void ShowContextMenu(HWND window, const std::wstring& path, POINT screenPoint) {
    ComPtr<IShellItem> item;
    ComPtr<IContextMenu> menu;
    if (FAILED(SHCreateItemFromParsingName(path.c_str(), nullptr, IID_PPV_ARGS(&item))) ||
        FAILED(item->BindToHandler(nullptr, BHID_SFUIObject, IID_PPV_ARGS(&menu)))) {
        Wh_Log(L"Couldn't get the right-click menu for \"%s\"", path.c_str());
        return;
    }

    HMENU popupMenu = CreatePopupMenu();
    if (!popupMenu) {
        return;
    }

    // Shift+right-click shows extra commands, as it does on the desktop.
    bool shiftHeld = GetKeyState(VK_SHIFT) < 0;
    UINT flags = CMF_NORMAL | (shiftHeld ? CMF_EXTENDEDVERBS : 0);
    if (FAILED(menu->QueryContextMenu(popupMenu, 0, kFirstMenuCommand, kLastMenuCommand,
                                      flags))) {
        DestroyMenu(popupMenu);
        return;
    }

    ComPtr<IContextMenu2> menu2;
    ComPtr<IContextMenu3> menu3;
    menu.As(&menu2);
    menu.As(&menu3);
    g_popup.contextMenu2 = menu2.Get();
    g_popup.contextMenu3 = menu3.Get();
    g_popup.menuOpen = true;

    // Show the menu and wait until something is chosen (or it's dismissed).
    // TPM_RETURNCMD makes it return the chosen command's number.
    UINT command = TrackPopupMenuEx(popupMenu, TPM_RETURNCMD | TPM_RIGHTBUTTON,
                                    screenPoint.x, screenPoint.y, window, nullptr);
    g_popup.contextMenu2 = nullptr;
    g_popup.contextMenu3 = nullptr;

    if (command < kFirstMenuCommand) {
        // Dismissed without choosing anything. If that was by clicking
        // somewhere else (so the popup isn't the active window any more),
        // close the popup too, as clicking away normally would. Otherwise
        // keep it open.
        DestroyMenu(popupMenu);
        g_popup.menuOpen = false;
        if (GetForegroundWindow() != window) {
            DestroyWindow(window);
        }
        return;
    }

    // Like the Start menu, the popup goes away once you pick a command. Hide
    // it now, and destroy it after the command has run.
    CloseSettingsPanel();
    ShowWindow(window, SW_HIDE);


    // Any windows the command opens (like Properties, or "Are you sure?")
    // belong to the desktop rather than the popup, so they don't vanish
    // when the popup is destroyed.
    HWND owner = g_desktopDefView ? (HWND)g_desktopDefView : GetShellWindow();

    CMINVOKECOMMANDINFOEX invoke = {};
    invoke.cbSize = sizeof(invoke);
    invoke.fMask = CMIC_MASK_UNICODE | CMIC_MASK_PTINVOKE |
                   (shiftHeld ? CMIC_MASK_SHIFT_DOWN : 0) |
                   (GetKeyState(VK_CONTROL) < 0 ? CMIC_MASK_CONTROL_DOWN : 0);
    invoke.hwnd = owner;
    // The command is identified by its number, counted from the first one.
    invoke.lpVerb = MAKEINTRESOURCEA(command - kFirstMenuCommand);
    invoke.lpVerbW = MAKEINTRESOURCEW(command - kFirstMenuCommand);
    invoke.nShow = SW_SHOWNORMAL;
    invoke.ptInvoke = screenPoint;
    HRESULT result = menu->InvokeCommand((CMINVOKECOMMANDINFO*)&invoke);
    if (FAILED(result) && result != HRESULT_FROM_WIN32(ERROR_CANCELLED)) {
        Wh_Log(L"  ...that command failed (error 0x%08X)", (unsigned)result);
    }

    DestroyMenu(popupMenu);
    DestroyWindow(window);
}

// --- Opening and closing animation -------------------------------------------
//
// Like a Start menu folder, the popup grows out of the group's icon as it
// opens, with its contents fading in, and shrinks back into the icon as it
// closes. A timer moves the window a step at a time (about 60 times a
// second). How far along it should be is worked out from the time since the
// animation started, so it takes the same time even if a step runs late.

constexpr UINT_PTR kOpenCloseTimer = 2;
// How long opening takes is a setting ("Animation length"); closing takes
// three quarters of that, as closing should feel quicker.
int OpenCloseMilliseconds(bool opening) {
    return opening ? g_settings.openMilliseconds : g_settings.openMilliseconds * 3 / 4;
}

// A point `progress` (0 to 1) of the way from one rectangle to another.
RECT BlendRects(const RECT& from, const RECT& to, float progress) {
    auto blend = [&](LONG a, LONG b) { return (LONG)std::lround(a + (b - a) * progress); };
    return {blend(from.left, to.left), blend(from.top, to.top), blend(from.right, to.right),
            blend(from.bottom, to.bottom)};
}

void StepOpenClose(HWND window) {
    bool opening = g_popup.animation == 1;
    int duration = OpenCloseMilliseconds(opening);
    float time = std::min(1.0f, (GetTickCount64() - g_popup.animationStart) / (float)duration);

    // "Easing" curves, so the motion doesn't start and stop abruptly:
    // opening starts fast and slows down as it settles; closing starts
    // slowly and speeds up as it disappears.
    float progress = opening ? 1 - std::pow(1 - time, 3.0f) : time * time;

    RECT rect = opening ? BlendRects(g_popup.iconRect, g_popup.fullRect, progress)
                        : BlendRects(g_popup.fullRect, g_popup.iconRect, progress);
    g_popup.contentOpacity = opening ? progress : 1 - progress;
    SetWindowPos(window, nullptr, rect.left, rect.top,
                 std::max(1L, rect.right - rect.left), std::max(1L, rect.bottom - rect.top),
                 SWP_NOZORDER | SWP_NOACTIVATE);
    InvalidateRect(window, nullptr, FALSE);

    if (time >= 1) {
        KillTimer(window, kOpenCloseTimer);
        if (opening) {
            g_popup.animation = 0;
            g_popup.contentOpacity = 1;
        } else {
            DestroyWindow(window);
        }
    }
}

void StartOpenClose(HWND window, int animation) {
    g_popup.animation = animation;
    g_popup.animationStart = GetTickCount64();
    SetTimer(window, kOpenCloseTimer, 15, nullptr);
    StepOpenClose(window);
}

// Closes the popup by shrinking it back into the group's icon (or straight
// away, if animations are turned off).
void ClosePopupAnimated(HWND window) {
    if (g_popup.animation == 2) {
        return;  // Already closing.
    }
    CloseSettingsPanel();
    FinishReorder(window, false);
    if (GetCapture() == window) {
        ReleaseCapture();
    }
    if (!g_settings.animatePopup || !IsWindowVisible(window)) {
        DestroyWindow(window);
        return;
    }
    // If it's still opening, carry on from wherever it's got to.
    RECT current;
    GetWindowRect(window, &current);
    g_popup.fullRect = current;
    g_popup.hovered = -1;
    g_popup.keyboard = -1;
    g_popup.typeSearch.clear();
    StartOpenClose(window, 2);
}

// --- The popup's message handler ---------------------------------------------

// Cancels any dialog box on this thread that belongs to the popup (directly,
// or through the settings panel), as if you'd clicked Cancel.
void CloseDialogsOwnedBy(HWND popup) {
    EnumThreadWindows(
        GetCurrentThreadId(),
        [](HWND window, LPARAM popupParam) -> BOOL {
            WCHAR className[16] = L"";
            GetClassNameW(window, className, ARRAYSIZE(className));
            if (wcscmp(className, L"#32770") != 0) {  // The class of dialog boxes.
                return TRUE;
            }
            for (HWND owner = GetWindow(window, GW_OWNER); owner;
                 owner = GetWindow(owner, GW_OWNER)) {
                if (owner == (HWND)popupParam) {
                    SendMessageW(window, WM_COMMAND, IDCANCEL, 0);
                    break;
                }
            }
            return TRUE;
        },
        (LPARAM)popup);
}

LRESULT CALLBACK PopupWindowProc(HWND window, UINT message, WPARAM wParam,
                                 LPARAM lParam) {
    BusyScope busy;  // Covers right-click menus, renaming and dragging out.
    // While a right-click menu is open, pass the messages it needs for its
    // submenus and icons to the menu object.
    if ((g_popup.contextMenu2 || g_popup.contextMenu3) &&
        (message == WM_INITMENUPOPUP || message == WM_DRAWITEM ||
         message == WM_MEASUREITEM || message == WM_MENUCHAR)) {
        LRESULT result = 0;
        if (g_popup.contextMenu3 &&
            SUCCEEDED(g_popup.contextMenu3->HandleMenuMsg2(message, wParam, lParam, &result))) {
            return result;
        }
        if (g_popup.contextMenu2 && message != WM_MENUCHAR &&
            SUCCEEDED(g_popup.contextMenu2->HandleMenuMsg(message, wParam, lParam))) {
            return message == WM_INITMENUPOPUP ? 0 : TRUE;
        }
    }

    switch (message) {
        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintPopup(window, dc);
            EndPaint(window, &paint);
            return 0;
        }

        case WM_ERASEBKGND:
            return 1;  // WM_PAINT draws the background, so skip this step.

        case WM_CTLCOLOREDIT: {
            // The rename box asks what colours to use. Match the popup.
            HDC dc = (HDC)wParam;
            PopupColors colors = GetPopupColors();
            SetTextColor(dc, colors.text);
            SetBkColor(dc, colors.field);
            return (LRESULT)g_popup.renameBoxBrush;
        }

        case WM_MOUSEMOVE: {
            if (g_popup.animation) {
                return 0;  // Ignore the mouse while opening or closing.
            }
            if (g_popup.keyboard >= 0) {
                g_popup.keyboard = -1;
                g_popup.typeSearch.clear();
                InvalidateRect(window, nullptr, FALSE);
            }
            // Ask for a WM_MOUSELEAVE message when the mouse leaves.
            if (!g_popup.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_popup.trackingMouse = true;
            }
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            RECT client;
            GetClientRect(window, &client);

            if (g_popup.scrollDragging) {
                DragScrollBar(window, point);
                return 0;
            }

            // While rearranging, the lifted app follows the mouse, and the
            // others make room. Past the popup's edge, it becomes a drag out
            // of the group. (We get mouse messages even outside the popup,
            // because the mouse is "captured" while the button is down.)
            if (g_popup.reordering) {
                if (!PtInRect(&client, point)) {
                    int index = g_popup.dragged;
                    FinishReorder(window, false);
                    DragAppOut(window, index);
                    return 0;
                }
                g_popup.cursor = point;
                int slot = SlotNearest(ToContent(point), client.right);
                if (slot != g_popup.reorderSlot) {
                    g_popup.reorderSlot = slot;
                    StartAnimation(window);
                }
                // Near the top or bottom: scroll that way (see StepScroll).
                RECT viewport = ViewportRect(client.right);
                if (MaxScroll() > 0 && (point.y < viewport.top + Px(32) ||
                                        point.y > viewport.bottom - Px(32))) {
                    StartScrolling(window);
                }
                InvalidateRect(window, nullptr, FALSE);
                return 0;
            }

            // Pressing on an app and moving a few pixels lifts it to be
            // rearranged (or drags it out, if the mouse is already outside the
            // popup). The distance is Windows' own drag threshold, so it feels
            // the same as dragging anything else.
            if (g_popup.pressed >= 0 && (wParam & MK_LBUTTON) &&
                (std::abs(point.x - g_popup.pressPoint.x) > GetSystemMetrics(SM_CXDRAG) ||
                 std::abs(point.y - g_popup.pressPoint.y) > GetSystemMetrics(SM_CYDRAG))) {
                if (PtInRect(&client, point)) {
                    StartReorder(window, g_popup.pressed, point);
                } else {
                    DragAppOut(window, g_popup.pressed);
                }
                return 0;
            }

            bool overScrollBar = PopupScrollBarHitTest(window, point);
            SetPopupHovered(window, overScrollBar ? -1 : PopupHitTest(window, point));
            bool overTitle = PopupTitleHitTest(window, point);
            bool overGear = PopupGearHitTest(window, point);
            bool overOpen = PopupOpenHitTest(window, point);
            if (overTitle != g_popup.titleHovered || overGear != g_popup.gearHovered ||
                overOpen != g_popup.openHovered || overScrollBar != g_popup.scrollHovered) {
                g_popup.titleHovered = overTitle;
                g_popup.gearHovered = overGear;
                g_popup.openHovered = overOpen;
                g_popup.scrollHovered = overScrollBar;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }

        case WM_MOUSEWHEEL: {
            // One row per notch of the wheel (three in the list view).
            // Touchpads send smaller amounts, for smooth scrolling.
            if (g_popup.animation || MaxScroll() <= 0) {
                return 0;
            }
            int delta = GET_WHEEL_DELTA_WPARAM(wParam);
            float rowsPerNotch = g_popup.listView ? 3.0f : 1.0f;
            ScrollBy(window, -(float)delta / WHEEL_DELTA * rowsPerNotch * Px(CellHeight()));
            return 0;
        }

        case WM_MOUSELEAVE:
            g_popup.trackingMouse = false;
            g_popup.titleHovered = false;
            g_popup.gearHovered = false;
            g_popup.openHovered = false;
            g_popup.scrollHovered = false;
            SetPopupHovered(window, -1);
            InvalidateRect(window, nullptr, FALSE);
            return 0;

        // A click only counts if the button went down AND came back up on the
        // same thing, like a real button. This matters because the popup can
        // open right under the mouse: the release of the click that opened it
        // lands on the popup, and must not launch anything.
        case WM_LBUTTONDOWN: {
            if (g_popup.animation) {
                return 0;
            }
            g_popup.keyboard = -1;
            g_popup.typeSearch.clear();
            // If you double-click a group out of habit, the first click opens
            // the popup and the second lands on it. Ignore presses that come
            // within Windows' double-click time of the popup opening. (Not
            // for a popup opened by hovering, which no click opened.)
            if (!g_popup.hoverOpened &&
                GetTickCount64() - g_popup.openedTime < GetDoubleClickTime()) {
                g_popup.pressed = -1;
                return 0;
            }

            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};

            // The scroll bar: drag its thumb, or click above or below it to
            // move a page.
            if (PopupScrollBarHitTest(window, point)) {
                RECT client, thumb;
                GetClientRect(window, &client);
                if (ScrollThumbRect(client.right, &thumb)) {
                    if (point.y >= thumb.top && point.y < thumb.bottom) {
                        g_popup.scrollDragging = true;
                        g_popup.scrollGrab = point.y - thumb.top;
                        SetCapture(window);
                    } else {
                        float page = g_popup.viewportHeight * 0.9f;
                        ScrollBy(window, point.y < thumb.top ? -page : page);
                    }
                }
                InvalidateRect(window, nullptr, FALSE);
                return 0;
            }

            g_popup.pressPoint = point;
            g_popup.pressed = PopupHitTest(window, point);
            g_popup.titlePressed = g_popup.pressed < 0 && !g_popup.renameBox &&
                                   PopupTitleHitTest(window, point);
            g_popup.gearPressed = g_popup.pressed < 0 && PopupGearHitTest(window, point);
            g_popup.openPressed = g_popup.pressed < 0 && PopupOpenHitTest(window, point);
            if (g_popup.pressed >= 0 || g_popup.titlePressed || g_popup.gearPressed ||
                g_popup.openPressed) {
                // "Capture" the mouse, so we still hear about the release
                // even if the pointer is dragged outside the popup first.
                SetCapture(window);
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }

        case WM_LBUTTONUP: {
            if (g_popup.animation) {
                return 0;
            }
            if (g_popup.scrollDragging) {
                g_popup.scrollDragging = false;
                if (GetCapture() == window) {
                    ReleaseCapture();
                }
                InvalidateRect(window, nullptr, FALSE);
                return 0;
            }
            if (g_popup.reordering) {
                FinishReorder(window, true);  // Drop the lifted app here.
                if (GetCapture() == window) {
                    ReleaseCapture();
                }
                return 0;
            }

            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int index = PopupHitTest(window, point);
            int pressed = g_popup.pressed;
            bool titlePressed = g_popup.titlePressed;
            bool gearPressed = g_popup.gearPressed;
            bool openPressed = g_popup.openPressed;
            g_popup.pressed = -1;
            g_popup.titlePressed = false;
            g_popup.gearPressed = false;
            g_popup.openPressed = false;
            if (GetCapture() == window) {
                ReleaseCapture();
            }

            if (openPressed && PopupOpenHitTest(window, point)) {
                OpenFolderInExplorer(window);
            } else if (gearPressed && PopupGearHitTest(window, point)) {
                ToggleSettingsPanel(window);
            } else if (titlePressed && PopupTitleHitTest(window, point)) {
                StartRename(window);
            } else if (index >= 0 && index == pressed) {
                LaunchPopupItem(window, index);
            } else {
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }

        case WM_CAPTURECHANGED:
            // Something else took the mouse (e.g. a window popped up), so
            // the click or rearrange in progress is cancelled.
            FinishReorder(window, false);
            if (g_popup.pressed >= 0 || g_popup.titlePressed || g_popup.gearPressed ||
                g_popup.openPressed || g_popup.scrollDragging) {
                g_popup.pressed = -1;
                g_popup.titlePressed = false;
                g_popup.gearPressed = false;
                g_popup.openPressed = false;
                g_popup.scrollDragging = false;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;

        case WM_KEYDOWN: {
            if (wParam == VK_ESCAPE && g_popup.reordering) {
                // Esc while rearranging puts the app back where it was.
                FinishReorder(window, false);
                if (GetCapture() == window) {
                    ReleaseCapture();
                }
            } else if (wParam == VK_ESCAPE && IsSettingsPanelOpen()) {
                CloseSettingsPanel();  // Esc closes the settings panel first.
            } else if (wParam == VK_ESCAPE) {
                ClosePopupAnimated(window);
            } else if (wParam == VK_F2) {
                if (!IsSettingsPanelOpen() && !g_popup.reordering) {
                    StartRename(window);  // F2 renames, as it does in Explorer.
                }
            } else if (!IsSettingsPanelOpen() && !g_popup.reordering && !g_popup.renameBox) {
                int count = (int)g_popup.items.size();
                if (count > 0 &&
                    (wParam == VK_RETURN || wParam == VK_LEFT || wParam == VK_RIGHT ||
                     wParam == VK_UP || wParam == VK_DOWN || wParam == VK_HOME ||
                     wParam == VK_END)) {
                    g_popup.typeSearch.clear();
                    int index = g_popup.keyboard;
                    if (wParam == VK_RETURN) {
                        if (index >= 0 && index < count) {
                            LaunchPopupItem(window, index);
                        }
                        return 0;
                    }
                    int columns = std::max(1, PopupColumns());
                    if (wParam == VK_HOME) {
                        index = 0;
                    } else if (wParam == VK_END) {
                        index = count - 1;
                    } else if (index < 0) {
                        index = (wParam == VK_UP || wParam == VK_LEFT) ? count - 1 : 0;
                    } else if (wParam == VK_LEFT) {
                        if (index % columns > 0) {
                            index--;
                        }
                    } else if (wParam == VK_RIGHT) {
                        if (index % columns < columns - 1 && index + 1 < count) {
                            index++;
                        }
                    } else if (wParam == VK_UP) {
                        if (index >= columns) {
                            index -= columns;
                        }
                    } else if (wParam == VK_DOWN) {
                        if (index + columns < count) {
                            index += columns;
                        }
                    }
                    PopupSelectFromKeyboard(window, std::clamp(index, 0, count - 1));
                    return 0;
                }
            }
            return 0;
        }

        case WM_CHAR: {
            if (g_popup.renameBox || IsSettingsPanelOpen() || g_popup.reordering ||
                wParam < L' ' || wParam == 127) {
                break;
            }
            int count = (int)g_popup.items.size();
            if (count == 0) {
                return 0;
            }
            ULONGLONG now = GetTickCount64();
            if (now - g_popup.typeSearchTime > 1000) {
                g_popup.typeSearch.clear();
            }
            g_popup.typeSearchTime = now;
            WCHAR ch = (WCHAR)wParam;
            CharLowerBuffW(&ch, 1);
            g_popup.typeSearch.push_back(ch);
            int start = 0;
            if (g_popup.typeSearch.size() == 1) {
                start = g_popup.keyboard >= 0 ? (g_popup.keyboard + 1) % count : 0;
            } else {
                start = g_popup.keyboard >= 0 ? g_popup.keyboard : 0;
            }
            for (int n = 0; n < count; n++) {
                int i = (start + n) % count;
                std::wstring name = g_popup.items[i].name;
                CharLowerBuffW(name.data(), (DWORD)name.size());
                if (name.size() >= g_popup.typeSearch.size() &&
                    name.compare(0, g_popup.typeSearch.size(), g_popup.typeSearch) == 0) {
                    PopupSelectFromKeyboard(window, i);
                    break;
                }
            }
            return 0;
        }

        case kMsgFinishRename:
            FinishRename(window, wParam != 0, true);
            return 0;

        case WM_CLOSE:
            // Posted when the popup loses focus, and sent when the group is
            // clicked again. Shrink back into the icon instead of vanishing.
            ClosePopupAnimated(window);
            return 0;

        case kMsgCloseNow:
            // Sent when the mod is unloading. A right-click menu or a window
            // Windows opened for us (the colour picker, a delete
            // confirmation) would keep the mod's code waiting underneath it,
            // so close those first; then the popup itself.
            EndMenu();
            CloseDialogsOwnedBy(window);
            DestroyWindow(window);
            return 0;

        case WM_TIMER:
            if (wParam == kOpenCloseTimer) {
                StepOpenClose(window);
                return 0;
            }
            if (wParam == kAnimationTimer) {
                if (!StepAnimation(window)) {
                    KillTimer(window, kAnimationTimer);  // Everything's in place.
                }
                InvalidateRect(window, nullptr, FALSE);
            }
            if (wParam == kScrollTimer && !StepScroll(window)) {
                KillTimer(window, kScrollTimer);
            }
            if (wParam == kLeaveTimer) {
                CheckMouseLeft(window);
            }
            return 0;

        case WM_CONTEXTMENU: {
            // Right-click (or the Menu key). On an app: that app's menu.
            // Anywhere else: the group folder's menu.
            if (g_popup.reordering || g_popup.menuOpen || g_popup.animation) {
                return 0;
            }
            FinishRename(window, true, true);

            POINT screenPoint = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int index;
            if (screenPoint.x == -1 && screenPoint.y == -1) {
                // From the keyboard, so there's no click position. Use the
                // app under the mouse, and show the menu over it.
                index = g_popup.hovered;
                RECT client;
                GetClientRect(window, &client);
                RECT area = PopupTitleRect(client.right);
                if (index >= 0) {
                    area = PopupCellRect(index, client.right);
                    OffsetRect(&area, 0, -(int)std::lround(g_popup.scroll));
                }
                screenPoint = {(area.left + area.right) / 2, (area.top + area.bottom) / 2};
                ClientToScreen(window, &screenPoint);
            } else {
                POINT clientPoint = screenPoint;
                ScreenToClient(window, &clientPoint);
                index = PopupHitTest(window, clientPoint);
            }

            std::wstring path = index >= 0 ? g_popup.items[index].path : g_popup.folderPath;
            ShowContextMenu(window, path, screenPoint);
            return 0;
        }

        case WM_ACTIVATE:
            // While a right-click menu or its command is running, the popup
            // may lose focus (to an "Are you sure?" box, say). It closes
            // itself afterwards, so don't close it here.
            if (LOWORD(wParam) == WA_INACTIVE && !g_popup.menuOpen) {
                // Clicking away while renaming keeps the new name, like in
                // Explorer. Then close, like a menu (unless an app is being
                // dragged out, which hides the popup on purpose). Posting the
                // close lets Windows finish switching windows first.
                FinishRename(window, true, false);
                if (!g_popup.draggingOut) {
                    PostMessageW(window, WM_CLOSE, 0, 0);
                }
            }
            break;

        case WM_NCDESTROY: {
            // The very last message a window gets. Clean up here.
            g_lastClosedGroup = g_popup.folderPath;
            g_lastClosedTime = GetTickCount64();

            // For opening by hovering: if the mouse is still resting on the
            // group's icon, it shouldn't open again until it moves off.
            // Otherwise, coming back to it should open it again.
            POINT cursor;
            GetCursorPos(&cursor);
            HWND list = g_desktopList;
            if (!list || WindowFromPoint(cursor) != list) {
                g_hoverIcon = -1;
            }
            FreePopupResources();
            g_popupWindow = nullptr;
            break;
        }
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterPopupClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;  // A soft shadow, like menus have.
    windowClass.lpfnWndProc = PopupWindowProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_popupClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

// --- The blurred background --------------------------------------------------
//
// Windows has an official way to ask for a blurred "acrylic" background
// (DWMWA_SYSTEMBACKDROP_TYPE), but on borderless popups like ours it can
// quietly fall back to a plain colour.
//
// Instead we use the "accent policy", an older method that Windows' own
// taskbar uses, as do many Windhawk mods. It's undocumented: Microsoft hasn't
// published it, so we declare its structures ourselves (below) and look the
// function up by name. If it ever disappears, GetProcAddress gives us
// nullptr and the popup simply uses the solid background.

struct AccentPolicy {
    int state;            // 4 = ACCENT_ENABLE_ACRYLICBLURBEHIND.
    DWORD flags;          // 2 = use our tint colour.
    DWORD tintColor;      // 0xAABBGGRR: alpha (AA) is how strong the tint is.
    DWORD animationId;
};

struct WindowCompositionAttributeData {
    int attribute;        // 19 = WCA_ACCENT_POLICY.
    void* data;
    SIZE_T dataSize;
};

using SetWindowCompositionAttribute_t =
    BOOL(WINAPI*)(HWND, WindowCompositionAttributeData*);

// Is Windows' "Transparency effects" setting (Settings > Personalization >
// Colors) turned on? When it's off, Windows avoids blur everywhere.
bool IsTransparencyEnabled() {
    DWORD value = 1;
    DWORD size = sizeof(value);
    RegGetValueW(HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                 L"EnableTransparency", RRF_RT_REG_DWORD, nullptr, &value, &size);
    return value != 0;
}

SetWindowCompositionAttribute_t GetSetWindowCompositionAttribute() {
    // GetProcAddress returns a generic function pointer; going through void*
    // turns it into the specific kind we declared.
    return (SetWindowCompositionAttribute_t)(void*)GetProcAddress(
        GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute");
}

// Sets (or changes) the blur and the colour laid over it: the theme's
// background colour, mixed with the group's colour if it has one, at the
// strength set in the "Background colour strength" setting (60% by
// default), so what's behind still shows through softly.
bool SetBlurTint(HWND window) {
    auto setCompositionAttribute = GetSetWindowCompositionAttribute();
    if (!setCompositionAttribute) {
        return false;
    }
    AccentPolicy accent = {};
    accent.state = 4;
    accent.flags = 2;
    DWORD alpha = (DWORD)std::lround(g_settings.popupOpacity * 2.55);
    accent.tintColor = (alpha << 24) |
                       TintedBackground(g_popup.dark ? RGB(32, 32, 32) : RGB(243, 243, 243));
    WindowCompositionAttributeData data = {19, &accent, sizeof(accent)};
    return setCompositionAttribute(window, &data) != FALSE;
}

bool EnableBlurBehind(HWND window) {
    if (!IsTransparencyEnabled()) {
        Wh_Log(L"Windows' Transparency effects setting is off, so the popup uses a "
               L"solid background");
        return false;
    }
    if (!GetSetWindowCompositionAttribute()) {
        Wh_Log(L"Blur isn't available on this version of Windows");
        return false;
    }

    // Let Windows use our see-through pixels across the whole window, so the
    // blur shows wherever we leave the canvas see-through.
    MARGINS everywhere = {-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(window, &everywhere);

    if (!SetBlurTint(window)) {
        Wh_Log(L"Couldn't turn on the blur (error %u)", (unsigned)GetLastError());
        return false;
    }
    return true;
}

// --- Applying group settings to the popup ------------------------------------

// Reads this group's layout settings (see "Group settings" in section 5).
void ReadPopupLayoutSettings() {
    g_popup.columns = std::clamp(GetGroupSetting(g_popup.folderPath, kSettingColumns), 3, 6);
    int iconSize = GetGroupSetting(g_popup.folderPath, kSettingIconSize);
    g_popup.iconSize = iconSize <= 32 ? 32 : (iconSize >= 64 ? 64 : 48);
    g_popup.showLabels = GetGroupSetting(g_popup.folderPath, kSettingShowNames) != 0;
    g_popup.tint = ResolveTint(GetGroupSetting(g_popup.folderPath, kSettingTint));
    g_popup.listView = GetGroupSetting(g_popup.folderPath, kSettingView) == 1;
    g_popup.spacing = std::clamp(GetGroupSetting(g_popup.folderPath, kSettingSpacing), 0, 2);
}

// Where the popup goes: beside the group, with its top level with the top of
// the group's icon. To the right if there's room, otherwise to the left, and
// always fully on screen (above the taskbar).
RECT ComputePopupRect(SIZE size) {
    const RECT& work = g_popup.workArea;
    int margin = Px(Layout::screenMargin);
    int gap = Px(8);

    int x = g_popup.itemRect.right + gap;
    if (x + size.cx > work.right - margin) {
        int leftSide = g_popup.itemRect.left - gap - size.cx;
        if (leftSide >= work.left + margin) {
            x = leftSide;
        }
    }
    int y = g_popup.iconRect.top;

    x = std::max((int)(work.left + margin), std::min(x, (int)(work.right - size.cx - margin)));
    y = std::max((int)(work.top + margin), std::min(y, (int)(work.bottom - size.cy - margin)));
    return {x, y, x + size.cx, y + size.cy};
}

// After a setting changes: re-read the layout, fetch icons again if their
// size changed, put the apps in the right order, resize the popup, and let
// the apps slide into their new places.
void ApplyPopupSettings(HWND window) {
    int oldIconSize = ItemIconSize();
    int oldTint = g_popup.tint;
    ReadPopupLayoutSettings();

    // A new colour: change the colour over the blur, for the popup and the
    // settings panel. (Without the blur, the next repaint uses it.)
    if (g_popup.tint != oldTint) {
        if (g_popup.glass) {
            SetBlurTint(window);
        }
        RetintSettingsPanel();
    }

    if (ItemIconSize() != oldIconSize) {
        ResetItemIcons();  // Fetched again at the new size when shown.
    }

    // Reorder to match the group's sort setting, keeping each app's icon and
    // current position (so it can slide to its new place).
    std::vector<PopupItem> sorted;
    for (const GroupEntry& entry : ListGroupFiles(g_popup.folderPath)) {
        for (size_t i = 0; i < g_popup.items.size(); i++) {
            if (_wcsicmp(g_popup.items[i].path.c_str(), entry.path.c_str()) == 0) {
                sorted.push_back(g_popup.items[i]);
                g_popup.items.erase(g_popup.items.begin() + i);
                break;
            }
        }
    }
    sorted.insert(sorted.end(), g_popup.items.begin(), g_popup.items.end());
    g_popup.items = sorted;

    SIZE size = PopupSize();
    ClampScroll();
    g_popup.layoutSize = size;
    g_popup.fullRect = ComputePopupRect(size);
    SetWindowPos(window, nullptr, g_popup.fullRect.left, g_popup.fullRect.top, size.cx,
                 size.cy, SWP_NOZORDER | SWP_NOACTIVATE);

    StartAnimation(window);
    PositionSettingsPanel();
    InvalidateRect(window, nullptr, FALSE);
}

// --- The settings panel ------------------------------------------------------
//
// Clicking the gear button opens a panel beside the popup, with the group's
// settings. A switch at the top chooses whether changes are for "This group"
// or "All groups". Changes apply straight away, so you can watch the popup
// change as you go.
//
// The panel is a second window, "owned" by the popup: Windows keeps it above
// the popup and destroys it along with the popup. It's also
// WS_EX_NOACTIVATE, so clicking it doesn't take the focus from the popup
// (which would make the popup close itself, as if you'd clicked away).
//
// Everything in it (the switches, buttons and text) is drawn on a canvas,
// like the popup. To work out what's where, BuildPanelLayout lists every
// piece with its position. The same list is used for drawing and for
// working out what the mouse is over, so the two always agree.

constexpr UINT_PTR kPanelTimer = 3;
constexpr int kPanelOpenMilliseconds = 150;

enum class PanelAction {
    Page, Scope, DesktopIconSize, TileShape, TileRatio, TileFill, ShowTileLabel,
    ShowAppCount, TileShadow, LockTile, SnapToGrid, EdgeSnap, TileStyle, TileCorners,
    TileIconDensity, TileHoverGlow, TileLabelSize, TileLabelSingleLine, SmartAlign,
    RaiseOnUse, TileLabelColor, TileIconScale, View, Columns, IconSize, Spacing,
    ShowNames, Tint, Sort, RemoveWhenOneLeft, Reset, ResetStyle, AutoSort,
    AutoSortEnable, AutoSortCategoryToggle, AutoSortCategoryOpen, AutoSortFormat,
    AutoSortCustom, AutoSortExclusions, AutoSortPriority, AutoSortMaxSize, AutoSortDelay,
    AutoSortExisting, AutoSortJournal
};

// Something you can click: one option of a choice, a toggle switch, or the
// reset button.
struct PanelControl {
    PanelAction action;
    int value = 0;           // For choices: the value this option stands for.
    RECT rect = {};
    std::wstring caption;    // For choices and the reset button.
    std::wstring data;       // Auto-sort: mask for format chips, summary for rows.
    bool isToggle = false;
    bool isSwatch = false;   // A colour swatch; `value` is its colour.
    bool active = false;     // Auto-sort: category has formats / chip is selected.
    int helpIndex = -1;      // Index into PanelLayout::helps, if this row has a "?" badge.
};

enum class PanelTextStyle { Title, Section, Row, Note };

struct PanelText {
    std::wstring text;
    RECT rect = {};
    PanelTextStyle style = PanelTextStyle::Row;
    int settingId = -1;      // For rows: which setting (to show the dot).
};

// A small clickable-looking "?" badge beside a setting and the explanation
// shown in a tooltip when the mouse rests on it.
struct PanelHelp {
    RECT badge = {};
    std::wstring text;
};

struct PanelLayout {
    SIZE size = {};
    std::vector<PanelControl> controls;
    std::vector<PanelText> texts;
    std::vector<RECT> choiceBackgrounds;  // Behind each set of choices.
    std::vector<PanelHelp> helps;
};

struct {
    HWND window = nullptr;
    bool allGroups = false;   // The "This group / All groups" switch.
    int page = 0;             // 0 = basic, 1 = advanced, 2 = auto-sort (group only).
    int autoSortExpanded = -1;  // Which format category is open, or -1.
    int hovered = -1;         // Which control the mouse is over.
    int hoveredHelp = -1;     // Which "?" badge the mouse is over, or -1.
    int pressed = -1;         // Which control the button went down on.
    bool trackingMouse = false;
    bool glass = false;
    ULONGLONG openedTime = 0;
    float opacity = 1;
    RECT finalRect = {};
    int slideDirection = 1;   // +1: slides out to the right; -1: to the left.
} g_panel;

// The auto-sort text/number editor (drawn in the panel's style). It edits one
// value: custom masks, exclusion masks, or one of the numeric limits.
enum class AutoSortInputKind { CustomPatterns, Exclusions, Priority, MaxSize, Delay };

struct AutoSortInputState {
    HWND window = nullptr;
    HWND edit = nullptr;
    HBRUSH editBrush = nullptr;
    AutoSortInputKind kind = AutoSortInputKind::CustomPatterns;
    std::wstring groupPath;
    std::wstring groupTitle;
    std::wstring title;
    std::wstring label;
    std::wstring hint;
    std::wstring error;
    RECT fieldRect = {};
    RECT okRect = {};
    RECT cancelRect = {};
    int hovered = -1;        // 0 = OK, 1 = Cancel.
    int pressed = -1;
    bool trackingMouse = false;
    bool glass = false;
    bool wasMenuOpen = false;
} g_autoSortInput;

void CloseAutoSortInput();

bool IsSettingsPanelOpen() {
    return g_panel.window != nullptr;
}

HWND SettingsPanelWindow() {
    return g_panel.window;
}

// Redraws the panel (if it's open), e.g. after a setting changed elsewhere.
void RefreshSettingsPanel() {
    if (g_panel.window) {
        InvalidateRect(g_panel.window, nullptr, FALSE);
    }
}

// Updates the colour over the panel's blur, after the group's colour changed.
void RetintSettingsPanel() {
    if (g_panel.window) {
        if (g_panel.glass) {
            SetBlurTint(g_panel.window);
        }
        InvalidateRect(g_panel.window, nullptr, FALSE);
    }
}

GroupSettingId SettingForAction(PanelAction action) {
    switch (action) {
        case PanelAction::DesktopIconSize:
            return kSettingDesktopIcon;
        case PanelAction::TileShape:
            return kSettingTileShape;
        case PanelAction::TileRatio:
            return kSettingTileRatio;
        case PanelAction::TileFill:
            return kSettingTileFill;
        case PanelAction::ShowTileLabel:
            return kSettingShowTileLabel;
        case PanelAction::ShowAppCount:
            return kSettingShowAppCount;
        case PanelAction::TileShadow:
            return kSettingTileShadow;
        case PanelAction::LockTile:
            return kSettingLockTile;
        case PanelAction::SnapToGrid:
            return kSettingSnapToGrid;
        case PanelAction::EdgeSnap:
            return kSettingEdgeSnap;
        case PanelAction::TileStyle:
            return kSettingTileStyle;
        case PanelAction::TileCorners:
            return kSettingTileCorners;
        case PanelAction::TileIconDensity:
            return kSettingTileIconDensity;
        case PanelAction::TileHoverGlow:
            return kSettingTileHoverGlow;
        case PanelAction::TileLabelSize:
            return kSettingTileLabelSize;
        case PanelAction::TileLabelSingleLine:
            return kSettingTileLabelSingleLine;
        case PanelAction::SmartAlign:
            return kSettingSmartAlign;
        case PanelAction::RaiseOnUse:
            return kSettingRaiseOnUse;
        case PanelAction::TileLabelColor:
            return kSettingTileLabelColor;
        case PanelAction::TileIconScale:
            return kSettingTileIconScale;
        case PanelAction::View:
            return kSettingView;
        case PanelAction::Columns:
            return kSettingColumns;
        case PanelAction::IconSize:
            return kSettingIconSize;
        case PanelAction::Spacing:
            return kSettingSpacing;
        case PanelAction::ShowNames:
            return kSettingShowNames;
        case PanelAction::Sort:
            return kSettingSort;
        case PanelAction::Tint:
            return kSettingTint;
        default:
            return kSettingRemoveWhenOneLeft;
    }
}

// The value a control shows: for "All groups", the all-groups value; for
// "This group", whatever applies to this group.
int PanelValue(PanelAction action) {
    if (action == PanelAction::Scope) {
        return g_panel.allGroups ? 1 : 0;
    }
    if (action == PanelAction::Page) {
        if (g_panel.page == 2 && g_popup.isGroup && !g_panel.allGroups) {
            return 2;
        }
        return g_panel.page == 1 ? 1 : 0;
    }
    if (action == PanelAction::AutoSortEnable) {
        return ReadAutoSortConfig(g_popup.folderPath).enabled ? 1 : 0;
    }
    GroupSettingId id = SettingForAction(action);
    return g_panel.allGroups ? GetAllGroupsSetting(id) : GetGroupSetting(g_popup.folderPath, id);
}

bool GroupHasAnyOwnSettings() {
    for (int id = 0; id < kGroupSettingCount; id++) {
        int value;
        if (GetGroupOwnSetting(g_popup.folderPath, (GroupSettingId)id, &value)) {
            return true;
        }
    }
    return false;
}

// How wide `text` is in `font`, in pixels. Measured with DirectWrite, the
// same way it's drawn (see RenderTextMask), so characters Windows takes from
// another font (like Chinese, Japanese and Korean) are measured right too.
int TextWidth(HFONT font, const std::wstring& text) {
    {
        std::lock_guard<std::mutex> lock(g_textLock);
        ComPtr<IDWriteTextLayout> layout;
        DWRITE_TEXT_METRICS metrics = {};
        if (EnsureTextFactories() &&
            (layout = CreateTextLayout(font, text, 100000.0f, 1000.0f,
                                       DT_LEFT | DT_SINGLELINE)) &&
            SUCCEEDED(layout->GetMetrics(&metrics))) {
            return (int)std::ceil(metrics.widthIncludingTrailingWhitespace);
        }
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ oldFont = SelectObject(dc, font);
    RECT rect = {0, 0, 0, 0};
    DrawTextW(dc, text.c_str(), (int)text.size(), &rect,
              DT_CALCRECT | DT_SINGLELINE | DT_NOPREFIX);
    SelectObject(dc, oldFont);
    DeleteDC(dc);
    return rect.right - rect.left;
}

// Lays the panel out at `width`. Sets `neededWidth` to the width everything
// would need to fit without being cut short: in some languages the words
// are longer, so BuildPanelLayout widens the panel to match.
PanelLayout BuildPanelLayoutAt(int width, int* neededWidth) {
    PanelLayout layout;
    int padding = Px(16);
    int right = width - padding;
    int y = padding;
    *neededWidth = 0;
    auto need = [&](int contentWidth) {
        *neededWidth = std::max(*neededWidth, contentWidth + 2 * padding);
    };
    HFONT font = g_popup.labelFont;

    auto addText = [&](const std::wstring& text, RECT rect, PanelTextStyle style,
                       int settingId = -1) {
        layout.texts.push_back({text, rect, style, settingId});
    };

    // A small rounded "?" badge next to a setting's name. The explanation is
    // drawn in a lightweight tooltip while the mouse is over the badge.
    const int helpBadgeSize = 16;
    auto addHelpBadge = [&](int left, int centerY, Text help) {
        RECT badge = {left, centerY - Px(helpBadgeSize) / 2, left + Px(helpBadgeSize),
                      centerY - Px(helpBadgeSize) / 2 + Px(helpBadgeSize)};
        layout.helps.push_back({badge, Tr(help)});
        return (int)layout.helps.size() - 1;
    };

    // A row of choices that fill `area`, one option per {value, caption}.
    auto addChoices = [&](PanelAction action,
                          const std::vector<std::pair<int, std::wstring>>& options, RECT area) {
        layout.choiceBackgrounds.push_back(area);
        int count = (int)options.size();
        for (int i = 0; i < count; i++) {
            PanelControl control;
            control.action = action;
            control.value = options[i].first;
            control.caption = options[i].second;
            control.rect = {area.left + (area.right - area.left) * i / count, area.top,
                            area.left + (area.right - area.left) * (i + 1) / count, area.bottom};
            layout.controls.push_back(control);
        }
    };

    // The widest caption among some choices, plus room around it.
    auto choiceWidth = [&](const std::vector<std::pair<int, std::wstring>>& options,
                           int minimum) {
        int widest = Px(minimum);
        for (const auto& option : options) {
            widest = std::max(widest, TextWidth(font, option.second) + Px(16));
        }
        return widest;
    };

    // A colour section: a heading, then a row of colour swatches: None (the
    // default), the presets, and Custom.
    auto addSwatchRow = [&](const std::wstring& name, PanelAction action) {
        y += Px(6);
        addText(name, {padding, y, right, y + Px(20)}, PanelTextStyle::Section,
                SettingForAction(action));
        y += Px(22);
        std::vector<int> swatches = {kNoTint, kAccentTint};
        for (COLORREF preset : kTintPresets) {
            swatches.push_back((int)preset);
        }
        swatches.push_back(kCustomTint);
        int count = (int)swatches.size();
        int size = Px(24);
        int spare = (right - padding) - count * size;  // Shared out as gaps.
        for (int i = 0; i < count; i++) {
            int left = padding + i * size + spare * i / (count - 1);
            PanelControl swatch;
            swatch.action = action;
            swatch.value = swatches[i];
            swatch.isSwatch = true;
            swatch.rect = {left, y, left + size, y + size};
            layout.controls.push_back(swatch);
        }
        y += Px(28);
    };

    // Rows are kept fairly compact so the Advanced page fits on a 1080p
    // screen without scrolling.
    const int rowHeight = 34;

    // A setting's row: its name on the left, its choices on the right.
    auto addChoiceRow = [&](const std::wstring& name, PanelAction action,
                            const std::vector<std::pair<int, std::wstring>>& options,
                            int optionWidth, Text help = Text::Count) {
        int choicesWidth = choiceWidth(options, optionWidth) * (int)options.size();
        int helpReserve = help != Text::Count ? Px(22) : 0;
        need(TextWidth(font, name) + Px(12) + choicesWidth + helpReserve);
        int labelRight = right - choicesWidth - Px(8) - helpReserve;
        addText(name, {padding, y, labelRight, y + Px(rowHeight)},
                PanelTextStyle::Row, SettingForAction(action));
        if (help != Text::Count) {
            int measured = TextWidth(font, name);
            int badgeLeft = padding + std::min(measured, std::max(0, labelRight - padding)) + Px(5);
            addHelpBadge(badgeLeft, y + Px(rowHeight) / 2, help);
        }
        addChoices(action, options, {right - choicesWidth, y + Px(5), right, y + Px(rowHeight - 5)});
        y += Px(rowHeight);
    };

    auto addToggleRow = [&](const std::wstring& name, PanelAction action,
                            Text help = Text::Count) {
        int helpReserve = help != Text::Count ? Px(22) : 0;
        need(TextWidth(font, name) + Px(56) + helpReserve);
        int labelRight = right - Px(48) - helpReserve;
        addText(name, {padding, y, labelRight, y + Px(rowHeight)}, PanelTextStyle::Row,
                SettingForAction(action));
        if (help != Text::Count) {
            int measured = TextWidth(font, name);
            int badgeLeft = padding + std::min(measured, std::max(0, labelRight - padding)) + Px(5);
            addHelpBadge(badgeLeft, y + Px(rowHeight) / 2, help);
        }
        PanelControl toggle;
        toggle.action = action;
        toggle.isToggle = true;
        toggle.rect = {right - Px(40), y + Px(7), right, y + Px(27)};
        layout.controls.push_back(toggle);
        y += Px(rowHeight);
    };

    // Other folders (not groups) share the all-groups settings, so with
    // those turned on, "All" covers them too.
    bool isGroup = g_popup.isGroup;
    std::wstring title = Tr(isGroup ? Text::GroupSettings : Text::FolderSettings);
    need(TextWidth(g_popup.titleFont, title));
    addText(title, {padding, y, right, y + Px(26)}, PanelTextStyle::Title);
    y += Px(32);

    std::vector<std::pair<int, std::wstring>> scopes = {
        {0, Tr(isGroup ? Text::ThisGroup : Text::ThisFolder)},
        {1, Tr(g_settings.openAnyFolder ? Text::All : Text::AllGroups)}};
    need(2 * choiceWidth(scopes, 0) + Px(16));
    addChoices(PanelAction::Scope, scopes, {padding, y, right, y + Px(32)});
    y += Px(38);

    // Two pages keep the panel short: the basic look most people change,
    // and the finer details.
    std::vector<std::pair<int, std::wstring>> pages = {
        {0, Tr(Text::PageBasic)},
        {1, Tr(Text::PageAdvanced)},
    };
    if (isGroup && !g_panel.allGroups) {
        pages.push_back({2, Tr(Text::AutoSortTab)});
    }
    need((int)pages.size() * choiceWidth(pages, 0) + Px(16));
    addChoices(PanelAction::Page, pages, {padding, y, right, y + Px(32)});
    y += Px(40);

    // What some rows depend on: the list view has no rows of icons or names
    // under them, and the label's own tune-ups only matter when the label is
    // shown at all.
    bool listView = PanelValue(PanelAction::View) == 1;
    bool advanced = g_panel.page == 1;
    bool autoSortPage = isGroup && !g_panel.allGroups && g_panel.page == 2;
    if (autoSortPage) {
        // --- Auto-sort page: per-group rules, in the panel's own style. -----
        // Four expandable format categories with removable format chips, plus
        // custom masks, exclusions and the three numeric limits. Everything
        // saves straight away for this group only.
        AutoSortRule rule = ReadAutoSortConfig(g_popup.folderPath);
        std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(g_popup.folderPath);
        size_t journalEntries = 0;
        for (const AutoSortJournalBatch& batch : journal) {
            journalEntries += batch.entries.size();
        }

        addToggleRow(Tr(Text::AutoSortEnable), PanelAction::AutoSortEnable,
                     Text::HelpAutoSortEnable);
        if (rule.enabled && rule.patterns.empty()) {
            y += Px(2);
            need(TextWidth(font, Tr(Text::AutoSortNoPatterns)));
            addText(Tr(Text::AutoSortNoPatterns), {padding, y, right, y + Px(30)},
                    PanelTextStyle::Note);
            y += Px(32);
        }

        PanelControl existingButton;
        existingButton.action = PanelAction::AutoSortExisting;
        existingButton.caption = Tr(Text::AutoSortExistingButton);
        existingButton.rect = {padding, y, right, y + Px(32)};
        layout.choiceBackgrounds.push_back(existingButton.rect);
        int existingTextWidth = TextWidth(font, existingButton.caption);
        need(existingTextWidth + Px(96));
        existingButton.helpIndex =
            addHelpBadge(std::min((int)existingButton.rect.left + Px(8) + existingTextWidth + Px(5),
                                  right - Px(46)),
                         y + Px(16), Text::HelpAutoSortExisting);
        layout.controls.push_back(existingButton);
        y += Px(38);

        y += Px(4);
        addText(Tr(Text::AutoSortFormats), {padding, y, right, y + Px(20)},
                PanelTextStyle::Section);
        y += Px(22);

        const wchar_t* categoryLabels[kAutoSortCategoryCount] = {
            Tr(Text::FileFilterImages),
            Tr(Text::AutoSortDocuments),
            Tr(Text::AutoSortVideo),
            Tr(Text::AutoSortAudio),
        };
        for (int category = 0; category < kAutoSortCategoryCount; category++) {
            std::vector<std::wstring> masks = AutoSortCategoryMasks(category);
            int activeCount = AutoSortCategoryActiveCount(rule.patterns, category);
            bool expanded = g_panel.autoSortExpanded == category;
            int headerHeight = Px(34);
            RECT headerRect = {padding, y, right, y + headerHeight};
            layout.choiceBackgrounds.push_back(headerRect);

            PanelControl open;
            open.action = PanelAction::AutoSortCategoryOpen;
            open.value = category;
            open.caption = categoryLabels[category];
            open.data = std::to_wstring(activeCount) + L"/" + std::to_wstring(masks.size());
            open.active = expanded;
            open.rect = {padding, y, right - Px(46), y + headerHeight};
            need(TextWidth(font, open.caption) + Px(90));
            layout.controls.push_back(open);

            PanelControl toggle;
            toggle.action = PanelAction::AutoSortCategoryToggle;
            toggle.value = category;
            toggle.active = activeCount > 0;
            toggle.rect = {right - Px(40), y + Px(7), right, y + Px(27)};
            layout.controls.push_back(toggle);
            y += headerHeight;

            if (expanded) {
                int chipHeight = Px(26);
                int gap = Px(6);
                int chipLeft = padding + Px(8);
                int chipRight = right - Px(8);
                int x = chipLeft;
                int rowTop = y + Px(2);
                for (const std::wstring& mask : masks) {
                    std::wstring label = AutoSortFormatLabel(mask);
                    int chipWidth = TextWidth(font, label) + Px(18);
                    if (x > chipLeft && x + chipWidth > chipRight) {
                        x = chipLeft;
                        rowTop += chipHeight + gap;
                    }
                    PanelControl chip;
                    chip.action = PanelAction::AutoSortFormat;
                    chip.value = category;
                    chip.caption = label;
                    chip.data = mask;
                    chip.active = std::find(rule.patterns.begin(), rule.patterns.end(), mask) !=
                                  rule.patterns.end();
                    chip.rect = {x, rowTop, x + chipWidth, rowTop + chipHeight};
                    layout.controls.push_back(chip);
                    need((x - padding) + chipWidth + Px(8));
                    x += chipWidth + gap;
                }
                y = rowTop + chipHeight + Px(6);
            }
            y += Px(3);
        }

        y += Px(4);
        addText(Tr(Text::AutoSortExtra), {padding, y, right, y + Px(20)},
                PanelTextStyle::Section);
        y += Px(24);

        std::vector<std::wstring> customPatterns;
        for (const std::wstring& pattern : rule.patterns) {
            bool builtIn = false;
            for (int category = 0; category < kAutoSortCategoryCount && !builtIn; category++) {
                std::vector<std::wstring> masks = AutoSortCategoryMasks(category);
                builtIn = std::find(masks.begin(), masks.end(), pattern) != masks.end();
            }
            if (!builtIn) {
                AutoSortAddUnique(customPatterns, pattern);
            }
        }
        auto summarize = [](const std::vector<std::wstring>& items) -> std::wstring {
            if (items.empty()) {
                return std::wstring(Tr(Text::AutoSortNone));
            }
            std::wstring text;
            for (size_t i = 0; i < items.size() && i < 2; i++) {
                if (i) {
                    text += L", ";
                }
                std::wstring label = AutoSortFormatLabel(items[i]);
                if (label.size() > 18) {
                    label = label.substr(0, 17) + L"…";
                }
                text += label;
            }
            if (items.size() > 2) {
                text += L"…";
            }
            return text;
        };
        auto addAutoSortRow = [&](PanelAction action, const std::wstring& label,
                                  const std::wstring& value, Text help = Text::Count) {
            PanelControl row;
            row.action = action;
            row.caption = label;
            row.data = value;
            row.rect = {padding, y, right, y + Px(32)};
            layout.choiceBackgrounds.push_back(row.rect);
            need(TextWidth(font, label) + TextWidth(font, value) + Px(70) +
                 (help != Text::Count ? Px(22) : 0));
            if (help != Text::Count) {
                int measured = TextWidth(font, label);
                int badgeLeft = row.rect.left + Px(8) + measured + Px(5);
                badgeLeft = std::min(badgeLeft, right - Px(44));
                row.helpIndex = addHelpBadge(badgeLeft, y + Px(16), help);
            }
            layout.controls.push_back(row);
            y += Px(34);
        };

        addAutoSortRow(PanelAction::AutoSortPriority, Tr(Text::AutoSortPriorityShort),
                       std::to_wstring(rule.priority), Text::HelpAutoSortPriority);
        addAutoSortRow(PanelAction::AutoSortMaxSize, Tr(Text::AutoSortMaxSizeShort),
                       rule.maxSizeMb > 0 ? std::to_wstring(rule.maxSizeMb)
                                          : Tr(Text::AutoSortUnlimited),
                       Text::HelpAutoSortMaxSize);
        addAutoSortRow(PanelAction::AutoSortDelay, Tr(Text::AutoSortDelayShort),
                       std::to_wstring(rule.delaySec), Text::HelpAutoSortDelay);
        addAutoSortRow(PanelAction::AutoSortExclusions, Tr(Text::AutoSortExcludeShort),
                       summarize(rule.exclusions), Text::HelpAutoSortExclusions);
        addAutoSortRow(PanelAction::AutoSortCustom, Tr(Text::AutoSortCustom),
                       summarize(customPatterns), Text::HelpAutoSortCustom);
        addAutoSortRow(PanelAction::AutoSortJournal, Tr(Text::AutoSortJournal),
                       journalEntries == 0 ? Tr(Text::AutoSortNone)
                                           : std::to_wstring(journalEntries),
                       Text::HelpAutoSortJournal);
    } else if (!advanced) {
        // --- Basic page: the popup's and the tile's main look. -------------
        addText(Tr(Text::GroupWindow), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section);
        y += Px(22);
        addChoiceRow(Tr(Text::View), PanelAction::View,
                     {{0, Tr(Text::Icons)}, {1, Tr(Text::List)}}, 60);
        addChoiceRow(Tr(Text::IconSize), PanelAction::IconSize,
                     {{32, Tr(Text::Small)}, {48, Tr(Text::Medium)}, {64, Tr(Text::Large)}}, 60);

        y += Px(4);
        addText(Tr(Text::DesktopIconSize), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section, kSettingDesktopIcon);
        y += Px(22);
        addChoiceRow(Tr(Text::TileShape), PanelAction::TileShape,
                     {{kTileShapeHorizontal, Tr(Text::ShapeHorizontal)},
                      {kTileShapeSquare, Tr(Text::ShapeSquare)},
                      {kTileShapeVertical, Tr(Text::ShapeVertical)}},
                     0, Text::HelpTileShape);
        if (PanelValue(PanelAction::TileShape) != kTileShapeSquare) {
            addChoiceRow(Tr(Text::TileRatio), PanelAction::TileRatio,
                         {{0, L"4:3"}, {1, L"3:2"}, {2, L"2:1"}, {3, L"16:9"}}, 44);
        }
        addChoiceRow(Tr(Text::TileSize), PanelAction::DesktopIconSize,
                     {{0, Tr(Text::DesktopIconSmall)},
                      {1, Tr(Text::DesktopIconMedium)},
                      {2, Tr(Text::DesktopIconLarge)}},
                     60, Text::HelpTileSize);
        addChoiceRow(Tr(Text::TileStyle), PanelAction::TileStyle,
                     {{kTileStyleGlass, Tr(Text::StyleGlass)},
                      {kTileStyleSolid, Tr(Text::StyleSolid)},
                      {kTileStyleOutline, Tr(Text::StyleOutline)}},
                     60, Text::HelpTileStyle);
        addChoiceRow(Tr(Text::TileCorners), PanelAction::TileCorners,
                     {{0, Tr(Text::CornersSmall)},
                      {1, Tr(Text::CornersMedium)},
                      {2, Tr(Text::CornersLarge)},
                      {3, Tr(Text::CornersRound)}},
                     48);

        // A row of colour swatches: None, the presets, and Custom.
        addSwatchRow(Tr(Text::Colour), PanelAction::Tint);
    } else {
        // --- Advanced page: finer details, layout and behaviour. -----------
        addText(Tr(Text::GroupWindow), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section);
        y += Px(22);
        if (!listView) {
            addChoiceRow(Tr(isGroup ? Text::AppsPerRow : Text::ItemsPerRow), PanelAction::Columns,
                         {{3, L"3"}, {4, L"4"}, {5, L"5"}, {6, L"6"}}, 36);
        }
        addChoiceRow(Tr(Text::Spacing), PanelAction::Spacing,
                     {{0, Tr(Text::Compact)}, {1, Tr(Text::Normal)}, {2, Tr(Text::Roomy)}}, 60);
        if (!listView) {
            addToggleRow(Tr(isGroup ? Text::ShowAppNames : Text::ShowNames), PanelAction::ShowNames,
                         Text::HelpShowNames);
        }
        addChoiceRow(Tr(isGroup ? Text::SortApps : Text::SortItems), PanelAction::Sort,
                     {{0, Tr(Text::MyOrder)}, {1, Tr(Text::AToZ)}}, 72, Text::HelpSort);
        if (isGroup) {
            addToggleRow(Tr(Text::RemoveWhenOneLeft), PanelAction::RemoveWhenOneLeft,
                         Text::HelpRemoveWhenOneLeft);
        }

        y += Px(4);
        addText(Tr(Text::TileFineTuning), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section);
        y += Px(22);
        addChoiceRow(Tr(Text::TileFill), PanelAction::TileFill,
                     {{0, Tr(Text::FillLight)},
                      {1, Tr(Text::FillNormal)},
                      {2, Tr(Text::FillDense)}},
                     60);
        addChoiceRow(Tr(Text::TileIconGrid), PanelAction::TileIconDensity,
                     {{0, Tr(Text::GridStandard)}, {1, Tr(Text::GridDense)}}, 72);
        addChoiceRow(Tr(Text::TileGridIconSize), PanelAction::TileIconScale,
                     {{0, Tr(Text::DesktopIconSmall)},
                      {1, Tr(Text::DesktopIconMedium)},
                      {2, Tr(Text::DesktopIconLarge)}},
                     60);
        addToggleRow(Tr(Text::TileShadow), PanelAction::TileShadow);
        addToggleRow(Tr(Text::TileHoverGlow), PanelAction::TileHoverGlow);

        y += Px(4);
        addText(Tr(Text::LabelAndCounter), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section);
        y += Px(22);
        addToggleRow(Tr(Text::ShowTileLabel), PanelAction::ShowTileLabel);
        if (PanelValue(PanelAction::ShowTileLabel) != 0) {
            addChoiceRow(Tr(Text::TileLabelSize), PanelAction::TileLabelSize,
                         {{0, Tr(Text::DesktopIconSmall)},
                          {1, Tr(Text::DesktopIconMedium)},
                          {2, Tr(Text::DesktopIconLarge)}},
                         60);
            addToggleRow(Tr(Text::TileLabelSingleLine), PanelAction::TileLabelSingleLine);
            addSwatchRow(Tr(Text::TileLabelColour), PanelAction::TileLabelColor);
        }
        addChoiceRow(Tr(Text::ShowAppCount), PanelAction::ShowAppCount,
                     {{kTileCountBadge, Tr(Text::CountBadge)},
                      {kTileCountInLabel, Tr(Text::CountInLabel)},
                      {kTileCountOff, Tr(Text::CountOff)}},
                     68, Text::HelpShowAppCount);

        y += Px(4);
        addText(Tr(Text::TileBehaviour), {padding, y, right, y + Px(22)},
                PanelTextStyle::Section);
        y += Px(22);
        addToggleRow(Tr(Text::LockTile), PanelAction::LockTile, Text::HelpLockTile);
        addToggleRow(Tr(Text::SnapToGrid), PanelAction::SnapToGrid, Text::HelpSnapToGrid);
        addToggleRow(Tr(Text::EdgeSnap), PanelAction::EdgeSnap, Text::HelpEdgeSnap);
        addToggleRow(Tr(Text::SmartAlign), PanelAction::SmartAlign, Text::HelpSmartAlign);
        addToggleRow(Tr(Text::RaiseOnUse), PanelAction::RaiseOnUse, Text::HelpRaiseOnUse);

        y += Px(6);
        PanelControl resetStyle;
        resetStyle.action = PanelAction::ResetStyle;
        resetStyle.caption = Tr(Text::ResetStyle);
        need(TextWidth(font, resetStyle.caption) + Px(32));
        resetStyle.rect = {padding, y, right, y + Px(30)};
        layout.controls.push_back(resetStyle);
        y += Px(30);
    }

    y += Px(8);
    if (g_panel.allGroups) {
        std::wstring note =
            Tr(g_settings.openAnyFolder ? Text::AppliesToGroupsAndFolders : Text::AppliesToGroups);
        need(TextWidth(font, note));
        addText(note, {padding, y, right, y + Px(30)}, PanelTextStyle::Note);
        y += Px(30);
    } else if (!autoSortPage) {
        PanelControl reset;
        reset.action = PanelAction::Reset;
        reset.caption = Tr(isGroup ? Text::ResetToAllGroups : Text::ResetToShared);
        need(TextWidth(font, reset.caption) + Px(32));
        reset.rect = {padding, y, right, y + Px(30)};
        layout.controls.push_back(reset);
        y += Px(30);
    }
    y += padding;

    layout.size = {width, y};
    return layout;
}

// The panel is 320 wide (at 100% scaling), or wider if its text needs it,
// up to 520.
PanelLayout BuildPanelLayout() {
    int needed = 0;
    PanelLayout layout = BuildPanelLayoutAt(Px(320), &needed);
    if (needed > Px(320)) {
        layout = BuildPanelLayoutAt(std::min(needed, Px(520)), &needed);
    }
    return layout;
}

// A Windows 11-style on/off switch: a pill with a round knob.
void DrawToggle(IconCanvas& canvas, const RECT& rect, bool on, bool hovered,
                const PopupColors& colors) {
    float left = (float)rect.left, top = (float)rect.top;
    float right = (float)rect.right, bottom = (float)rect.bottom;
    float radius = (bottom - top) / 2;

    if (on) {
        canvas.FillRoundedRect(left, top, right, bottom, radius, colors.accent, 1.0f);
    } else {
        canvas.FillRoundedRect(left, top, right, bottom, radius, colors.shade,
                               hovered ? colors.hoverOpacity : colors.pressedOpacity,
                               colors.dimText, 1.0f, (float)Px(1));
    }

    float knob = (bottom - top) - Px(on ? 8 : 10);
    float centerX = on ? right - radius : left + radius;
    float centerY = (top + bottom) / 2;
    canvas.FillRoundedRect(centerX - knob / 2, centerY - knob / 2, centerX + knob / 2,
                           centerY + knob / 2, knob / 2, on ? colors.onAccent : colors.dimText,
                           1.0f);
}

// A colour swatch: a filled circle, with a ring around the chosen one. "None"
// is an empty circle. "Custom" shows a plus sign, or the custom colour once
// one has been picked.
void DrawSwatch(IconCanvas& canvas, const PanelControl& control, bool hovered,
                const PopupColors& colors) {
    const RECT& r = control.rect;
    float centerX = (r.left + r.right) / 2.0f, centerY = (r.top + r.bottom) / 2.0f;
    float outer = (r.right - r.left) / 2.0f;
    float inner = outer - Px(4);

    int current = PanelValue(control.action);
    bool customChosen = current != kNoTint && current != kAccentTint && !IsPresetTint(current);
    bool selected = control.value == kCustomTint ? customChosen : current == control.value;

    // The ring. (A rounded rectangle with no fill, just a border, and a
    // radius of half its width, is a circle outline.)
    if (selected || hovered) {
        canvas.FillRoundedRect(centerX - outer, centerY - outer, centerX + outer,
                               centerY + outer, outer, 0, 0,
                               selected ? colors.text : colors.dimText, 1.0f,
                               (float)Px(selected ? 2 : 1));
    }

    int fill = control.value;
    if (control.value == kCustomTint && customChosen) {
        fill = current;
    }
    if (fill == kAccentTint) {
        fill = (int)SystemAccentColor();
    }
    if (fill >= 0) {
        canvas.FillRoundedRect(centerX - inner, centerY - inner, centerX + inner,
                               centerY + inner, inner, (COLORREF)fill, 1.0f);
    } else {
        canvas.FillRoundedRect(centerX - inner, centerY - inner, centerX + inner,
                               centerY + inner, inner, 0, 0, colors.dimText, 1.0f,
                               (float)Px(1));
        if (control.value == kCustomTint) {
            TextMask plus = RenderTextMask(g_popup.symbolFont, L"\xE710", r.right - r.left,
                                           r.bottom - r.top,
                                           DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            canvas.BlendMask(plus, r.left, r.top, colors.dimText);
        }
    }
}

void PaintPanel(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();
    PanelLayout layout = BuildPanelLayout();
    IconCanvas canvas(client.right, client.bottom);
    if (!g_panel.glass) {
        canvas.FillAll(colors.background);
    }

    // Text: the title, section names, row names, and the note.
    for (const PanelText& text : layout.texts) {
        HFONT font = text.style == PanelTextStyle::Title ? g_popup.titleFont : g_popup.labelFont;
        COLORREF color = (text.style == PanelTextStyle::Section ||
                          text.style == PanelTextStyle::Note)
                             ? colors.dimText
                             : colors.text;
        TextMask mask = RenderTextMask(font, text.text, text.rect.right - text.rect.left,
                                       text.rect.bottom - text.rect.top,
                                       DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                           DT_NOPREFIX);
        canvas.BlendMask(mask, text.rect.left, text.rect.top, color);

        // A small dot beside settings this group has its own value for.
        int ownValue;
        if (!g_panel.allGroups && text.settingId >= 0 &&
            GetGroupOwnSetting(g_popup.folderPath, (GroupSettingId)text.settingId, &ownValue)) {
            float centerX = (float)text.rect.left - Px(8);
            float centerY = (text.rect.top + text.rect.bottom) / 2.0f;
            float dot = (float)Px(3);
            canvas.FillRoundedRect(centerX - dot, centerY - dot, centerX + dot, centerY + dot,
                                   dot, colors.accent, 1.0f);
        }
    }

    // A faint rounded background behind each set of choices.
    for (const RECT& area : layout.choiceBackgrounds) {
        canvas.FillRoundedRect((float)area.left, (float)area.top, (float)area.right,
                               (float)area.bottom, (float)Px(6), colors.shade,
                               colors.pressedOpacity);
    }

    for (int i = 0; i < (int)layout.controls.size(); i++) {
        const PanelControl& control = layout.controls[i];
        bool hovered = (i == g_panel.hovered);
        const RECT& r = control.rect;

        if (control.action == PanelAction::AutoSortCategoryToggle) {
            DrawToggle(canvas, r, control.active, hovered, colors);
            continue;
        }
        if (control.action == PanelAction::AutoSortCategoryOpen) {
            if (hovered) {
                canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right,
                                       (float)r.bottom, (float)Px(6), colors.shade,
                                       colors.hoverOpacity);
            }
            int labelWidth = std::max(Px(20), (int)(r.right - r.left) - Px(88));
            TextMask label = RenderTextMask(g_popup.labelFont, control.caption, labelWidth,
                                           r.bottom - r.top,
                                           DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                               DT_END_ELLIPSIS | DT_NOPREFIX);
            canvas.BlendMask(label, r.left + Px(8), r.top, colors.text);
            int measured = TextWidth(g_popup.labelFont, control.caption);
            int countLeft = std::min(r.left + Px(8) + measured + Px(8), r.right - Px(74));
            if (countLeft < r.right - Px(22) && !control.data.empty()) {
                TextMask count = RenderTextMask(g_popup.labelFont, control.data,
                                                r.right - Px(22) - countLeft, r.bottom - r.top,
                                                DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
                canvas.BlendMask(count, countLeft, r.top, colors.dimText);
            }
            int chevronSize = Px(16);
            TextMask chevron = RenderTextMask(
                g_popup.symbolFont, control.active ? L"\xE70E" : L"\xE70D", chevronSize,
                r.bottom - r.top, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            canvas.BlendMask(chevron, r.right - Px(22), r.top, colors.dimText);
            continue;
        }
        if (control.action == PanelAction::AutoSortFormat) {
            float radius = (float)Px(13);
            COLORREF textColor = control.active ? colors.onAccent : colors.text;
            if (control.active) {
                canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right,
                                       (float)r.bottom, radius, colors.accent, 1.0f);
            } else if (hovered) {
                canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right,
                                       (float)r.bottom, radius, colors.shade, colors.hoverOpacity,
                                       colors.dimText, 0.65f, (float)Px(1));
            } else {
                canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right,
                                       (float)r.bottom, radius, colors.shade,
                                       colors.pressedOpacity, colors.dimText, 0.35f,
                                       (float)Px(1));
            }
            TextMask caption = RenderTextMask(g_popup.labelFont, control.caption,
                                              r.right - r.left, r.bottom - r.top,
                                              DT_CENTER | DT_VCENTER | DT_SINGLELINE |
                                                  DT_NOPREFIX);
            canvas.BlendMask(caption, r.left, r.top, textColor);
            continue;
        }
        bool autoSortRow = control.action == PanelAction::AutoSortCustom ||
                           control.action == PanelAction::AutoSortExclusions ||
                           control.action == PanelAction::AutoSortPriority ||
                           control.action == PanelAction::AutoSortMaxSize ||
                           control.action == PanelAction::AutoSortDelay ||
                           control.action == PanelAction::AutoSortExisting ||
                           control.action == PanelAction::AutoSortJournal;
        if (autoSortRow) {
            if (hovered) {
                canvas.FillRoundedRect((float)r.left + Px(2), (float)r.top + Px(2),
                                       (float)r.right - Px(2), (float)r.bottom - Px(2),
                                       (float)Px(5), colors.shade, colors.hoverOpacity);
            }
            int width = r.right - r.left;
            int height = r.bottom - r.top;
            int valueWidth = std::min(width / 2, TextWidth(g_popup.labelFont, control.data));
            int valueArea = std::max(Px(20), valueWidth + Px(4));
            int valueLeft = r.right - Px(26) - valueArea;
            TextMask value = RenderTextMask(g_popup.labelFont, control.data, valueArea, height,
                                            DT_RIGHT | DT_VCENTER | DT_SINGLELINE |
                                                DT_END_ELLIPSIS | DT_NOPREFIX);
            canvas.BlendMask(value, valueLeft, r.top, colors.dimText);
            int labelRightBound = valueLeft;
            if (control.helpIndex >= 0 && control.helpIndex < (int)layout.helps.size()) {
                labelRightBound = std::min(labelRightBound,
                                           (int)layout.helps[control.helpIndex].badge.left - Px(4));
            }
            int labelWidth = std::max(Px(20), labelRightBound - (int)(r.left + Px(8)));
            TextMask label = RenderTextMask(g_popup.labelFont, control.caption, labelWidth,
                                            height, DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                                        DT_END_ELLIPSIS | DT_NOPREFIX);
            bool accentRow = control.action == PanelAction::AutoSortExisting;
            canvas.BlendMask(label, r.left + Px(8), r.top, accentRow ? colors.accent : colors.text);
            int chevronSize = Px(14);
            TextMask chevron = RenderTextMask(g_popup.symbolFont, L"\xE76C", chevronSize, height,
                                              DT_CENTER | DT_VCENTER | DT_SINGLELINE);
            canvas.BlendMask(chevron, r.right - Px(24), r.top,
                             accentRow ? colors.accent : colors.dimText);
            continue;
        }

        if (control.isToggle) {
            DrawToggle(canvas, r, PanelValue(control.action) != 0, hovered, colors);
            continue;
        }
        if (control.isSwatch) {
            DrawSwatch(canvas, control, hovered, colors);
            continue;
        }

        COLORREF textColor = colors.text;
        if (control.action == PanelAction::Reset || control.action == PanelAction::ResetStyle ||
            control.action == PanelAction::AutoSort) {
            // A text button. "Reset to all-groups" is faded when there's
            // nothing to reset; "Reset appearance" and auto-sort are always
            // available.
            bool enabled = control.action == PanelAction::ResetStyle ||
                           control.action == PanelAction::AutoSort ||
                           GroupHasAnyOwnSettings();
            if (enabled && hovered) {
                canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right,
                                       (float)r.bottom, (float)Px(6), colors.shade,
                                       colors.hoverOpacity);
            }
            textColor = enabled ? colors.accent : colors.dimText;
        } else if (PanelValue(control.action) == control.value) {
            // The chosen option: filled with the accent colour.
            canvas.FillRoundedRect((float)r.left + Px(2), (float)r.top + Px(2),
                                   (float)r.right - Px(2), (float)r.bottom - Px(2),
                                   (float)Px(4), colors.accent, 1.0f);
            textColor = colors.onAccent;
        } else if (hovered) {
            canvas.FillRoundedRect((float)r.left + Px(2), (float)r.top + Px(2),
                                   (float)r.right - Px(2), (float)r.bottom - Px(2),
                                   (float)Px(4), colors.shade, colors.hoverOpacity);
        }

        TextMask caption = RenderTextMask(g_popup.labelFont, control.caption,
                                          r.right - r.left, r.bottom - r.top,
                                          DT_CENTER | DT_VCENTER | DT_SINGLELINE |
                                              DT_END_ELLIPSIS | DT_NOPREFIX);
        canvas.BlendMask(caption, r.left, r.top, textColor);
    }

    // "?" badges beside settings. Each has an explanation shown on hover.
    for (int i = 0; i < (int)layout.helps.size(); i++) {
        const RECT& r = layout.helps[i].badge;
        bool hovered = (i == g_panel.hoveredHelp);
        float radius = (r.right - r.left) / 2.0f;
        if (hovered) {
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   radius, colors.accent, 1.0f);
        } else {
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   radius, colors.shade, colors.pressedOpacity, colors.dimText,
                                   0.65f, (float)Px(1));
        }
        TextMask mark = RenderTextMask(g_popup.labelFont, L"?", r.right - r.left,
                                       r.bottom - r.top,
                                       DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(mark, r.left, r.top, hovered ? colors.onAccent : colors.dimText);
    }

    if (g_popup.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)Px(8), 0, 0,
                               colors.text, 1.0f, (float)Px(1));
    }

    // Copy to the screen, faded while it slides open.
    std::vector<Pixel> faded;
    const Pixel* finished = canvas.Pixels().data();
    if (g_panel.opacity < 1) {
        faded = ScaleAndFade(canvas, client.right, client.bottom, g_panel.opacity);
        finished = faded.data();
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, finished, (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

// ---- Setting help tooltips -------------------------------------------------
//
// Every "?" badge in the settings panel has a plain explanation. The tooltip
// is a small owned popup drawn on a canvas in the same colours and font as the
// panel; it is shown while the mouse rests on the badge and hidden as soon as
// the pointer leaves, a button is pressed, or the panel changes.

struct {
    HWND window = nullptr;
    std::vector<std::wstring> lines;
    int paddingX = 0;
    int paddingY = 0;
    int lineHeight = 0;
} g_helpTooltip;

std::vector<std::wstring> WrapHelpTooltipText(const std::wstring& text, int maxWidth) {
    std::vector<std::wstring> lines;
    std::wstring line;
    size_t pos = 0;
    while (pos < text.size()) {
        while (pos < text.size() && text[pos] == L' ') {
            pos++;
        }
        if (pos >= text.size()) {
            break;
        }
        size_t end = pos;
        while (end < text.size() && text[end] != L' ') {
            end++;
        }
        std::wstring word = text.substr(pos, end - pos);
        pos = end;
        std::wstring candidate = line.empty() ? word : line + L" " + word;
        if (line.empty() || TextWidth(g_popup.labelFont, candidate) <= maxWidth) {
            line = candidate;
        } else {
            lines.push_back(line);
            line = word;
        }
    }
    if (!line.empty() || lines.empty()) {
        lines.push_back(line);
    }
    return lines;
}

void DestroyHelpTooltip() {
    if (HWND window = g_helpTooltip.window) {
        g_helpTooltip.window = nullptr;
        DestroyWindow(window);
    }
    g_helpTooltip.lines.clear();
}

void HideHelpTooltip() {
    g_panel.hoveredHelp = -1;
    if (!g_helpTooltip.window) {
        return;
    }
    ShowWindow(g_helpTooltip.window, SW_HIDE);
}

void PaintHelpTooltip(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();
    IconCanvas canvas(client.right, client.bottom);
    canvas.FillAll(colors.background);
    canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)Px(7),
                           colors.background, 1.0f, colors.dimText, 0.45f, (float)Px(1));
    for (int i = 0; i < (int)g_helpTooltip.lines.size(); i++) {
        if (g_helpTooltip.lines[i].empty()) {
            continue;
        }
        TextMask mask = RenderTextMask(
            g_popup.labelFont, g_helpTooltip.lines[i], client.right - 2 * g_helpTooltip.paddingX,
            g_helpTooltip.lineHeight,
            DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(mask, g_helpTooltip.paddingX,
                         g_helpTooltip.paddingY + i * g_helpTooltip.lineHeight, colors.text);
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, canvas.Pixels().data(), (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

LRESULT CALLBACK HelpTooltipWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    switch (message) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintHelpTooltip(window, dc);
            EndPaint(window, &paint);
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_NCDESTROY:
            if (g_helpTooltip.window == window) {
                g_helpTooltip.window = nullptr;
                g_helpTooltip.lines.clear();
            }
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterHelpTooltipClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = HelpTooltipWindowProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_helpTooltipClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void ShowHelpTooltip(HWND ownerPanel, const PanelHelp& help) {
    if (!g_panel.window || !ownerPanel || g_helpTooltipClassName.empty()) {
        return;
    }
    const int maxTextWidth = Px(290);
    std::vector<std::wstring> lines = WrapHelpTooltipText(help.text, maxTextWidth);
    int maxLineWidth = 0;
    for (const std::wstring& line : lines) {
        maxLineWidth = std::max(maxLineWidth, TextWidth(g_popup.labelFont, line));
    }
    int paddingX = Px(11);
    int paddingY = Px(9);
    int lineHeight = Px(18);
    int width = std::min(maxTextWidth, maxLineWidth) + 2 * paddingX;
    int height = (int)lines.size() * lineHeight + 2 * paddingY;

    if (!g_helpTooltip.window) {
        g_helpTooltip.window = CreateWindowExW(
            WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TRANSPARENT, g_helpTooltipClassName.c_str(),
            L"", WS_POPUP, 0, 0, width, height, ownerPanel, nullptr, g_module, nullptr);
        if (!g_helpTooltip.window) {
            return;
        }
        DWORD cornerPreference = 2;
        DwmSetWindowAttribute(g_helpTooltip.window, 33, &cornerPreference, sizeof(cornerPreference));
        BOOL darkMode = g_popup.dark;
        DwmSetWindowAttribute(g_helpTooltip.window, 20, &darkMode, sizeof(darkMode));
    }
    g_helpTooltip.lines = std::move(lines);
    g_helpTooltip.paddingX = paddingX;
    g_helpTooltip.paddingY = paddingY;
    g_helpTooltip.lineHeight = lineHeight;

    POINT badgeTopLeft = {help.badge.left, help.badge.top};
    ClientToScreen(ownerPanel, &badgeTopLeft);
    RECT screenBadge = {badgeTopLeft.x, badgeTopLeft.y, badgeTopLeft.x + help.badge.right - help.badge.left,
                        badgeTopLeft.y + help.badge.bottom - help.badge.top};
    RECT work = g_popup.workArea;
    MONITORINFO monitorInfo = {sizeof(monitorInfo)};
    if (GetMonitorInfoW(MonitorFromWindow(ownerPanel, MONITOR_DEFAULTTONEAREST), &monitorInfo)) {
        work = monitorInfo.rcWork;
    }
    int gap = Px(8);
    int margin = Px(8);
    int x = screenBadge.right + gap;
    if (x + width > work.right - margin) {
        x = screenBadge.left - gap - width;
    }
    x = std::max((int)work.left + margin, std::min(x, (int)work.right - margin - width));
    int y = (screenBadge.top + screenBadge.bottom) / 2 - height / 2;
    y = std::max((int)work.top + margin, std::min(y, (int)work.bottom - margin - height));

    SetWindowPos(g_helpTooltip.window, HWND_TOP, x, y, width, height,
                 SWP_NOACTIVATE | SWP_SHOWWINDOW);
    InvalidateRect(g_helpTooltip.window, nullptr, FALSE);
}

// Where the panel goes: beside the popup, on the side away from the group if
// there's room, otherwise the other side. Always kept on screen.
RECT ComputePanelRect(SIZE size) {
    const RECT& popup = g_popup.fullRect;
    const RECT& work = g_popup.workArea;
    int gap = Px(8);
    int margin = Px(Layout::screenMargin);

    bool popupIsRightOfGroup = (popup.left + popup.right) / 2 >=
                               (g_popup.itemRect.left + g_popup.itemRect.right) / 2;
    int rightSide = popup.right + gap;
    int leftSide = popup.left - gap - size.cx;
    int x;
    if (popupIsRightOfGroup) {
        x = (rightSide + size.cx <= work.right - margin) ? rightSide : leftSide;
    } else {
        x = (leftSide >= work.left + margin) ? leftSide : rightSide;
    }
    g_panel.slideDirection = (x >= popup.right) ? 1 : -1;

    x = std::max((int)(work.left + margin), std::min(x, (int)(work.right - size.cx - margin)));
    int y = std::max((int)(work.top + margin),
                     std::min((int)popup.top, (int)(work.bottom - size.cy - margin)));
    return {x, y, x + size.cx, y + size.cy};
}

void PositionSettingsPanel() {
    if (!g_panel.window) {
        return;
    }
    HideHelpTooltip();
    PanelLayout layout = BuildPanelLayout();
    g_panel.finalRect = ComputePanelRect(layout.size);
    SetWindowPos(g_panel.window, nullptr, g_panel.finalRect.left, g_panel.finalRect.top,
                 layout.size.cx, layout.size.cy, SWP_NOZORDER | SWP_NOACTIVATE);
    InvalidateRect(g_panel.window, nullptr, FALSE);
}

// The settings that make up a tile's look. "Reset appearance" puts these
// back to their built-in defaults (and removes a custom tile icon) without
// touching the popup layout, sorting or the tile's behaviour switches.
const GroupSettingId kTileAppearanceSettings[] = {
    kSettingDesktopIcon,       kSettingTileShape,          kSettingTileRatio,
    kSettingTileFill,          kSettingTileStyle,          kSettingTileCorners,
    kSettingTileIconDensity,   kSettingTileIconScale,      kSettingShowTileLabel,
    kSettingShowAppCount,      kSettingTileLabelSize,      kSettingTileLabelSingleLine,
    kSettingTileShadow,        kSettingTileHoverGlow,      kSettingTileLabelColor,
};

void ResetTileAppearance() {
    if (g_panel.allGroups) {
        for (GroupSettingId id : kTileAppearanceSettings) {
            SetAllGroupsSetting(id, kGroupSettings[id].defaultValue);
        }
        std::wstring groupsRoot = GetGroupsRootPath();
        if (!groupsRoot.empty()) {
            for (const std::wstring& folder : FindAllGroups(groupsRoot)) {
                std::wstring groupPath = groupsRoot + L"\\" + folder;
                for (GroupSettingId id : kTileAppearanceSettings) {
                    int ownValue;
                    if (GetGroupOwnSetting(groupPath, id, &ownValue)) {
                        ClearGroupOwnSetting(groupPath, id);
                    }
                }
                if (!ReadGroupValue(groupPath, L"TileIconPath").empty()) {
                    WriteGroupValue(groupPath, L"TileIconPath", nullptr);
                }
            }
        }
        Wh_Log(L"Reset tile appearance for all groups");
    } else {
        for (GroupSettingId id : kTileAppearanceSettings) {
            SetGroupOwnSetting(g_popup.folderPath, id, kGroupSettings[id].defaultValue);
        }
        if (!ReadGroupValue(g_popup.folderPath, L"TileIconPath").empty()) {
            WriteGroupValue(g_popup.folderPath, L"TileIconPath", nullptr);
        }
        Wh_Log(L"Reset tile appearance for \"%s\"", g_popup.title.c_str());
    }
    if (HWND popup = g_popupWindow) {
        ApplyPopupSettings(popup);
    }
    RequestTilesSync();
    RefreshSettingsPanel();
}

// Changes a setting, for this group or for all groups (whichever the switch
// says), then updates the popup so you can see the result.
void ChangeGroupSetting(GroupSettingId id, int value) {
    if (g_panel.allGroups) {
        SetAllGroupsSetting(id, value);
        // "All groups" means every group (and other folder), so any group's
        // own value for this setting is removed. Sorting and colour change
        // how group icons look, so ask the group watcher to redraw those (it
        // skips folders that aren't groups).
        std::wstring desktopPath = GetDesktopFolderPath();
        for (const std::wstring& folder : FindAllFolders(desktopPath)) {
            std::wstring groupPath = desktopPath + L"\\" + folder;
            int ownValue;
            if (GetGroupOwnSetting(groupPath, id, &ownValue)) {
                ClearGroupOwnSetting(groupPath, id);
            }
            if (id == kSettingSort || id == kSettingTint) {
                RequestGroupCheck(groupPath);
            }
        }
        // The groups themselves live in their own folder (see "Group tiles").
        std::wstring groupsRoot = GetGroupsRootPath();
        if (!groupsRoot.empty()) {
            for (const std::wstring& folder : FindAllGroups(groupsRoot)) {
                std::wstring groupPath = groupsRoot + L"\\" + folder;
                int ownValue;
                if (GetGroupOwnSetting(groupPath, id, &ownValue)) {
                    ClearGroupOwnSetting(groupPath, id);
                }
                if (id == kSettingSort || id == kSettingTint) {
                    RequestGroupCheck(groupPath);
                }
            }
        }
        Wh_Log(L"Set %s to %d for all groups", kGroupSettings[id].key, value);
    } else {
        SetGroupOwnSetting(g_popup.folderPath, id, value);
        if (id == kSettingSort || id == kSettingTint) {
            RequestGroupCheck(g_popup.folderPath);
        }
        Wh_Log(L"Set %s to %d for \"%s\"", kGroupSettings[id].key, value,
               g_popup.title.c_str());
    }

    if (HWND popup = g_popupWindow) {
        ApplyPopupSettings(popup);
    }
    RequestTilesSync();  // The tile shows the new size, colour or content.
}

// Opens Windows' standard colour picker for a colour setting (the group
// colour or the label colour). While it's open, the popup loses focus, which
// would normally make it close; menuOpen tells it to stay open, as for
// right-click menus. Returns false if the picker was cancelled.
bool PickCustomColor(PanelAction action, int* tint) {
    // The picker's 16 "custom colours" boxes. "static" keeps them between
    // uses (until Explorer restarts).
    static COLORREF customColors[16] = {};

    HWND popup = g_popupWindow;
    int current = PanelValue(action);

    CHOOSECOLORW picker = {};
    picker.lStructSize = sizeof(picker);
    picker.hwndOwner = popup;
    picker.lpCustColors = customColors;
    picker.rgbResult = current >= 0 ? (COLORREF)current : RGB(0, 120, 212);
    picker.Flags = CC_FULLOPEN | CC_RGBINIT | CC_ANYCOLOR;

    g_popup.menuOpen = true;
    BOOL chosen = ChooseColorW(&picker);
    g_popup.menuOpen = false;
    if (popup && IsWindow(popup)) {
        SetForegroundWindow(popup);
    }

    if (!chosen) {
        return false;
    }
    *tint = (int)(picker.rgbResult & 0x00FFFFFF);
    return true;
}

// --- Auto-sort rules dialog ------------------------------------------------
//
// A standard modal dialog (class #32770) built from an in-memory template, so
// it uses native checkboxes, an edit box and buttons without a .rc resource.
// It edits one group's auto-sort rule: enabled + type categories + custom
// patterns. While it is open, the popup stays alive (menuOpen) and the
// settings panel is disabled so it can't be clicked underneath.

constexpr WORD kAutoSortIdEnable = 1100;
constexpr WORD kAutoSortIdCategoryBase = 1101;
constexpr WORD kAutoSortIdCustom = 1110;
constexpr WORD kAutoSortIdPriority = 1111;
constexpr WORD kAutoSortIdMaxSize = 1112;
constexpr WORD kAutoSortIdDelay = 1113;
constexpr WORD kAutoSortIdExclusions = 1114;

struct AutoSortDialogState {
    std::wstring groupPath;
    std::wstring groupTitle;
};

struct AutoSortDialogItem {
    DWORD style = 0;
    DWORD exStyle = 0;
    short x = 0, y = 0, cx = 0, cy = 0;
    WORD id = 0;
    WORD classOrdinal = 0;
    std::wstring text;
};

void AutoSortPutWord(std::vector<BYTE>& bytes, WORD value) {
    bytes.push_back((BYTE)(value & 0xFF));
    bytes.push_back((BYTE)(value >> 8));
}

void AutoSortPutDword(std::vector<BYTE>& bytes, DWORD value) {
    for (int i = 0; i < 4; i++) {
        bytes.push_back((BYTE)((value >> (8 * i)) & 0xFF));
    }
}

void AutoSortPutShort(std::vector<BYTE>& bytes, short value) {
    AutoSortPutWord(bytes, (WORD)value);
}

void AutoSortPutString(std::vector<BYTE>& bytes, const std::wstring& text) {
    for (wchar_t ch : text) {
        AutoSortPutWord(bytes, (WORD)ch);
    }
    AutoSortPutWord(bytes, 0);
}

std::vector<BYTE> BuildAutoSortDialogTemplate() {
    constexpr WORD kButton = 0x0080;
    constexpr WORD kEdit = 0x0081;
    constexpr WORD kStatic = 0x0082;
    constexpr DWORD kEditStyle =
        ES_AUTOHSCROLL | ES_LEFT | WS_CHILD | WS_VISIBLE | WS_TABSTOP | WS_BORDER;
    std::vector<AutoSortDialogItem> items;

    items.push_back({BS_AUTOCHECKBOX | WS_CHILD | WS_VISIBLE | WS_TABSTOP | WS_GROUP, 0,
                     8, 8, 316, 11, kAutoSortIdEnable, kButton, Tr(Text::AutoSortEnable)});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 27, 316, 9, 0, kStatic,
                     Tr(Text::AutoSortTypes)});
    const wchar_t* categoryLabels[kAutoSortCategoryCount] = {
        Tr(Text::FileFilterImages),
        Tr(Text::AutoSortDocuments),
        Tr(Text::AutoSortVideo),
        Tr(Text::AutoSortAudio),
    };
    for (int category = 0; category < kAutoSortCategoryCount; category++) {
        int column = category % 2;
        int row = category / 2;
        items.push_back({BS_AUTOCHECKBOX | WS_CHILD | WS_VISIBLE | WS_TABSTOP, 0,
                         (short)(column ? 168 : 12), (short)(39 + row * 12), 152, 11,
                         (WORD)(kAutoSortIdCategoryBase + category), kButton,
                         categoryLabels[category]});
    }
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 67, 316, 9, 0, kStatic,
                     Tr(Text::AutoSortOtherLabel)});
    items.push_back({kEditStyle, WS_EX_CLIENTEDGE, 8, 78, 316, 13, kAutoSortIdCustom, kEdit, L""});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 94, 316, 27, 0, kStatic,
                     Tr(Text::AutoSortOtherHint)});

    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 126, 316, 9, 0, kStatic,
                     Tr(Text::AutoSortExtra)});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 142, 228, 10, 0, kStatic,
                     Tr(Text::AutoSortPriority)});
    items.push_back({kEditStyle, WS_EX_CLIENTEDGE, 242, 139, 82, 13, kAutoSortIdPriority, kEdit,
                     L""});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 158, 228, 10, 0, kStatic,
                     Tr(Text::AutoSortMaxSize)});
    items.push_back({kEditStyle, WS_EX_CLIENTEDGE, 242, 155, 82, 13, kAutoSortIdMaxSize, kEdit,
                     L""});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 174, 228, 10, 0, kStatic,
                     Tr(Text::AutoSortDelay)});
    items.push_back({kEditStyle, WS_EX_CLIENTEDGE, 242, 171, 82, 13, kAutoSortIdDelay, kEdit, L""});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 190, 316, 10, 0, kStatic,
                     Tr(Text::AutoSortExclusions)});
    items.push_back({kEditStyle, WS_EX_CLIENTEDGE, 8, 201, 316, 13, kAutoSortIdExclusions, kEdit,
                     L""});
    items.push_back({SS_LEFT | WS_CHILD | WS_VISIBLE, 0, 8, 217, 316, 22, 0, kStatic,
                     Tr(Text::AutoSortExclusionsHint)});

    items.push_back({BS_DEFPUSHBUTTON | WS_CHILD | WS_VISIBLE | WS_TABSTOP, 0, 198, 246, 58, 15,
                     IDOK, kButton, Tr(Text::AutoSortOk)});
    items.push_back({BS_PUSHBUTTON | WS_CHILD | WS_VISIBLE | WS_TABSTOP, 0, 262, 246, 62, 15,
                     IDCANCEL, kButton, Tr(Text::AutoSortCancel)});

    std::vector<BYTE> bytes;
    // WS_POPUP | WS_CAPTION | WS_SYSMENU | DS_MODALFRAME | DS_SETFONT
    AutoSortPutDword(bytes, WS_POPUP | WS_CAPTION | WS_SYSMENU | DS_MODALFRAME | DS_SETFONT);
    AutoSortPutDword(bytes, WS_EX_DLGMODALFRAME | WS_EX_CONTROLPARENT);
    AutoSortPutWord(bytes, (WORD)items.size());
    AutoSortPutShort(bytes, 0);
    AutoSortPutShort(bytes, 0);
    AutoSortPutShort(bytes, 332);
    AutoSortPutShort(bytes, 270);
    AutoSortPutWord(bytes, 0);  // No menu.
    AutoSortPutWord(bytes, 0);  // Default dialog window class (#32770).
    AutoSortPutString(bytes, L"");  // Title is set in WM_INITDIALOG.
    AutoSortPutWord(bytes, 9);  // Font size, points.
    AutoSortPutString(bytes, L"Segoe UI");

    for (const AutoSortDialogItem& item : items) {
        while (bytes.size() % 4 != 0) {
            bytes.push_back(0);
        }
        AutoSortPutDword(bytes, item.style);
        AutoSortPutDword(bytes, item.exStyle);
        AutoSortPutShort(bytes, item.x);
        AutoSortPutShort(bytes, item.y);
        AutoSortPutShort(bytes, item.cx);
        AutoSortPutShort(bytes, item.cy);
        AutoSortPutWord(bytes, item.id);
        AutoSortPutWord(bytes, 0xFFFF);
        AutoSortPutWord(bytes, item.classOrdinal);
        AutoSortPutString(bytes, item.text);
        AutoSortPutWord(bytes, 0);  // No extra creation data.
    }
    return bytes;
}

void CenterAutoSortDialog(HWND dialog) {
    RECT rect;
    if (!GetWindowRect(dialog, &rect)) {
        return;
    }
    HWND reference = GetWindow(dialog, GW_OWNER);
    HMONITOR monitor = MonitorFromWindow(reference ? reference : GetForegroundWindow(),
                                         MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info)) {
        return;
    }
    int width = rect.right - rect.left;
    int height = rect.bottom - rect.top;
    int workW = info.rcWork.right - info.rcWork.left;
    int workH = info.rcWork.bottom - info.rcWork.top;
    int x = info.rcWork.left + std::max(0, (workW - width) / 2);
    int y = info.rcWork.top + std::max(0, (workH - height) / 2);
    SetWindowPos(dialog, nullptr, x, y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}

std::wstring AutoSortDialogTitle(const AutoSortDialogState& state) {
    std::wstring title = Tr(Text::AutoSortDialogTitle);
    if (!state.groupTitle.empty()) {
        title += L" — " + state.groupTitle;
    }
    return title;
}

INT_PTR CALLBACK AutoSortDialogProc(HWND dialog, UINT message, WPARAM wParam, LPARAM lParam) {
    AutoSortDialogState* state =
        (AutoSortDialogState*)GetWindowLongPtrW(dialog, DWLP_USER);
    switch (message) {
        case WM_INITDIALOG: {
            state = (AutoSortDialogState*)lParam;
            SetWindowLongPtrW(dialog, DWLP_USER, (LONG_PTR)state);
            std::wstring title = AutoSortDialogTitle(*state);
            SetWindowTextW(dialog, title.c_str());

            AutoSortRule rule;
            if (state) {
                rule = ReadAutoSortConfig(state->groupPath);
            }
            CheckDlgButton(dialog, kAutoSortIdEnable,
                           rule.enabled ? BST_CHECKED : BST_UNCHECKED);
            std::vector<std::wstring> coveredByCategories;
            for (int category = 0; category < kAutoSortCategoryCount; category++) {
                std::vector<std::wstring> masks = AutoSortCategoryMasks(category);
                bool all = !masks.empty();
                for (const std::wstring& mask : masks) {
                    if (std::find(rule.patterns.begin(), rule.patterns.end(), mask) ==
                        rule.patterns.end()) {
                        all = false;
                        break;
                    }
                }
                CheckDlgButton(dialog, (int)(kAutoSortIdCategoryBase + category),
                               all ? BST_CHECKED : BST_UNCHECKED);
                if (all) {
                    for (const std::wstring& mask : masks) {
                        AutoSortAddUnique(coveredByCategories, mask);
                    }
                }
            }
            std::wstring custom;
            for (const std::wstring& pattern : rule.patterns) {
                if (std::find(coveredByCategories.begin(), coveredByCategories.end(),
                              pattern) == coveredByCategories.end()) {
                    if (!custom.empty()) {
                        custom.push_back(L' ');
                    }
                    custom += pattern;
                }
            }
            SetDlgItemTextW(dialog, kAutoSortIdCustom, custom.c_str());
            SendDlgItemMessageW(dialog, kAutoSortIdCustom, EM_SETLIMITTEXT, 4096, 0);
            SetDlgItemInt(dialog, kAutoSortIdPriority, (UINT)rule.priority, FALSE);
            SetDlgItemInt(dialog, kAutoSortIdMaxSize, (UINT)rule.maxSizeMb, FALSE);
            SetDlgItemInt(dialog, kAutoSortIdDelay, (UINT)rule.delaySec, FALSE);
            for (int id : {kAutoSortIdPriority, kAutoSortIdMaxSize, kAutoSortIdDelay}) {
                SendDlgItemMessageW(dialog, id, EM_SETLIMITTEXT, 12, 0);
            }
            std::wstring exclusions;
            for (const std::wstring& exclusion : rule.exclusions) {
                if (!exclusions.empty()) {
                    exclusions.push_back(L' ');
                }
                exclusions += exclusion;
            }
            SetDlgItemTextW(dialog, kAutoSortIdExclusions, exclusions.c_str());
            SendDlgItemMessageW(dialog, kAutoSortIdExclusions, EM_SETLIMITTEXT, 4096, 0);
            CenterAutoSortDialog(dialog);
            SetFocus(GetDlgItem(dialog, kAutoSortIdEnable));
            return FALSE;
        }

        case WM_COMMAND: {
            WORD id = LOWORD(wParam);
            if (id == IDOK && HIWORD(wParam) == BN_CLICKED) {
                if (!state) {
                    EndDialog(dialog, IDCANCEL);
                    return TRUE;
                }
                AutoSortRule rule;
                rule.enabled = IsDlgButtonChecked(dialog, kAutoSortIdEnable) == BST_CHECKED;
                for (int category = 0; category < kAutoSortCategoryCount; category++) {
                    if (IsDlgButtonChecked(dialog, (int)(kAutoSortIdCategoryBase + category)) ==
                        BST_CHECKED) {
                        for (const std::wstring& mask : AutoSortCategoryMasks(category)) {
                            AutoSortAddUnique(rule.patterns, mask);
                        }
                    }
                }
                int length = GetWindowTextLengthW(GetDlgItem(dialog, kAutoSortIdCustom));
                std::vector<WCHAR> buffer((size_t)std::max(length, 1024) + 1, L'\0');
                GetDlgItemTextW(dialog, kAutoSortIdCustom, buffer.data(),
                                (int)buffer.size());
                std::vector<std::wstring> invalidPatterns;
                for (const std::wstring& pattern :
                     AutoSortParsePatternList(buffer.data(), &invalidPatterns)) {
                    AutoSortAddUnique(rule.patterns, pattern);
                }

                auto readNumber = [&](int controlId, int defaultValue, int minValue,
                                      int maxValue, int* out) -> bool {
                    int textLength = GetWindowTextLengthW(GetDlgItem(dialog, controlId));
                    std::vector<WCHAR> text((size_t)std::max(textLength, 32) + 1, L'\0');
                    GetDlgItemTextW(dialog, controlId, text.data(), (int)text.size());
                    std::wstring trimmed = AutoSortTrim(text.data());
                    if (trimmed.empty()) {
                        *out = defaultValue;
                        return true;
                    }
                    wchar_t* end = nullptr;
                    long value = wcstol(trimmed.c_str(), &end, 10);
                    if (end == trimmed.c_str() || *end != L'\0' || value < (long)minValue ||
                        value > (long)maxValue) {
                        return false;
                    }
                    *out = (int)value;
                    return true;
                };
                int badNumberId = 0;
                if (!readNumber(kAutoSortIdPriority, kAutoSortPriorityDefault,
                                kAutoSortPriorityMin, kAutoSortPriorityMax, &rule.priority)) {
                    badNumberId = kAutoSortIdPriority;
                } else if (!readNumber(kAutoSortIdMaxSize, 0, 0, kAutoSortMaxSizeMbLimit,
                                       &rule.maxSizeMb)) {
                    badNumberId = kAutoSortIdMaxSize;
                } else if (!readNumber(kAutoSortIdDelay, 0, 0, kAutoSortDelaySecMax,
                                       &rule.delaySec)) {
                    badNumberId = kAutoSortIdDelay;
                }
                std::wstring title = AutoSortDialogTitle(*state);
                if (badNumberId) {
                    MessageBoxW(dialog, Tr(Text::AutoSortBadNumber), title.c_str(),
                                MB_OK | MB_ICONWARNING);
                    SetFocus(GetDlgItem(dialog, badNumberId));
                    return TRUE;
                }

                length = GetWindowTextLengthW(GetDlgItem(dialog, kAutoSortIdExclusions));
                std::vector<WCHAR> exclusionsBuffer((size_t)std::max(length, 1024) + 1, L'\0');
                GetDlgItemTextW(dialog, kAutoSortIdExclusions, exclusionsBuffer.data(),
                                (int)exclusionsBuffer.size());
                std::vector<std::wstring> invalidExclusions;
                for (const std::wstring& exclusion : AutoSortParsePatternList(
                         exclusionsBuffer.data(), &invalidExclusions, true)) {
                    AutoSortAddUnique(rule.exclusions, exclusion);
                }

                if (!invalidPatterns.empty() || !invalidExclusions.empty()) {
                    std::wstring text = Tr(Text::AutoSortBadPattern);
                    bool first = true;
                    auto appendInvalid = [&](const std::vector<std::wstring>& items) {
                        for (const std::wstring& item : items) {
                            if (!first) {
                                text += L", ";
                            }
                            text += item;
                            first = false;
                        }
                    };
                    appendInvalid(invalidPatterns);
                    appendInvalid(invalidExclusions);
                    if (rule.enabled && rule.patterns.empty()) {
                        text += L"\n";
                        text += Tr(Text::AutoSortNoPatterns);
                        MessageBoxW(dialog, text.c_str(), title.c_str(),
                                    MB_OK | MB_ICONWARNING);
                        SetFocus(GetDlgItem(dialog, kAutoSortIdCustom));
                        return TRUE;
                    }
                    MessageBoxW(dialog, text.c_str(), title.c_str(),
                                MB_OK | MB_ICONWARNING);
                }
                if (rule.enabled && rule.patterns.empty()) {
                    MessageBoxW(dialog, Tr(Text::AutoSortNoPatterns), title.c_str(),
                                MB_OK | MB_ICONINFORMATION);
                    SetFocus(GetDlgItem(dialog, kAutoSortIdCustom));
                    return TRUE;
                }
                if (!IsGroupFolder(state->groupPath)) {
                    Wh_Log(L"Auto-sort: group \"%s\" is no longer there",
                           state->groupPath.c_str());
                    EndDialog(dialog, IDCANCEL);
                    return TRUE;
                }
                WriteAutoSortConfig(state->groupPath, rule);
                EndDialog(dialog, IDOK);
                return TRUE;
            }
            if (id == IDCANCEL && HIWORD(wParam) == BN_CLICKED) {
                EndDialog(dialog, IDCANCEL);
                return TRUE;
            }
            break;
        }

        case WM_CLOSE:
            EndDialog(dialog, IDCANCEL);
            return TRUE;

        case WM_NCDESTROY:
            SetWindowLongPtrW(dialog, DWLP_USER, 0);
            break;
    }
    return FALSE;
}

// Opens the modal rules dialog for one group. `owner` may be the popup (from
// its settings panel) or the desktop/tile host (from the tile menu).
void OpenAutoSortDialog(HWND owner, const std::wstring& groupPath,
                        const std::wstring& groupTitle) {
    if (!owner || !IsGroupFolder(groupPath) || !g_module) {
        return;
    }
    AutoSortDialogState state{groupPath, groupTitle};
    std::vector<BYTE> dialogTemplate = BuildAutoSortDialogTemplate();
    HWND popup = g_popupWindow;
    bool wasMenuOpen = g_popup.menuOpen;
    if (popup) {
        g_popup.menuOpen = true;
    }
    bool panelDisabled = false;
    if (g_panel.window && g_panel.window != owner) {
        EnableWindow(g_panel.window, FALSE);
        panelDisabled = true;
    }
    INT_PTR result = DialogBoxIndirectParamW(
        g_module, (LPCDLGTEMPLATEW)dialogTemplate.data(), owner, AutoSortDialogProc,
        (LPARAM)&state);
    if (panelDisabled && g_panel.window && IsWindow(g_panel.window)) {
        EnableWindow(g_panel.window, TRUE);
    }
    if (popup) {
        g_popup.menuOpen = wasMenuOpen;
        if (IsWindow(popup)) {
            SetForegroundWindow(popup);
        }
    }
    if (g_panel.window) {
        InvalidateRect(g_panel.window, nullptr, FALSE);
    }
    if (result == IDOK) {
        Wh_Log(L"Auto-sort rules saved for \"%s\"", groupPath.c_str());
    }
}

// --- Auto-sort value editor --------------------------------------------------
//
// A small custom-drawn window matching the settings panel. It edits one value
// (custom masks, exclusions, or a number) and has a standard EDIT child for
// typing, selection and paste. It isn't modal in the Win32 sense, but the
// settings panel is disabled while it is open and the popup stays alive.

constexpr UINT kMsgAutoSortInputOk = WM_APP + 40;
constexpr UINT kMsgAutoSortInputCancel = WM_APP + 41;

std::wstring AutoSortJoinItems(const std::vector<std::wstring>& items) {
    std::wstring text;
    for (size_t i = 0; i < items.size(); i++) {
        if (i) {
            text += L" ";
        }
        text += items[i];
    }
    return text;
}

std::vector<std::wstring> AutoSortCustomPatternsOf(const AutoSortRule& rule) {
    std::vector<std::wstring> custom;
    for (const std::wstring& pattern : rule.patterns) {
        bool builtIn = false;
        for (int category = 0; category < kAutoSortCategoryCount && !builtIn; category++) {
            std::vector<std::wstring> masks = AutoSortCategoryMasks(category);
            builtIn = std::find(masks.begin(), masks.end(), pattern) != masks.end();
        }
        if (!builtIn) {
            AutoSortAddUnique(custom, pattern);
        }
    }
    return custom;
}

void PaintAutoSortInput(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();
    IconCanvas canvas(client.right, client.bottom);
    if (!g_autoSortInput.glass) {
        canvas.FillAll(colors.background);
    }

    int pad = Px(18);
    int width = client.right;
    int hintTop = Px(112);
    int lineHeight = Px(17);
    int textWidth = width - pad * 2;

    TextMask title = RenderTextMask(g_popup.titleFont, g_autoSortInput.title, textWidth, Px(28),
                                    DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                        DT_NOPREFIX);
    canvas.BlendMask(title, pad, Px(12), colors.text);

    TextMask label = RenderTextMask(g_popup.labelFont, g_autoSortInput.label, textWidth, Px(20),
                                    DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                        DT_NOPREFIX);
    canvas.BlendMask(label, pad, Px(46), colors.dimText);

    const RECT& field = g_autoSortInput.fieldRect;
    canvas.FillRoundedRect((float)field.left, (float)field.top, (float)field.right,
                           (float)field.bottom, (float)Px(7), colors.field, 1.0f,
                           colors.dimText, 0.55f, (float)Px(1));

    auto drawLines = [&](const std::wstring& text, int top, COLORREF color) {
        int line = 0;
        std::wstring current;
        for (size_t i = 0; i <= text.size(); i++) {
            if (i == text.size() || text[i] == L'\n') {
                if (!current.empty() && line < 2) {
                    TextMask mask = RenderTextMask(g_popup.labelFont, current, textWidth, lineHeight,
                                                   DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                                       DT_END_ELLIPSIS | DT_NOPREFIX);
                    canvas.BlendMask(mask, pad, top + line * lineHeight, color);
                    line++;
                }
                current.clear();
            } else if (text[i] != L'\r') {
                current.push_back(text[i]);
            }
        }
    };
    drawLines(g_autoSortInput.hint, hintTop, colors.dimText);
    if (!g_autoSortInput.error.empty()) {
        COLORREF errorColor = g_popup.highContrast
                                  ? colors.text
                                  : (g_popup.dark ? RGB(255, 138, 138) : RGB(185, 35, 35));
        TextMask error = RenderTextMask(g_popup.labelFont, g_autoSortInput.error, textWidth,
                                        Px(18),
                                        DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                            DT_NOPREFIX);
        canvas.BlendMask(error, pad, Px(150), errorColor);
    }

    auto drawButton = [&](const RECT& r, const std::wstring& caption, bool primary, int index) {
        bool hovered = g_autoSortInput.hovered == index;
        bool pressed = g_autoSortInput.pressed == index;
        if (primary) {
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   (float)Px(6), colors.accent, pressed ? 0.78f : 1.0f);
        } else {
            float opacity = pressed ? colors.pressedOpacity
                                    : (hovered ? colors.hoverOpacity : 0.0f);
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   (float)Px(6), colors.shade, opacity, colors.dimText,
                                   hovered ? 0.65f : 0.35f, (float)Px(1));
        }
        TextMask mask = RenderTextMask(g_popup.labelFont, caption, r.right - r.left,
                                       r.bottom - r.top,
                                       DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(mask, r.left, r.top, primary ? colors.onAccent : colors.text);
    };
    drawButton(g_autoSortInput.cancelRect, Tr(Text::AutoSortCancel), false, 1);
    drawButton(g_autoSortInput.okRect, Tr(Text::AutoSortOk), true, 0);

    if (g_popup.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)Px(8), 0, 0,
                               colors.text, 1.0f, (float)Px(1));
    }

    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, canvas.Pixels().data(), (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

void CloseAutoSortInput() {
    HWND window = g_autoSortInput.window;
    if (!window) {
        return;
    }
    bool wasMenuOpen = g_autoSortInput.wasMenuOpen;
    HWND popup = g_popupWindow;
    HWND panel = g_panel.window;
    g_autoSortInput.window = nullptr;
    DestroyWindow(window);
    g_autoSortInput = AutoSortInputState();
    if (panel && IsWindow(panel)) {
        EnableWindow(panel, TRUE);
        InvalidateRect(panel, nullptr, FALSE);
    }
    if (popup && IsWindow(popup)) {
        g_popup.menuOpen = wasMenuOpen;
        SetForegroundWindow(popup);
    }
}

void ApplyAutoSortInput(HWND window, bool ok) {
    if (!ok || !g_autoSortInput.edit) {
        CloseAutoSortInput();
        return;
    }
    int length = GetWindowTextLengthW(g_autoSortInput.edit);
    std::wstring text(std::max(0, length) + 1, L'\0');
    GetWindowTextW(g_autoSortInput.edit, text.data(), length + 1);
    text.resize((size_t)std::max(0, length));

    AutoSortInputKind kind = g_autoSortInput.kind;
    AutoSortRule rule = ReadAutoSortConfig(g_autoSortInput.groupPath);
    bool valid = true;
    if (kind == AutoSortInputKind::CustomPatterns) {
        std::vector<std::wstring> invalid;
        std::vector<std::wstring> parsed = AutoSortParsePatternList(text, &invalid, false);
        if (!invalid.empty()) {
            g_autoSortInput.error = Tr(Text::AutoSortBadPatternInline);
            for (size_t i = 0; i < invalid.size(); i++) {
                if (i) {
                    g_autoSortInput.error += L", ";
                }
                g_autoSortInput.error += invalid[i];
            }
            valid = false;
        } else {
            std::vector<std::wstring> rebuilt;
            for (int category = 0; category < kAutoSortCategoryCount; category++) {
                for (const std::wstring& mask : AutoSortCategoryMasks(category)) {
                    if (std::find(rule.patterns.begin(), rule.patterns.end(), mask) !=
                        rule.patterns.end()) {
                        AutoSortAddUnique(rebuilt, mask);
                    }
                }
            }
            for (const std::wstring& pattern : parsed) {
                AutoSortAddUnique(rebuilt, pattern);
            }
            rule.patterns = rebuilt;
        }
    } else if (kind == AutoSortInputKind::Exclusions) {
        std::vector<std::wstring> invalid;
        std::vector<std::wstring> parsed = AutoSortParsePatternList(text, &invalid, true);
        if (!invalid.empty()) {
            g_autoSortInput.error = Tr(Text::AutoSortBadPatternInline);
            for (size_t i = 0; i < invalid.size(); i++) {
                if (i) {
                    g_autoSortInput.error += L", ";
                }
                g_autoSortInput.error += invalid[i];
            }
            valid = false;
        } else {
            rule.exclusions = parsed;
        }
    } else {
        int value = 0;
        if (kind == AutoSortInputKind::Priority) {
            valid = AutoSortParseInt(text, kAutoSortPriorityDefault, kAutoSortPriorityMin,
                                     kAutoSortPriorityMax, &value);
            if (valid) {
                rule.priority = value;
            }
        } else if (kind == AutoSortInputKind::MaxSize) {
            valid = AutoSortParseInt(text, 0, 0, kAutoSortMaxSizeMbLimit, &value);
            if (valid) {
                rule.maxSizeMb = value;
            }
        } else {
            valid = AutoSortParseInt(text, 0, 0, kAutoSortDelaySecMax, &value);
            if (valid) {
                rule.delaySec = value;
            }
        }
        if (!valid) {
            g_autoSortInput.error = Tr(Text::AutoSortBadNumber);
        }
    }
    if (!valid) {
        InvalidateRect(window, nullptr, FALSE);
        if (g_autoSortInput.edit) {
            SendMessageW(g_autoSortInput.edit, EM_SETSEL, 0, -1);
            SetFocus(g_autoSortInput.edit);
        }
        return;
    }
    if (!IsGroupFolder(g_autoSortInput.groupPath)) {
        CloseAutoSortInput();
        return;
    }
    WriteAutoSortConfig(g_autoSortInput.groupPath, rule);
    Wh_Log(L"Auto-sort settings saved for \"%s\"", g_autoSortInput.groupPath.c_str());
    CloseAutoSortInput();
    if (g_panel.window) {
        PositionSettingsPanel();
        InvalidateRect(g_panel.window, nullptr, FALSE);
    }
}

LRESULT CALLBACK AutoSortEditProc(HWND edit, UINT message, WPARAM wParam, LPARAM lParam,
                                  UINT_PTR id, DWORD_PTR) {
    switch (message) {
        case WM_KEYDOWN:
            if (wParam == VK_RETURN) {
                PostMessageW(GetParent(edit), kMsgAutoSortInputOk, 0, 0);
                return 0;
            }
            if (wParam == VK_ESCAPE) {
                PostMessageW(GetParent(edit), kMsgAutoSortInputCancel, 0, 0);
                return 0;
            }
            break;
        case WM_CHAR:
            if (wParam == VK_RETURN || wParam == VK_ESCAPE) {
                return 0;
            }
            break;
        case WM_NCDESTROY:
            RemoveWindowSubclass(edit, AutoSortEditProc, id);
            break;
    }
    return DefSubclassProc(edit, message, wParam, lParam);
}

LRESULT CALLBACK AutoSortInputWndProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    switch (message) {
        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintAutoSortInput(window, dc);
            EndPaint(window, &paint);
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_CTLCOLOREDIT: {
            HDC dc = (HDC)wParam;
            PopupColors colors = GetPopupColors();
            SetTextColor(dc, colors.text);
            SetBkColor(dc, colors.field);
            return (LRESULT)g_autoSortInput.editBrush;
        }
        case WM_MOUSEMOVE: {
            if (!g_autoSortInput.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_autoSortInput.trackingMouse = true;
            }
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int hovered = PtInRect(&g_autoSortInput.okRect, point)
                              ? 0
                              : (PtInRect(&g_autoSortInput.cancelRect, point) ? 1 : -1);
            if (hovered != g_autoSortInput.hovered) {
                g_autoSortInput.hovered = hovered;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            g_autoSortInput.trackingMouse = false;
            g_autoSortInput.hovered = -1;
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        case WM_LBUTTONDOWN: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int pressed = PtInRect(&g_autoSortInput.okRect, point)
                              ? 0
                              : (PtInRect(&g_autoSortInput.cancelRect, point) ? 1 : -1);
            g_autoSortInput.pressed = pressed;
            if (pressed >= 0) {
                SetCapture(window);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int released = PtInRect(&g_autoSortInput.okRect, point)
                               ? 0
                               : (PtInRect(&g_autoSortInput.cancelRect, point) ? 1 : -1);
            int pressed = g_autoSortInput.pressed;
            g_autoSortInput.pressed = -1;
            if (GetCapture() == window) {
                ReleaseCapture();
            }
            if (pressed >= 0 && pressed == released) {
                PostMessageW(window, pressed == 0 ? kMsgAutoSortInputOk : kMsgAutoSortInputCancel,
                             0, 0);
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }
        case WM_CAPTURECHANGED:
            g_autoSortInput.pressed = -1;
            return 0;
        case WM_SETFOCUS:
            if (g_autoSortInput.edit) {
                SetFocus(g_autoSortInput.edit);
            }
            return 0;
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE) {
                PostMessageW(window, kMsgAutoSortInputCancel, 0, 0);
            }
            break;
        case kMsgAutoSortInputOk:
            ApplyAutoSortInput(window, true);
            return 0;
        case kMsgAutoSortInputCancel:
            ApplyAutoSortInput(window, false);
            return 0;
        case WM_CLOSE:
            PostMessageW(window, kMsgAutoSortInputCancel, 0, 0);
            return 0;
        case WM_NCDESTROY:
            if (g_autoSortInput.editBrush) {
                DeleteObject(g_autoSortInput.editBrush);
                g_autoSortInput.editBrush = nullptr;
            }
            g_autoSortInput.edit = nullptr;
            g_autoSortInput.window = nullptr;
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterAutoSortInputClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = AutoSortInputWndProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_autoSortInputClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void OpenAutoSortInput(AutoSortInputKind kind) {
    if (g_autoSortInput.window || !g_popup.isGroup || !g_windowClassesRegistered) {
        return;
    }
    HWND popup = g_popupWindow;
    if (!popup || !IsWindow(popup)) {
        return;
    }
    AutoSortRule rule = ReadAutoSortConfig(g_popup.folderPath);
    std::wstring current;
    std::wstring title;
    std::wstring label;
    std::wstring hint;
    switch (kind) {
        case AutoSortInputKind::CustomPatterns:
            title = Tr(Text::AutoSortCustom);
            label = Tr(Text::AutoSortOtherLabel);
            hint = Tr(Text::AutoSortCustomHint);
            current = AutoSortJoinItems(AutoSortCustomPatternsOf(rule));
            break;
        case AutoSortInputKind::Exclusions:
            title = Tr(Text::AutoSortExcludeShort);
            label = Tr(Text::AutoSortExclusions);
            hint = Tr(Text::AutoSortExclusionsHint);
            current = AutoSortJoinItems(rule.exclusions);
            break;
        case AutoSortInputKind::Priority:
            title = Tr(Text::AutoSortPriorityShort);
            label = Tr(Text::AutoSortPriority);
            current = std::to_wstring(rule.priority);
            break;
        case AutoSortInputKind::MaxSize:
            title = Tr(Text::AutoSortMaxSizeShort);
            label = Tr(Text::AutoSortMaxSize);
            current = std::to_wstring(rule.maxSizeMb);
            break;
        case AutoSortInputKind::Delay:
            title = Tr(Text::AutoSortDelayShort);
            label = Tr(Text::AutoSortDelay);
            current = std::to_wstring(rule.delaySec);
            break;
    }

    int width = Px(380);
    int height = Px(232);
    int pad = Px(18);
    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    HMONITOR monitor = MonitorFromWindow(popup, MONITOR_DEFAULTTONEAREST);
    GetMonitorInfoW(monitor, &monitorInfo);
    int workWidth = monitorInfo.rcWork.right - monitorInfo.rcWork.left;
    int workHeight = monitorInfo.rcWork.bottom - monitorInfo.rcWork.top;
    int x = monitorInfo.rcWork.left + std::max(0, (workWidth - width) / 2);
    int y = monitorInfo.rcWork.top + std::max(0, (workHeight - height) / 2);

    g_autoSortInput.kind = kind;
    g_autoSortInput.groupPath = g_popup.folderPath;
    g_autoSortInput.groupTitle = g_popup.title;
    g_autoSortInput.title = title;
    g_autoSortInput.label = label;
    g_autoSortInput.hint = hint;
    g_autoSortInput.error.clear();
    g_autoSortInput.fieldRect = {pad, Px(68), width - pad, Px(104)};
    int buttonWidth = Px(92);
    int buttonHeight = Px(32);
    int buttonTop = height - Px(16) - buttonHeight;
    g_autoSortInput.cancelRect = {width - pad - buttonWidth, buttonTop, width - pad,
                                  buttonTop + buttonHeight};
    g_autoSortInput.okRect = {g_autoSortInput.cancelRect.left - Px(8) - buttonWidth, buttonTop,
                              g_autoSortInput.cancelRect.left - Px(8),
                              buttonTop + buttonHeight};
    g_autoSortInput.hovered = -1;
    g_autoSortInput.pressed = -1;
    g_autoSortInput.trackingMouse = false;
    g_autoSortInput.wasMenuOpen = g_popup.menuOpen;

    HWND window = CreateWindowExW(WS_EX_TOOLWINDOW, g_autoSortInputClassName.c_str(),
                                  title.c_str(), WS_POPUP, x, y, width, height, popup, nullptr,
                                  g_module, nullptr);
    if (!window) {
        g_autoSortInput = AutoSortInputState();
        return;
    }
    g_autoSortInput.window = window;
    g_autoSortInput.editBrush = CreateSolidBrush(GetPopupColors().field);

    DWORD cornerPreference = 2;
    DwmSetWindowAttribute(window, 33, &cornerPreference, sizeof(cornerPreference));
    BOOL darkMode = g_popup.dark;
    DwmSetWindowAttribute(window, 20, &darkMode, sizeof(darkMode));
    g_autoSortInput.glass = g_popup.glass && EnableBlurBehind(window);

    const RECT& field = g_autoSortInput.fieldRect;
    HWND edit = CreateWindowExW(0, L"EDIT", current.c_str(),
                                WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | ES_LEFT,
                                field.left + Px(10), field.top + Px(6),
                                field.right - field.left - Px(20), Px(24), window, nullptr,
                                g_module, nullptr);
    if (edit) {
        g_autoSortInput.edit = edit;
        if (g_autoSortInput.glass) {
            SetWindowLongPtrW(edit, GWL_EXSTYLE,
                              GetWindowLongPtrW(edit, GWL_EXSTYLE) | WS_EX_LAYERED);
            SetLayeredWindowAttributes(edit, 0, 255, LWA_ALPHA);
        }
        SendMessageW(edit, WM_SETFONT, (WPARAM)g_popup.labelFont, FALSE);
        SendMessageW(edit, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN, 0);
        SendMessageW(edit, EM_LIMITTEXT,
                     (kind == AutoSortInputKind::CustomPatterns ||
                      kind == AutoSortInputKind::Exclusions)
                         ? 2048
                         : 12,
                     0);
        SetWindowSubclass(edit, AutoSortEditProc, 1, 0);
    }

    g_popup.menuOpen = true;
    ShowWindow(window, SW_SHOW);
    SetForegroundWindow(window);
    if (g_autoSortInput.edit) {
        SendMessageW(g_autoSortInput.edit, EM_SETSEL, 0, -1);
        SetFocus(g_autoSortInput.edit);
    }
    if (g_panel.window) {
        EnableWindow(g_panel.window, FALSE);
    }
    InvalidateRect(window, nullptr, FALSE);
}

// The auto-sort preview and journal window. It is drawn in the settings
// panel's style rather than using a system message box, so the preview and
// undo confirmation look like the rest of the mod.
enum class AutoSortModalMode { Existing, Journal, Global };

struct AutoSortModalLine {
    std::wstring text;
    bool dim = false;
};

struct AutoSortModalState {
    HWND window = nullptr;
    AutoSortModalMode mode = AutoSortModalMode::Existing;
    std::wstring groupPath;
    std::wstring groupTitle;
    std::wstring title;
    std::vector<AutoSortModalLine> lines;
    std::vector<std::wstring> moveNames;
    std::vector<AutoSortGlobalPlanItem> globalItems;
    std::wstring actionCaption;
    std::wstring cancelCaption;
    bool actionEnabled = false;
    RECT actionRect = {};
    RECT cancelRect = {};
    int hovered = -1;  // 0 = action, 1 = close/cancel.
    int pressed = -1;
    bool trackingMouse = false;
    bool glass = false;
    bool wasMenuOpen = false;
} g_autoSortModal;

constexpr UINT kMsgAutoSortModalAction = WM_APP + 42;
constexpr UINT kMsgAutoSortModalClose = WM_APP + 43;

std::wstring AutoSortFormatJournalTime(ULONGLONG packed) {
    ULARGE_INTEGER value;
    value.QuadPart = packed;
    FILETIME fileTime = {value.LowPart, value.HighPart};
    FILETIME localTime = {};
    FileTimeToLocalFileTime(&fileTime, &localTime);
    SYSTEMTIME systemTime = {};
    FileTimeToSystemTime(&localTime, &systemTime);
    wchar_t buffer[32] = {};
    swprintf_s(buffer, L"%02u.%02u %02u:%02u", systemTime.wDay, systemTime.wMonth,
               systemTime.wHour, systemTime.wMinute);
    return buffer;
}

int AutoSortModalButtonHit(POINT point) {
    if (g_autoSortModal.actionEnabled && PtInRect(&g_autoSortModal.actionRect, point)) {
        return 0;
    }
    if (PtInRect(&g_autoSortModal.cancelRect, point)) {
        return 1;
    }
    return -1;
}

void PaintAutoSortModal(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();
    IconCanvas canvas(client.right, client.bottom);
    if (!g_autoSortModal.glass) {
        canvas.FillAll(colors.background);
    }
    int pad = Px(18);
    int textWidth = client.right - pad * 2;
    TextMask title = RenderTextMask(g_popup.titleFont, g_autoSortModal.title, textWidth, Px(28),
                                    DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                        DT_NOPREFIX);
    canvas.BlendMask(title, pad, Px(12), colors.text);
    int lineTop = Px(50);
    int lineHeight = Px(21);
    for (size_t i = 0; i < g_autoSortModal.lines.size(); i++) {
        const AutoSortModalLine& line = g_autoSortModal.lines[i];
        TextMask mask = RenderTextMask(g_popup.labelFont, line.text, textWidth, lineHeight,
                                       DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                           DT_NOPREFIX);
        canvas.BlendMask(mask, pad, lineTop + (int)i * lineHeight,
                         line.dim ? colors.dimText : colors.text);
    }
    auto drawButton = [&](const RECT& r, const std::wstring& caption, bool primary, int index) {
        bool hovered = g_autoSortModal.hovered == index;
        bool pressed = g_autoSortModal.pressed == index;
        if (primary) {
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   (float)Px(6), colors.accent, pressed ? 0.78f : 1.0f);
        } else {
            float opacity = pressed ? colors.pressedOpacity
                                    : (hovered ? colors.hoverOpacity : 0.0f);
            canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                                   (float)Px(6), colors.shade, opacity, colors.dimText,
                                   hovered ? 0.65f : 0.35f, (float)Px(1));
        }
        TextMask mask = RenderTextMask(g_popup.labelFont, caption, r.right - r.left,
                                       r.bottom - r.top,
                                       DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(mask, r.left, r.top, primary ? colors.onAccent : colors.text);
    };
    if (g_autoSortModal.actionEnabled) {
        drawButton(g_autoSortModal.actionRect, g_autoSortModal.actionCaption, true, 0);
    }
    drawButton(g_autoSortModal.cancelRect, g_autoSortModal.cancelCaption, false, 1);
    if (g_popup.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)Px(8), 0, 0,
                               colors.text, 1.0f, (float)Px(1));
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, canvas.Pixels().data(), (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

void CloseAutoSortModal(bool refreshPanel = true) {
    HWND window = g_autoSortModal.window;
    if (!window) {
        return;
    }
    AutoSortModalMode mode = g_autoSortModal.mode;
    bool wasMenuOpen = g_autoSortModal.wasMenuOpen;
    g_autoSortModal.window = nullptr;
    DestroyWindow(window);
    g_autoSortModal = AutoSortModalState();
    if (mode == AutoSortModalMode::Global && !g_popupWindow) {
        // The Desktop-wide modal has no popup: it created its own font/DPI
        // context, which is released together with the modal.
        FreePopupResources();
        return;
    }
    if (HWND panel = g_panel.window) {
        EnableWindow(panel, TRUE);
        if (refreshPanel) {
            PositionSettingsPanel();
            InvalidateRect(panel, nullptr, FALSE);
        }
    }
    if (HWND popup = g_popupWindow) {
        if (IsWindow(popup)) {
            g_popup.menuOpen = wasMenuOpen;
            SetForegroundWindow(popup);
        }
    }
}

struct AutoSortUndoStats {
    int restored = 0;
    std::vector<std::wstring> failedNames;
    bool hadBatch = false;
};

// Undoes one recorded batch in `groupPath`. Matching by the batch time (not
// just "the last one") keeps the action correct when several batches are
// undone in a row or when the watcher records a move while undo is running.
AutoSortUndoStats UndoAutoSortBatchAt(const std::wstring& groupPath,
                                      unsigned long long batchTime) {
    AutoSortUndoStats stats;
    if (groupPath.empty() || batchTime == 0 || !IsGroupFolder(groupPath)) {
        return stats;
    }
    std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(groupPath);
    const AutoSortJournalBatch* found = nullptr;
    for (const AutoSortJournalBatch& batch : journal) {
        if (batch.time == batchTime) {
            found = &batch;
            break;
        }
    }
    if (!found) {
        return stats;
    }
    AutoSortJournalBatch batch = *found;
    stats.hadBatch = true;
    std::wstring desktop = GetDesktopFolderPath();
    std::vector<AutoSortJournalEntry> remaining;
    for (const AutoSortJournalEntry& entry : batch.entries) {
        if (!IsPlainAutoSortFileName(entry.sourceName) ||
            !IsPlainAutoSortFileName(entry.destinationName)) {
            remaining.push_back(entry);
            stats.failedNames.push_back(entry.sourceName);
            continue;
        }
        std::wstring sourcePath = groupPath + L"\\" + entry.destinationName;
        DWORD attributes = GetFileAttributesW(sourcePath.c_str());
        if (attributes == INVALID_FILE_ATTRIBUTES) {
            continue;  // Already gone from the group: nothing to return.
        }
        if ((attributes & (FILE_ATTRIBUTE_DIRECTORY | FILE_ATTRIBUTE_REPARSE_POINT)) != 0) {
            remaining.push_back(entry);
            stats.failedNames.push_back(entry.sourceName);
            continue;
        }
        HANDLE handle = CreateFileW(sourcePath.c_str(), DELETE | FILE_READ_ATTRIBUTES, 0, nullptr,
                                    OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (handle == INVALID_HANDLE_VALUE) {
            remaining.push_back(entry);
            stats.failedNames.push_back(entry.sourceName);
            continue;
        }
        CloseHandle(handle);
        std::wstring restoredName;
        HRESULT result = AutoSortMoveToGroup(sourcePath, desktop, entry.sourceName, &restoredName);
        if (SUCCEEDED(result)) {
            stats.restored++;
            AutoSortRememberFile(desktop + L"\\" + restoredName, restoredName);
        } else {
            remaining.push_back(entry);
            stats.failedNames.push_back(entry.sourceName);
        }
    }
    UpdateAutoSortJournalAfterUndo(groupPath, batch.time, remaining);
    return stats;
}

std::wstring AutoSortUndoToastText(const AutoSortUndoStats& stats) {
    if (!stats.hadBatch) {
        return Tr(Text::AutoSortNotifyUndoEmpty);
    }
    std::wstring toast = std::wstring(Tr(Text::AutoSortNotifyUndoDone)) +
                         std::to_wstring(stats.restored);
    if (!stats.failedNames.empty()) {
        toast += L"\n" + std::wstring(Tr(Text::AutoSortNotifyUndoFailed)) +
                 AutoSortJoinNames(stats.failedNames, 4);
    }
    return toast;
}

// Undoes the given recorded batches (one per affected group, used by the
// "Undo" button of a move notification).
void UndoAutoSortRefs(const std::vector<AutoSortUndoRef>& refs) {
    AutoSortUndoStats total;
    std::vector<std::wstring> groups;
    for (const AutoSortUndoRef& ref : refs) {
        AutoSortUndoStats stats = UndoAutoSortBatchAt(ref.groupPath, ref.batchTime);
        if (!stats.hadBatch) {
            continue;
        }
        total.hadBatch = true;
        total.restored += stats.restored;
        for (const std::wstring& name : stats.failedNames) {
            if (std::find(total.failedNames.begin(), total.failedNames.end(), name) ==
                total.failedNames.end()) {
                total.failedNames.push_back(name);
            }
        }
        if (std::find(groups.begin(), groups.end(), ref.groupPath) == groups.end()) {
            groups.push_back(ref.groupPath);
        }
    }
    RequestAutoSortToast(AutoSortUndoToastText(total));
    for (const std::wstring& group : groups) {
        RequestGroupCheck(group);
    }
    RequestTilesSync();
}

void OpenAutoSortJournalModal();

// Moves the files of a Desktop-wide preview (already checked by the user) and
// records one manual journal batch per receiving group.
void ExecuteGlobalAutoSort(const std::vector<AutoSortGlobalPlanItem>& items,
                           const std::wstring& desktop) {
    struct GroupMoves {
        std::wstring groupPath;
        std::vector<AutoSortJournalEntry> entries;
    };
    std::vector<GroupMoves> groups;
    int moved = 0;
    int failed = 0;
    for (const AutoSortGlobalPlanItem& item : items) {
        if (g_stopping) {
            break;
        }
        if (!IsGroupFolder(item.groupPath)) {
            failed++;
            continue;
        }
        std::wstring sourcePath = desktop + L"\\" + item.item.name;
        std::wstring movedName;
        HRESULT result = AutoSortMoveToGroup(sourcePath, item.groupPath, item.item.name,
                                             &movedName);
        if (FAILED(result)) {
            failed++;
            continue;
        }
        moved++;
        auto it = std::find_if(groups.begin(), groups.end(), [&](const GroupMoves& group) {
            return group.groupPath == item.groupPath;
        });
        if (it == groups.end()) {
            groups.push_back({item.groupPath, {}});
            it = std::prev(groups.end());
        }
        AutoSortJournalEntry entry;
        entry.sourceName = item.item.name;
        entry.destinationName = movedName;
        it->entries.push_back(std::move(entry));
    }

    std::vector<AutoSortUndoRef> undo;
    for (GroupMoves& group : groups) {
        unsigned long long batchTime =
            AppendAutoSortJournal(group.groupPath, true, group.entries);
        if (batchTime) {
            undo.push_back({group.groupPath, batchTime});
        }
        RequestGroupCheck(group.groupPath);
    }

    std::wstring toast;
    if (moved > 0) {
        toast = std::wstring(Tr(Text::AutoSortNotifyManualDone)) + std::to_wstring(moved);
    }
    if (failed > 0) {
        if (!toast.empty()) {
            toast += L"\n";
        }
        toast += std::wstring(Tr(Text::AutoSortNotifyMoveFailed)) + std::to_wstring(failed);
    }
    if (toast.empty()) {
        toast = Tr(Text::AutoSortGlobalNone);
    }
    RequestAutoSortToast(toast, std::move(undo));
    RequestTilesSync();
}

void ExecuteAutoSortModalAction() {
    AutoSortModalMode mode = g_autoSortModal.mode;
    if (mode == AutoSortModalMode::Global) {
        std::vector<AutoSortGlobalPlanItem> items = g_autoSortModal.globalItems;
        std::wstring desktop = GetDesktopFolderPath();
        ExecuteGlobalAutoSort(items, desktop);
        CloseAutoSortModal(true);
        return;
    }
    std::wstring groupPath = g_autoSortModal.groupPath;
    if (groupPath.empty() || !IsGroupFolder(groupPath)) {
        CloseAutoSortModal(true);
        return;
    }
    if (mode == AutoSortModalMode::Journal) {
        std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(groupPath);
        if (journal.empty()) {
            RequestAutoSortToast(Tr(Text::AutoSortNotifyUndoEmpty));
            CloseAutoSortModal(true);
            return;
        }
        AutoSortUndoStats stats = UndoAutoSortBatchAt(groupPath, journal.back().time);
        RequestAutoSortToast(AutoSortUndoToastText(stats));
        RequestGroupCheck(groupPath);
        RequestTilesSync();
        // Keep the journal open after an undo, so several recent moves can be
        // undone one after another.
        CloseAutoSortModal(false);
        if (!g_stopping) {
            OpenAutoSortJournalModal();
        }
        return;
    }

    AutoSortRule rule = ReadAutoSortConfig(groupPath);
    std::wstring desktop = GetDesktopFolderPath();
    AutoSortExistingPlan plan = AutoSortScanExisting(desktop, rule);
    std::set<std::wstring> wanted;
    for (const std::wstring& name : g_autoSortModal.moveNames) {
        wanted.insert(AutoSortLower(name));
    }
    std::vector<AutoSortJournalEntry> moved;
    int failed = 0;
    for (const AutoSortExistingItem& item : plan.items) {
        if (!wanted.count(AutoSortLower(item.name))) {
            continue;
        }
        std::wstring movedName;
        HRESULT result = AutoSortMoveToGroup(item.path, groupPath, item.name, &movedName);
        if (SUCCEEDED(result)) {
            AutoSortJournalEntry entry;
            entry.sourceName = item.name;
            entry.destinationName = movedName;
            moved.push_back(std::move(entry));
        } else {
            failed++;
        }
    }
    for (const std::wstring& lockedName : plan.locked) {
        if (wanted.count(AutoSortLower(lockedName))) {
            failed++;
        }
    }
    unsigned long long batchTime = 0;
    if (!moved.empty()) {
        batchTime = AppendAutoSortJournal(groupPath, true, moved);
    }
    std::wstring toast;
    if (!moved.empty()) {
        toast = std::wstring(Tr(Text::AutoSortNotifyManualDone)) + std::to_wstring(moved.size());
    }
    if (failed > 0) {
        if (!toast.empty()) {
            toast += L"\n";
        }
        toast += std::wstring(Tr(Text::AutoSortNotifyMoveFailed)) + std::to_wstring(failed);
    }
    if (toast.empty()) {
        toast = Tr(Text::AutoSortExistingNone);
    }
    std::vector<AutoSortUndoRef> undo;
    if (batchTime) {
        undo.push_back({groupPath, batchTime});
    }
    RequestAutoSortToast(toast, std::move(undo));
    RequestGroupCheck(groupPath);
    RequestTilesSync();
    CloseAutoSortModal(true);
}

void ShowAutoSortModal() {
    if (g_autoSortModal.window || !g_windowClassesRegistered ||
        g_autoSortPanelClassName.empty()) {
        return;
    }
    bool standalone = g_autoSortModal.mode == AutoSortModalMode::Global;
    HWND owner = nullptr;
    HMONITOR monitor = nullptr;
    if (standalone) {
        FreePopupResources();
        POINT cursor = {};
        GetCursorPos(&cursor);
        monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
        UINT dpiX = 96, dpiY = 96;
        GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpiX, &dpiY);
        // A Desktop-wide modal has no popup, so give it the same DPI, theme
        // and font context the popup normally provides.
        g_popup.dpi = dpiX;
        g_popup.dark = IsSystemDarkMode();
        g_popup.highContrast = IsHighContrast();
        g_popup.glass = false;
        g_popup.tint = kNoTint;
        CreatePopupFonts();
        owner = g_desktopDefView.load();
        if (!owner) {
            owner = g_desktopList.load();
        }
        if (!owner) {
            owner = GetShellWindow();
        }
    } else {
        if (!g_popup.isGroup || g_panel.allGroups) {
            return;
        }
        HWND popup = g_popupWindow;
        if (!popup || !IsWindow(popup)) {
            return;
        }
        owner = popup;
        monitor = MonitorFromWindow(popup, MONITOR_DEFAULTTONEAREST);
    }
    int width = Px(460);
    int pad = Px(18);
    int lineHeight = Px(21);
    int buttonHeight = Px(32);
    int linesTop = Px(50);
    int buttonsTop = linesTop + (int)g_autoSortModal.lines.size() * lineHeight + Px(12);
    int height = buttonsTop + buttonHeight + Px(16);
    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    GetMonitorInfoW(monitor, &monitorInfo);
    int workWidth = monitorInfo.rcWork.right - monitorInfo.rcWork.left;
    int workHeight = monitorInfo.rcWork.bottom - monitorInfo.rcWork.top;
    int x = monitorInfo.rcWork.left + std::max(0, (workWidth - width) / 2);
    int y = monitorInfo.rcWork.top + std::max(0, (workHeight - height) / 2);
    auto buttonWidth = [&](const std::wstring& caption) {
        return std::max(Px(92), TextWidth(g_popup.labelFont, caption) + Px(32));
    };
    int right = width - pad;
    int cancelWidth = buttonWidth(g_autoSortModal.cancelCaption);
    g_autoSortModal.cancelRect = {right - cancelWidth, buttonsTop, right, buttonsTop + buttonHeight};
    if (g_autoSortModal.actionEnabled) {
        int actionWidth = buttonWidth(g_autoSortModal.actionCaption);
        g_autoSortModal.actionRect = {g_autoSortModal.cancelRect.left - Px(8) - actionWidth,
                                      buttonsTop, g_autoSortModal.cancelRect.left - Px(8),
                                      buttonsTop + buttonHeight};
    }
    g_autoSortModal.hovered = -1;
    g_autoSortModal.pressed = -1;
    g_autoSortModal.trackingMouse = false;
    g_autoSortModal.wasMenuOpen = g_popup.menuOpen;

    HWND window = CreateWindowExW(WS_EX_TOOLWINDOW, g_autoSortPanelClassName.c_str(),
                                  g_autoSortModal.title.c_str(), WS_POPUP, x, y, width, height,
                                  owner, nullptr, g_module, nullptr);
    if (!window) {
        g_autoSortModal = AutoSortModalState();
        if (standalone) {
            FreePopupResources();
        }
        return;
    }
    g_autoSortModal.window = window;
    DWORD cornerPreference = 2;
    DwmSetWindowAttribute(window, 33, &cornerPreference, sizeof(cornerPreference));
    BOOL darkMode = g_popup.dark;
    DwmSetWindowAttribute(window, 20, &darkMode, sizeof(darkMode));
    g_autoSortModal.glass = !standalone && g_popup.glass && EnableBlurBehind(window);
    if (!standalone) {
        g_popup.menuOpen = true;
    }
    ShowWindow(window, SW_SHOW);
    SetForegroundWindow(window);
    SetFocus(window);
    if (!standalone && g_panel.window) {
        EnableWindow(g_panel.window, FALSE);
    }
    InvalidateRect(window, nullptr, FALSE);
}

LRESULT CALLBACK AutoSortModalWndProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    switch (message) {
        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintAutoSortModal(window, dc);
            EndPaint(window, &paint);
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_MOUSEMOVE: {
            if (!g_autoSortModal.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_autoSortModal.trackingMouse = true;
            }
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int hovered = AutoSortModalButtonHit(point);
            if (hovered != g_autoSortModal.hovered) {
                g_autoSortModal.hovered = hovered;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            g_autoSortModal.trackingMouse = false;
            g_autoSortModal.hovered = -1;
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        case WM_LBUTTONDOWN: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            g_autoSortModal.pressed = AutoSortModalButtonHit(point);
            if (g_autoSortModal.pressed >= 0) {
                SetCapture(window);
            }
            return 0;
        }
        case WM_LBUTTONUP: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int released = AutoSortModalButtonHit(point);
            int pressed = g_autoSortModal.pressed;
            g_autoSortModal.pressed = -1;
            if (GetCapture() == window) {
                ReleaseCapture();
            }
            if (pressed >= 0 && pressed == released) {
                PostMessageW(window,
                             pressed == 0 ? kMsgAutoSortModalAction : kMsgAutoSortModalClose, 0, 0);
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }
        case WM_CAPTURECHANGED:
            g_autoSortModal.pressed = -1;
            return 0;
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                PostMessageW(window, kMsgAutoSortModalClose, 0, 0);
                return 0;
            }
            if (wParam == VK_RETURN || wParam == VK_SPACE) {
                PostMessageW(window, g_autoSortModal.actionEnabled ? kMsgAutoSortModalAction
                                                                    : kMsgAutoSortModalClose,
                             0, 0);
                return 0;
            }
            break;
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE) {
                PostMessageW(window, kMsgAutoSortModalClose, 0, 0);
            }
            break;
        case kMsgAutoSortModalAction:
            ExecuteAutoSortModalAction();
            return 0;
        case kMsgAutoSortModalClose:
            CloseAutoSortModal(true);
            return 0;
        case WM_CLOSE:
            PostMessageW(window, kMsgAutoSortModalClose, 0, 0);
            return 0;
        case WM_NCDESTROY:
            g_autoSortModal.window = nullptr;
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterAutoSortPanelClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = AutoSortModalWndProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_autoSortPanelClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void OpenAutoSortJournalModal() {
    if (!g_popup.isGroup || g_panel.allGroups || g_autoSortModal.window) {
        return;
    }
    AutoSortModalState state;
    state.mode = AutoSortModalMode::Journal;
    state.groupPath = g_popup.folderPath;
    state.groupTitle = g_popup.title;
    state.title = std::wstring(Tr(Text::AutoSortJournalTitle)) + L" — " + g_popup.title;
    state.cancelCaption = Tr(Text::AutoSortJournalClose);
    std::vector<AutoSortJournalBatch> journal = ReadAutoSortJournal(state.groupPath);
    if (journal.empty()) {
        state.lines.push_back({Tr(Text::AutoSortJournalEmpty), true});
        state.actionEnabled = false;
    } else {
        state.actionEnabled = true;
        state.actionCaption = Tr(Text::AutoSortJournalUndo);
        constexpr int kShownBatches = 6;
        int shown = 0;
        for (int i = (int)journal.size() - 1; i >= 0 && shown < kShownBatches; i--, shown++) {
            const AutoSortJournalBatch& batch = journal[(size_t)i];
            std::wstring line = AutoSortFormatJournalTime(batch.time);
            if (batch.manual) {
                line += std::wstring(L" · ") + Tr(Text::AutoSortJournalManual);
            }
            line += L": ";
            std::vector<std::wstring> names;
            for (const AutoSortJournalEntry& entry : batch.entries) {
                names.push_back(entry.sourceName);
            }
            line += AutoSortJoinNames(names, 3);
            state.lines.push_back({line, false});
        }
        if ((int)journal.size() > kShownBatches) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortJournalAndMore)) +
                     std::to_wstring((int)journal.size() - kShownBatches),
                 true});
        }
        state.lines.push_back({Tr(Text::AutoSortJournalHint), true});
    }
    g_autoSortModal = std::move(state);
    ShowAutoSortModal();
}

void OpenAutoSortExistingModal() {
    if (!g_popup.isGroup || g_panel.allGroups || g_autoSortModal.window) {
        return;
    }
    AutoSortModalState state;
    state.mode = AutoSortModalMode::Existing;
    state.groupPath = g_popup.folderPath;
    state.groupTitle = g_popup.title;
    state.title = std::wstring(Tr(Text::AutoSortExistingTitle)) + L" — " + g_popup.title;
    state.cancelCaption = Tr(Text::AutoSortExistingCancel);
    AutoSortRule rule = ReadAutoSortConfig(state.groupPath);
    std::wstring desktop = GetDesktopFolderPath();
    AutoSortExistingPlan plan = AutoSortScanExisting(desktop, rule);
    if (plan.items.empty()) {
        state.lines.push_back({Tr(Text::AutoSortExistingNone), true});
        if (!plan.locked.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingLocked)) +
                     AutoSortJoinNames(plan.locked, 4),
                 true});
        }
        state.cancelCaption = Tr(Text::AutoSortExistingClose);
        state.actionEnabled = false;
    } else {
        state.actionEnabled = true;
        state.actionCaption = std::wstring(Tr(Text::AutoSortExistingMove)) + L" (" +
                              std::to_wstring(plan.items.size()) + L")";
        for (const AutoSortExistingItem& item : plan.items) {
            state.moveNames.push_back(item.name);
        }
        state.lines.push_back(
            {std::wstring(Tr(Text::AutoSortExistingSummary)) + std::to_wstring(plan.items.size()),
             false});
        constexpr size_t kShownItems = 8;
        for (size_t i = 0; i < plan.items.size() && i < kShownItems; i++) {
            state.lines.push_back({L"• " + plan.items[i].name, false});
        }
        if (plan.items.size() > kShownItems) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortJournalAndMore)) +
                     std::to_wstring(plan.items.size() - kShownItems),
                 true});
        }
        if (!plan.locked.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingLocked)) +
                     AutoSortJoinNames(plan.locked, 4),
                 true});
        }
        std::vector<std::wstring> related = AutoSortRelatedLeftForManual(desktop, plan.items);
        if (!related.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingRelated)) +
                     AutoSortJoinNames(related, 4),
                 true});
        }
    }
    g_autoSortModal = std::move(state);
    ShowAutoSortModal();
}

// Desktop-wide sorting: every enabled group rule is applied in priority order,
// and the preview shows which group will receive which files before anything
// moves.
void OpenAutoSortGlobalModal() {
    if (g_autoSortModal.window || !g_windowClassesRegistered ||
        g_autoSortPanelClassName.empty()) {
        return;
    }
    AutoSortModalState state;
    state.mode = AutoSortModalMode::Global;
    state.title = Tr(Text::AutoSortGlobalTitle);
    state.cancelCaption = Tr(Text::AutoSortExistingCancel);
    std::wstring desktop = GetDesktopFolderPath();
    AutoSortGlobalPlan plan = AutoSortScanGlobalExisting(desktop);
    if (plan.items.empty()) {
        state.lines.push_back({Tr(Text::AutoSortGlobalNone), true});
        if (!plan.locked.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingLocked)) +
                     AutoSortJoinNames(plan.locked, 4),
                 true});
        }
        state.cancelCaption = Tr(Text::AutoSortExistingClose);
        state.actionEnabled = false;
    } else {
        state.actionEnabled = true;
        state.actionCaption = std::wstring(Tr(Text::AutoSortExistingMove)) + L" (" +
                              std::to_wstring(plan.items.size()) + L")";
        state.lines.push_back(
            {std::wstring(Tr(Text::AutoSortExistingSummary)) +
                 std::to_wstring(plan.items.size()),
             false});
        constexpr size_t kShownGroups = 8;
        size_t shownGroups = 0;
        size_t hiddenGroups = 0;
        for (const std::wstring& groupPath : plan.groupOrder) {
            std::vector<std::wstring> names;
            std::wstring groupName;
            for (const AutoSortGlobalPlanItem& item : plan.items) {
                if (item.groupPath == groupPath) {
                    if (groupName.empty()) {
                        groupName = item.groupName;
                    }
                    names.push_back(item.item.name);
                }
            }
            if (names.empty()) {
                continue;
            }
            if (shownGroups >= kShownGroups) {
                hiddenGroups++;
                continue;
            }
            state.lines.push_back({groupName + L": " + AutoSortJoinNames(names, 4), false});
            shownGroups++;
        }
        if (hiddenGroups > 0) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortJournalAndMore)) + std::to_wstring(hiddenGroups),
                 true});
        }
        if (!plan.locked.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingLocked)) +
                     AutoSortJoinNames(plan.locked, 4),
                 true});
        }
        std::vector<AutoSortExistingItem> moving;
        moving.reserve(plan.items.size());
        for (const AutoSortGlobalPlanItem& item : plan.items) {
            moving.push_back(item.item);
        }
        std::vector<std::wstring> related = AutoSortRelatedLeftForManual(desktop, moving);
        if (!related.empty()) {
            state.lines.push_back(
                {std::wstring(Tr(Text::AutoSortExistingRelated)) +
                     AutoSortJoinNames(related, 4),
                 true});
        }
        state.globalItems = std::move(plan.items);
    }
    g_autoSortModal = std::move(state);
    ShowAutoSortModal();
}

// A small toast shown at the bottom-right of the desktop after a move or an
// undo. Posted from the watcher thread to DefView, so it is always created by
// the desktop UI thread. Messages replace the current toast.
struct AutoSortToastState {
    HWND window = nullptr;
    std::wstring text;
    std::vector<AutoSortUndoRef> undo;
    RECT undoRect = {};
    bool undoHovered = false;
    bool undoPressed = false;
    bool trackingMouse = false;
};

constexpr UINT kMsgAutoSortToastUndo = WM_APP + 44;

AutoSortToastState g_autoSortToast;

void AutoSortAddWrappedToastLines(const std::wstring& text, int maxWidth,
                                  std::vector<std::wstring>* lines) {
    size_t start = 0;
    while (start <= text.size()) {
        size_t newline = text.find(L'\n', start);
        if (newline == std::wstring::npos) {
            newline = text.size();
        }
        std::wstring paragraph = text.substr(start, newline - start);
        size_t pos = 0;
        std::wstring line;
        bool added = false;
        while (pos < paragraph.size()) {
            while (pos < paragraph.size() && paragraph[pos] == L' ') {
                pos++;
            }
            if (pos >= paragraph.size()) {
                break;
            }
            size_t end = pos;
            while (end < paragraph.size() && paragraph[end] != L' ') {
                end++;
            }
            std::wstring word = paragraph.substr(pos, end - pos);
            pos = end;
            std::wstring candidate = line.empty() ? word : line + L" " + word;
            if (line.empty() || TextWidth(g_popup.labelFont, candidate) <= maxWidth) {
                line = std::move(candidate);
            } else {
                lines->push_back(line);
                added = true;
                line = std::move(word);
            }
        }
        if (!line.empty() || paragraph.empty()) {
            lines->push_back(line);
            added = true;
        }
        (void)added;
        if (newline == text.size()) {
            break;
        }
        start = newline + 1;
    }
}

void PaintAutoSortToast(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetPopupColors();
    IconCanvas canvas(client.right, client.bottom);
    canvas.FillAll(colors.background);
    int pad = Px(14);
    int lineHeight = Px(19);
    int maxWidth = std::max(Px(80), (int)client.right - pad * 2);
    std::vector<std::wstring> lines;
    AutoSortAddWrappedToastLines(g_autoSortToast.text, maxWidth, &lines);
    for (size_t i = 0; i < lines.size(); i++) {
        TextMask mask = RenderTextMask(g_popup.labelFont, lines[i], maxWidth, lineHeight,
                                       DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                           DT_NOPREFIX);
        canvas.BlendMask(mask, pad, pad + (int)i * lineHeight, colors.text);
    }
    if (!g_autoSortToast.undo.empty()) {
        const RECT& r = g_autoSortToast.undoRect;
        float opacity = g_autoSortToast.undoPressed
                            ? 0.78f
                            : (g_autoSortToast.undoHovered ? 0.90f : 1.0f);
        canvas.FillRoundedRect((float)r.left, (float)r.top, (float)r.right, (float)r.bottom,
                               (float)Px(6), colors.accent, opacity);
        TextMask label = RenderTextMask(g_popup.labelFont, Tr(Text::AutoSortToastUndo),
                                        r.right - r.left, r.bottom - r.top,
                                        DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(label, r.left, r.top, colors.onAccent);
    }
    if (g_popup.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)Px(10), 0, 0,
                               colors.text, 1.0f, (float)Px(1));
    }
    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, canvas.Pixels().data(), (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

bool AutoSortToastPointInUndo(LPARAM lParam) {
    if (g_autoSortToast.undo.empty()) {
        return false;
    }
    POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
    return PtInRect(&g_autoSortToast.undoRect, point) != FALSE;
}

LRESULT CALLBACK AutoSortToastWndProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    switch (message) {
        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintAutoSortToast(window, dc);
            EndPaint(window, &paint);
            return 0;
        }
        case WM_ERASEBKGND:
            return 1;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_MOUSEMOVE: {
            if (g_autoSortToast.undo.empty()) {
                return 0;
            }
            if (!g_autoSortToast.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_autoSortToast.trackingMouse = true;
            }
            bool hit = AutoSortToastPointInUndo(lParam);
            if (hit != g_autoSortToast.undoHovered) {
                g_autoSortToast.undoHovered = hit;
                InvalidateRect(window, nullptr, FALSE);
            }
            // Keep the toast while the pointer is over it.
            KillTimer(window, 1);
            return 0;
        }
        case WM_MOUSELEAVE:
            g_autoSortToast.trackingMouse = false;
            if (g_autoSortToast.undoHovered) {
                g_autoSortToast.undoHovered = false;
                InvalidateRect(window, nullptr, FALSE);
            }
            if (!g_autoSortToast.undo.empty()) {
                SetTimer(window, 1, 10000, nullptr);
            }
            return 0;
        case WM_LBUTTONDOWN:
            if (AutoSortToastPointInUndo(lParam)) {
                g_autoSortToast.undoPressed = true;
                SetCapture(window);
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        case WM_LBUTTONUP: {
            bool wasPressed = g_autoSortToast.undoPressed;
            g_autoSortToast.undoPressed = false;
            if (GetCapture() == window) {
                ReleaseCapture();
            }
            if (wasPressed && AutoSortToastPointInUndo(lParam)) {
                PostMessageW(window, kMsgAutoSortToastUndo, 0, 0);
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }
        case WM_CAPTURECHANGED:
            if (g_autoSortToast.undoPressed) {
                g_autoSortToast.undoPressed = false;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        case WM_TIMER:
            if (wParam == 1) {
                DestroyWindow(window);
            }
            return 0;
        case WM_CLOSE:
            DestroyWindow(window);
            return 0;
        case kMsgAutoSortToastUndo: {
            std::vector<AutoSortUndoRef> undo = std::move(g_autoSortToast.undo);
            g_autoSortToast.undo.clear();
            DestroyWindow(window);
            if (!undo.empty()) {
                UndoAutoSortRefs(undo);
            }
            return 0;
        }
        case WM_NCDESTROY:
            KillTimer(window, 1);
            if (g_autoSortToast.window == window) {
                g_autoSortToast = AutoSortToastState();
            }
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterAutoSortToastClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = AutoSortToastWndProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_autoSortToastClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void DestroyAutoSortToast() {
    if (HWND window = g_autoSortToast.window) {
        g_autoSortToast.window = nullptr;
        if (GetWindowThreadProcessId(window, nullptr) == GetCurrentThreadId()) {
            DestroyWindow(window);
        } else {
            SendMessageW(window, WM_CLOSE, 0, 0);
        }
    }
    g_autoSortToast = AutoSortToastState();
}

void ShowAutoSortToast(const std::wstring& text, const std::vector<AutoSortUndoRef>& undo) {
    if (text.empty() || !g_windowClassesRegistered || !g_autoSortToastClassRegistered ||
        g_autoSortToastClassName.empty()) {
        return;
    }
    bool hasUndo = !undo.empty();
    g_autoSortToast.text = text;
    g_autoSortToast.undo = undo;
    g_autoSortToast.undoHovered = false;
    g_autoSortToast.undoPressed = false;
    int pad = Px(14);
    int lineHeight = Px(19);
    int maxTextWidth = Px(360);
    std::vector<std::wstring> lines;
    AutoSortAddWrappedToastLines(text, maxTextWidth, &lines);
    constexpr size_t kMaxToastLines = 8;
    if (lines.size() > kMaxToastLines) {
        lines.resize(kMaxToastLines);
    }
    int textHeight = std::max(1, (int)lines.size()) * lineHeight;
    int buttonHeight = hasUndo ? Px(26) : 0;
    int buttonGap = hasUndo ? Px(8) : 0;
    int width = maxTextWidth + pad * 2;
    int height = pad + textHeight + buttonGap + buttonHeight + pad;
    g_autoSortToast.undoRect = {0, 0, 0, 0};
    if (hasUndo) {
        int captionWidth = TextWidth(g_popup.labelFont, Tr(Text::AutoSortToastUndo));
        int buttonWidth = std::min(maxTextWidth, std::max(Px(84), captionWidth + Px(28)));
        int top = pad + textHeight + buttonGap;
        g_autoSortToast.undoRect = {pad, top, pad + buttonWidth, top + buttonHeight};
    }
    POINT cursor = {};
    GetCursorPos(&cursor);
    HMONITOR monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    GetMonitorInfoW(monitor, &monitorInfo);
    int x = monitorInfo.rcWork.right - width - Px(18);
    int y = monitorInfo.rcWork.bottom - height - Px(18);
    x = std::max((int)monitorInfo.rcWork.left, x);
    y = std::max((int)monitorInfo.rcWork.top, y);

    DWORD exStyle = WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | (hasUndo ? 0 : WS_EX_TRANSPARENT);
    HWND window = g_autoSortToast.window;
    if (!window || !IsWindow(window)) {
        window = CreateWindowExW(exStyle, g_autoSortToastClassName.c_str(), L"", WS_POPUP, x, y,
                                 width, height, nullptr, nullptr, g_module, nullptr);
        if (!window) {
            return;
        }
        g_autoSortToast.window = window;
        DWORD cornerPreference = 2;
        DwmSetWindowAttribute(window, 33, &cornerPreference, sizeof(cornerPreference));
        BOOL darkMode = g_popup.dark;
        DwmSetWindowAttribute(window, 20, &darkMode, sizeof(darkMode));
    } else {
        LONG_PTR currentStyle = GetWindowLongPtrW(window, GWL_EXSTYLE);
        LONG_PTR wantedStyle = hasUndo ? (currentStyle & ~WS_EX_TRANSPARENT)
                                       : (currentStyle | WS_EX_TRANSPARENT);
        if (wantedStyle != currentStyle) {
            SetWindowLongPtrW(window, GWL_EXSTYLE, wantedStyle);
        }
        SetWindowPos(window, HWND_TOPMOST, x, y, width, height,
                     SWP_NOACTIVATE | SWP_NOZORDER);
    }
    if (HWND created = g_autoSortToast.window) {
        KillTimer(created, 1);
        SetTimer(created, 1, hasUndo ? 10000 : 5000, nullptr);
        if (created == window && IsWindowVisible(window) == FALSE) {
            SetWindowPos(window, HWND_TOPMOST, x, y, width, height, SWP_NOACTIVATE | SWP_SHOWWINDOW);
        }
        InvalidateRect(window, nullptr, FALSE);
    }
}

void ActivatePanelControl(const PanelControl& control) {
    switch (control.action) {
        case PanelAction::Page: {
            int page = control.value;
            if (page == 2 && (!g_popup.isGroup || g_panel.allGroups)) {
                page = 0;
            }
            if (page < 0 || page > 2) {
                page = 0;
            }
            if (g_panel.page != page) {
                g_panel.page = page;
                g_panel.autoSortExpanded = -1;
                g_panel.hovered = -1;
                g_panel.pressed = -1;
                PositionSettingsPanel();  // The other page may be taller or shorter.
            }
            break;
        }

        case PanelAction::Scope:
            if (g_panel.allGroups != (control.value == 1)) {
                g_panel.allGroups = (control.value == 1);
                if (g_panel.allGroups) {
                    g_panel.page = 0;  // Auto-sort isn't available for all groups.
                    g_panel.autoSortExpanded = -1;
                }
                g_panel.hovered = -1;
                g_panel.pressed = -1;
                // The other scope can show different rows (for example the
                // all-groups view may be a list while this group's is icons),
                // so the panel may need to grow or shrink.
                PositionSettingsPanel();
            }
            break;

        case PanelAction::Reset:
            if (!GroupHasAnyOwnSettings()) {
                break;
            }
            for (int id = 0; id < kGroupSettingCount; id++) {
                ClearGroupOwnSetting(g_popup.folderPath, (GroupSettingId)id);
            }
            Wh_Log(L"\"%s\" now uses the all-groups settings", g_popup.title.c_str());
            RequestGroupCheck(g_popup.folderPath);
            if (HWND popup = g_popupWindow) {
                ApplyPopupSettings(popup);
            }
            RequestTilesSync();
            break;

        case PanelAction::Tint:
        case PanelAction::TileLabelColor: {
            int tint = control.value;
            if (tint == kCustomTint && !PickCustomColor(control.action, &tint)) {
                break;
            }
            ChangeGroupSetting(SettingForAction(control.action), tint);
            break;
        }

        case PanelAction::ResetStyle:
            ResetTileAppearance();
            break;

        case PanelAction::AutoSortEnable:
        case PanelAction::AutoSortCategoryToggle:
        case PanelAction::AutoSortCategoryOpen:
        case PanelAction::AutoSortFormat:
        case PanelAction::AutoSortCustom:
        case PanelAction::AutoSortExclusions:
        case PanelAction::AutoSortPriority:
        case PanelAction::AutoSortMaxSize:
        case PanelAction::AutoSortDelay:
        case PanelAction::AutoSortExisting:
        case PanelAction::AutoSortJournal: {
            if (g_panel.allGroups || !g_popup.isGroup) {
                break;
            }
            if (control.action == PanelAction::AutoSortExisting) {
                OpenAutoSortExistingModal();
                break;
            }
            if (control.action == PanelAction::AutoSortJournal) {
                OpenAutoSortJournalModal();
                break;
            }
            if (control.action == PanelAction::AutoSortCustom ||
                control.action == PanelAction::AutoSortExclusions ||
                control.action == PanelAction::AutoSortPriority ||
                control.action == PanelAction::AutoSortMaxSize ||
                control.action == PanelAction::AutoSortDelay) {
                AutoSortInputKind kind = AutoSortInputKind::CustomPatterns;
                if (control.action == PanelAction::AutoSortExclusions) {
                    kind = AutoSortInputKind::Exclusions;
                } else if (control.action == PanelAction::AutoSortPriority) {
                    kind = AutoSortInputKind::Priority;
                } else if (control.action == PanelAction::AutoSortMaxSize) {
                    kind = AutoSortInputKind::MaxSize;
                } else if (control.action == PanelAction::AutoSortDelay) {
                    kind = AutoSortInputKind::Delay;
                }
                OpenAutoSortInput(kind);
                break;
            }
            AutoSortRule rule = ReadAutoSortConfig(g_popup.folderPath);
            bool save = true;
            if (control.action == PanelAction::AutoSortEnable) {
                rule.enabled = !rule.enabled;
                Wh_Log(L"Auto-sort %s for \"%s\"", rule.enabled ? L"enabled" : L"disabled",
                       g_popup.title.c_str());
            } else if (control.action == PanelAction::AutoSortCategoryToggle) {
                int category = control.value;
                if (category < 0 || category >= kAutoSortCategoryCount) {
                    break;
                }
                bool any = AutoSortCategoryActiveCount(rule.patterns, category) > 0;
                AutoSortSetCategory(&rule.patterns, category, !any);
                if (!any) {
                    g_panel.autoSortExpanded = category;
                }
                Wh_Log(L"Auto-sort category %d %s for \"%s\"", category,
                       any ? L"cleared" : L"enabled", g_popup.title.c_str());
            } else if (control.action == PanelAction::AutoSortCategoryOpen) {
                g_panel.autoSortExpanded = g_panel.autoSortExpanded == control.value
                                               ? -1
                                               : control.value;
                save = false;
            } else if (control.action == PanelAction::AutoSortFormat) {
                bool on = AutoSortTogglePattern(&rule.patterns, control.data);
                Wh_Log(L"Auto-sort format %s %s for \"%s\"", control.data.c_str(),
                       on ? L"enabled" : L"removed", g_popup.title.c_str());
            }
            if (save) {
                WriteAutoSortConfig(g_popup.folderPath, rule);
                PositionSettingsPanel();
            }
            break;
        }

        case PanelAction::AutoSort:
            break;

        default: {
            int value = control.isToggle ? (PanelValue(control.action) ? 0 : 1) : control.value;
            ChangeGroupSetting(SettingForAction(control.action), value);
            break;
        }
    }
    if (g_panel.window) {
        InvalidateRect(g_panel.window, nullptr, FALSE);
    }
}

void PanelHitTestLayout(const PanelLayout& layout, POINT point, int* controlIndex,
                        int* helpIndex) {
    *controlIndex = -1;
    *helpIndex = -1;
    for (int i = 0; i < (int)layout.helps.size(); i++) {
        if (PtInRect(&layout.helps[i].badge, point)) {
            *helpIndex = i;
            return;
        }
    }
    for (int i = 0; i < (int)layout.controls.size(); i++) {
        if (PtInRect(&layout.controls[i].rect, point)) {
            *controlIndex = i;
            return;
        }
    }
}

// The panel slides a little way out from the popup while fading in.
void StepPanelAnimation(HWND window) {
    float time = std::min(1.0f, (GetTickCount64() - g_panel.openedTime) /
                                    (float)kPanelOpenMilliseconds);
    float progress = 1 - std::pow(1 - time, 3.0f);
    int offset = (int)std::lround((1 - progress) * Px(12)) * -g_panel.slideDirection;
    g_panel.opacity = progress;
    SetWindowPos(window, nullptr, g_panel.finalRect.left + offset, g_panel.finalRect.top, 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
    InvalidateRect(window, nullptr, FALSE);
    if (time >= 1) {
        KillTimer(window, kPanelTimer);
        g_panel.opacity = 1;
    }
}

LRESULT CALLBACK PanelWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;  // Covers the colour picker.
    switch (message) {
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;  // Clicking doesn't take the focus.

        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintPanel(window, dc);
            EndPaint(window, &paint);
            return 0;
        }

        case WM_ERASEBKGND:
            return 1;

        case WM_MOUSEMOVE: {
            if (!g_panel.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_panel.trackingMouse = true;
            }
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            PanelLayout layout = BuildPanelLayout();
            int hovered = -1, help = -1;
            PanelHitTestLayout(layout, point, &hovered, &help);
            if (hovered != g_panel.hovered || help != g_panel.hoveredHelp) {
                bool helpChanged = help != g_panel.hoveredHelp;
                g_panel.hovered = hovered;
                g_panel.hoveredHelp = help;
                InvalidateRect(window, nullptr, FALSE);
                if (helpChanged) {
                    if (help >= 0) {
                        ShowHelpTooltip(window, layout.helps[help]);
                    } else {
                        HideHelpTooltip();
                    }
                }
            }
            return 0;
        }

        case WM_MOUSELEAVE:
            g_panel.trackingMouse = false;
            g_panel.hovered = -1;
            HideHelpTooltip();
            InvalidateRect(window, nullptr, FALSE);
            return 0;

        case WM_LBUTTONDOWN: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            PanelLayout layout = BuildPanelLayout();
            int hovered = -1, help = -1;
            PanelHitTestLayout(layout, point, &hovered, &help);
            g_panel.pressed = help >= 0 ? -1 : hovered;
            HideHelpTooltip();
            if (g_panel.pressed >= 0) {
                SetCapture(window);
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }

        case WM_LBUTTONUP: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            PanelLayout layout = BuildPanelLayout();
            int index = -1, help = -1;
            PanelHitTestLayout(layout, point, &index, &help);
            int pressed = g_panel.pressed;
            g_panel.pressed = -1;
            if (GetCapture() == window) {
                ReleaseCapture();
            }
            // Same rule as the popup: press and release on the same control.
            if (index >= 0 && index == pressed) {
                ActivatePanelControl(layout.controls[index]);
            }
            return 0;
        }

        case WM_CAPTURECHANGED:
            g_panel.pressed = -1;
            return 0;

        case WM_TIMER:
            if (wParam == kPanelTimer) {
                StepPanelAnimation(window);
            }
            return 0;

        case WM_NCDESTROY:
            DestroyHelpTooltip();
            g_panel.window = nullptr;
            g_panel.hovered = -1;
            g_panel.hoveredHelp = -1;
            g_panel.pressed = -1;
            g_panel.trackingMouse = false;
            if (HWND popup = g_popupWindow) {
                InvalidateRect(popup, nullptr, FALSE);  // Un-highlight the gear.
            }
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterPanelClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = PanelWindowProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_panelClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void OpenSettingsPanel(HWND popup, int page = 0) {
    if (g_panel.window || !g_windowClassesRegistered) {
        return;
    }
    g_panel.allGroups = false;
    g_panel.page = (page == 2 && g_popup.isGroup) ? 2 : 0;
    g_panel.autoSortExpanded = -1;
    g_panel.hovered = -1;
    g_panel.hoveredHelp = -1;
    g_panel.pressed = -1;

    PanelLayout layout = BuildPanelLayout();
    g_panel.finalRect = ComputePanelRect(layout.size);
    RECT start = g_panel.finalRect;

    // The popup is the "owner" (the parent argument, for a WS_POPUP window).
    HWND panel = CreateWindowExW(WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE, g_panelClassName.c_str(),
                                 L"Group settings", WS_POPUP, start.left, start.top,
                                 layout.size.cx, layout.size.cy, popup, nullptr, g_module,
                                 nullptr);
    if (!panel) {
        Wh_Log(L"Couldn't open the settings panel (error %u)", (unsigned)GetLastError());
        return;
    }
    g_panel.window = panel;

    // Same styling as the popup: rounded corners, dark border, and blur.
    DWORD cornerPreference = 2;
    DwmSetWindowAttribute(panel, 33, &cornerPreference, sizeof(cornerPreference));
    BOOL darkMode = g_popup.dark;
    DwmSetWindowAttribute(panel, 20, &darkMode, sizeof(darkMode));
    g_panel.glass = g_popup.glass && EnableBlurBehind(panel);

    if (g_settings.animatePopup) {
        g_panel.opacity = 0;
        g_panel.openedTime = GetTickCount64();
        SetTimer(panel, kPanelTimer, 15, nullptr);
        StepPanelAnimation(panel);
    } else {
        g_panel.opacity = 1;
    }
    ShowWindow(panel, SW_SHOWNOACTIVATE);
    InvalidateRect(popup, nullptr, FALSE);  // Highlight the gear.
}

void CloseSettingsPanel() {
    DestroyHelpTooltip();
    if (HWND panel = g_panel.window) {
        DestroyWindow(panel);
    }
}

void ToggleSettingsPanel(HWND popup) {
    if (g_panel.window) {
        CloseSettingsPanel();
    } else {
        OpenSettingsPanel(popup);
    }
}

// --- Searching apps across all groups ----------------------------------------
//
// A small search window opened from the desktop (Ctrl+F, the tile menu or the
// keyboard tile mode). It lists apps from every group whose name contains
// what you type, and launches the chosen one with Enter or a click. Like the
// popup, it is drawn on a canvas so it can blur the desktop behind it.

struct SearchHit {
    std::wstring name;
    std::wstring path;
    std::wstring group;
    bool isGroup = false;
    IconImage icon;
    bool iconLoaded = false;
};

void OpenGroupPopupByFolder(const std::wstring& folderPath);

struct {
    HWND window = nullptr;
    std::wstring query;
    std::vector<SearchHit> index;
    std::vector<int> matches;  // Indices into `index`.
    int selected = 0;
    int scroll = 0;
    int hovered = -1;
    int dpi = 96;
    bool dark = false;
    bool highContrast = false;
    bool glass = false;
    bool trackingMouse = false;
    bool menuOpen = false;
    RECT workArea = {};
    RECT fullRect = {};
    HFONT labelFont = nullptr;
    HFONT titleFont = nullptr;
    HFONT symbolFont = nullptr;
} g_search;

std::wstring g_searchClassName;
std::atomic<HWND> g_searchWindowForNotify{nullptr};
constexpr UINT kMsgSearchRefresh = WM_APP + 21;

// Called from the watcher thread after the background search index changed.
void NotifySearchIndexUpdated() {
    if (HWND window = g_searchWindowForNotify.load()) {
        PostMessageW(window, kMsgSearchRefresh, 0, 0);
    }
}

int SPx(int value) {
    return MulDiv(value, g_search.dpi, 96);
}

int SearchRowHeight() {
    return SPx(44);
}

int SearchRowsTop() {
    return SPx(12 + 40 + 8);
}

bool SearchShowingRecent() {
    return g_search.query.empty() && !g_search.matches.empty();
}

int SearchResultsTop() {
    return SearchRowsTop() + (SearchShowingRecent() ? SPx(24) : 0);
}

int SearchVisibleRows() {
    return 8;
}

void FreeSearchFonts() {
    if (g_search.labelFont) {
        DeleteObject(g_search.labelFont);
        g_search.labelFont = nullptr;
    }
    if (g_search.titleFont) {
        DeleteObject(g_search.titleFont);
        g_search.titleFont = nullptr;
    }
    if (g_search.symbolFont) {
        DeleteObject(g_search.symbolFont);
        g_search.symbolFont = nullptr;
    }
}

void CreateSearchFonts() {
    FreeSearchFonts();
    NONCLIENTMETRICSW metrics = {};
    metrics.cbSize = sizeof(metrics);
    SystemParametersInfoForDpi(SPI_GETNONCLIENTMETRICS, sizeof(metrics), &metrics, 0,
                               g_search.dpi);
    LOGFONTW label = metrics.lfMessageFont;
    label.lfQuality = ANTIALIASED_QUALITY;
    g_search.labelFont = CreateFontIndirectW(&label);
    LOGFONTW title = metrics.lfMessageFont;
    title.lfHeight = MulDiv(title.lfHeight, 5, 4);
    title.lfWeight = FW_SEMIBOLD;
    title.lfQuality = ANTIALIASED_QUALITY;
    g_search.titleFont = CreateFontIndirectW(&title);
    for (PCWSTR fontName : {L"Segoe Fluent Icons", L"Segoe MDL2 Assets"}) {
        if (g_search.symbolFont) {
            DeleteObject(g_search.symbolFont);
        }
        g_search.symbolFont = CreateFontW(
            -SPx(16), 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
            OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY, DEFAULT_PITCH,
            fontName);
        WCHAR actualName[LF_FACESIZE] = L"";
        HDC dc = GetDC(nullptr);
        HGDIOBJ previousFont = SelectObject(dc, g_search.symbolFont);
        GetTextFaceW(dc, LF_FACESIZE, actualName);
        SelectObject(dc, previousFont);
        ReleaseDC(nullptr, dc);
        if (_wcsicmp(actualName, fontName) == 0) {
            break;
        }
    }
}

bool EnableSearchBlur(HWND window) {
    if (!IsTransparencyEnabled()) {
        return false;
    }
    auto setCompositionAttribute = GetSetWindowCompositionAttribute();
    if (!setCompositionAttribute) {
        return false;
    }
    MARGINS everywhere = {-1, -1, -1, -1};
    DwmExtendFrameIntoClientArea(window, &everywhere);
    AccentPolicy accent = {};
    accent.state = 4;
    accent.flags = 2;
    DWORD alpha = (DWORD)std::lround(g_settings.popupOpacity * 2.55);
    COLORREF base = g_search.dark ? RGB(32, 32, 32) : RGB(243, 243, 243);
    accent.tintColor = (alpha << 24) | base;
    WindowCompositionAttributeData data = {19, &accent, sizeof(accent)};
    return setCompositionAttribute(window, &data) != FALSE;
}

PopupColors GetSearchColors() {
    COLORREF accent = GetSysColor(COLOR_HIGHLIGHT);
    if (g_search.highContrast) {
        COLORREF window = GetSysColor(COLOR_WINDOW);
        return {window, window, GetSysColor(COLOR_WINDOWTEXT), GetSysColor(COLOR_GRAYTEXT),
                accent, accent, 0.45f, 0.30f, GetSysColor(COLOR_HIGHLIGHTTEXT)};
    }
    if (g_search.dark) {
        return {RGB(44, 44, 44), RGB(50, 50, 50), RGB(255, 255, 255), RGB(170, 170, 170),
                accent, RGB(255, 255, 255), 0.10f, 0.05f, RGB(255, 255, 255)};
    }
    return {RGB(249, 249, 249), RGB(255, 255, 255), RGB(0, 0, 0), RGB(96, 96, 96), accent,
            RGB(0, 0, 0), 0.07f, 0.035f, RGB(255, 255, 255)};
}

SIZE SearchWindowSize() {
    int width = SPx(460);
    int rows = 0;
    if (!g_search.matches.empty()) {
        rows = std::min((int)g_search.matches.size(), SearchVisibleRows());
    } else if (!g_search.query.empty()) {
        rows = 1;  // "No matches"
    }
    int height = SearchResultsTop() + rows * SearchRowHeight() + SPx(8);
    return {width, height};
}

RECT SearchRectForSize(SIZE size) {
    const RECT& work = g_search.workArea;
    int x = work.left + ((work.right - work.left) - size.cx) / 2;
    int y = work.top + ((work.bottom - work.top) - size.cy) / 3;
    x = std::max((int)work.left, x);
    y = std::max((int)work.top, y);
    return {x, y, x + size.cx, y + size.cy};
}

void ResizeSearchWindow() {
    if (!g_search.window) {
        return;
    }
    SIZE size = SearchWindowSize();
    RECT rect = SearchRectForSize(size);
    g_search.fullRect = rect;
    SetWindowPos(g_search.window, nullptr, rect.left, rect.top, size.cx, size.cy,
                 SWP_NOZORDER | SWP_NOACTIVATE);
    InvalidateRect(g_search.window, nullptr, FALSE);
}

void RefreshSearchIndexCopy() {
    std::vector<SearchHit> items;
    std::wstring groupBadge = Tr(Text::SearchGroupBadge);
    {
        std::lock_guard<std::mutex> lock(g_searchIndexLock);
        items.reserve(g_searchIndexApps.size() + g_searchIndexGroups.size());
        for (const SearchIndexApp& app : g_searchIndexApps) {
            SearchHit hit;
            hit.name = app.name;
            hit.path = app.path;
            hit.group = app.group;
            hit.isGroup = false;
            items.push_back(std::move(hit));
        }
        for (const SearchIndexGroup& group : g_searchIndexGroups) {
            SearchHit hit;
            hit.name = group.name;
            hit.path = group.path;
            hit.group = groupBadge;
            hit.isGroup = true;
            items.push_back(std::move(hit));
        }
    }
    g_search.index = std::move(items);
}

void RecomputeSearchMatches() {
    g_search.matches.clear();
    g_search.selected = 0;
    g_search.scroll = 0;
    g_search.hovered = -1;
    if (g_search.query.empty()) {
        // Empty query: show recently launched apps that are still in a group.
        for (const std::wstring& path : GetRecentApps()) {
            for (int i = 0; i < (int)g_search.index.size(); i++) {
                if (!g_search.index[i].isGroup &&
                    _wcsicmp(g_search.index[i].path.c_str(), path.c_str()) == 0) {
                    g_search.matches.push_back(i);
                    break;
                }
            }
            if (g_search.matches.size() >= kMaxRecentApps) {
                break;
            }
        }
        ResizeSearchWindow();
        return;
    }

    // Split the query into words; every word must appear in the app's name
    // or group name, in any order ("chr map" finds Character Map).
    std::vector<std::wstring> words;
    for (size_t start = 0; start < g_search.query.size();) {
        while (start < g_search.query.size() && iswspace(g_search.query[start])) {
            start++;
        }
        size_t end = start;
        while (end < g_search.query.size() && !iswspace(g_search.query[end])) {
            end++;
        }
        if (end > start) {
            std::wstring word = g_search.query.substr(start, end - start);
            CharLowerBuffW(word.data(), (DWORD)word.size());
            words.push_back(std::move(word));
        }
        start = end;
    }
    if (!words.empty()) {
        std::vector<std::pair<int, int>> found;  // {score, index}; lower score first.
        for (int i = 0; i < (int)g_search.index.size(); i++) {
            const SearchHit& item = g_search.index[i];
            std::wstring haystack =
                item.isGroup ? item.name : item.name + L" " + item.group;
            CharLowerBuffW(haystack.data(), (DWORD)haystack.size());
            int score = INT_MAX;
            bool allMatch = true;
            for (const std::wstring& word : words) {
                size_t position = haystack.find(word);
                if (position == std::wstring::npos) {
                    allMatch = false;
                    break;
                }
                score = std::min(score, (int)position);
            }
            if (allMatch) {
                found.push_back({score, i});
            }
        }
        std::stable_sort(found.begin(), found.end(),
                         [](const auto& a, const auto& b) { return a.first < b.first; });
        for (size_t i = 0; i < found.size() && i < 60; i++) {
            g_search.matches.push_back(found[i].second);
        }
    }
    ResizeSearchWindow();
}

void LaunchSearchPath(std::wstring path, bool isGroup) {
    if (HWND window = g_search.window) {
        DestroyWindow(window);
    }
    if (isGroup) {
        OpenGroupPopupByFolder(path);
        return;
    }
    RecordRecentApp(path);
    SHELLEXECUTEINFOW info = {};
    info.cbSize = sizeof(info);
    info.lpFile = path.c_str();
    info.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&info)) {
        Wh_Log(L"Couldn't launch \"%s\" (error %u)", path.c_str(), (unsigned)GetLastError());
    }
}

void OpenSearchLocationPath(std::wstring path, bool isGroup) {
    if (HWND window = g_search.window) {
        DestroyWindow(window);
    }
    if (isGroup) {
        SHELLEXECUTEINFOW info = {};
        info.cbSize = sizeof(info);
        info.lpVerb = L"open";
        info.lpFile = path.c_str();
        info.nShow = SW_SHOWNORMAL;
        if (!ShellExecuteExW(&info)) {
            Wh_Log(L"Couldn't open the group folder (error %u)", (unsigned)GetLastError());
        }
        return;
    }
    PIDLIST_ABSOLUTE pidl = ILCreateFromPathW(path.c_str());
    if (pidl) {
        SHOpenFolderAndSelectItems(pidl, 0, nullptr, 0);
        ILFree(pidl);
    } else {
        Wh_Log(L"Couldn't find \"%s\" to open its location", path.c_str());
    }
}

void LaunchSearchHit(int index) {
    if (index < 0 || index >= (int)g_search.matches.size()) {
        return;
    }
    const SearchHit hit = g_search.index[g_search.matches[index]];
    LaunchSearchPath(hit.path, hit.isGroup);
}

void OpenSearchHitLocation(int index) {
    if (index < 0 || index >= (int)g_search.matches.size()) {
        return;
    }
    const SearchHit hit = g_search.index[g_search.matches[index]];
    OpenSearchLocationPath(hit.path, hit.isGroup);
}

void EnsureSearchSelectionVisible() {
    int visible = SearchVisibleRows();
    if (g_search.selected < g_search.scroll) {
        g_search.scroll = g_search.selected;
    } else if (g_search.selected >= g_search.scroll + visible) {
        g_search.scroll = g_search.selected - visible + 1;
    }
    g_search.scroll = std::clamp(g_search.scroll, 0,
                                 std::max(0, (int)g_search.matches.size() - visible));
}

int SearchRowAtPoint(POINT point) {
    RECT client;
    GetClientRect(g_search.window, &client);
    int top = SearchResultsTop();
    if (point.y < top) {
        return -1;
    }
    int row = (point.y - top) / SearchRowHeight() + g_search.scroll;
    if (row < 0 || row >= (int)g_search.matches.size()) {
        return -1;
    }
    if (point.y >= top + SearchVisibleRows() * SearchRowHeight()) {
        return -1;
    }
    return row;
}

void PaintSearch(HWND window, HDC screen) {
    RECT client;
    GetClientRect(window, &client);
    if (client.right <= 0 || client.bottom <= 0) {
        return;
    }
    PopupColors colors = GetSearchColors();
    IconCanvas canvas(client.right, client.bottom);
    if (!g_search.glass) {
        canvas.FillAll(colors.background);
    }

    int padding = SPx(12);
    RECT field = {padding, padding, client.right - padding, padding + SPx(40)};
    canvas.FillRoundedRect((float)field.left, (float)field.top, (float)field.right,
                           (float)field.bottom, (float)SPx(8), colors.field,
                           g_search.glass ? 0.55f : 1.0f, colors.dimText, 0.25f, 1.0f);

    RECT glyph = {field.left + SPx(8), field.top, field.left + SPx(36), field.bottom};
    TextMask glyphMask = RenderTextMask(g_search.symbolFont, L"\xE721",
                                        glyph.right - glyph.left, glyph.bottom - glyph.top,
                                        DT_CENTER | DT_VCENTER | DT_SINGLELINE);
    canvas.BlendMask(glyphMask, glyph.left, glyph.top, colors.dimText);

    RECT text = {glyph.right + SPx(2), field.top, field.right - SPx(8), field.bottom};
    int textWidth = text.right - text.left;
    int textHeight = text.bottom - text.top;
    if (g_search.query.empty()) {
        TextMask placeholder = RenderTextMask(g_search.titleFont, Tr(Text::SearchPlaceholder),
                                              textWidth - SPx(6), textHeight,
                                              DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                                  DT_END_ELLIPSIS | DT_NOPREFIX);
        canvas.BlendMask(placeholder, text.left + SPx(6), text.top, colors.dimText);
    } else {
        TextMask typed = RenderTextMask(g_search.titleFont, g_search.query, textWidth,
                                        textHeight,
                                        DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                            DT_END_ELLIPSIS | DT_NOPREFIX);
        canvas.BlendMask(typed, text.left, text.top, colors.text);
    }
    // A caret after the text, like a text field's.
    int caretX = text.left + std::min(TextWidth(g_search.titleFont, g_search.query),
                                      std::max(0, textWidth - SPx(4)));
    canvas.FillRoundedRect((float)caretX + 1.0f, (float)field.top + SPx(9),
                           (float)caretX + 1.0f + (float)SPx(2),
                           (float)field.bottom - SPx(9), (float)SPx(1), colors.text, 0.9f);

    int rowsTop = SearchRowsTop();
    int resultsTop = SearchResultsTop();
    int rowHeight = SearchRowHeight();
    if (SearchShowingRecent()) {
        RECT heading = {padding + SPx(10), rowsTop, client.right - padding, resultsTop};
        TextMask headingMask = RenderTextMask(
            g_search.labelFont, Tr(Text::SearchRecent), heading.right - heading.left,
            heading.bottom - heading.top,
            DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS | DT_NOPREFIX);
        canvas.BlendMask(headingMask, heading.left, heading.top, colors.dimText);
    }
    if (!g_search.query.empty() && g_search.matches.empty()) {
        RECT message = {padding, rowsTop, client.right - padding, rowsTop + rowHeight};
        TextMask empty = RenderTextMask(g_search.labelFont, Tr(Text::SearchNoMatches),
                                        message.right - message.left,
                                        message.bottom - message.top,
                                        DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        canvas.BlendMask(empty, message.left, message.top, colors.dimText);
    } else {
        int visible = SearchVisibleRows();
        for (int row = 0; row < visible; row++) {
            int matchIndex = g_search.scroll + row;
            if (matchIndex >= (int)g_search.matches.size()) {
                break;
            }
            SearchHit& hit = g_search.index[g_search.matches[matchIndex]];
            RECT cell = {padding, resultsTop + row * rowHeight, client.right - padding,
                         resultsTop + (row + 1) * rowHeight};
            bool chosen = matchIndex == g_search.selected;
            bool hovered = matchIndex == g_search.hovered;
            if (chosen || hovered) {
                canvas.FillRoundedRect((float)cell.left + SPx(2), (float)cell.top + SPx(2),
                                       (float)cell.right - SPx(2), (float)cell.bottom - SPx(2),
                                       (float)SPx(6), chosen ? colors.accent : colors.shade,
                                       chosen ? 0.22f : colors.hoverOpacity);
            }
            int iconSide = SPx(28);
            int iconLeft = cell.left + SPx(10);
            int iconTop = cell.top + (rowHeight - iconSide) / 2;
            if (!hit.iconLoaded) {
                hit.icon = LoadItemIcon(hit.path, iconSide);
                hit.iconLoaded = true;
            }
            if (hit.icon.size > 0) {
                canvas.DrawImage(hit.icon, iconLeft, iconTop);
            }
            int nameLeft = iconLeft + iconSide + SPx(10);
            int groupWidth = std::min(TextWidth(g_search.labelFont, hit.group) + SPx(12),
                                      (int)(cell.right - nameLeft) / 2);
            RECT nameRect = {nameLeft, cell.top, cell.right - SPx(10) - groupWidth, cell.bottom};
            TextMask nameMask = RenderTextMask(g_search.labelFont, hit.name,
                                               std::max(10, (int)(nameRect.right - nameRect.left)),
                                               rowHeight,
                                               DT_LEFT | DT_VCENTER | DT_SINGLELINE |
                                                   DT_END_ELLIPSIS | DT_NOPREFIX);
            canvas.BlendMask(nameMask, nameRect.left, nameRect.top, colors.text);
            if (groupWidth > SPx(24)) {
                RECT groupRect = {cell.right - SPx(10) - groupWidth, cell.top, cell.right - SPx(10),
                                  cell.bottom};
                TextMask groupMask =
                    RenderTextMask(g_search.labelFont, hit.group, groupWidth, rowHeight,
                                   DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                                       DT_NOPREFIX);
                canvas.BlendMask(groupMask, groupRect.left, groupRect.top, colors.dimText);
            }
        }
    }

    if (g_search.highContrast) {
        canvas.FillRoundedRect(0, 0, (float)client.right, (float)client.bottom, (float)SPx(8), 0,
                               0, colors.text, 1.0f, (float)SPx(1));
    }

    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = client.right;
    info.bmiHeader.biHeight = -client.bottom;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP buffer = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!buffer || !bits) {
        return;
    }
    memcpy(bits, canvas.Pixels().data(), (size_t)client.right * client.bottom * sizeof(Pixel));
    HDC dc = CreateCompatibleDC(screen);
    HGDIOBJ previousBitmap = SelectObject(dc, buffer);
    BitBlt(screen, 0, 0, client.right, client.bottom, dc, 0, 0, SRCCOPY);
    SelectObject(dc, previousBitmap);
    DeleteDC(dc);
    DeleteObject(buffer);
}

LRESULT CALLBACK SearchWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    switch (message) {
        case WM_MOUSEACTIVATE:
            return MA_ACTIVATE;

        case WM_PAINT: {
            PAINTSTRUCT paint;
            HDC dc = BeginPaint(window, &paint);
            PaintSearch(window, dc);
            EndPaint(window, &paint);
            return 0;
        }

        case WM_ERASEBKGND:
            return 1;

        case WM_MOUSEMOVE: {
            if (!g_search.trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                g_search.trackingMouse = true;
            }
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int row = SearchRowAtPoint(point);
            if (row != g_search.hovered) {
                g_search.hovered = row;
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }

        case WM_MOUSELEAVE:
            g_search.trackingMouse = false;
            g_search.hovered = -1;
            InvalidateRect(window, nullptr, FALSE);
            return 0;

        case WM_LBUTTONUP: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int row = SearchRowAtPoint(point);
            if (row >= 0) {
                LaunchSearchHit(row);
            }
            return 0;
        }

        case WM_RBUTTONUP: {
            POINT point = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            int row = SearchRowAtPoint(point);
            if (row < 0) {
                return 0;
            }
            // Capture the hit before the menu runs: if the background index
            // refreshes meanwhile, row numbers could point at another item.
            const SearchHit& clicked = g_search.index[g_search.matches[row]];
            std::wstring clickedPath = clicked.path;
            bool clickedIsGroup = clicked.isGroup;
            g_search.selected = row;
            POINT screen = point;
            ClientToScreen(window, &screen);
            HMENU menu = CreatePopupMenu();
            if (!menu) {
                return 0;
            }
            AppendMenuW(menu, MF_STRING, 1, Tr(Text::TileMenuOpen));
            AppendMenuW(menu, MF_STRING, 2, Tr(Text::OpenFileLocation));
            SetMenuDefaultItem(menu, 1, FALSE);
            g_search.menuOpen = true;
            UINT command = TrackPopupMenuEx(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON, screen.x,
                                            screen.y, window, nullptr);
            g_search.menuOpen = false;
            DestroyMenu(menu);
            if (!IsWindow(window)) {
                return 0;
            }
            if (command == 1) {
                LaunchSearchPath(clickedPath, clickedIsGroup);
            } else if (command == 2) {
                OpenSearchLocationPath(clickedPath, clickedIsGroup);
            }
            if (IsWindow(window)) {
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }

        case WM_KEYDOWN: {
            int count = (int)g_search.matches.size();
            if (wParam == VK_ESCAPE) {
                DestroyWindow(window);
            } else if (wParam == VK_BACK) {
                if (!g_search.query.empty()) {
                    g_search.query.pop_back();
                    RecomputeSearchMatches();
                    InvalidateRect(window, nullptr, FALSE);
                }
            } else if (wParam == VK_UP && count > 0) {
                g_search.selected = std::max(0, g_search.selected - 1);
                EnsureSearchSelectionVisible();
                InvalidateRect(window, nullptr, FALSE);
            } else if (wParam == VK_DOWN && count > 0) {
                g_search.selected = std::min(count - 1, g_search.selected + 1);
                EnsureSearchSelectionVisible();
                InvalidateRect(window, nullptr, FALSE);
            } else if (wParam == VK_PRIOR && count > 0) {
                g_search.selected = std::max(0, g_search.selected - SearchVisibleRows());
                EnsureSearchSelectionVisible();
                InvalidateRect(window, nullptr, FALSE);
            } else if (wParam == VK_NEXT && count > 0) {
                g_search.selected = std::min(count - 1, g_search.selected + SearchVisibleRows());
                EnsureSearchSelectionVisible();
                InvalidateRect(window, nullptr, FALSE);
            } else if (wParam == VK_RETURN) {
                if (count > 0) {
                    if (GetKeyState(VK_CONTROL) & 0x8000) {
                        OpenSearchHitLocation(g_search.selected);
                    } else {
                        LaunchSearchHit(g_search.selected);
                    }
                }
            } else if (wParam == 'V' && (GetKeyState(VK_CONTROL) & 0x8000)) {
                if (OpenClipboard(window)) {
                    HANDLE data = GetClipboardData(CF_UNICODETEXT);
                    if (data) {
                        if (const WCHAR* text = (const WCHAR*)GlobalLock(data)) {
                            for (const WCHAR* p = text; *p && g_search.query.size() < 120; p++) {
                                if (*p >= L' ' && *p != 127) {
                                    g_search.query.push_back(*p);
                                } else if (*p == L'\n' || *p == L'\r') {
                                    break;
                                }
                            }
                            GlobalUnlock(data);
                            RecomputeSearchMatches();
                            InvalidateRect(window, nullptr, FALSE);
                        }
                    }
                    CloseClipboard();
                }
            }
            return 0;
        }

        case WM_CHAR: {
            WCHAR ch = (WCHAR)wParam;
            if (ch >= L' ' && ch != 127 && g_search.query.size() < 120) {
                g_search.query.push_back(ch);
                RecomputeSearchMatches();
                InvalidateRect(window, nullptr, FALSE);
            }
            return 0;
        }

        case kMsgSearchRefresh: {
            if (g_search.menuOpen) {
                // Don't reorder or reset rows under an open context menu; the
                // watcher posts another refresh once the index changes again.
                return 0;
            }
            // Keep the selected row on the same item across re-indexing.
            std::wstring selectedPath;
            bool selectedIsGroup = false;
            int selectedOffset = std::max(0, g_search.selected - g_search.scroll);
            if (g_search.selected >= 0 && g_search.selected < (int)g_search.matches.size()) {
                const SearchHit& selected =
                    g_search.index[g_search.matches[g_search.selected]];
                selectedPath = selected.path;
                selectedIsGroup = selected.isGroup;
            }
            RefreshSearchIndexCopy();
            RecomputeSearchMatches();
            if (!selectedPath.empty()) {
                for (int i = 0; i < (int)g_search.matches.size(); i++) {
                    const SearchHit& hit = g_search.index[g_search.matches[i]];
                    if (hit.isGroup == selectedIsGroup &&
                        _wcsicmp(hit.path.c_str(), selectedPath.c_str()) == 0) {
                        g_search.selected = i;
                        g_search.scroll = std::clamp(
                            std::max(0, i - selectedOffset), 0,
                            std::max(0, (int)g_search.matches.size() - SearchVisibleRows()));
                        break;
                    }
                }
            }
            InvalidateRect(window, nullptr, FALSE);
            return 0;
        }

        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE && !g_search.menuOpen) {
                PostMessageW(window, WM_CLOSE, 0, 0);
            }
            break;

        case WM_CLOSE:
            DestroyWindow(window);
            return 0;

        case WM_NCDESTROY:
            g_search.window = nullptr;
            if (g_searchWindowForNotify.load() == window) {
                g_searchWindowForNotify.store(nullptr);
            }
            g_search.trackingMouse = false;
            g_search.menuOpen = false;
            g_search.hovered = -1;
            FreeSearchFonts();
            g_search.index.clear();
            g_search.matches.clear();
            break;
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterSearchClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DROPSHADOW;
    windowClass.lpfnWndProc = SearchWindowProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_searchClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void CloseGlobalSearch() {
    if (HWND window = g_search.window) {
        DestroyWindow(window);
    }
}

// The optional system-wide hotkey that opens the search from any app. It is
// registered on the desktop's DefView window, so WM_HOTKEY arrives on the
// desktop thread and is handled by DefViewSubclassProc.
constexpr int kSearchHotkeyId = 0xD4A1;
bool g_searchHotkeyRegistered = false;
bool g_searchHotkeyAttempted = false;
HWND g_searchHotkeyWindow = nullptr;
UINT g_searchHotkeyAttemptMods = 0;
UINT g_searchHotkeyAttemptVk = 0;

void UpdateSearchHotkey(HWND window) {
    if (!window || !IsWindow(window)) {
        return;
    }
    if (g_searchHotkeyRegistered && g_searchHotkeyWindow != window) {
        g_searchHotkeyRegistered = false;
        g_searchHotkeyAttempted = false;
    }
    if (g_searchHotkeyRegistered) {
        if (g_settings.searchHotkeyValid && g_searchHotkeyWindow == window &&
            g_settings.searchHotkeyMods == g_searchHotkeyAttemptMods &&
            g_settings.searchHotkeyVk == g_searchHotkeyAttemptVk) {
            return;
        }
        UnregisterHotKey(g_searchHotkeyWindow, kSearchHotkeyId);
        g_searchHotkeyRegistered = false;
    }
    if (!g_settings.searchHotkeyValid) {
        g_searchHotkeyAttempted = false;
        return;
    }
    if (g_searchHotkeyAttempted && g_searchHotkeyWindow == window &&
        g_settings.searchHotkeyMods == g_searchHotkeyAttemptMods &&
        g_settings.searchHotkeyVk == g_searchHotkeyAttemptVk) {
        return;  // Already tried this combination (it may be taken by another app).
    }
    g_searchHotkeyAttempted = true;
    g_searchHotkeyWindow = window;
    g_searchHotkeyAttemptMods = g_settings.searchHotkeyMods;
    g_searchHotkeyAttemptVk = g_settings.searchHotkeyVk;
    if (RegisterHotKey(window, kSearchHotkeyId,
                       g_settings.searchHotkeyMods | MOD_NOREPEAT,
                       g_settings.searchHotkeyVk)) {
        g_searchHotkeyRegistered = true;
        Wh_Log(L"Registered the global search hotkey");
    } else {
        Wh_Log(L"Couldn't register the global search hotkey (error %u)",
               (unsigned)GetLastError());
    }
}

void UnregisterSearchHotkey() {
    if (g_searchHotkeyRegistered && g_searchHotkeyWindow) {
        UnregisterHotKey(g_searchHotkeyWindow, kSearchHotkeyId);
    }
    g_searchHotkeyRegistered = false;
    g_searchHotkeyAttempted = false;
    g_searchHotkeyWindow = nullptr;
}

void OpenGlobalSearch() {
    if (g_stopping) {
        return;
    }
    if (g_search.window) {
        DestroyWindow(g_search.window);
    }
    if (!g_windowClassesRegistered || g_searchClassName.empty()) {
        return;
    }
    if (g_popupWindow) {
        ClosePopupAnimated(g_popupWindow);
    }
    g_search.query.clear();
    g_search.matches.clear();
    g_search.selected = 0;
    g_search.scroll = 0;
    g_search.hovered = -1;
    g_search.trackingMouse = false;
    g_search.menuOpen = false;
    RefreshSearchIndexCopy();
    POINT cursor;
    GetCursorPos(&cursor);
    HMONITOR monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info)) {
        RECT work = {0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN)};
        g_search.workArea = work;
    } else {
        g_search.workArea = info.rcWork;
    }
    UINT dpiX = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpiX, &dpiY);
    g_search.dpi = (int)dpiX;
    g_search.dark = IsSystemDarkMode();
    g_search.highContrast = IsHighContrast();
    CreateSearchFonts();
    RecomputeSearchMatches();  // Fills in recent apps for the empty query too.
    SIZE size = SearchWindowSize();
    RECT rect = SearchRectForSize(size);
    HWND window = CreateWindowExW(WS_EX_TOOLWINDOW, g_searchClassName.c_str(), L"Search",
                                  WS_POPUP, rect.left, rect.top, size.cx, size.cy, nullptr,
                                  nullptr, g_module, nullptr);
    if (!window) {
        Wh_Log(L"Couldn't create the search window (error %u)", (unsigned)GetLastError());
        FreeSearchFonts();
        return;
    }
    g_search.window = window;
    g_searchWindowForNotify.store(window);
    g_search.fullRect = rect;
    DWORD cornerPreference = 2;
    DwmSetWindowAttribute(window, 33, &cornerPreference, sizeof(cornerPreference));
    BOOL darkMode = g_search.dark;
    DwmSetWindowAttribute(window, 20, &darkMode, sizeof(darkMode));
    g_search.glass =
        g_settings.blurredPopup && !g_search.highContrast && EnableSearchBlur(window);
    ShowWindow(window, SW_SHOW);
    SetForegroundWindow(window);
    InvalidateRect(window, nullptr, FALSE);
}

// Opens the popup for a group (or other folder), beside it on the desktop.
// `anchor` is the group's icon and `item` is the icon plus its label, both
// in screen coordinates. `byHover`: opened by hovering, so it doesn't take
// the focus, and closes when the mouse leaves (see CheckMouseLeft).
void ShowGroupPopup(const std::wstring& folderPath, const std::wstring& title,
                    const RECT& anchor, const RECT& item, bool isGroup, bool byHover) {
    if (HWND existing = g_popupWindow) {
        DestroyWindow(existing);
    }
    if (!g_windowClassesRegistered) {
        return;
    }

    // Which monitor is the group on, and what's its display scaling?
    POINT center = {(anchor.left + anchor.right) / 2, (anchor.top + anchor.bottom) / 2};
    HMONITOR monitor = MonitorFromPoint(center, MONITOR_DEFAULTTONEAREST);
    UINT dpiX = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpiX, &dpiY);

    g_popup.dpi = dpiX;
    g_popup.dark = IsSystemDarkMode();
    g_popup.highContrast = IsHighContrast();
    g_popup.title = title;
    g_popup.folderPath = folderPath;
    g_popup.isGroup = isGroup;
    g_popup.hoverOpened = byHover;
    g_popup.closeOnLeave = byHover;
    g_popup.leftTime = 0;
    g_popup.scroll = 0;
    g_popup.scrollTarget = 0;
    g_popup.openedTime = GetTickCount64();
    g_popup.hovered = -1;
    g_popup.keyboard = -1;
    g_popup.typeSearch.clear();
    g_popup.typeSearchTime = 0;
    g_popup.pressed = -1;
    g_popup.titleHovered = false;
    g_popup.titlePressed = false;
    g_popup.draggingOut = false;
    g_popup.reordering = false;
    g_popup.dragged = -1;
    g_popup.gearHovered = false;
    g_popup.gearPressed = false;
    ReadPopupLayoutSettings();
    LoadGroupItems(folderPath);
    CreatePopupFonts();

    MONITORINFO monitorInfo = {};
    monitorInfo.cbSize = sizeof(monitorInfo);
    GetMonitorInfoW(monitor, &monitorInfo);
    g_popup.workArea = monitorInfo.rcWork;  // PopupSize needs this.
    SIZE size = PopupSize();

    // Every app starts in its own slot, so there's nothing to animate yet.
    // (A WS_POPUP window has no border, so its inside is as wide as it is.)
    for (int i = 0; i < (int)g_popup.items.size(); i++) {
        RECT cell = PopupCellRect(i, size.cx);
        g_popup.items[i].x = (float)cell.left;
        g_popup.items[i].y = (float)cell.top;
    }
    g_popup.iconRect = anchor;
    g_popup.itemRect = item;

    g_popup.layoutSize = size;
    g_popup.fullRect = ComputePopupRect(size);
    g_popup.animation = 0;
    g_popup.contentOpacity = 1;

    // With the animation, the window starts out exactly over the group's
    // icon, and grows from there.
    RECT start = g_settings.animatePopup ? anchor : g_popup.fullRect;

    // WS_POPUP: no title bar or border. WS_EX_TOOLWINDOW: no taskbar button.
    HWND window = CreateWindowExW(
        WS_EX_TOOLWINDOW, g_popupClassName.c_str(), title.c_str(), WS_POPUP, start.left, start.top,
        std::max(1L, start.right - start.left), std::max(1L, start.bottom - start.top),
        nullptr, nullptr, g_module, nullptr);
    if (!window) {
        Wh_Log(L"Couldn't create the popup (error %u)", (unsigned)GetLastError());
        FreePopupResources();
        return;
    }
    g_popupWindow = window;

    // Windows 11 window styling: rounded corners, and a dark border in dark
    // mode. The numbers are DWMWA_WINDOW_CORNER_PREFERENCE (33) with
    // DWMWCP_ROUND (2), and DWMWA_USE_IMMERSIVE_DARK_MODE (20).
    DWORD cornerPreference = 2;
    DwmSetWindowAttribute(window, 33, &cornerPreference, sizeof(cornerPreference));
    BOOL darkMode = g_popup.dark;
    DwmSetWindowAttribute(window, 20, &darkMode, sizeof(darkMode));

    // The blurred, see-through background, like the Start menu (see
    // EnableBlurBehind above). If it can't be turned on, the popup is solid.
    g_popup.glass = g_settings.blurredPopup && !g_popup.highContrast && EnableBlurBehind(window);

    if (g_settings.animatePopup) {
        g_popup.contentOpacity = 0;  // Fully faded until the first step.
    }
    if (byHover) {
        // Shown on top, but without taking the focus from whatever has it.
        ShowWindow(window, SW_SHOWNOACTIVATE);
        SetWindowPos(window, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        SetTimer(window, kLeaveTimer, 100, nullptr);
    } else {
        ShowWindow(window, SW_SHOW);
        SetForegroundWindow(window);
    }
    if (g_settings.animatePopup) {
        StartOpenClose(window, 1);
    }
}

// ---- 9b. Group tiles on the desktop ----------------------------------------
//
// Windows draws every ordinary desktop icon in the same fixed-size grid cell,
// so a folder's icon can't be bigger (or smaller) than the others. To give
// each group its own size - and a working area to match - the mod draws the
// groups itself: each group is a small see-through window (a "tile") on the
// desktop, with its tile picture, its name, and a click/hover/drop area the
// size of the whole window. The group folders themselves are kept in
// %LOCALAPPDATA%\DesktopAppGroups\Groups, off the desktop, so Explorer
// doesn't draw its own icon for them next to the tiles.
//
// The tiles are child windows of the desktop's folder view (SHELLDLL_DefView),
// created and handled on the desktop's thread, like the popup. Each tile
// remembers where it was put ("TilePos" in the group's data) and can be
// dragged anywhere on the desktop.

// Sizes of the tile's short side at 100% display scaling, for the three
// "Desktop icon" choices: Small, Medium, Large. Rectangular shapes make the
// other side longer according to the chosen proportions (see TilePixelSize).
const int kTileSizes[] = {48, 64, 96};

// Everything about how a group's tile looks and behaves on the desktop,
// read from the group's settings (see "Group settings").
struct TileSettings {
    int preset = 2;                   // 0 = small, 1 = medium, 2 = large.
    int shape = kTileShapeSquare;     // Square, horizontal or vertical rectangle.
    int ratio = kTileRatioDefault;    // 4:3, 3:2, 2:1 or 16:9 for rectangles.
    int fill = kTileFillDefault;      // Background density: 0 light, 1 normal, 2 dense.
    int style = kTileStyleGlass;      // Background: 0 glass, 1 solid colour, 2 outline.
    int corners = kTileCornerDefault; // 0 small, 1 medium, 2 large, 3 round.
    int iconDensity = 0;              // 0 = standard icon grid, 1 = denser (more icons).
    bool showLabel = true;            // Draw the group's name under the tile.
    int countMode = kTileCountOff;    // 0 = off, 1 = corner badge, 2 = in the label.
    int labelSize = 1;                // 0 = small, 1 = normal, 2 = large label text.
    bool labelSingleLine = false;     // Keep the label on one line with an ellipsis.
    bool shadow = false;              // Draw a soft shadow under the tile.
    bool hoverGlow = false;           // Accent highlight around the tile under the mouse.
    bool locked = false;              // Don't let the tile be dragged around.
    bool snapToGrid = false;          // Dropped tiles snap to the desktop icon grid.
    bool edgeSnap = false;            // Dropped tiles snap to the screen edges.
    bool smartAlign = false;          // Magnet to other tiles while dragging.
    bool raiseOnUse = false;          // Clicking or dragging brings the tile to the front.
    int iconScale = 1;                // 0 = small tile icons, 1 = normal, 2 = large.
    int labelColor = -1;              // Label colour, or -1 for the default white.
    std::wstring customIconPath;      // Picture shown instead of the app icons.
};

TileSettings ReadTileSettings(const std::wstring& folderPath) {
    TileSettings s;
    s.preset = std::clamp(GetGroupSetting(folderPath, kSettingDesktopIcon), 0, 2);
    s.shape = std::clamp(GetGroupSetting(folderPath, kSettingTileShape), 0, 2);
    s.ratio = std::clamp(GetGroupSetting(folderPath, kSettingTileRatio), 0, kTileRatioCount - 1);
    s.fill = std::clamp(GetGroupSetting(folderPath, kSettingTileFill), 0, kTileFillLevels - 1);
    s.style = std::clamp(GetGroupSetting(folderPath, kSettingTileStyle), 0, 2);
    s.corners = std::clamp(GetGroupSetting(folderPath, kSettingTileCorners), 0,
                           kTileCornerPresets - 1);
    s.iconDensity = GetGroupSetting(folderPath, kSettingTileIconDensity) != 0 ? 1 : 0;
    s.showLabel = GetGroupSetting(folderPath, kSettingShowTileLabel) != 0;
    s.countMode = std::clamp(GetGroupSetting(folderPath, kSettingShowAppCount), 0, 2);
    s.labelSize = std::clamp(GetGroupSetting(folderPath, kSettingTileLabelSize), 0, 2);
    s.labelSingleLine = GetGroupSetting(folderPath, kSettingTileLabelSingleLine) != 0;
    s.shadow = GetGroupSetting(folderPath, kSettingTileShadow) != 0;
    s.hoverGlow = GetGroupSetting(folderPath, kSettingTileHoverGlow) != 0;
    s.locked = GetGroupSetting(folderPath, kSettingLockTile) != 0;
    s.snapToGrid = GetGroupSetting(folderPath, kSettingSnapToGrid) != 0;
    s.edgeSnap = GetGroupSetting(folderPath, kSettingEdgeSnap) != 0;
    s.smartAlign = GetGroupSetting(folderPath, kSettingSmartAlign) != 0;
    s.raiseOnUse = GetGroupSetting(folderPath, kSettingRaiseOnUse) != 0;
    s.iconScale = std::clamp(GetGroupSetting(folderPath, kSettingTileIconScale), 0, 2);
    s.labelColor = ResolveTint(GetGroupSetting(folderPath, kSettingTileLabelColor));
    s.customIconPath = ReadGroupValue(folderPath, L"TileIconPath");
    return s;
}

class TileDropTarget;

struct GroupTile {
    HWND hwnd = nullptr;
    std::wstring folderPath;  // The group's folder (in the groups folder).
    std::wstring title;       // What's written under the tile.
    int preset = 2;           // 0 = small, 1 = medium, 2 = large.
    int shape = kTileShapeSquare;   // Square, horizontal or vertical rectangle.
    int ratio = kTileRatioDefault;  // Proportions of a rectangular tile.
    int fill = kTileFillDefault;    // Background density.
    int style = kTileStyleGlass;    // Background style.
    int corners = kTileCornerDefault;  // Corner roundness preset.
    int iconDensity = 0;      // 0 = standard icon grid, 1 = denser.
    bool showLabel = true;    // Draw the group's name under the tile.
    int countMode = kTileCountOff;  // 0 = off, 1 = badge, 2 = in the label.
    int labelSize = 1;        // 0 = small, 1 = normal, 2 = large label text.
    bool labelSingleLine = false;  // Keep the label on one line.
    bool shadow = false;      // Draw a soft shadow under the tile.
    bool hoverGlow = false;   // Accent highlight around the tile under the mouse.
    bool locked = false;      // Don't let the tile be dragged around.
    bool snapToGrid = false;  // Snap to the desktop icon grid after a drag.
    bool edgeSnap = false;    // Snap to the screen edges after a drag.
    bool smartAlign = false;  // Magnet to other tiles while dragging.
    bool raiseOnUse = false;  // Bring the tile above others when clicked/dragged.
    int iconScale = 1;        // 0 = small tile icons, 1 = normal, 2 = large.
    int labelColor = -1;      // Label colour, or -1 for the default white.
    std::wstring customIconPath;  // Picture shown instead of the app icons.
    bool keyboardFocused = false; // Selected with the keyboard from the desktop.
    int dpi = 96;
    int tileW = 48, tileH = 48;  // The tile picture's size in pixels.
    int width = 0, height = 0;
    HFONT labelFont = nullptr;
    RECT rect = {};           // Screen coordinates of the whole tile window.
    std::wstring layoutKey;   // Display layout TilePos/layout positions belong to.

    // Mouse state.
    bool trackingMouse = false;
    bool pressed = false;
    bool dragging = false;
    bool suppressClick = false;
    bool hoverBlocked = false;  // Opened by hovering: wait until the mouse
                                // leaves before opening again.
    bool hovered = false;       // The mouse is over the tile (for the highlight).
    POINT pressCursor = {};     // Cursor (screen) when the button went down.
    POINT grabOffset = {};      // Cursor minus the window's corner.

    // Cached tile picture (shadow, icon, badge, label) without the hover
    // highlight. Rebuilt only when the group's apps or tile settings change,
    // so hovering and dragging don't read the folder and reload every icon.
    int tint = 0;
    bool baseValid = false;
    std::vector<Pixel> basePixels;
    std::vector<GroupEntry> cachedApps;

    TileDropTarget* dropTarget = nullptr;  // Registered with OLE; released with the tile.
};

std::vector<GroupTile*> g_tiles;  // Desktop thread only.
std::wstring g_tileClassName;

// Keyboard navigation of the tiles from the desktop (Tab enters it, arrows
// and Tab move between tiles, Enter opens, Shift+F10 opens the menu, Esc
// leaves). Only one tile is highlighted at a time.
GroupTile* g_keyboardTile = nullptr;
std::wstring g_tileTypeSearch;
ULONGLONG g_tileTypeSearchTime = 0;
void ExitTileKeyboardMode();

constexpr UINT_PTR kTileHoverTimer = 1;

GroupTile* TileFromWindow(HWND window) {
    return (GroupTile*)GetWindowLongPtrW(window, GWLP_USERDATA);
}

// The tile picture's size for a size preset, shape and proportions at `dpi`.
// The short side comes from kTileSizes; a rectangle's long side is the
// chosen proportion of that (4:3, 3:2, 2:1 or 16:9).
void TilePixelSize(int preset, int shape, int ratio, int dpi, int* tileW, int* tileH) {
    int side = MulDiv(kTileSizes[std::clamp(preset, 0, 2)], dpi, 96);
    int r = std::clamp(ratio, 0, kTileRatioCount - 1);
    int longSide = MulDiv(side, kTileRatioWidth[r], kTileRatioHeight[r]);
    if (shape == kTileShapeHorizontal) {
        *tileW = longSide;
        *tileH = side;
    } else if (shape == kTileShapeVertical) {
        *tileW = side;
        *tileH = longSide;
    } else {
        *tileW = side;
        *tileH = side;
    }
}

// The window's size: the tile picture on top, and room for the name
// underneath (two lines, or one when asked) - the whole of this is the
// tile's working area. With the label hidden, the window stops just below
// the picture.
bool TileWindowSize(HFONT font, int tileW, int tileH, bool showLabel, bool singleLine,
                    int dpi, int* width, int* height) {
    int gap = MulDiv(4, dpi, 96);
    *width = tileW + MulDiv(24, dpi, 96);
    if (!showLabel) {
        *height = tileH + gap;
        return true;
    }
    HDC dc = GetDC(nullptr);
    HGDIOBJ previous = SelectObject(dc, font);
    TEXTMETRICW metrics = {};
    bool ok = GetTextMetricsW(dc, &metrics) != 0;
    SelectObject(dc, previous);
    ReleaseDC(nullptr, dc);
    if (!ok) {
        return false;
    }
    int lines = singleLine ? 1 : 2;
    *height = tileH + gap + metrics.tmHeight * lines + MulDiv(2, dpi, 96);
    return true;
}

// The label's font at `dpi`; `sizeLevel` is 0 = small (85%), 1 = normal,
// 2 = large (125%).
HFONT CreateTileLabelFont(int dpi, int sizeLevel) {
    NONCLIENTMETRICSW metrics = {};
    metrics.cbSize = sizeof(metrics);
    if (!SystemParametersInfoForDpi(SPI_GETNONCLIENTMETRICS, sizeof(metrics), &metrics, 0,
                                    dpi)) {
        metrics.lfMessageFont.lfHeight = -MulDiv(12, dpi, 96);
        wcscpy_s(metrics.lfMessageFont.lfFaceName, L"Segoe UI");
    }
    LOGFONTW label = metrics.lfMessageFont;
    float scale = sizeLevel == 0 ? 0.85f : (sizeLevel == 2 ? 1.25f : 1.0f);
    label.lfHeight = (LONG)std::lround(label.lfHeight * scale);
    if (label.lfHeight == 0) {
        label.lfHeight = -MulDiv(12, dpi, 96);
    }
    label.lfQuality = ANTIALIASED_QUALITY;
    return CreateFontIndirectW(&label);
}

// Works out the tile's picture size and the window's size (tile + name below
// it) for a tile's settings at `dpi`. Used both when creating a tile and when
// saving where a new group should first appear.
bool ComputeTileMetrics(const TileSettings& s, int dpi, int* tileW, int* tileH, int* width,
                        int* height) {
    TilePixelSize(s.preset, s.shape, s.ratio, dpi, tileW, tileH);
    HFONT font = CreateTileLabelFont(dpi, s.labelSize);
    if (!font) {
        return false;
    }
    bool ok = TileWindowSize(font, *tileW, *tileH, s.showLabel, s.labelSingleLine, dpi,
                             width, height);
    DeleteObject(font);
    return ok;
}

bool ReadTilePosition(const std::wstring& folderPath, POINT* point) {
    std::wstring text = ReadGroupValue(folderPath, L"TilePos");
    if (text.empty()) {
        return false;
    }
    WCHAR* end = nullptr;
    long x = wcstol(text.c_str(), &end, 10);
    if (!end || *end != L',') {
        return false;
    }
    long y = wcstol(end + 1, &end, 10);
    if (!end || *end != L'\0') {
        return false;
    }
    point->x = (LONG)x;
    point->y = (LONG)y;
    return true;
}

// The centre of a tile's picture, worked out from its saved TilePos and the
// group's tile settings. Used when a group is dissolved so its last app can
// go back where the tile was. False if there's no saved position.
bool ReadTileCenter(const std::wstring& folderPath, POINT* center) {
    POINT pos;
    if (!ReadTilePosition(folderPath, &pos)) {
        return false;
    }
    TileSettings s = ReadTileSettings(folderPath);
    POINT probe = {pos.x + 24, pos.y + 24};
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(MonitorFromPoint(probe, MONITOR_DEFAULTTONEAREST),
                     MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int tileW = 0, tileH = 0, width = 0, height = 0;
    if (!ComputeTileMetrics(s, (int)dpi, &tileW, &tileH, &width, &height)) {
        return false;
    }
    center->x = pos.x + width / 2;
    center->y = pos.y + tileH / 2;
    return true;
}

// Keeps a tile's whole working area on the monitor it's on.
void ClampTilePosition(const RECT& rect, int* x, int* y) {
    POINT center = {(rect.left + rect.right) / 2, (rect.top + rect.bottom) / 2};
    HMONITOR monitor = MonitorFromPoint(center, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info)) {
        return;
    }
    int width = rect.right - rect.left, height = rect.bottom - rect.top;
    *x = std::clamp(*x, (int)info.rcWork.left,
                    std::max((int)info.rcWork.left, (int)info.rcWork.right - width));
    *y = std::clamp(*y, (int)info.rcWork.top,
                    std::max((int)info.rcWork.top, (int)info.rcWork.bottom - height));
}

// Snaps a tile after it's dropped, according to the "Snap to desktop grid"
// and "Snap to screen edges" settings. The grid cell size comes from the
// desktop's own icon list (LVM_GETITEMSPACING), so tiles line up with the
// normal desktop icons.
void SnapTilePosition(GroupTile* tile, int* x, int* y) {
    if (tile->snapToGrid) {
        int cellW = MulDiv(76, tile->dpi, 96);
        int cellH = MulDiv(100, tile->dpi, 96);
        HWND list = g_desktopList;
        POINT origin = {0, 0};
        if (list && IsWindow(list)) {
            DWORD spacing =
                (DWORD)(UINT_PTR)SendMessageW(list, LVM_GETITEMSPACING, FALSE, 0);
            int cx = LOWORD(spacing), cy = HIWORD(spacing);
            if (cx >= 16 && cy >= 16) {
                cellW = cx;
                cellH = cy;
            }
            MapWindowPoints(list, nullptr, &origin, 1);
        }
        // Line the tile picture's centre up with the nearest grid cell's centre.
        double centerX = *x + tile->width / 2.0;
        double centerY = *y + tile->tileH / 2.0;
        auto nearestCell = [](double value, int originValue, int cell) {
            return (int)std::llround((value - originValue - cell / 2.0) / cell);
        };
        int column = nearestCell(centerX, origin.x, cellW);
        int row = nearestCell(centerY, origin.y, cellH);
        *x = origin.x + column * cellW + cellW / 2 - tile->width / 2;
        *y = origin.y + row * cellH + cellH / 2 - tile->tileH / 2;
    }
    if (tile->edgeSnap) {
        // Magnetic screen edges: when let go near a work-area edge, sit flush.
        POINT center = {*x + tile->width / 2, *y + tile->tileH / 2};
        HMONITOR monitor = MonitorFromPoint(center, MONITOR_DEFAULTTONEAREST);
        MONITORINFO info = {};
        info.cbSize = sizeof(info);
        if (GetMonitorInfoW(monitor, &info)) {
            int threshold = MulDiv(28, tile->dpi, 96);
            if (std::abs(*x - (int)info.rcWork.left) <= threshold) {
                *x = info.rcWork.left;
            } else if (std::abs((int)info.rcWork.right - (*x + tile->width)) <= threshold) {
                *x = (int)info.rcWork.right - tile->width;
            }
            if (std::abs(*y - (int)info.rcWork.top) <= threshold) {
                *y = info.rcWork.top;
            } else if (std::abs((int)info.rcWork.bottom - (*y + tile->height)) <= threshold) {
                *y = (int)info.rcWork.bottom - tile->height;
            }
        }
    }
}

// ---- Remembering tile positions per display layout --------------------------
//
// TilePos holds the current position (kept for compatibility and for the
// single-app dissolve fallback). TileLayouts remembers positions for up to 8
// monitor arrangements, keyed by a hash of all monitors' device names, work
// areas and DPIs, so changing resolution, scaling or unplugging a monitor and
// coming back later restores every tile to where it was.

BOOL CALLBACK CollectDisplayLayoutProc(HMONITOR monitor, HDC, LPRECT, LPARAM param) {
    auto* parts = (std::vector<std::wstring>*)param;
    MONITORINFOEXW info = {};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info)) {
        return TRUE;
    }
    UINT dpiX = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpiX, &dpiY);
    WCHAR text[256] = L"";
    swprintf_s(text, L"%s:%ld,%ld,%ld,%ld:%ld,%ld,%ld,%ld:%u", info.szDevice,
               info.rcMonitor.left, info.rcMonitor.top, info.rcMonitor.right,
               info.rcMonitor.bottom, info.rcWork.left, info.rcWork.top, info.rcWork.right,
               info.rcWork.bottom, dpiX);
    parts->push_back(text);
    return TRUE;
}

std::wstring CurrentDisplayLayoutKey() {
    std::vector<std::wstring> parts;
    EnumDisplayMonitors(nullptr, nullptr, CollectDisplayLayoutProc, (LPARAM)&parts);
    if (parts.empty()) {
        return L"";
    }
    std::sort(parts.begin(), parts.end());
    ULONGLONG hash = 1469598103934665603ULL;
    for (const std::wstring& part : parts) {
        for (WCHAR ch : part) {
            hash ^= (unsigned)ch;
            hash *= 1099511628211ULL;
        }
        hash ^= 0xFF;
        hash *= 1099511628211ULL;
    }
    WCHAR text[17] = L"";
    swprintf_s(text, L"%016llX", hash);
    return text;
}

bool ParseLayoutPosition(const std::wstring& item, POINT* point) {
    size_t equals = item.find(L'=');
    if (equals == std::wstring::npos) {
        return false;
    }
    std::wstring coords = item.substr(equals + 1);
    WCHAR* end = nullptr;
    long x = wcstol(coords.c_str(), &end, 10);
    if (!end || *end != L',') {
        return false;
    }
    long y = wcstol(end + 1, &end, 10);
    if (!end || *end != L'\0') {
        return false;
    }
    point->x = x;
    point->y = y;
    return true;
}

bool ReadLayoutPosition(const std::wstring& folderPath, const std::wstring& layoutKey,
                        POINT* point) {
    if (layoutKey.empty()) {
        return false;
    }
    std::wstring text = ReadGroupValue(folderPath, L"TileLayouts");
    for (size_t start = 0; start < text.size();) {
        size_t end = text.find(L';', start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring item = text.substr(start, end - start);
        size_t equals = item.find(L'=');
        if (equals != std::wstring::npos &&
            _wcsicmp(item.substr(0, equals).c_str(), layoutKey.c_str()) == 0 &&
            ParseLayoutPosition(item, point)) {
            return true;
        }
        start = end + 1;
    }
    return false;
}

void WriteTileLayoutPosition(const std::wstring& folderPath, const std::wstring& layoutKey,
                             int x, int y) {
    if (layoutKey.empty()) {
        return;
    }
    std::wstring text = ReadGroupValue(folderPath, L"TileLayouts");
    std::vector<std::wstring> entries;
    for (size_t start = 0; start < text.size();) {
        size_t end = text.find(L';', start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring item = text.substr(start, end - start);
        size_t equals = item.find(L'=');
        if (equals != std::wstring::npos &&
            _wcsicmp(item.substr(0, equals).c_str(), layoutKey.c_str()) != 0) {
            entries.push_back(item);
        }
        start = end + 1;
    }
    const size_t kMaxLayouts = 8;
    if (entries.size() >= kMaxLayouts) {
        entries.erase(entries.begin(), entries.begin() + (entries.size() - kMaxLayouts + 1));
    }
    entries.push_back(layoutKey + L"=" + std::to_wstring(x) + L"," + std::to_wstring(y));
    std::wstring result;
    for (const std::wstring& entry : entries) {
        if (!result.empty()) {
            result += L';';
        }
        result += entry;
    }
    WriteGroupValue(folderPath, L"TileLayouts", result.c_str());
}

void SaveTilePosition(GroupTile* tile, int screenX, int screenY) {
    tile->rect = {screenX, screenY, screenX + tile->width, screenY + tile->height};
    std::wstring pos = std::to_wstring(screenX) + L"," + std::to_wstring(screenY);
    WriteGroupValue(tile->folderPath, L"TilePos", pos.c_str());
    std::wstring layoutKey = CurrentDisplayLayoutKey();
    if (!layoutKey.empty()) {
        tile->layoutKey = layoutKey;
        WriteTileLayoutPosition(tile->folderPath, layoutKey, screenX, screenY);
    }
}

// ---- Alignment guides and smart alignment while dragging --------------------

std::wstring g_guideClassName;
HWND g_guideWindows[2] = {nullptr, nullptr};  // 0 = vertical strip, 1 = horizontal strip.

struct GuideWindowState {
    bool visible = false;
    bool vertical = false;
    int vx = 0, vTop = 0, vBottom = 0;
    bool horizontal = false;
    int hy = 0, hLeft = 0, hRight = 0;
};
GuideWindowState g_guides;

// The Windows accent colour, taken from DWM once; for the hover highlight
// and the alignment guides.
COLORREF TileAccentColor() {
    return SystemAccentColor();
}

LRESULT CALLBACK GuideWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    if (message == WM_NCDESTROY) {
        for (HWND& guide : g_guideWindows) {
            if (guide == window) {
                guide = nullptr;
            }
        }
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterGuideClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.lpfnWndProc = GuideWindowProc;
    windowClass.hInstance = g_module;
    windowClass.lpszClassName = g_guideClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

void HideGuideWindow() {
    for (HWND guide : g_guideWindows) {
        if (guide && IsWindow(guide)) {
            ShowWindow(guide, SW_HIDE);
        }
    }
    g_guides = {};
}

void DestroyGuideWindow() {
    for (HWND& guide : g_guideWindows) {
        if (guide && IsWindow(guide)) {
            DestroyWindow(guide);
        }
        guide = nullptr;
    }
    g_guides = {};
}

// Draws one thin accent strip (the vertical or horizontal guide line) into a
// small layered window. Two strips instead of one bounding box means even
// very large multi-monitor layouts need only a few kilobytes of bitmap.
bool UpdateGuideStrip(int which, bool shown, int left, int top, int width, int height,
                      COLORREF accent) {
    if (!shown) {
        if (g_guideWindows[which] && IsWindow(g_guideWindows[which])) {
            ShowWindow(g_guideWindows[which], SW_HIDE);
        }
        return true;
    }
    if (width <= 0 || height <= 0 || width > 32767 || height > 32767) {
        return false;
    }
    if (!g_guideWindows[which] && !g_guideClassName.empty()) {
        g_guideWindows[which] = CreateWindowExW(
            WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE |
                WS_EX_TOPMOST,
            g_guideClassName.c_str(), L"", WS_POPUP, left, top, width, height,
            nullptr, nullptr, g_module, nullptr);
    }
    HWND window = g_guideWindows[which];
    if (!window || !IsWindow(window)) {
        return false;
    }

    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    HDC screenDc = GetDC(nullptr);
    HDC memoryDc = CreateCompatibleDC(screenDc);
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(screenDc, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    bool ok = false;
    if (bitmap && bits) {
        memset(bits, 0, (size_t)width * height * 4);
        Pixel* pixels = (Pixel*)bits;
        BYTE alpha = 235;
        Pixel line = {(BYTE)(GetBValue(accent) * alpha / 255),
                      (BYTE)(GetGValue(accent) * alpha / 255),
                      (BYTE)(GetRValue(accent) * alpha / 255), alpha};
        const int thickness = 2;
        const int pad = 3;
        if (which == 0) {
            for (int y = 0; y < height; y++) {
                for (int x = pad; x < pad + thickness && x < width; x++) {
                    pixels[(size_t)y * width + x] = line;
                }
            }
        } else {
            for (int y = pad; y < pad + thickness && y < height; y++) {
                for (int x = 0; x < width; x++) {
                    pixels[(size_t)y * width + x] = line;
                }
            }
        }
        HGDIOBJ previous = SelectObject(memoryDc, bitmap);
        SIZE size = {width, height};
        POINT source = {0, 0};
        POINT destination = {left, top};
        BLENDFUNCTION blend = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        ok = UpdateLayeredWindow(window, screenDc, &destination, &size, memoryDc,
                                 &source, 0, &blend, ULW_ALPHA) != FALSE;
        SelectObject(memoryDc, previous);
    }
    if (bitmap) {
        DeleteObject(bitmap);
    }
    DeleteDC(memoryDc);
    ReleaseDC(nullptr, screenDc);
    if (ok) {
        ShowWindow(window, SW_SHOWNOACTIVATE);
    }
    return ok;
}

// Shows (or updates) thin accent lines marking the edges/centres a dragged
// tile lined up with. The windows are click-through and never take focus.
void ShowGuideLines(bool vertical, int vx, int vTop, int vBottom, bool horizontal, int hy,
                    int hLeft, int hRight) {
    if (!vertical && !horizontal) {
        HideGuideWindow();
        return;
    }
    if (g_guides.visible && g_guides.vertical == vertical &&
        g_guides.horizontal == horizontal && g_guides.vx == vx && g_guides.vTop == vTop &&
        g_guides.vBottom == vBottom && g_guides.hy == hy && g_guides.hLeft == hLeft &&
        g_guides.hRight == hRight) {
        return;  // Nothing moved: keep what's already on screen.
    }
    const int thickness = 2;
    const int pad = 3;
    COLORREF accent = TileAccentColor();
    bool ok = true;
    if (vertical) {
        ok = UpdateGuideStrip(0, true, vx - pad, vTop - pad, thickness + pad * 2,
                              (vBottom - vTop + 1) + pad * 2, accent) && ok;
    } else {
        UpdateGuideStrip(0, false, 0, 0, 0, 0, accent);
    }
    if (horizontal) {
        ok = UpdateGuideStrip(1, true, hLeft - pad, hy - pad, (hRight - hLeft + 1) + pad * 2,
                              thickness + pad * 2, accent) && ok;
    } else {
        UpdateGuideStrip(1, false, 0, 0, 0, 0, accent);
    }
    if (!ok) {
        HideGuideWindow();
        return;
    }
    g_guides.visible = true;
    g_guides.vertical = vertical;
    g_guides.vx = vx;
    g_guides.vTop = vTop;
    g_guides.vBottom = vBottom;
    g_guides.horizontal = horizontal;
    g_guides.hy = hy;
    g_guides.hLeft = hLeft;
    g_guides.hRight = hRight;
}

// While dragging a tile with "Align to neighbours" on, magnet its picture to
// other tiles' edges and centres, and show thin guide lines where it lined
// up. Updates `x`/`y` (the window's screen position).
void ApplySmartGuides(GroupTile* tile, int* x, int* y) {
    int margin = (tile->width - tile->tileW) / 2;
    int picLeft = *x + margin, picTop = *y;
    int picRight = picLeft + tile->tileW, picBottom = picTop + tile->tileH;
    int dragX[3] = {picLeft, (picLeft + picRight) / 2, picRight};
    int dragY[3] = {picTop, (picTop + picBottom) / 2, picBottom};
    int threshold = MulDiv(8, tile->dpi, 96);
    int bestDx = 0, bestDy = 0, bestAbsX = threshold + 1, bestAbsY = threshold + 1;
    bool hasX = false, hasY = false;
    int guideX = 0, guideY = 0, partnerTop = 0, partnerBottom = 0, partnerLeft = 0,
        partnerRight = 0;

    for (GroupTile* other : g_tiles) {
        if (!other || other == tile || !other->hwnd || !IsWindow(other->hwnd)) {
            continue;
        }
        int om = (other->width - other->tileW) / 2;
        int oLeft = other->rect.left + om, oTop = other->rect.top;
        int oRight = oLeft + other->tileW, oBottom = oTop + other->tileH;
        int otherX[3] = {oLeft, (oLeft + oRight) / 2, oRight};
        int otherY[3] = {oTop, (oTop + oBottom) / 2, oBottom};
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                int deltaX = otherX[j] - dragX[i];
                if (std::abs(deltaX) <= threshold && std::abs(deltaX) < bestAbsX) {
                    bestAbsX = std::abs(deltaX);
                    bestDx = deltaX;
                    hasX = true;
                    guideX = otherX[j];
                    partnerTop = oTop;
                    partnerBottom = oBottom;
                }
                int deltaY = otherY[j] - dragY[i];
                if (std::abs(deltaY) <= threshold && std::abs(deltaY) < bestAbsY) {
                    bestAbsY = std::abs(deltaY);
                    bestDy = deltaY;
                    hasY = true;
                    guideY = otherY[j];
                    partnerLeft = oLeft;
                    partnerRight = oRight;
                }
            }
        }
    }
    if (!hasX && !hasY) {
        HideGuideWindow();
        return;
    }
    *x += bestDx;
    *y += bestDy;
    int newLeft = picLeft + bestDx, newRight = picRight + bestDx;
    int newTop = picTop + bestDy, newBottom = picBottom + bestDy;
    int vTop = hasX ? std::min(newTop, partnerTop) : 0;
    int vBottom = hasX ? std::max(newBottom, partnerBottom) : 0;
    int hLeft = hasY ? std::min(newLeft, partnerLeft) : 0;
    int hRight = hasY ? std::max(newRight, partnerRight) : 0;
    ShowGuideLines(hasX, guideX, vTop, vBottom, hasY, guideY, hLeft, hRight);
}

// Brings a tile above its neighbours when "Bring to front on click" is on.
void RaiseTileToFront(GroupTile* tile) {
    if (!tile || !tile->raiseOnUse || !tile->hwnd) {
        return;
    }
    for (size_t i = 0; i < g_tiles.size(); i++) {
        if (g_tiles[i] == tile) {
            g_tiles.erase(g_tiles.begin() + i);
            g_tiles.push_back(tile);
            break;
        }
    }
    SetWindowPos(tile->hwnd, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

// Where a newly created group should first appear: centred on the desktop
// icon it replaces (or, without one, in the top-left corner), kept on screen.
void SaveNewGroupTilePosition(const std::wstring& folderPath, const RECT& oldIconRect) {
    if (!ReadGroupValue(folderPath, L"TilePos").empty()) {
        return;  // It already remembers where it was.
    }
    TileSettings s = ReadTileSettings(folderPath);
    int tileW = 0, tileH = 0, width = 0, height = 0;
    if (!ComputeTileMetrics(s, 96, &tileW, &tileH, &width, &height)) {
        return;
    }
    bool hasOld = oldIconRect.right > oldIconRect.left && oldIconRect.bottom > oldIconRect.top;
    POINT center = hasOld ? POINT{(oldIconRect.left + oldIconRect.right) / 2,
                                  (oldIconRect.top + oldIconRect.bottom) / 2}
                          : POINT{0, 0};
    HMONITOR monitor = MonitorFromPoint(center, MONITOR_DEFAULTTONEAREST);
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    ComputeTileMetrics(s, (int)dpi, &tileW, &tileH, &width, &height);
    int x, y;
    if (hasOld) {
        x = center.x - width / 2;
        y = center.y - tileH / 2;
    } else {
        MONITORINFO info = {};
        info.cbSize = sizeof(info);
        GetMonitorInfoW(monitor, &info);
        x = info.rcWork.left + MulDiv(24, (int)dpi, 96);
        y = info.rcWork.top + MulDiv(92, (int)dpi, 96);
    }
    RECT rect = {x, y, x + width, y + height};
    ClampTilePosition(rect, &x, &y);
    std::wstring pos = std::to_wstring(x) + L"," + std::to_wstring(y);
    WriteGroupValue(folderPath, L"TilePos", pos.c_str());
}

bool SameGroupEntries(const std::vector<GroupEntry>& a, const std::vector<GroupEntry>& b) {
    if (a.size() != b.size()) {
        return false;
    }
    for (size_t i = 0; i < a.size(); i++) {
        if (a[i].path != b[i].path || a[i].name != b[i].name ||
            a[i].isFolder != b[i].isFolder || a[i].size != b[i].size ||
            a[i].iconStamp != b[i].iconStamp) {
            return false;
        }
    }
    return true;
}

// The rounded-rectangle bounds used by the tile picture and its highlight.
void TileShapeBounds(const GroupTile* tile, int iconLeft, float* left, float* top, float* right,
                     float* bottom, float* radius, float* step) {
    float minSide = (float)std::min(tile->tileW, tile->tileH);
    float inset = minSide * 0.03f;
    int cornerIndex = std::clamp(tile->corners, 0, kTileCornerPresets - 1);
    *radius = minSide * kTileCornerFactors[cornerIndex];
    *left = (float)iconLeft + inset;
    *top = inset;
    *right = (float)iconLeft + tile->tileW - inset;
    *bottom = (float)tile->tileH - inset;
    *step = std::max(1.0f, tile->dpi / 96.0f);
}

// Draws the static part of a tile (shadow, icon, app-count badge and optional
// name) into `canvas`, using the apps already listed from the group's folder.
void PaintTileBase(GroupTile* tile, IconCanvas& canvas, const std::vector<GroupEntry>& apps) {
    IconCanvas icon = DrawGroupTileIcon(tile->tileW, tile->tileH, apps, tile->tint, tile->fill,
                                        tile->style, tile->corners, tile->iconDensity,
                                        tile->iconScale, tile->customIconPath);
    int iconLeft = (canvas.Width() - tile->tileW) / 2;
    float left, top, right, bottom, radius, step;
    TileShapeBounds(tile, iconLeft, &left, &top, &right, &bottom, &radius, &step);

    if (tile->shadow) {
        // A soft shadow: a few widening, slightly lowered rounded rectangles
        // under the tile, each fainter than the one above it.
        for (int layer = 3; layer >= 1; layer--) {
            float grow = layer * step * 1.4f;
            float drop = layer * step * 0.9f;
            canvas.FillRoundedRect(left - grow, top - grow + drop, right + grow,
                                   bottom + grow + drop, radius + grow, RGB(0, 0, 0),
                                   0.10f);
        }
    }
    const std::vector<Pixel>& pixels = icon.Pixels();
    for (int y = 0; y < tile->tileH; y++) {
        for (int x = 0; x < tile->tileW; x++) {
            canvas.BlendPixel(iconLeft + x, y, pixels[(size_t)y * tile->tileW + x]);
        }
    }

    std::wstring labelText = tile->title;
    if (tile->countMode == kTileCountInLabel) {
        labelText += L" (" + std::to_wstring(apps.size()) + L")";
    }

    // An app-count badge in the tile's top-right corner, when chosen: a small
    // dark pill with the number of items in the group.
    if (tile->countMode == kTileCountBadge) {
        std::wstring count = std::to_wstring(apps.size());
        int minSidePx = std::min(tile->tileW, tile->tileH);
        int badgeHeight = std::max(MulDiv(15, tile->dpi, 96),
                                   (int)std::lround(minSidePx * 0.20f));
        int fontHeight = std::max(MulDiv(9, tile->dpi, 96),
                                  (int)std::lround(badgeHeight * 0.62f));
        HFONT badgeFont = CreateFontW(
            -fontHeight, 0, 0, 0, FW_SEMIBOLD, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
            OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, ANTIALIASED_QUALITY,
            DEFAULT_PITCH | FF_SWISS, L"Segoe UI");
        int textWidth = badgeFont ? TextWidth(badgeFont, count) : 0;
        int padX = std::max(MulDiv(5, tile->dpi, 96),
                            (int)std::lround(badgeHeight * 0.38f));
        int badgeWidth = std::max(badgeHeight, textWidth + 2 * padX);
        int margin = std::max(MulDiv(4, tile->dpi, 96),
                              (int)std::lround(minSidePx * 0.055f));
        float badgeRight = (float)(iconLeft + tile->tileW - margin);
        float badgeTop = (float)margin;
        float badgeLeft = badgeRight - badgeWidth;
        float badgeBottom = badgeTop + badgeHeight;
        canvas.FillRoundedRect(badgeLeft, badgeTop, badgeRight, badgeBottom,
                               badgeHeight / 2.0f, RGB(12, 14, 20), 0.82f,
                               RGB(255, 255, 255), 0.22f, 1.0f);
        if (badgeFont) {
            TextMask mask = RenderTextMask(badgeFont, count, badgeWidth, badgeHeight,
                                           DT_CENTER | DT_VCENTER | DT_SINGLELINE |
                                               DT_NOPREFIX);
            canvas.BlendMask(mask, (int)std::lround(badgeLeft),
                             (int)std::lround(badgeTop), RGB(255, 255, 255));
            DeleteObject(badgeFont);
        }
    }

    if (!tile->showLabel) {
        return;
    }
    int gap = MulDiv(4, tile->dpi, 96);
    int labelTop = tile->tileH + gap;
    int labelHeight = canvas.Height() - labelTop;
    UINT labelFormat = DT_CENTER | DT_END_ELLIPSIS | DT_NOPREFIX |
                       (tile->labelSingleLine ? DT_SINGLELINE
                                              : (DT_WORDBREAK | DT_EDITCONTROL));
    TextMask mask = RenderTextMask(tile->labelFont, labelText, canvas.Width(), labelHeight,
                                   labelFormat);
    if (mask.width <= 0 || mask.height <= 0) {
        return;
    }
    // A dark shadow first, so the name stays readable on light wallpapers,
    // then the white letters.
    int shadow = std::max(1, MulDiv(1, tile->dpi, 96));
    for (int y = 0; y < mask.height; y++) {
        for (int x = 0; x < mask.width; x++) {
            BYTE covered = mask.coverage[(size_t)y * mask.width + x];
            if (covered) {
                canvas.BlendColor(x + shadow, labelTop + y + shadow, RGB(0, 0, 0),
                                  covered / 255.0f * 0.75f);
            }
        }
    }
    COLORREF labelColor = tile->labelColor >= 0 ? (COLORREF)tile->labelColor : RGB(255, 255, 255);
    canvas.BlendMask(mask, 0, labelTop, labelColor);
}

// The soft accent halo drawn behind the tile while the mouse is over it or it
// is being dragged.
void PaintTileHalo(GroupTile* tile, IconCanvas& canvas) {
    int iconLeft = (canvas.Width() - tile->tileW) / 2;
    float left, top, right, bottom, radius, step;
    TileShapeBounds(tile, iconLeft, &left, &top, &right, &bottom, &radius, &step);
    COLORREF accent = TileAccentColor();
    for (int layer = 3; layer >= 1; layer--) {
        float grow = layer * step * 1.6f;
        canvas.FillRoundedRect(left - grow, top - grow, right + grow, bottom + grow,
                               radius + grow, 0, 0, accent, 0.34f / layer, grow + 1.0f);
    }
}

// The crisp accent ring hugging the tile's edge, drawn over the cached picture.
void PaintTileRing(GroupTile* tile, IconCanvas& canvas) {
    int iconLeft = (canvas.Width() - tile->tileW) / 2;
    float left, top, right, bottom, radius, step;
    TileShapeBounds(tile, iconLeft, &left, &top, &right, &bottom, &radius, &step);
    canvas.FillRoundedRect(left - 1.0f, top - 1.0f, right + 1.0f, bottom + 1.0f,
                           radius + 1.0f, 0, 0, TileAccentColor(), 0.95f, 2.0f * step);
}

// Puts the tile's picture on its see-through window. The static part is cached
// in the tile; hover/drag redraws only blend the highlight around/over it.
void RenderTile(GroupTile* tile) {
    if (!tile->hwnd || tile->width <= 0 || tile->height <= 0) {
        return;
    }
    size_t pixelCount = (size_t)tile->width * tile->height;
    if (!tile->baseValid || tile->basePixels.size() != pixelCount) {
        std::vector<GroupEntry> apps = ListGroupFiles(tile->folderPath);
        IconCanvas base(tile->width, tile->height);
        PaintTileBase(tile, base, apps);
        tile->basePixels = base.Pixels();
        tile->cachedApps = std::move(apps);
        tile->baseValid = true;
    }

    std::vector<Pixel> pixels;
    bool highlighted =
        (tile->hoverGlow && (tile->hovered || tile->dragging)) || tile->keyboardFocused;
    if (highlighted) {
        IconCanvas canvas(tile->width, tile->height);
        PaintTileHalo(tile, canvas);
        for (int y = 0; y < tile->height; y++) {
            for (int x = 0; x < tile->width; x++) {
                const Pixel& pixel = tile->basePixels[(size_t)y * tile->width + x];
                if (pixel.a) {
                    canvas.BlendPixel(x, y, pixel);
                }
            }
        }
        PaintTileRing(tile, canvas);
        pixels = canvas.Pixels();
    } else {
        pixels = tile->basePixels;
    }

    // Layered windows let the mouse through see-through (alpha 0) pixels.
    // Give the empty pixels the tiniest opacity, so the whole tile window -
    // the tile picture and the label area around it - catches clicks and
    // hovering: that whole area is the group's working area.
    for (Pixel& pixel : pixels) {
        if (pixel.a == 0) {
            pixel = {0, 0, 0, 1};
        }
    }

    BITMAPINFO info = {};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = tile->width;
    info.bmiHeader.biHeight = -tile->height;  // Top row first.
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;

    HDC screenDc = GetDC(nullptr);
    HDC memoryDc = CreateCompatibleDC(screenDc);
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(screenDc, &info, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (bitmap && bits) {
        memcpy(bits, pixels.data(), (size_t)tile->width * tile->height * sizeof(Pixel));
        HGDIOBJ previous = SelectObject(memoryDc, bitmap);
        SIZE size = {tile->width, tile->height};
        POINT source = {0, 0};
        BLENDFUNCTION blend = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        if (!UpdateLayeredWindow(tile->hwnd, screenDc, nullptr, &size, memoryDc, &source, 0,
                                 &blend, ULW_ALPHA)) {
            Wh_Log(L"Couldn't show a group tile (error %u)", (unsigned)GetLastError());
        }
        SelectObject(memoryDc, previous);
    }
    if (bitmap) {
        DeleteObject(bitmap);
    }
    DeleteDC(memoryDc);
    ReleaseDC(nullptr, screenDc);
}

// Lets files and shortcuts be dropped onto a group's tile, like onto a
// folder: they're moved into the group's folder.
class TileDropTarget : public IDropTarget {
public:
    explicit TileDropTarget(GroupTile* tile) : m_tile(tile) {}

    // Called when the tile is destroyed, in case OLE still holds a reference.
    void DetachTile() { m_tile = nullptr; }

    HRESULT STDMETHODCALLTYPE QueryInterface(REFIID riid, void** result) override {
        if (riid == IID_IUnknown || riid == IID_IDropTarget) {
            *result = static_cast<IDropTarget*>(this);
            AddRef();
            return S_OK;
        }
        *result = nullptr;
        return E_NOINTERFACE;
    }
    ULONG STDMETHODCALLTYPE AddRef() override { return ++m_refCount; }
    ULONG STDMETHODCALLTYPE Release() override {
        ULONG count = --m_refCount;
        if (!count) {
            delete this;
        }
        return count;
    }

    HRESULT STDMETHODCALLTYPE DragEnter(IDataObject* data, DWORD keyState, POINTL,
                                        DWORD* effect) override {
        BusyScope busy;
        return SetEffect(data, keyState, effect);
    }
    HRESULT STDMETHODCALLTYPE DragOver(DWORD keyState, POINTL, DWORD* effect) override {
        BusyScope busy;
        return SetEffect(nullptr, keyState, effect);
    }
    HRESULT STDMETHODCALLTYPE DragLeave() override {
        BusyScope busy;
        return S_OK;
    }

    HRESULT STDMETHODCALLTYPE Drop(IDataObject* data, DWORD keyState, POINTL,
                                   DWORD* effect) override {
        BusyScope busy;
        DWORD incomingEffect = effect ? *effect : DROPEFFECT_NONE;
        *effect = DROPEFFECT_NONE;
        if (!data || !m_tile || m_tile->folderPath.empty() ||
            !IsGroupFolder(m_tile->folderPath)) {
            return S_OK;
        }
        FORMATETC format = {CF_HDROP, nullptr, DVASPECT_CONTENT, -1, TYMED_HGLOBAL};
        STGMEDIUM medium = {};
        if (FAILED(data->GetData(&format, &medium))) {
            return S_OK;
        }
        std::vector<std::wstring> paths;
        HDROP drop = (HDROP)GlobalLock(medium.hGlobal);
        if (drop) {
            UINT count = DragQueryFileW(drop, 0xFFFFFFFF, nullptr, 0);
            for (UINT i = 0; i < count; i++) {
                UINT length = DragQueryFileW(drop, i, nullptr, 0);
                if (length == 0) {
                    continue;
                }
                std::wstring path(length + 1, L'\0');
                DragQueryFileW(drop, i, &path[0], length + 1);
                path.resize(length);
                paths.push_back(path);
            }
            GlobalUnlock(medium.hGlobal);
        }
        ReleaseStgMedium(&medium);
        if (paths.empty()) {
            return S_OK;
        }

        std::wstring folderPath = m_tile->folderPath;
        // Holding Ctrl copies the dropped items instead of moving them, as in
        // Explorer. The effect from DragOver also tells us when the source
        // itself only allows copying.
        bool copy = (keyState & MK_CONTROL) != 0 ||
                    ((incomingEffect & DROPEFFECT_COPY) != 0 &&
                     (incomingEffect & DROPEFFECT_MOVE) == 0);
        ComPtr<IFileOperation> operation;
        ComPtr<IShellItem> destination;
        if (FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                    IID_PPV_ARGS(&operation))) ||
            FAILED(SHCreateItemFromParsingName(folderPath.c_str(), nullptr,
                                               IID_PPV_ARGS(&destination)))) {
            return S_OK;
        }
        operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_NOCONFIRMMKDIR);
        for (const std::wstring& path : paths) {
            ComPtr<IShellItem> source;
            if (SUCCEEDED(SHCreateItemFromParsingName(path.c_str(), nullptr,
                                                      IID_PPV_ARGS(&source)))) {
                if (copy) {
                    operation->CopyItem(source.Get(), destination.Get(), nullptr, nullptr);
                } else {
                    operation->MoveItem(source.Get(), destination.Get(), nullptr, nullptr);
                }
            }
        }
        HRESULT result = operation->PerformOperations();
        BOOL aborted = FALSE;
        operation->GetAnyOperationsAborted(&aborted);
        if (SUCCEEDED(result) && !aborted) {
            SHChangeNotify(0, SHCNF_FLUSHNOWAIT, nullptr, nullptr);
            *effect = copy ? DROPEFFECT_COPY : DROPEFFECT_MOVE;
            RequestGroupCheck(folderPath);
            RequestTilesSync();
        }
        return S_OK;
    }

private:
    ~TileDropTarget() = default;

    HRESULT SetEffect(IDataObject* data, DWORD keyState, DWORD* effect) {
        if (!effect) {
            return S_OK;
        }
        bool ok = m_tile && !m_tile->folderPath.empty();
        if (ok && data) {
            FORMATETC format = {CF_HDROP, nullptr, DVASPECT_CONTENT, -1, TYMED_HGLOBAL};
            ok = data->QueryGetData(&format) == S_OK;
        }
        if (!ok) {
            *effect = DROPEFFECT_NONE;
            return S_OK;
        }
        DWORD allowed = *effect;
        bool ctrl = (keyState & MK_CONTROL) != 0 || (GetKeyState(VK_CONTROL) & 0x8000) != 0;
        if (ctrl && (allowed & DROPEFFECT_COPY)) {
            *effect = DROPEFFECT_COPY;
        } else if (!ctrl && (allowed & DROPEFFECT_MOVE)) {
            *effect = DROPEFFECT_MOVE;
        } else if (allowed & DROPEFFECT_COPY) {
            *effect = DROPEFFECT_COPY;
        } else if (allowed & DROPEFFECT_MOVE) {
            *effect = DROPEFFECT_MOVE;
        } else {
            *effect = DROPEFFECT_NONE;
        }
        return S_OK;
    }

    GroupTile* m_tile;
    ULONG m_refCount = 1;
};

// Custom right-click menu for a tile. It replaces the shell's folder menu so
// "Delete" cannot silently wipe a group (it asks first), and adds a safe way
// to dissolve the group back to the Desktop and to arrange all tiles.
enum TileMenuCommand : UINT {
    kTileMenuNone = 0,
    kTileMenuOpen = 1,
    kTileMenuRename = 2,
    kTileMenuOpenFolder = 3,
    kTileMenuDissolve = 4,
    kTileMenuArrangeRow = 5,
    kTileMenuArrangeGrid = 6,
    kTileMenuDelete = 7,
    kTileMenuDuplicate = 8,
    kTileMenuSearch = 9,
    kTileMenuCustomIcon = 10,
    kTileMenuClearIcon = 11,
    kTileMenuExport = 12,
    kTileMenuImport = 13,
    kTileMenuAddFiles = 14,
    kTileMenuBackup = 15,
    kTileMenuAutoSort = 16,
    kTileMenuSortDesktop = 17,
};

constexpr UINT kMsgTileMenuCommand = WM_APP + 20;  // wParam = tile menu command.

// Copies a folder tree with Explorer's own file engine (used for duplicating a
// group and for backups). `to` is the new folder's full path.
bool CopyFolderTree(HWND owner, const std::wstring& from, const std::wstring& to) {
    std::vector<WCHAR> fromBuffer(from.begin(), from.end());
    fromBuffer.push_back(L'\0');
    fromBuffer.push_back(L'\0');
    std::vector<WCHAR> toBuffer(to.begin(), to.end());
    toBuffer.push_back(L'\0');
    toBuffer.push_back(L'\0');
    SHFILEOPSTRUCTW operation = {};
    operation.hwnd = owner;
    operation.wFunc = FO_COPY;
    operation.pFrom = fromBuffer.data();
    operation.pTo = toBuffer.data();
    operation.fFlags = FOF_NOCONFIRMATION | FOF_NOCONFIRMMKDIR | FOF_NOERRORUI | FOF_SILENT;
    return SHFileOperationW(&operation) == 0 && !operation.fAnyOperationsAborted;
}

// Removes a folder this mod has just created itself (a partial copy after a
// failed duplicate); it goes to the Recycle Bin, never permanently deleted.
void DeleteFolderTreeQuietly(const std::wstring& path) {
    if (GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES) {
        return;
    }
    std::vector<WCHAR> buffer(path.begin(), path.end());
    buffer.push_back(L'\0');
    buffer.push_back(L'\0');
    SHFILEOPSTRUCTW operation = {};
    operation.wFunc = FO_DELETE;
    operation.pFrom = buffer.data();
    operation.fFlags = FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_NOERRORUI | FOF_SILENT;
    SHFileOperationW(&operation);
}

// Creates a copy of a group: the folder (shortcuts and files), its settings,
// app order, custom icon and tile position, slightly offset from the original.
void DuplicateGroup(HWND owner, GroupTile* tile) {
    if (!tile || tile->folderPath.empty() || !IsGroupFolder(tile->folderPath)) {
        return;
    }
    // Copy everything we need before the file operation, which runs its own
    // message loop: the tile may be renamed or removed while it runs.
    std::wstring sourcePath = tile->folderPath;
    std::wstring baseName = tile->title + Tr(Text::CopySuffix);
    int dpi = tile->dpi;
    RECT tileRect = tile->rect;
    int tileWidth = tile->width, tileHeight = tile->height;
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        return;
    }
    std::wstring newPath;
    for (int number = 1; number < 100; number++) {
        std::wstring name = baseName;
        if (number > 1) {
            name += L" (" + std::to_wstring(number) + L")";
        }
        std::wstring candidate = groupsRoot + L"\\" + name;
        if (GetFileAttributesW(candidate.c_str()) != INVALID_FILE_ATTRIBUTES) {
            continue;
        }
        if (CopyFolderTree(owner, sourcePath, candidate) &&
            GetFileAttributesW(candidate.c_str()) != INVALID_FILE_ATTRIBUTES) {
            newPath = candidate;
            break;
        }
        DeleteFolderTreeQuietly(candidate);
        break;  // Not a name clash: retrying other names wouldn't help.
    }
    if (newPath.empty()) {
        Wh_Log(L"Couldn't duplicate \"%s\"", sourcePath.c_str());
        return;
    }

    std::wstring oldId = GroupIdOf(sourcePath);
    std::wstring newId = GroupIdOf(newPath);
    // If the data lives in Windhawk's storage, copy the original's stored
    // values; in folder mode they came along with desktop.ini.
    CopyStoredGroupData(oldId, newId);
    MarkAsGroup(newPath);

    int offset = MulDiv(24, dpi, 96);
    int x = tileRect.left + offset, y = tileRect.top + offset;
    RECT rect = {x, y, x + tileWidth, y + tileHeight};
    ClampTilePosition(rect, &x, &y);
    WriteGroupValue(newPath, L"TileLayouts", nullptr);  // Start with one fresh position.
    std::wstring position = std::to_wstring(x) + L"," + std::to_wstring(y);
    WriteGroupValue(newPath, L"TilePos", position.c_str());
    // The copy keeps the patterns for convenience, but starts disabled so two
    // groups never claim the same new files at once.
    WriteGroupValue(newPath, kAutoSortEnabledKey, nullptr);
    WriteGroupValue(newPath, kAutoSortJournalKey, nullptr);

    std::vector<GroupEntry> apps = ListGroupFiles(newPath);
    RefreshGroupIcon(newPath, apps);
    MarkAsGroup(newPath);
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, newPath.c_str(), nullptr);
    RequestGroupCheck(newPath);
    RequestTilesSync();
    Wh_Log(L"Duplicated \"%s\" as \"%s\"", sourcePath.c_str(), newPath.c_str());
}

// Asks for a picture file to use as a tile's icon.
bool PickCustomIconFile(HWND owner, std::wstring* pathOut) {
    WCHAR file[MAX_PATH] = L"";
    std::wstring filter;
    filter += Tr(Text::FileFilterImages);
    filter.push_back(L'\0');
    filter += L"*.png;*.jpg;*.jpeg;*.bmp;*.gif;*.ico";
    filter.push_back(L'\0');
    filter += Tr(Text::FileFilterAll);
    filter.push_back(L'\0');
    filter += L"*.*";
    filter.push_back(L'\0');
    filter.push_back(L'\0');
    OPENFILENAMEW dialog = {};
    dialog.lStructSize = sizeof(dialog);
    dialog.hwndOwner = owner;
    dialog.lpstrFilter = filter.c_str();
    dialog.lpstrFile = file;
    dialog.nMaxFile = ARRAYSIZE(file);
    dialog.lpstrTitle = Tr(Text::TileMenuCustomIcon);
    dialog.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR | OFN_HIDEREADONLY;
    if (!GetOpenFileNameW(&dialog)) {
        return false;
    }
    *pathOut = file;
    return true;
}

// --- Backups: export and import groups and settings ---------------------------

const WCHAR kBackupIniName[] = L"DesktopAppGroupsPlus-Backup.ini";
const WCHAR kBackupGroupsFolder[] = L"Groups";

bool PickFolderDialog(HWND owner, const std::wstring& title, std::wstring* folderOut) {
    ComPtr<IFileOpenDialog> dialog;
    if (FAILED(CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&dialog)))) {
        return false;
    }
    DWORD options = 0;
    if (SUCCEEDED(dialog->GetOptions(&options))) {
        dialog->SetOptions(options | FOS_PICKFOLDERS | FOS_FORCEFILESYSTEM | FOS_PATHMUSTEXIST);
    }
    dialog->SetTitle(title.c_str());
    if (FAILED(dialog->Show(owner))) {
        return false;
    }
    ComPtr<IShellItem> result;
    PWSTR path = nullptr;
    if (FAILED(dialog->GetResult(&result)) ||
        FAILED(result->GetDisplayName(SIGDN_FILESYSPATH, &path))) {
        return false;
    }
    *folderOut = path;
    CoTaskMemFree(path);
    return true;
}

void WriteBackupIniValue(const std::wstring& file, PCWSTR section, PCWSTR key,
                         const std::wstring& value) {
    WritePrivateProfileStringW(section, key, value.c_str(), file.c_str());
}

std::wstring ReadBackupIniValue(const std::wstring& file, PCWSTR section, PCWSTR key) {
    std::vector<WCHAR> buffer(32768, L'\0');
    GetPrivateProfileStringW(section, key, L"", buffer.data(), (DWORD)buffer.size(), file.c_str());
    return buffer.data();
}

// Writes an empty UTF-16 INI file, so the profile functions keep non-ASCII
// group names and paths (they would otherwise create an ANSI file).
void CreateUnicodeBackupIni(const std::wstring& file) {
    HANDLE handle = CreateFileW(file.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                                FILE_ATTRIBUTE_NORMAL, nullptr);
    if (handle != INVALID_HANDLE_VALUE) {
        WORD bom = 0xFEFF;
        DWORD written = 0;
        WriteFile(handle, &bom, sizeof(bom), &written, nullptr);
        CloseHandle(handle);
    }
}

// True when `path` is `root` itself or lies inside it (case-insensitive, after
// resolving relative parts).
bool IsSameOrInsidePath(const std::wstring& path, const std::wstring& root) {
    if (path.empty() || root.empty()) {
        return false;
    }
    WCHAR fullA[MAX_PATH * 4], fullB[MAX_PATH * 4];
    DWORD lenA = GetFullPathNameW(path.c_str(), ARRAYSIZE(fullA), fullA, nullptr);
    DWORD lenB = GetFullPathNameW(root.c_str(), ARRAYSIZE(fullB), fullB, nullptr);
    if (lenA == 0 || lenA >= ARRAYSIZE(fullA) || lenB == 0 || lenB >= ARRAYSIZE(fullB)) {
        return true;  // Be conservative if a path can't be resolved.
    }
    std::wstring a(fullA), b(fullB);
    while (a.size() > 3 && (a.back() == L'\\' || a.back() == L'/')) a.pop_back();
    while (b.size() > 3 && (b.back() == L'\\' || b.back() == L'/')) b.pop_back();
    if (a.size() < b.size() || _wcsnicmp(a.c_str(), b.c_str(), b.size()) != 0) {
        return false;
    }
    return a.size() == b.size() || a[b.size()] == L'\\' || a[b.size()] == L'/';
}

bool ParseBackupInt(const std::wstring& text, int* out) {
    if (text.empty() || text.find(L'*') != std::wstring::npos) {
        return false;
    }
    WCHAR* end = nullptr;
    long value = wcstol(text.c_str(), &end, 10);
    if (!end || *end != L'\0' || value < INT_MIN || value > INT_MAX) {
        return false;
    }
    *out = (int)value;
    return true;
}

bool ParseTilePosText(const std::wstring& text, long* x, long* y) {
    if (text.find(L'*') != std::wstring::npos) {
        return false;
    }
    WCHAR* end = nullptr;
    long px = wcstol(text.c_str(), &end, 10);
    if (!end || *end != L',') {
        return false;
    }
    long py = wcstol(end + 1, &end, 10);
    if (!end || *end != L'\0') {
        return false;
    }
    *x = px;
    *y = py;
    return true;
}

bool IsValidTileLayoutsText(const std::wstring& text) {
    if (text.find(L'*') != std::wstring::npos) {
        return false;
    }
    size_t start = 0;
    while (start < text.size()) {
        size_t end = text.find(L';', start);
        if (end == std::wstring::npos) {
            end = text.size();
        }
        std::wstring item = text.substr(start, end - start);
        if (!item.empty()) {
            size_t equals = item.find(L'=');
            if (equals == std::wstring::npos || equals == 0) {
                return false;
            }
            for (size_t i = 0; i < equals; i++) {
                if (!iswxdigit(item[i])) {
                    return false;
                }
            }
            long x, y;
            if (!ParseTilePosText(item.substr(equals + 1), &x, &y)) {
                return false;
            }
        }
        start = end + 1;
    }
    return true;
}

// Backup INI section names are encoded so a group name containing '[' or ']'
// can't end the section header early (Windows truncates a section name at the
// first ']'). Existing plain names decode unchanged.
std::wstring EncodeBackupSectionName(const std::wstring& name) {
    std::wstring encoded = L"Group:";
    for (WCHAR ch : name) {
        if (ch == L'%') {
            encoded += L"%25";
        } else if (ch == L'[') {
            encoded += L"%5B";
        } else if (ch == L']') {
            encoded += L"%5D";
        } else {
            encoded += ch;
        }
    }
    return encoded;
}

std::wstring DecodeBackupGroupName(const std::wstring& encoded) {
    auto hex = [](WCHAR ch) -> int {
        if (ch >= L'0' && ch <= L'9') {
            return ch - L'0';
        }
        if (ch >= L'a' && ch <= L'f') {
            return ch - L'a' + 10;
        }
        if (ch >= L'A' && ch <= L'F') {
            return ch - L'A' + 10;
        }
        return -1;
    };
    std::wstring name;
    for (size_t i = 0; i < encoded.size();) {
        if (encoded[i] == L'%' && i + 2 < encoded.size()) {
            int hi = hex(encoded[i + 1]);
            int lo = hex(encoded[i + 2]);
            if (hi >= 0 && lo >= 0) {
                name += (WCHAR)((hi << 4) | lo);
                i += 3;
                continue;
            }
        }
        name += encoded[i++];
    }
    return name;
}

bool IsSafeBackupGroupName(const std::wstring& name) {
    if (name.empty() || name == L"." || name == L"..") {
        return false;
    }
    if (name.find_first_of(L"\\/:*?\"<>|") != std::wstring::npos ||
        name.find(L"..") != std::wstring::npos) {
        return false;
    }
    if (name.front() == L' ' || name.back() == L' ' || name.back() == L'.') {
        return false;
    }
    for (WCHAR ch : name) {
        if (ch < L' ') {
            return false;
        }
    }
    return true;
}

bool IsValidBackupStringValue(PCWSTR key, const std::wstring& value) {
    if (value.find(L'*') != std::wstring::npos) {
        return false;
    }
    if (_wcsicmp(key, L"TilePos") == 0) {
        long x, y;
        return ParseTilePosText(value, &x, &y);
    }
    if (_wcsicmp(key, L"TileLayouts") == 0) {
        return IsValidTileLayoutsText(value);
    }
    return true;  // TileIconPath, Order: only the packing character is unsafe.
}

constexpr PCWSTR kExportBackupPrefix = L"DesktopAppGroupsPlus-Backup-";
// Quick backups use their own prefix so pruning them never touches manual
// exports that happen to be saved into the same folder.
constexpr PCWSTR kQuickBackupPrefix = L"DesktopAppGroupsPlus-QuickBackup-";

// Creates a new timestamped backup folder inside `parent` and copies all groups
// and settings into it. Sets `destinationOut` to the new folder (empty if it
// couldn't be created) and returns whether everything was copied.
bool CreateBackupInParent(HWND owner, const std::wstring& parent, PCWSTR namePrefix,
                          std::wstring* destinationOut) {
    destinationOut->clear();
    SYSTEMTIME now = {};
    GetLocalTime(&now);
    WCHAR stamp[32];
    swprintf_s(stamp, L"%04u%02u%02u-%02u%02u%02u", now.wYear, now.wMonth, now.wDay,
               now.wHour, now.wMinute, now.wSecond);
    std::wstring destination;
    for (int attempt = 1; attempt < 100; attempt++) {
        std::wstring name = std::wstring(namePrefix) + stamp;
        if (attempt > 1) {
            name += L"-" + std::to_wstring(attempt);
        }
        std::wstring candidate = parent + L"\\" + name;
        if (CreateDirectoryW(candidate.c_str(), nullptr)) {
            destination = candidate;
            break;
        }
        if (GetLastError() != ERROR_ALREADY_EXISTS) {
            break;
        }
    }
    if (destination.empty()) {
        return false;
    }
    *destinationOut = destination;

    bool allOk = true;
    std::wstring backupGroups = destination + L"\\" + kBackupGroupsFolder;
    if (!CreateDirectoryW(backupGroups.c_str(), nullptr)) {
        allOk = false;
    }
    std::wstring iniPath = destination + L"\\" + kBackupIniName;
    CreateUnicodeBackupIni(iniPath);
    WriteBackupIniValue(iniPath, L"Backup", L"Version", L"1");
    for (int id = 0; id < kGroupSettingCount; id++) {
        WriteBackupIniValue(iniPath, L"AllGroups", kGroupSettings[id].key,
                            std::to_wstring(GetAllGroupsSetting((GroupSettingId)id)));
    }

    std::wstring groupsRoot = GetGroupsRootPath();
    if (!groupsRoot.empty()) {
        for (const std::wstring& name : FindAllGroups(groupsRoot)) {
            std::wstring folderPath = groupsRoot + L"\\" + name;
            std::wstring section = EncodeBackupSectionName(name);
            for (int id = 0; id < kGroupSettingCount; id++) {
                int value;
                if (GetGroupOwnSetting(folderPath, (GroupSettingId)id, &value)) {
                    WriteBackupIniValue(iniPath, section.c_str(), kGroupSettings[id].key,
                                        std::to_wstring(value));
                }
            }
            for (PCWSTR key : {L"TilePos", L"TileLayouts", L"TileIconPath", L"Order",
                               kAutoSortEnabledKey, kAutoSortPatternsKey,
                               kAutoSortPriorityKey, kAutoSortMaxSizeMbKey,
                               kAutoSortDelaySecKey, kAutoSortExclusionsKey}) {
                std::wstring value = ReadGroupValue(folderPath, key);
                if (!value.empty()) {
                    WriteBackupIniValue(iniPath, section.c_str(), key, value);
                }
            }
            std::wstring target = backupGroups + L"\\" + name;
            if (!CopyFolderTree(owner, folderPath, target)) {
                allOk = false;
                Wh_Log(L"Backup: couldn't copy \"%s\"", folderPath.c_str());
            }
        }
    }
    return allOk;
}

void ExportGroupsAndSettings(HWND owner) {
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::BackupExportTitle),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    std::wstring chosen;
    if (!PickFolderDialog(owner, Tr(Text::BackupExportTitle), &chosen) || g_stopping) {
        return;  // Cancelled.
    }
    // Never export into a folder whose "Groups" subfolder is the live groups
    // root or inside it, and never into the groups root itself.
    if (IsSameOrInsidePath(chosen, groupsRoot) ||
        IsSameOrInsidePath(chosen + L"\\" + kBackupGroupsFolder, groupsRoot)) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::BackupExportTitle),
                    MB_OK | MB_ICONWARNING);
        Wh_Log(L"Backup: refusing export folder \"%s\" (overlaps the groups root)",
               chosen.c_str());
        return;
    }
    // Each backup goes into its own new subfolder, so nothing already in the
    // chosen folder is overwritten or deleted.
    std::wstring destination;
    bool allOk = CreateBackupInParent(owner, chosen, kExportBackupPrefix, &destination);
    if (destination.empty()) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::BackupExportTitle),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    std::wstring message =
        std::wstring(Tr(allOk ? Text::BackupExportDone : Text::BackupExportFailed)) +
        L"\n\n" + destination;
    MessageBoxW(owner, message.c_str(), Tr(Text::BackupExportTitle),
                MB_OK | (allOk ? MB_ICONINFORMATION : MB_ICONWARNING));
    Wh_Log(L"Exported backup to \"%s\" (ok=%d)", destination.c_str(), allOk ? 1 : 0);
}

// Quick backup: one click in the tile menu, saved into Documents under
// "DesktopAppGroupsPlus Backups", keeping the five newest copies.
std::wstring GetQuickBackupRoot() {
    PWSTR documents = nullptr;
    std::wstring root;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_Documents, 0, nullptr, &documents)) &&
        documents) {
        root = std::wstring(documents) + L"\\DesktopAppGroupsPlus Backups";
    }
    CoTaskMemFree(documents);
    if (root.empty()) {
        return root;
    }
    if (!CreateDirectoryW(root.c_str(), nullptr) && GetLastError() != ERROR_ALREADY_EXISTS) {
        return L"";
    }
    DWORD attributes = GetFileAttributesW(root.c_str());
    if (attributes == INVALID_FILE_ATTRIBUTES ||
        !(attributes & FILE_ATTRIBUTE_DIRECTORY) ||
        (attributes & FILE_ATTRIBUTE_REPARSE_POINT)) {
        return L"";
    }
    return root;
}

void PruneQuickBackups(const std::wstring& root, size_t keep) {
    const std::wstring prefix = kQuickBackupPrefix;
    std::vector<std::wstring> names;
    WIN32_FIND_DATAW found;
    HANDLE search = FindFirstFileW((root + L"\\*").c_str(), &found);
    if (search == INVALID_HANDLE_VALUE) {
        return;
    }
    do {
        std::wstring name = found.cFileName;
        if ((found.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) &&
            _wcsnicmp(name.c_str(), prefix.c_str(), prefix.size()) == 0) {
            std::wstring full = root + L"\\" + name;
            if (GetFileAttributesW((full + L"\\" + kBackupIniName).c_str()) !=
                INVALID_FILE_ATTRIBUTES) {
                names.push_back(name);
            }
        }
    } while (FindNextFileW(search, &found));
    FindClose(search);
    std::sort(names.begin(), names.end(),
              [](const std::wstring& a, const std::wstring& b) { return a > b; });
    for (size_t i = keep; i < names.size(); i++) {
        std::wstring full = root + L"\\" + names[i];
        DWORD attributes = GetFileAttributesW(full.c_str());
        if (attributes == INVALID_FILE_ATTRIBUTES ||
            !(attributes & FILE_ATTRIBUTE_DIRECTORY) ||
            (attributes & FILE_ATTRIBUTE_REPARSE_POINT)) {
            continue;
        }
        std::vector<WCHAR> buffer(full.begin(), full.end());
        buffer.push_back(L'\0');
        buffer.push_back(L'\0');
        SHFILEOPSTRUCTW operation = {};
        operation.wFunc = FO_DELETE;
        operation.pFrom = buffer.data();
        operation.fFlags = FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_NOERRORUI | FOF_SILENT;
        if (SHFileOperationW(&operation) == 0) {
            Wh_Log(L"Removed old quick backup \"%s\" (to Recycle Bin)", full.c_str());
        }
    }
}

void CreateQuickBackup(HWND owner) {
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::TileMenuBackup),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    std::wstring root = GetQuickBackupRoot();
    if (root.empty()) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::TileMenuBackup),
                    MB_OK | MB_ICONWARNING);
        Wh_Log(L"Quick backup: couldn't create the backups folder");
        return;
    }
    std::wstring destination;
    bool allOk = CreateBackupInParent(owner, root, kQuickBackupPrefix, &destination);
    if (destination.empty()) {
        MessageBoxW(owner, Tr(Text::BackupExportFailed), Tr(Text::TileMenuBackup),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    PruneQuickBackups(root, 5);
    std::wstring message =
        std::wstring(Tr(allOk ? Text::BackupExportDone : Text::BackupExportFailed)) +
        L"\n\n" + destination;
    MessageBoxW(owner, message.c_str(), Tr(Text::TileMenuBackup),
                MB_OK | (allOk ? MB_ICONINFORMATION : MB_ICONWARNING));
    Wh_Log(L"Quick backup to \"%s\" (ok=%d)", destination.c_str(), allOk ? 1 : 0);
}

void ImportGroupsAndSettings(HWND owner) {
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty() || !EnsureGroupsRootExists()) {
        MessageBoxW(owner, Tr(Text::BackupImportFailed), Tr(Text::BackupImportTitle),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    std::wstring source;
    if (!PickFolderDialog(owner, Tr(Text::BackupImportTitle), &source) || g_stopping) {
        return;  // Cancelled.
    }
    std::wstring iniPath = source + L"\\" + kBackupIniName;
    if (GetFileAttributesW(iniPath.c_str()) == INVALID_FILE_ATTRIBUTES ||
        ReadBackupIniValue(iniPath, L"Backup", L"Version").empty()) {
        MessageBoxW(owner, Tr(Text::BackupNotFound), Tr(Text::BackupImportTitle),
                    MB_OK | MB_ICONWARNING);
        return;
    }
    if (MessageBoxW(owner, Tr(Text::BackupImportConfirm), Tr(Text::BackupImportTitle),
                    MB_YESNO | MB_ICONQUESTION | MB_DEFBUTTON2) != IDYES ||
        g_stopping) {
        return;
    }

    // The all-groups settings first: these are the defaults every group uses
    // unless it has its own value.
    for (int id = 0; id < kGroupSettingCount; id++) {
        std::wstring value = ReadBackupIniValue(iniPath, L"AllGroups", kGroupSettings[id].key);
        int parsed;
        if (!value.empty() && ParseBackupInt(value, &parsed)) {
            SetAllGroupsSetting((GroupSettingId)id, parsed);
        }
    }

    std::vector<WCHAR> sections(65536, L'\0');
    GetPrivateProfileSectionNamesW(sections.data(), (DWORD)sections.size(), iniPath.c_str());
    std::wstring backupGroups = source + L"\\" + kBackupGroupsFolder;
    bool anyFailed = false;
    int restored = 0;
    for (const WCHAR* section = sections.data(); *section;
         section += wcslen(section) + 1) {
        std::wstring sectionName = section;
        const std::wstring prefix = L"Group:";
        if (sectionName.compare(0, prefix.size(), prefix) != 0) {
            continue;
        }
        std::wstring name = DecodeBackupGroupName(sectionName.substr(prefix.size()));
        if (!IsSafeBackupGroupName(name)) {
            anyFailed = true;
            Wh_Log(L"Import: skipping unsafe group name \"%s\"", name.c_str());
            continue;
        }
        std::wstring target = groupsRoot + L"\\" + name;
        if (!IsInGroupsRoot(target)) {
            anyFailed = true;
            Wh_Log(L"Import: skipping group outside the groups root \"%s\"", name.c_str());
            continue;
        }
        DWORD targetAttributes = GetFileAttributesW(target.c_str());
        if (targetAttributes == INVALID_FILE_ATTRIBUTES) {
            std::wstring backupFolder = backupGroups + L"\\" + name;
            if (!CopyFolderTree(owner, backupFolder, target) ||
                GetFileAttributesW(target.c_str()) == INVALID_FILE_ATTRIBUTES) {
                anyFailed = true;
                Wh_Log(L"Import: couldn't restore group \"%s\"", name.c_str());
                continue;
            }
        } else if (!(targetAttributes & FILE_ATTRIBUTE_DIRECTORY)) {
            anyFailed = true;
            Wh_Log(L"Import: \"%s\" exists and isn't a group folder", target.c_str());
            continue;
        }
        MarkAsGroup(target);
        for (int id = 0; id < kGroupSettingCount; id++) {
            std::wstring value =
                ReadBackupIniValue(iniPath, sectionName.c_str(), kGroupSettings[id].key);
            int parsed;
            if (!value.empty() && ParseBackupInt(value, &parsed)) {
                SetGroupOwnSetting(target, (GroupSettingId)id, parsed);
            }
        }
        for (PCWSTR key : {L"TilePos", L"TileLayouts", L"TileIconPath", L"Order",
                           kAutoSortEnabledKey, kAutoSortPatternsKey,
                           kAutoSortPriorityKey, kAutoSortMaxSizeMbKey,
                           kAutoSortDelaySecKey, kAutoSortExclusionsKey}) {
            std::wstring value = ReadBackupIniValue(iniPath, sectionName.c_str(), key);
            if (!value.empty() && IsValidBackupStringValue(key, value)) {
                WriteGroupValue(target, key, value.c_str());
            }
        }
        MarkAsGroup(target);
        std::vector<GroupEntry> apps = ListGroupFiles(target);
        RefreshGroupIcon(target, apps);
        MarkAsGroup(target);
        SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, target.c_str(),
                       nullptr);
        RequestGroupCheck(target);
        restored++;
    }
    RequestTilesSync();
    Wh_Log(L"Imported backup from \"%s\" (%d groups, failed=%d)", source.c_str(), restored,
           anyFailed ? 1 : 0);
    std::wstring message =
        std::wstring(Tr(anyFailed ? Text::BackupImportFailed : Text::BackupImportDone)) +
        L"\n\n" + source;
    MessageBoxW(owner, message.c_str(), Tr(Text::BackupImportTitle),
                MB_OK | (anyFailed ? MB_ICONWARNING : MB_ICONINFORMATION));
}

bool PickFilesDialog(HWND owner, const std::wstring& title,
                     std::vector<std::wstring>* pathsOut) {
    ComPtr<IFileOpenDialog> dialog;
    if (FAILED(CoCreateInstance(CLSID_FileOpenDialog, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&dialog)))) {
        return false;
    }
    DWORD options = 0;
    if (SUCCEEDED(dialog->GetOptions(&options))) {
        dialog->SetOptions(options | FOS_ALLOWMULTISELECT | FOS_FILEMUSTEXIST |
                           FOS_PATHMUSTEXIST | FOS_FORCEFILESYSTEM | FOS_NOCHANGEDIR);
    }
    dialog->SetTitle(title.c_str());
    if (FAILED(dialog->Show(owner))) {
        return false;
    }
    ComPtr<IShellItemArray> results;
    if (FAILED(dialog->GetResults(&results))) {
        return false;
    }
    DWORD count = 0;
    results->GetCount(&count);
    for (DWORD i = 0; i < count; i++) {
        ComPtr<IShellItem> item;
        PWSTR path = nullptr;
        if (SUCCEEDED(results->GetItemAt(i, &item)) &&
            SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path))) {
            if (path && path[0]) {
                pathsOut->push_back(path);
            }
            CoTaskMemFree(path);
        }
    }
    return !pathsOut->empty();
}

// "Add files to group...": copies the chosen files (or shortcuts) into the
// group folder, keeping the originals where they are. Existing files are kept;
// a copy gets a " (2)" suffix like in Explorer.
void AddFilesToGroup(HWND owner, const std::wstring& folderPath) {
    std::vector<std::wstring> files;
    if (!PickFilesDialog(owner, Tr(Text::TileMenuAddFiles), &files) || g_stopping) {
        return;
    }
    // The dialog is modal: the group may have been renamed or removed meanwhile.
    if (!IsGroupFolder(folderPath)) {
        Wh_Log(L"Add files: group \"%s\" is no longer there", folderPath.c_str());
        return;
    }
    int copied = 0;
    bool anyFailed = false;
    for (const std::wstring& source : files) {
        if (source.empty()) {
            continue;
        }
        size_t slash = source.find_last_of(L"\\/");
        std::wstring sourceFolder = slash == std::wstring::npos ? L"" : source.substr(0, slash);
        if (_wcsicmp(sourceFolder.c_str(), folderPath.c_str()) == 0) {
            continue;  // Already in this group's folder.
        }
        std::wstring name = FileNameOf(source);
        if (name.empty()) {
            continue;
        }
        std::wstring target = folderPath + L"\\" + name;
        if (GetFileAttributesW(target.c_str()) != INVALID_FILE_ATTRIBUTES) {
            std::wstring base = name, extension;
            size_t dot = name.find_last_of(L'.');
            if (dot != std::wstring::npos && dot > 0) {
                base = name.substr(0, dot);
                extension = name.substr(dot);
            }
            bool foundName = false;
            for (int number = 2; number < 1000; number++) {
                target = folderPath + L"\\" + base + L" (" + std::to_wstring(number) + L")" +
                         extension;
                if (GetFileAttributesW(target.c_str()) == INVALID_FILE_ATTRIBUTES) {
                    foundName = true;
                    break;
                }
            }
            if (!foundName) {
                anyFailed = true;
                continue;
            }
        }
        if (!CopyFileW(source.c_str(), target.c_str(), TRUE)) {
            anyFailed = true;
            Wh_Log(L"Add files: couldn't copy \"%s\" (error %u)", source.c_str(),
                   (unsigned)GetLastError());
        } else {
            copied++;
        }
    }
    if (copied > 0) {
        RequestGroupCheck(folderPath);
        RequestTilesSync();
        Wh_Log(L"Added %d file(s) to \"%s\"", copied, folderPath.c_str());
    }
    if (anyFailed) {
        MessageBoxW(owner, Tr(Text::AddFilesFailed), Tr(Text::TileMenuAddFiles),
                    MB_OK | MB_ICONWARNING);
    }
}

UINT ShowTileContextMenu(HWND window, POINT screenPoint, bool hasCustomIcon) {
    HMENU menu = CreatePopupMenu();
    if (!menu) {
        return kTileMenuNone;
    }
    AppendMenuW(menu, MF_STRING, kTileMenuOpen, Tr(Text::TileMenuOpen));
    AppendMenuW(menu, MF_STRING, kTileMenuRename, Tr(Text::TileMenuRename));
    AppendMenuW(menu, MF_STRING, kTileMenuOpenFolder, Tr(Text::TileMenuOpenFolder));
    AppendMenuW(menu, MF_STRING, kTileMenuAddFiles, Tr(Text::TileMenuAddFiles));
    AppendMenuW(menu, MF_STRING, kTileMenuAutoSort, Tr(Text::AutoSortButton));
    AppendMenuW(menu, MF_STRING, kTileMenuSortDesktop, Tr(Text::TileMenuSortDesktop));
    AppendMenuW(menu, MF_STRING, kTileMenuDuplicate, Tr(Text::TileMenuDuplicate));
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kTileMenuCustomIcon, Tr(Text::TileMenuCustomIcon));
    AppendMenuW(menu, MF_STRING | (hasCustomIcon ? 0 : MF_GRAYED), kTileMenuClearIcon,
                Tr(Text::TileMenuClearIcon));
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kTileMenuDissolve, Tr(Text::TileMenuDissolve));
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kTileMenuArrangeRow, Tr(Text::TileMenuArrangeRow));
    AppendMenuW(menu, MF_STRING, kTileMenuArrangeGrid, Tr(Text::TileMenuArrangeGrid));
    AppendMenuW(menu, MF_STRING, kTileMenuSearch, Tr(Text::TileMenuSearch));
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kTileMenuBackup, Tr(Text::TileMenuBackup));
    AppendMenuW(menu, MF_STRING, kTileMenuExport, Tr(Text::TileMenuExport));
    AppendMenuW(menu, MF_STRING, kTileMenuImport, Tr(Text::TileMenuImport));
    AppendMenuW(menu, MF_SEPARATOR, 0, nullptr);
    AppendMenuW(menu, MF_STRING, kTileMenuDelete, Tr(Text::TileMenuDelete));
    SetMenuDefaultItem(menu, kTileMenuOpen, FALSE);
    UINT command = TrackPopupMenuEx(menu, TPM_RETURNCMD | TPM_RIGHTBUTTON,
                                    screenPoint.x, screenPoint.y, window, nullptr);
    DestroyMenu(menu);
    return command;
}

GroupTile* FindTileByFolderPath(const std::wstring& folderPath);

void OpenTilePopup(GroupTile* tile, bool byHover) {
    RECT rect = {};
    if (!tile->hwnd || !GetWindowRect(tile->hwnd, &rect)) {
        rect = tile->rect;
    }
    int iconLeft = rect.left + (rect.right - rect.left - tile->tileW) / 2;
    RECT iconRect = {iconLeft, rect.top, iconLeft + tile->tileW, rect.top + tile->tileH};
    ShowGroupPopup(tile->folderPath, tile->title, iconRect, rect, true, byHover);
}

// Used when a group row in the search window is chosen: open the group's popup
// beside its tile, or its folder in Explorer if the tile isn't on the desktop.
void OpenGroupPopupByFolder(const std::wstring& folderPath) {
    GroupTile* tile = FindTileByFolderPath(folderPath);
    if (tile && tile->hwnd && IsWindowVisible(tile->hwnd)) {
        OpenTilePopup(tile, false);
        return;
    }
    SHELLEXECUTEINFOW info = {};
    info.cbSize = sizeof(info);
    info.lpVerb = L"open";
    info.lpFile = folderPath.c_str();
    info.nShow = SW_SHOWNORMAL;
    if (!ShellExecuteExW(&info)) {
        Wh_Log(L"Couldn't open the group folder (error %u)", (unsigned)GetLastError());
    }
}

// A click on a tile (or hovering it, with "open groups with: hovering"):
// opens the popup, or closes it when it's already open for this group.
void ClickTile(GroupTile* tile, bool byHover) {
    if (g_keyboardTile) {
        ExitTileKeyboardMode();
    }
    if (!IsGroupFolder(tile->folderPath)) {
        RequestTilesSync();  // The group is gone; tidy up.
        return;
    }
    ULONGLONG now = GetTickCount64();
    HWND openPopup = g_popupWindow;
    if (openPopup && g_popup.folderPath == tile->folderPath) {
        if (byHover) {
            return;  // Already showing.
        }
        if (g_popup.closeOnLeave) {
            // It opened by hovering; clicking the tile makes it stay.
            g_popup.closeOnLeave = false;
            SetForegroundWindow(openPopup);
            return;
        }
        // A second click of a quick double-click shouldn't close it again.
        if (now - g_popup.openedTime >= GetDoubleClickTime()) {
            PostMessageW(openPopup, WM_CLOSE, 0, 0);
        }
        return;
    }
    OpenTilePopup(tile, byHover);
}

// Lays out all tiles on the anchor tile's monitor: in a centered row (wrapping
// into rows if the screen is too narrow), or in a centered grid.
void ArrangeAllTiles(GroupTile* anchor, bool grid) {
    if (!anchor || g_tiles.empty()) {
        return;
    }
    std::vector<GroupTile*> tiles;
    for (GroupTile* tile : g_tiles) {
        if (tile && tile->hwnd) {
            tiles.push_back(tile);
        }
    }
    if (tiles.empty()) {
        return;
    }
    std::sort(tiles.begin(), tiles.end(), [](GroupTile* a, GroupTile* b) {
        if (a->rect.top != b->rect.top) {
            return a->rect.top < b->rect.top;
        }
        return a->rect.left < b->rect.left;
    });

    POINT center = {(anchor->rect.left + anchor->rect.right) / 2,
                    (anchor->rect.top + anchor->rect.bottom) / 2};
    HMONITOR monitor = MonitorFromPoint(center, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info = {};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info)) {
        return;
    }
    RECT work = info.rcWork;
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int gap = MulDiv(24, (int)dpi, 96);
    int margin = MulDiv(24, (int)dpi, 96);

    auto placeTile = [](GroupTile* tile, int x, int y) {
        RECT rect = {x, y, x + tile->width, y + tile->height};
        ClampTilePosition(rect, &x, &y);
        HWND parent = GetParent(tile->hwnd);
        if (parent) {
            POINT client = {x, y};
            MapWindowPoints(nullptr, parent, &client, 1);
            SetWindowPos(tile->hwnd, nullptr, client.x, client.y, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
        }
        SaveTilePosition(tile, x, y);
        tile->rect = {x, y, x + tile->width, y + tile->height};
    };

    int workW = (int)(work.right - work.left);
    int workH = (int)(work.bottom - work.top);
    int maxW = 0, maxH = 0;
    for (GroupTile* tile : tiles) {
        maxW = std::max(maxW, tile->width);
        maxH = std::max(maxH, tile->height);
    }

    if (grid) {
        int cols = std::max(1, (workW - 2 * margin + gap) / std::max(1, maxW + gap));
        cols = std::min(cols, (int)tiles.size());
        int rows = ((int)tiles.size() + cols - 1) / cols;
        int gridW = cols * maxW + (cols - 1) * gap;
        int gridH = rows * maxH + (rows - 1) * gap;
        int left = work.left + std::max(margin / 2, (workW - gridW) / 2);
        int top = work.top + std::max(margin / 2, (workH - gridH) / 2);
        for (int i = 0; i < (int)tiles.size(); i++) {
            int col = i % cols, row = i / cols;
            int x = left + col * (maxW + gap) + (maxW - tiles[i]->width) / 2;
            int y = top + row * (maxH + gap) + (maxH - tiles[i]->height) / 2;
            placeTile(tiles[i], x, y);
        }
    } else {
        std::vector<std::vector<GroupTile*>> rows(1);
        int rowWidth = 0;
        for (GroupTile* tile : tiles) {
            int add = (rows.back().empty() ? 0 : gap) + tile->width;
            if (!rows.back().empty() && rowWidth + add > workW - 2 * margin) {
                rows.emplace_back();
                rowWidth = 0;
            }
            rowWidth += (rows.back().empty() ? 0 : gap) + tile->width;
            rows.back().push_back(tile);
        }
        int rowsCount = (int)rows.size();
        std::vector<int> rowWidths(rowsCount, 0), rowHeights(rowsCount, 0);
        int totalH = 0;
        for (int r = 0; r < rowsCount; r++) {
            for (GroupTile* tile : rows[r]) {
                rowWidths[r] += (rowWidths[r] ? gap : 0) + tile->width;
                rowHeights[r] = std::max(rowHeights[r], tile->height);
            }
            totalH += rowHeights[r] + (r ? gap : 0);
        }
        int y = work.top + std::max(margin / 2, (workH - totalH) / 2);
        for (int r = 0; r < rowsCount; r++) {
            int x = work.left + std::max(margin / 2, (workW - rowWidths[r]) / 2);
            for (GroupTile* tile : rows[r]) {
                placeTile(tile, x, y + (rowHeights[r] - tile->height) / 2);
                x += tile->width + gap;
            }
            y += rowHeights[r] + gap;
        }
    }
    RequestTilesSync();
}

// Moves the group folder (with everything in it) to the Recycle Bin.
void DeleteGroupFolderToRecycleBin(HWND owner, std::wstring folderPath) {
    ComPtr<IShellItem> folder;
    ComPtr<IFileOperation> operation;
    if (FAILED(SHCreateItemFromParsingName(folderPath.c_str(), nullptr, IID_PPV_ARGS(&folder))) ||
        FAILED(CoCreateInstance(CLSID_FileOperation, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&operation)))) {
        Wh_Log(L"Couldn't start deleting group \"%s\"", folderPath.c_str());
        return;
    }
    operation->SetOwnerWindow(owner);
    operation->SetOperationFlags(FOF_ALLOWUNDO | FOF_NOCONFIRMATION | FOF_WANTNUKEWARNING);
    operation->DeleteItem(folder.Get(), nullptr);
    HRESULT result = operation->PerformOperations();
    BOOL aborted = FALSE;
    operation->GetAnyOperationsAborted(&aborted);
    if (FAILED(result) || aborted) {
        Wh_Log(L"Couldn't delete group \"%s\" (error 0x%08X)", folderPath.c_str(),
               (unsigned)result);
        return;
    }
    RequestTilesSync();
    Wh_Log(L"Deleted group \"%s\" to the Recycle Bin", folderPath.c_str());
}

GroupTile* FindTileByFolderPath(const std::wstring& folderPath) {
    for (GroupTile* tile : g_tiles) {
        if (tile && _wcsicmp(tile->folderPath.c_str(), folderPath.c_str()) == 0) {
            return tile;
        }
    }
    return nullptr;
}

// Runs one command of the tile context menu. The folder path is passed by
// value, and the tile is looked up again after every dialog: the tile can be
// renamed or removed (and its GroupTile freed by SyncGroupTiles) while a
// message box, file dialog or shell operation is open.
void RunTileMenuCommand(std::wstring folderPath, UINT command) {
    GroupTile* tile = FindTileByFolderPath(folderPath);
    if (!tile) {
        return;
    }
    HWND owner = tile->hwnd ? GetAncestor(tile->hwnd, GA_ROOT) : nullptr;
    if (!owner) {
        owner = g_desktopList.load();
    }
    if (!owner) {
        owner = g_desktopDefView.load();
    }
    if (!owner) {
        return;
    }
    std::wstring title = tile->title;
    switch (command) {
        case kTileMenuOpen:
            OpenTilePopup(tile, false);
            break;
        case kTileMenuRename:
            OpenTilePopup(tile, false);
            if (g_popupWindow) {
                PostMessageW(g_popupWindow, WM_KEYDOWN, VK_F2, 0);
            }
            break;
        case kTileMenuOpenFolder: {
            SHELLEXECUTEINFOW info = {};
            info.cbSize = sizeof(info);
            info.hwnd = owner;
            info.lpVerb = L"open";
            info.lpFile = folderPath.c_str();
            info.nShow = SW_SHOWNORMAL;
            if (!ShellExecuteExW(&info)) {
                Wh_Log(L"Couldn't open the group folder (error %u)", (unsigned)GetLastError());
            }
            break;
        }
        case kTileMenuAddFiles:
            AddFilesToGroup(owner, folderPath);
            break;
        case kTileMenuAutoSort:
            OpenTilePopup(tile, false);
            if (g_popupWindow) {
                if (g_panel.window) {
                    CloseSettingsPanel();
                }
                OpenSettingsPanel(g_popupWindow, 2);
            }
            break;
        case kTileMenuSortDesktop:
            OpenAutoSortGlobalModal();
            break;
        case kTileMenuDuplicate:
            DuplicateGroup(owner, tile);
            break;
        case kTileMenuSearch:
            OpenGlobalSearch();
            break;
        case kTileMenuCustomIcon: {
            std::wstring path;
            if (!PickCustomIconFile(owner, &path) || g_stopping) {
                break;
            }
            GroupTile* current = FindTileByFolderPath(folderPath);
            if (!current) {
                Wh_Log(L"Custom icon: group \"%s\" is no longer there", folderPath.c_str());
                break;
            }
            if (LoadPictureFile(path, 64).size == 0) {
                MessageBoxW(owner, Tr(Text::CustomIconLoadFailed), Tr(Text::TileMenuCustomIcon),
                            MB_OK | MB_ICONWARNING);
                break;
            }
            if (g_stopping || !FindTileByFolderPath(folderPath)) {
                break;
            }
            WriteGroupValue(folderPath, L"TileIconPath", path.c_str());
            RequestTilesSync();
            Wh_Log(L"Custom icon for \"%s\": \"%s\"", title.c_str(), path.c_str());
            break;
        }
        case kTileMenuClearIcon:
            WriteGroupValue(folderPath, L"TileIconPath", nullptr);
            RequestTilesSync();
            break;
        case kTileMenuBackup:
            CreateQuickBackup(owner);
            break;
        case kTileMenuExport:
            ExportGroupsAndSettings(owner);
            break;
        case kTileMenuImport:
            ImportGroupsAndSettings(owner);
            break;
        case kTileMenuDissolve:
            DissolveGroupToDesktop(folderPath);
            break;
        case kTileMenuArrangeRow:
            ArrangeAllTiles(tile, false);
            break;
        case kTileMenuArrangeGrid:
            ArrangeAllTiles(tile, true);
            break;
        case kTileMenuDelete: {
            if (MessageBoxW(owner, Tr(Text::TileMenuDeleteConfirm), Tr(Text::TileMenuDeleteTitle),
                            MB_YESNO | MB_ICONWARNING | MB_DEFBUTTON2) != IDYES ||
                g_stopping) {
                break;
            }
            GroupTile* current = FindTileByFolderPath(folderPath);
            if (!current) {
                Wh_Log(L"Delete: group \"%s\" is no longer there", folderPath.c_str());
                break;
            }
            if (g_popupWindow && _wcsicmp(g_popup.folderPath.c_str(), folderPath.c_str()) == 0) {
                ClosePopupAnimated(g_popupWindow);
            }
            DeleteGroupFolderToRecycleBin(owner, folderPath);
            break;
        }
    }
}

// Closes the group's popup, shows the tile context menu and runs the chosen
// command. The folder path is a copy, so the tile can go away while the menu
// is open; RunTileMenuCommand looks the tile up again afterwards.
void ShowTileMenu(HWND window, std::wstring folderPath, POINT screenPoint) {
    if (g_popupWindow && _wcsicmp(g_popup.folderPath.c_str(), folderPath.c_str()) == 0) {
        ClosePopupAnimated(g_popupWindow);
    }
    bool hasCustomIcon = !ReadGroupValue(folderPath, L"TileIconPath").empty();
    UINT command = ShowTileContextMenu(window, screenPoint, hasCustomIcon);
    if (command) {
        RunTileMenuCommand(folderPath, command);
    }
}

// --- Keyboard navigation of tiles from the desktop ---------------------------
//
// When the desktop icon list has focus, Tab selects the first tile (Shift+Tab
// the last) and clears the icon list's selection. Then Tab/Shift+Tab step
// through the tiles, the arrow keys move to the nearest tile in that
// direction, Home/End jump to the first/last one, Enter opens the group, F2
// opens it for renaming, Delete opens the group delete confirmation, Shift+F10
// (or the Menu key) opens the tile menu, typing letters selects a tile by its
// name, and Esc returns to the desktop icons. Tab past the last tile (or
// Shift+Tab before the first one) leaves tile mode and lets Explorer handle
// the key. The focused tile gets an accent ring.

std::vector<GroupTile*> KeyboardTilesInReadingOrder() {
    std::vector<GroupTile*> tiles;
    int rowHeight = INT_MAX;
    for (GroupTile* tile : g_tiles) {
        if (tile && tile->hwnd && IsWindowVisible(tile->hwnd)) {
            tiles.push_back(tile);
            rowHeight = std::min(rowHeight, std::max(1, tile->height));
        }
    }
    if (rowHeight == INT_MAX) {
        return tiles;
    }
    // Group tiles into rows first (a fixed row height keeps the comparator a
    // strict weak ordering), then order each row from left to right.
    std::sort(tiles.begin(), tiles.end(), [rowHeight](GroupTile* a, GroupTile* b) {
        int ay = (a->rect.top + a->rect.bottom) / 2;
        int by = (b->rect.top + b->rect.bottom) / 2;
        int rowA = ay / rowHeight;
        int rowB = by / rowHeight;
        if (rowA != rowB) {
            return rowA < rowB;
        }
        int ax = (a->rect.left + a->rect.right) / 2;
        int bx = (b->rect.left + b->rect.right) / 2;
        if (ax != bx) {
            return ax < bx;
        }
        return _wcsicmp(a->folderPath.c_str(), b->folderPath.c_str()) < 0;
    });
    return tiles;
}

// Clears the desktop icon list's selection: while a tile is selected its
// accent ring is the only selection, and Delete / clipboard keys must not act
// on desktop icons the user can't see are selected.
void ClearDesktopIconSelection() {
    HWND list = g_desktopList.load();
    if (!list) {
        return;
    }
    LVITEMW item = {};
    item.stateMask = LVIS_SELECTED | LVIS_FOCUSED;
    item.state = 0;
    SendToList(list, LVM_SETITEMSTATE, (WPARAM)-1, (LPARAM)&item);
}

void SetKeyboardTile(GroupTile* next) {
    if (g_keyboardTile == next) {
        return;
    }
    if (!g_keyboardTile && next) {
        ClearDesktopIconSelection();
    }
    if (g_keyboardTile) {
        g_keyboardTile->keyboardFocused = false;
        if (g_keyboardTile->hwnd) {
            RenderTile(g_keyboardTile);
        }
    }
    g_keyboardTile = next;
    if (g_keyboardTile) {
        g_keyboardTile->keyboardFocused = true;
        if (g_keyboardTile->hwnd) {
            RenderTile(g_keyboardTile);
        }
    }
}

void ExitTileKeyboardMode() {
    if (g_keyboardTile) {
        SetKeyboardTile(nullptr);
    }
    g_tileTypeSearch.clear();
}

bool KeyboardTileMove(int dx, int dy) {
    if (!g_keyboardTile) {
        return false;
    }
    double cx = (g_keyboardTile->rect.left + g_keyboardTile->rect.right) / 2.0;
    double cy = (g_keyboardTile->rect.top + g_keyboardTile->rect.bottom) / 2.0;
    GroupTile* best = nullptr;
    double bestScore = 1e18;
    for (GroupTile* tile : g_tiles) {
        if (!tile || tile == g_keyboardTile || !tile->hwnd || !IsWindowVisible(tile->hwnd)) {
            continue;
        }
        double tx = (tile->rect.left + tile->rect.right) / 2.0;
        double ty = (tile->rect.top + tile->rect.bottom) / 2.0;
        double ddx = tx - cx, ddy = ty - cy;
        double along = dx ? ddx * dx : ddy * dy;
        if (along <= 1.0) {
            continue;  // Not in that direction.
        }
        double across = dx ? std::fabs(ddy) : std::fabs(ddx);
        double score = along + across * 2.0;
        if (score < bestScore) {
            bestScore = score;
            best = tile;
        }
    }
    if (best) {
        SetKeyboardTile(best);
        return true;
    }
    return false;
}

bool KeyboardTileCycle(int step) {
    std::vector<GroupTile*> tiles = KeyboardTilesInReadingOrder();
    if (tiles.empty()) {
        return false;
    }
    int current = -1;
    for (int i = 0; i < (int)tiles.size(); i++) {
        if (tiles[i] == g_keyboardTile) {
            current = i;
            break;
        }
    }
    int count = (int)tiles.size();
    int next = current < 0 ? (step > 0 ? 0 : count - 1) : current + step;
    if (next < 0 || next >= count) {
        // Tab after the last tile (or Shift+Tab before the first one): leave
        // tile mode and let Explorer move the focus on to the taskbar.
        return false;
    }
    SetKeyboardTile(tiles[next]);
    return true;
}

void TileKeyboardTypeAhead(WCHAR ch) {
    ULONGLONG now = GetTickCount64();
    if (now - g_tileTypeSearchTime > 1000) {
        g_tileTypeSearch.clear();
    }
    g_tileTypeSearchTime = now;
    CharLowerBuffW(&ch, 1);
    g_tileTypeSearch.push_back(ch);
    std::vector<GroupTile*> tiles = KeyboardTilesInReadingOrder();
    if (tiles.empty()) {
        return;
    }
    int current = -1;
    for (int i = 0; i < (int)tiles.size(); i++) {
        if (tiles[i] == g_keyboardTile) {
            current = i;
            break;
        }
    }
    int start = 0;
    if (g_tileTypeSearch.size() == 1) {
        start = current >= 0 ? (current + 1) % (int)tiles.size() : 0;
    } else {
        start = current >= 0 ? current : 0;
    }
    for (int n = 0; n < (int)tiles.size(); n++) {
        int i = (start + n) % (int)tiles.size();
        std::wstring title = tiles[i]->title;
        CharLowerBuffW(title.data(), (DWORD)title.size());
        if (title.size() >= g_tileTypeSearch.size() &&
            title.compare(0, g_tileTypeSearch.size(), g_tileTypeSearch) == 0) {
            SetKeyboardTile(tiles[i]);
            break;
        }
    }
}

// Explorer's desktop message loop runs keyboard messages through
// IsDialogMessage, which moves the focus to the taskbar on Tab before the
// icon list ever sees the key. So tile keyboard navigation also listens to
// the desktop thread's message queue through a thread-local GetMessage hook,
// where the key can be handled (and consumed) first. The hook only acts when
// the keyboard focus is on one of the desktop windows, never in folder
// windows, dialogs or the popup.
HHOOK g_desktopGetMessageHook = nullptr;
bool HandleTileKeyboardMessage(UINT message, WPARAM wParam, LRESULT* result);

bool IsDesktopKeyboardWindow(HWND window) {
    if (!window) {
        return false;
    }
    return window == g_desktopList.load() || window == g_desktopDefView.load() ||
           window == g_desktopHost.load();
}

LRESULT CALLBACK DesktopGetMessageHookProc(int code, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    if (code >= 0 && wParam == PM_REMOVE && !g_stopping) {
        MSG* message = (MSG*)lParam;
        if (message && (message->message == WM_KEYDOWN || message->message == WM_SYSKEYDOWN ||
                        message->message == WM_CHAR)) {
            HWND focus = GetFocus();
            if (IsDesktopKeyboardWindow(focus) || IsDesktopKeyboardWindow(message->hwnd)) {
                LRESULT handled = 0;
                if (HandleTileKeyboardMessage(message->message, message->wParam, &handled)) {
                    message->message = WM_NULL;
                    message->wParam = 0;
                    message->lParam = 0;
                }
            }
        }
    }
    return CallNextHookEx(nullptr, code, wParam, lParam);
}

// Returns true if the message was meant for tile keyboard navigation and was
// handled. Called from the desktop windows' subclass procedures and from the
// message queue hook above.
bool HandleTileKeyboardMessage(UINT message, WPARAM wParam, LRESULT* result) {
    if (message == WM_CHAR) {
        if (g_keyboardTile && wParam >= L' ' && wParam != 127) {
            TileKeyboardTypeAhead((WCHAR)wParam);
            *result = 0;
            return true;
        }
        return false;
    }
    if (message == WM_SYSKEYDOWN) {
        message = WM_KEYDOWN;  // F10 and the Menu key arrive as system keys.
    }
    if (message != WM_KEYDOWN) {
        return false;
    }
    bool ctrl = (GetKeyState(VK_CONTROL) & 0x8000) != 0;
    bool alt = (GetKeyState(VK_MENU) & 0x8000) != 0;
    bool shift = (GetKeyState(VK_SHIFT) & 0x8000) != 0;
    if (ctrl && !alt && !shift && (wParam == 'F' || wParam == 'f')) {
        // Only take Ctrl+F when there really are tiles to search.
        if (!KeyboardTilesInReadingOrder().empty()) {
            OpenGlobalSearch();
            *result = 0;
            return true;
        }
        return false;
    }
    if (!g_keyboardTile) {
        if (wParam == VK_TAB && !ctrl && !alt) {
            std::vector<GroupTile*> tiles = KeyboardTilesInReadingOrder();
            if (!tiles.empty()) {
                g_tileTypeSearch.clear();
                SetKeyboardTile(tiles[shift ? tiles.size() - 1 : 0]);
                *result = 0;
                return true;
            }
        }
        return false;
    }

    // Tile mode. The icon list still has the keyboard focus, so keys the tile
    // mode doesn't use must not reach it (Delete, clipboard shortcuts) while
    // other combinations (Alt+Left, Ctrl+Tab, ...) should pass through.
    if (!alt) {
        bool clipboardLetter = ctrl && !shift &&
                               (wParam == 'A' || wParam == 'C' || wParam == 'X' ||
                                wParam == 'V' || wParam == 'a' || wParam == 'c' ||
                                wParam == 'x' || wParam == 'v');
        bool clipboardInsert = (ctrl || shift) && wParam == VK_INSERT;
        if (clipboardLetter || clipboardInsert) {
            *result = 0;
            return true;
        }
    }
    if (ctrl || alt) {
        return false;
    }

    GroupTile* tile = g_keyboardTile;
    switch (wParam) {
        case VK_ESCAPE:
            ExitTileKeyboardMode();
            break;
        case VK_TAB:
            if (!KeyboardTileCycle(shift ? -1 : 1)) {
                ExitTileKeyboardMode();
                return false;  // Let Explorer handle Tab and move the focus on.
            }
            break;
        case VK_LEFT:
            KeyboardTileMove(-1, 0);
            break;
        case VK_RIGHT:
            KeyboardTileMove(1, 0);
            break;
        case VK_UP:
            KeyboardTileMove(0, -1);
            break;
        case VK_DOWN:
            KeyboardTileMove(0, 1);
            break;
        case VK_HOME: {
            std::vector<GroupTile*> tiles = KeyboardTilesInReadingOrder();
            if (!tiles.empty()) {
                SetKeyboardTile(tiles.front());
            }
            break;
        }
        case VK_END: {
            std::vector<GroupTile*> tiles = KeyboardTilesInReadingOrder();
            if (!tiles.empty()) {
                SetKeyboardTile(tiles.back());
            }
            break;
        }
        case VK_RETURN: {
            std::wstring folder = tile->folderPath;
            GroupTile* current = tile;
            ExitTileKeyboardMode();
            if (IsGroupFolder(folder)) {
                ClickTile(current, false);
            } else {
                RequestTilesSync();
            }
            break;
        }
        case VK_F2: {
            GroupTile* current = tile;
            ExitTileKeyboardMode();
            OpenTilePopup(current, false);
            if (g_popupWindow) {
                PostMessageW(g_popupWindow, WM_KEYDOWN, VK_F2, 0);
            }
            break;
        }
        case VK_DELETE: {
            HWND tileHwnd = tile->hwnd;
            ExitTileKeyboardMode();
            if (tileHwnd) {
                // Run the confirmation from the tile window, outside the hook.
                PostMessageW(tileHwnd, kMsgTileMenuCommand, kTileMenuDelete, 0);
            }
            break;
        }
        case VK_APPS:
        case VK_F10: {
            if (wParam == VK_F10 && !shift) {
                return false;
            }
            POINT point = {(tile->rect.left + tile->rect.right) / 2,
                           (tile->rect.top + tile->rect.bottom) / 2};
            HWND tileHwnd = tile->hwnd;
            ExitTileKeyboardMode();
            if (tileHwnd) {
                // Show the menu from the tile window itself, not inside this
                // message hook, so its modal loop doesn't run inside the hook.
                PostMessageW(tileHwnd, WM_CONTEXTMENU, (WPARAM)tileHwnd,
                             MAKELPARAM(point.x, point.y));
            }
            break;
        }
        default: {
            // Letters are handled through WM_CHAR (type-ahead); other keys are
            // left alone while a tile is selected.
            return false;
        }
    }
    *result = 0;
    return true;
}

LRESULT CALLBACK TileWindowProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    BusyScope busy;
    if (message == WM_NCCREATE) {
        CREATESTRUCTW* create = (CREATESTRUCTW*)lParam;
        GroupTile* tile = (GroupTile*)create->lpCreateParams;
        if (tile) {
            tile->hwnd = window;
        }
        SetWindowLongPtrW(window, GWLP_USERDATA, (LONG_PTR)tile);
        return DefWindowProcW(window, message, wParam, lParam);
    }

    GroupTile* tile = TileFromWindow(window);
    if (!tile) {
        return DefWindowProcW(window, message, wParam, lParam);
    }

    switch (message) {
        case WM_NCDESTROY:
            SetWindowLongPtrW(window, GWLP_USERDATA, 0);
            tile->hwnd = nullptr;
            break;

        case WM_ERASEBKGND:
            return 1;

        case WM_PAINT: {
            PAINTSTRUCT paint;
            BeginPaint(window, &paint);
            EndPaint(window, &paint);
            return 0;
        }

        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;  // Clicking a tile doesn't take the focus
                                   // from the popup or an app.

        case WM_MOUSEMOVE: {
            if (tile->pressed && (wParam & MK_LBUTTON)) {
                if (tile->locked) {
                    return 0;  // Locked in place: dragging doesn't move it.
                }
                POINT cursor;
                GetCursorPos(&cursor);
                if (!tile->dragging &&
                    (std::abs(cursor.x - tile->pressCursor.x) > GetSystemMetrics(SM_CXDRAG) ||
                     std::abs(cursor.y - tile->pressCursor.y) > GetSystemMetrics(SM_CYDRAG))) {
                    // Dragging the tile moves it freely around the desktop.
                    tile->dragging = true;
                    if (tile->hoverGlow) {
                        RenderTile(tile);  // Keep the highlight on while dragging.
                    }
                    if (g_popupWindow && g_popup.folderPath == tile->folderPath) {
                        ClosePopupAnimated(g_popupWindow);
                    }
                }
                if (tile->dragging) {
                    int screenX = cursor.x - tile->grabOffset.x;
                    int screenY = cursor.y - tile->grabOffset.y;
                    if (tile->smartAlign) {
                        ApplySmartGuides(tile, &screenX, &screenY);
                    } else {
                        HideGuideWindow();
                    }
                    POINT client = {screenX, screenY};
                    MapWindowPoints(nullptr, GetParent(window), &client, 1);
                    SetWindowPos(window, nullptr, client.x, client.y, 0, 0,
                                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                    tile->rect = {screenX, screenY, screenX + tile->width,
                                  screenY + tile->height};
                }
                return 0;
            }
            if (!tile->trackingMouse) {
                TRACKMOUSEEVENT track = {sizeof(track), TME_LEAVE, window, 0};
                TrackMouseEvent(&track);
                tile->trackingMouse = true;
                if (g_settings.openWithHover && !tile->hoverBlocked && !tile->pressed) {
                    SetTimer(window, kTileHoverTimer, g_settings.openHoverDelayMs, nullptr);
                }
            }
            if (tile->hoverGlow && !tile->hovered) {
                tile->hovered = true;
                RenderTile(tile);
            }
            return 0;
        }

        case WM_MOUSELEAVE:
            tile->trackingMouse = false;
            tile->hoverBlocked = false;
            KillTimer(window, kTileHoverTimer);
            if (tile->hovered) {
                tile->hovered = false;
                if (!tile->dragging) {
                    RenderTile(tile);
                }
            }
            return 0;

        case WM_TIMER:
            if (wParam == kTileHoverTimer) {
                KillTimer(window, kTileHoverTimer);
                POINT cursor;
                GetCursorPos(&cursor);
                bool buttonHeld = (GetKeyState(VK_LBUTTON) | GetKeyState(VK_RBUTTON) |
                                   GetKeyState(VK_MBUTTON)) & 0x8000;
                RECT rect;
                GetWindowRect(window, &rect);
                if (g_settings.openWithHover && !buttonHeld && PtInRect(&rect, cursor) &&
                    WindowFromPoint(cursor) == window) {
                    tile->hoverBlocked = true;
                    ClickTile(tile, true);
                }
                return 0;
            }
            break;

        case WM_LBUTTONDOWN: {
            KillTimer(window, kTileHoverTimer);
            if (g_keyboardTile) {
                ExitTileKeyboardMode();
            }
            RaiseTileToFront(tile);
            tile->pressed = true;
            tile->dragging = false;
            tile->suppressClick = false;
            if (tile->hoverGlow && !tile->hovered) {
                tile->hovered = true;
                RenderTile(tile);
            }
            POINT cursor;
            GetCursorPos(&cursor);
            tile->pressCursor = cursor;
            tile->grabOffset = {cursor.x - tile->rect.left, cursor.y - tile->rect.top};
            SetCapture(window);
            return 0;
        }

        case WM_LBUTTONDBLCLK:
            tile->suppressClick = true;
            if (!g_settings.openWithSingleClick) {
                ClickTile(tile, false);
            }
            return 0;

        case WM_LBUTTONUP: {
            bool wasPressed = tile->pressed;
            bool dragged = tile->dragging;
            bool suppress = tile->suppressClick;
            tile->pressed = false;
            tile->dragging = false;
            tile->suppressClick = false;
            if (GetCapture() == window) {
                ReleaseCapture();
            }
            if (!wasPressed) {
                return 0;
            }
            if (dragged) {
                HideGuideWindow();
                // Let go: snap to the icon grid or screen edges if asked to,
                // then keep the tile on screen.
                int x = tile->rect.left, y = tile->rect.top;
                SnapTilePosition(tile, &x, &y);
                RECT dropped = {x, y, x + tile->width, y + tile->height};
                ClampTilePosition(dropped, &x, &y);
                if (x != tile->rect.left || y != tile->rect.top) {
                    POINT client = {x, y};
                    MapWindowPoints(nullptr, GetParent(window), &client, 1);
                    SetWindowPos(window, nullptr, client.x, client.y, 0, 0,
                                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
                }
                SaveTilePosition(tile, x, y);
                // Moving to a monitor with a different scale updates the
                // tile's DPI, size and font in the next sync.
                RequestTilesSync();
                POINT cursor;
                GetCursorPos(&cursor);
                RECT placed = {x, y, x + tile->width, y + tile->height};
                bool over = PtInRect(&placed, cursor) != FALSE;
                if (tile->hovered != over) {
                    tile->hovered = over;
                    if (tile->hoverGlow) {
                        RenderTile(tile);
                    }
                }
                tile->hoverBlocked = true;  // Don't open just from being dropped here.
            } else if (!suppress && g_settings.openWithSingleClick) {
                ClickTile(tile, false);
            }
            return 0;
        }

        case WM_CAPTURECHANGED:
            if ((HWND)lParam != window) {
                bool wasDragging = tile->dragging;
                tile->pressed = false;
                tile->dragging = false;
                if (wasDragging) {
                    HideGuideWindow();
                    if (tile->hoverGlow) {
                        RenderTile(tile);
                    }
                }
            }
            return 0;

        case WM_RBUTTONDOWN:
            if (g_keyboardTile) {
                ExitTileKeyboardMode();
            }
            RaiseTileToFront(tile);
            return 0;

        case kMsgTileMenuCommand:
            RunTileMenuCommand(tile->folderPath, (UINT)wParam);
            return 0;

        case WM_CONTEXTMENU: {
            POINT screenPoint = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            if (screenPoint.x == -1 && screenPoint.y == -1) {
                GetCursorPos(&screenPoint);
            }
            ShowTileMenu(window, tile->folderPath, screenPoint);
            return 0;
        }

        case WM_RBUTTONUP: {
            POINT screenPoint;
            GetCursorPos(&screenPoint);
            ShowTileMenu(window, tile->folderPath, screenPoint);
            return 0;
        }
    }
    return DefWindowProcW(window, message, wParam, lParam);
}

bool RegisterTileClass() {
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.style = CS_DBLCLKS;
    windowClass.lpfnWndProc = TileWindowProc;
    windowClass.hInstance = g_module;
    windowClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    windowClass.lpszClassName = g_tileClassName.c_str();
    return RegisterClassExW(&windowClass) != 0;
}

// Asks the desktop's thread to bring the tiles up to date (they can only be
// created and changed on that thread). Safe to call from any thread.
void RequestTilesSync() {
    if (g_stopping) {
        return;
    }
    HWND defView = g_desktopDefView;
    if (defView && g_msgSyncTiles) {
        PostMessageW(defView, g_msgSyncTiles, 0, 0);
    }
}

void DestroyTile(GroupTile* tile) {
    if (!tile) {
        return;
    }
    if (g_keyboardTile == tile) {
        g_keyboardTile = nullptr;
        g_tileTypeSearch.clear();
    }
    HWND hwnd = tile->hwnd;
    if (tile->dropTarget) {
        tile->dropTarget->DetachTile();
    }
    if (hwnd && IsWindow(hwnd)) {
        if (tile->dropTarget) {
            RevokeDragDrop(hwnd);
        }
        DestroyWindow(hwnd);
    }
    if (tile->dropTarget) {
        tile->dropTarget->Release();
        tile->dropTarget = nullptr;
    }
    if (tile->labelFont) {
        DeleteObject(tile->labelFont);
        tile->labelFont = nullptr;
    }
    delete tile;
}

void DestroyAllTiles() {
    HideGuideWindow();
    CloseGlobalSearch();
    g_keyboardTile = nullptr;
    g_tileTypeSearch.clear();
    std::vector<GroupTile*> tiles;
    tiles.swap(g_tiles);
    for (GroupTile* tile : tiles) {
        DestroyTile(tile);
    }
    DestroyGuideWindow();
}

// True when Explorer's "Show desktop icons" option is off. Tiles follow it:
// they hide with the desktop icons and come back when the icons are shown.
bool AreDesktopIconsHidden() {
    SHELLSTATE state = {};
    SHGetSetSettings(&state, SSF_HIDEICONS, FALSE);
    return state.fHideIcons != 0;
}

GroupTile* CreateTile(const std::wstring& folderPath, const std::wstring& title,
                      const TileSettings& settings, HWND defView) {
    if (g_stopping) {
        return nullptr;
    }
    std::wstring layoutKey = CurrentDisplayLayoutKey();
    POINT screenPos = {};
    bool havePos = ReadLayoutPosition(folderPath, layoutKey, &screenPos);
    if (!havePos) {
        havePos = ReadTilePosition(folderPath, &screenPos);
    }
    if (!havePos) {
        screenPos = {0, 0};
    }
    POINT probe = havePos ? POINT{screenPos.x + 24, screenPos.y + 24} : POINT{0, 0};
    HMONITOR monitor = MonitorFromPoint(probe, MONITOR_DEFAULTTONEAREST);
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpi, &dpiY);

    GroupTile* tile = new GroupTile();
    tile->folderPath = folderPath;
    tile->title = title;
    tile->preset = std::clamp(settings.preset, 0, 2);
    tile->shape = std::clamp(settings.shape, 0, 2);
    tile->ratio = std::clamp(settings.ratio, 0, kTileRatioCount - 1);
    tile->fill = std::clamp(settings.fill, 0, kTileFillLevels - 1);
    tile->style = std::clamp(settings.style, 0, 2);
    tile->corners = std::clamp(settings.corners, 0, kTileCornerPresets - 1);
    tile->iconDensity = settings.iconDensity != 0 ? 1 : 0;
    tile->showLabel = settings.showLabel;
    tile->countMode = std::clamp(settings.countMode, 0, 2);
    tile->labelSize = std::clamp(settings.labelSize, 0, 2);
    tile->labelSingleLine = settings.labelSingleLine;
    tile->shadow = settings.shadow;
    tile->hoverGlow = settings.hoverGlow;
    tile->locked = settings.locked;
    tile->snapToGrid = settings.snapToGrid;
    tile->edgeSnap = settings.edgeSnap;
    tile->smartAlign = settings.smartAlign;
    tile->raiseOnUse = settings.raiseOnUse;
    tile->iconScale = std::clamp(settings.iconScale, 0, 2);
    tile->labelColor = settings.labelColor;
    tile->customIconPath = settings.customIconPath;
    tile->tint = ResolveTint(GetGroupSetting(folderPath, kSettingTint));
    tile->dpi = (int)dpi;
    int tileW = 0, tileH = 0, width = 0, height = 0;
    if (!ComputeTileMetrics(settings, (int)dpi, &tileW, &tileH, &width, &height)) {
        delete tile;
        return nullptr;
    }
    tile->tileW = tileW;
    tile->tileH = tileH;
    tile->width = width;
    tile->height = height;
    tile->labelFont = CreateTileLabelFont(tile->dpi, tile->labelSize);
    if (!tile->labelFont) {
        delete tile;
        return nullptr;
    }

    if (!havePos) {
        // No remembered place: start near the top-left corner, stepped along
        // for each tile that has no place yet.
        MONITORINFO info = {};
        info.cbSize = sizeof(info);
        GetMonitorInfoW(monitor, &info);
        int step = MulDiv(36, tile->dpi, 96);
        screenPos.x = info.rcWork.left + MulDiv(24, tile->dpi, 96) + (int)g_tiles.size() * step;
        screenPos.y = info.rcWork.top + MulDiv(92, tile->dpi, 96) + (int)g_tiles.size() * step;
    }
    RECT rect = {screenPos.x, screenPos.y, screenPos.x + width, screenPos.y + height};
    int x = screenPos.x, y = screenPos.y;
    ClampTilePosition(rect, &x, &y);
    tile->layoutKey = layoutKey;
    SaveTilePosition(tile, x, y);

    POINT client = {x, y};
    MapWindowPoints(nullptr, defView, &client, 1);
    DWORD style = WS_CHILD | (AreDesktopIconsHidden() ? 0 : WS_VISIBLE);
    HWND hwnd = CreateWindowExW(WS_EX_LAYERED | WS_EX_NOACTIVATE, g_tileClassName.c_str(),
                                 title.c_str(), style, client.x, client.y,
                                 width, height, defView, nullptr, g_module, tile);
    if (!hwnd) {
        Wh_Log(L"Couldn't create the tile for \"%s\" (error %u)", folderPath.c_str(),
               (unsigned)GetLastError());
        DeleteObject(tile->labelFont);
        delete tile;
        return nullptr;
    }
    // The tiles belong above the desktop's icon list, both to be seen and to
    // get the mouse: the whole tile window is the group's working area.
    SetWindowPos(hwnd, HWND_TOP, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);

    // Explorer's desktop thread already has OLE initialized (DefView registers
    // its own drop target), so RegisterDragDrop works without OleInitialize.
    TileDropTarget* dropTarget = new TileDropTarget(tile);
    tile->dropTarget = dropTarget;  // Keeps one reference; released with the tile.
    if (FAILED(RegisterDragDrop(hwnd, dropTarget))) {
        Wh_Log(L"Couldn't let files be dropped onto \"%s\"", folderPath.c_str());
        tile->dropTarget->Release();
        tile->dropTarget = nullptr;
    }

    g_tiles.push_back(tile);
    RenderTile(tile);
    return tile;
}

// Creates a new, empty group from the desktop's right-click "Create" menu.
// It appears where the mouse is as a tile that is ready for apps and files
// to be dropped onto it. Until it has held two or more apps it stays empty
// or with one app instead of being removed by the "one app left" rule.
// Desktop thread only (the menu helper sends g_msgCreateGroup to DefView).
void CreateEmptyDesktopGroup() {
    if (g_stopping) {
        return;
    }
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty() || !EnsureGroupsRootExists()) {
        return;
    }
    std::wstring groupPath = CreateUniqueGroupFolder(Tr(Text::NewGroup));
    if (groupPath.empty()) {
        Wh_Log(L"Couldn't create an empty group folder");
        return;
    }
    MarkAsGroup(groupPath);
    WriteGroupValue(groupPath, L"KeepWhileSingle", L"1");

    // Put the tile where the mouse was when the menu command was chosen.
    POINT cursor = {0, 0};
    GetCursorPos(&cursor);
    TileSettings s = ReadTileSettings(groupPath);
    HMONITOR monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    UINT dpi = 96, dpiY = 96;
    GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
    int tileW = 0, tileH = 0, width = 0, height = 0;
    if (ComputeTileMetrics(s, (int)dpi, &tileW, &tileH, &width, &height)) {
        int x = cursor.x - width / 2;
        int y = cursor.y - tileH / 2;
        RECT rect = {x, y, x + width, y + height};
        ClampTilePosition(rect, &x, &y);
        std::wstring pos = std::to_wstring(x) + L"," + std::to_wstring(y);
        WriteGroupValue(groupPath, L"TilePos", pos.c_str());
    }

    // Its folder gets the usual (empty) group icon.
    std::vector<GroupEntry> noApps;
    ApplyGroupIcon(groupPath, noApps);
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, groupPath.c_str(),
                   nullptr);
    RequestTilesSync();
    Wh_Log(L"Created empty group \"%s\"", groupPath.c_str());
}

// Brings the desktop's tiles in line with the groups: creates tiles for new
// groups, removes tiles of groups that are gone, updates the others (their
// size, name, apps, colour). Desktop thread only (see RequestTilesSync).
void SyncGroupTiles() {
    if (g_stopping) {
        return;
    }
    HWND defView = g_desktopDefView;
    if (!defView || !IsWindow(defView) || !g_windowClassesRegistered ||
        g_tileClassName.empty()) {
        return;
    }
    UpdateSearchHotkey(defView);
    // Keyboard navigation of the tiles: a GetMessage hook on this (the
    // desktop's) thread sees Tab and the other keys before IsDialogMessage
    // turns them into focus changes. It has to be installed from this thread.
    if (!g_desktopGetMessageHook && g_desktopList.load()) {
        // A thread hook inside this process: hMod must be nullptr, otherwise
        // Windows keeps its own reference to the mod DLL after unhooking and
        // the mod image isn't unloaded when Windhawk unloads it.
        g_desktopGetMessageHook = SetWindowsHookExW(WH_GETMESSAGE,
                                                    DesktopGetMessageHookProc, nullptr,
                                                    GetCurrentThreadId());
        if (!g_desktopGetMessageHook) {
            Wh_Log(L"Couldn't hook the desktop's message queue (error %u)",
                   (unsigned)GetLastError());
        }
    }
    std::wstring groupsRoot = GetGroupsRootPath();
    if (groupsRoot.empty()) {
        return;
    }
    auto pathFor = [&](const std::wstring& name) { return groupsRoot + L"\\" + name; };
    std::vector<std::wstring> groups = FindAllGroups(groupsRoot);
    SyncExplorerNamespace(groupsRoot, groups);
    std::wstring currentLayoutKey = CurrentDisplayLayoutKey();

    // 1. Remove tiles whose group is gone (deleted, or moved elsewhere). A
    // renamed group gets a new tile below, at the same remembered spot.
    for (size_t i = 0; i < g_tiles.size();) {
        GroupTile* tile = g_tiles[i];
        bool stillThere = false;
        for (const std::wstring& name : groups) {
            if (_wcsicmp(pathFor(name).c_str(), tile->folderPath.c_str()) == 0) {
                stillThere = true;
                break;
            }
        }
        if (!stillThere) {
            g_tiles.erase(g_tiles.begin() + i);
            DestroyTile(tile);
        } else {
            i++;
        }
    }

    // 2. Make sure every group has its tile, in its place.
    for (const std::wstring& name : groups) {
        std::wstring folderPath = pathFor(name);
        GroupTile* tile = nullptr;
        for (GroupTile* existing : g_tiles) {
            if (_wcsicmp(existing->folderPath.c_str(), folderPath.c_str()) == 0) {
                tile = existing;
                break;
            }
        }
        TileSettings s = ReadTileSettings(folderPath);
        if (!tile) {
            CreateTile(folderPath, name, s, defView);
            continue;
        }
        int tint = ResolveTint(GetGroupSetting(folderPath, kSettingTint));
        bool layoutChanged = !currentLayoutKey.empty() && tile->layoutKey != currentLayoutKey;
        POINT layoutPos = {};
        bool haveLayoutPos = layoutChanged && !tile->dragging &&
                             ReadLayoutPosition(folderPath, currentLayoutKey, &layoutPos);
        UINT dpi = 96, dpiY = 96;
        POINT probe = {tile->rect.left + 24, tile->rect.top + 24};
        if (haveLayoutPos) {
            probe = {layoutPos.x + 24, layoutPos.y + 24};
        }
        HMONITOR monitor = MonitorFromPoint(probe, MONITOR_DEFAULTTONEAREST);
        GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI, &dpi, &dpiY);
        bool dpiChanged = !tile->dragging && (int)dpi != tile->dpi;
        bool geometryChanged = dpiChanged || tile->title != name || tile->preset != s.preset ||
                               tile->shape != s.shape || tile->ratio != s.ratio ||
                               tile->showLabel != s.showLabel ||
                               tile->labelSize != s.labelSize ||
                               tile->labelSingleLine != s.labelSingleLine;
        bool relayout = geometryChanged || (layoutChanged && !tile->dragging);
        bool labelFontChanged = tile->labelSize != s.labelSize;
        bool appearanceChanged =
            geometryChanged || tile->fill != s.fill || tile->style != s.style ||
            tile->corners != s.corners || tile->iconDensity != s.iconDensity ||
            tile->iconScale != s.iconScale || tile->labelColor != s.labelColor ||
            tile->customIconPath != s.customIconPath || tile->countMode != s.countMode ||
            tile->shadow != s.shadow || tile->hoverGlow != s.hoverGlow || tile->tint != tint;
        tile->locked = s.locked;
        tile->fill = s.fill;
        tile->style = s.style;
        tile->corners = s.corners;
        tile->iconDensity = s.iconDensity;
        tile->iconScale = s.iconScale;
        tile->labelColor = s.labelColor;
        tile->customIconPath = s.customIconPath;
        tile->countMode = s.countMode;
        tile->labelSize = s.labelSize;
        tile->labelSingleLine = s.labelSingleLine;
        tile->shadow = s.shadow;
        tile->hoverGlow = s.hoverGlow;
        tile->tint = tint;
        tile->snapToGrid = s.snapToGrid;
        tile->edgeSnap = s.edgeSnap;
        tile->smartAlign = s.smartAlign;
        tile->raiseOnUse = s.raiseOnUse;
        if (relayout) {
            // Size, shape, proportions, label, name, DPI or display layout
            // changed. Keep the tile centred on the same spot (or restore its
            // remembered place for this display layout) and update its font,
            // size and remembered place.
            RECT oldRect = tile->rect;
            int centerX, centerY;
            if (haveLayoutPos) {
                centerX = layoutPos.x + tile->width / 2;
                centerY = layoutPos.y + tile->tileH / 2;
            } else {
                centerX = (oldRect.left + oldRect.right) / 2;
                centerY = oldRect.top + tile->tileH / 2;
            }
            tile->title = name;
            tile->folderPath = folderPath;
            tile->preset = s.preset;
            tile->shape = s.shape;
            tile->ratio = s.ratio;
            tile->showLabel = s.showLabel;

            if (dpiChanged || layoutChanged || !tile->labelFont || labelFontChanged) {
                if (tile->labelFont) {
                    DeleteObject(tile->labelFont);
                }
                tile->dpi = (int)dpi;
                tile->labelFont = CreateTileLabelFont(tile->dpi, s.labelSize);
            }
            int tileW = 0, tileH = 0, width = 0, height = 0;
            if (tile->labelFont &&
                ComputeTileMetrics(s, tile->dpi, &tileW, &tileH, &width, &height)) {
                tile->tileW = tileW;
                tile->tileH = tileH;
                tile->width = width;
                tile->height = height;
                int x, y;
                if (haveLayoutPos) {
                    // Restore the saved top-left exactly. Going through the
                    // old centre would shift the tile whenever the new DPI
                    // gives it a different size.
                    x = layoutPos.x;
                    y = layoutPos.y;
                } else {
                    x = centerX - width / 2;
                    y = centerY - tileH / 2;
                }
                RECT rect = {x, y, x + width, y + height};
                ClampTilePosition(rect, &x, &y);
                POINT client = {x, y};
                MapWindowPoints(nullptr, defView, &client, 1);
                SetWindowPos(tile->hwnd, nullptr, client.x, client.y, width, height,
                             SWP_NOZORDER | SWP_NOACTIVATE);
                tile->layoutKey = currentLayoutKey;
                SaveTilePosition(tile, x, y);
            }
        } else {
            tile->layoutKey = currentLayoutKey;
        }
        // Rebuild the cached tile picture only when its apps or look changed;
        // hover and drag repaints reuse it.
        std::vector<GroupEntry> apps = ListGroupFiles(tile->folderPath);
        if (!tile->baseValid || appearanceChanged ||
            !SameGroupEntries(tile->cachedApps, apps)) {
            tile->baseValid = false;
        }
        RenderTile(tile);
    }

    // Keep the tiles above the desktop's icon list (it's a sibling window),
    // and follow Explorer's "Show desktop icons" option.
    bool iconsHidden = AreDesktopIconsHidden();
    for (GroupTile* tile : g_tiles) {
        if (!tile->hwnd) {
            continue;
        }
        bool visible = IsWindowVisible(tile->hwnd) != FALSE;
        if (iconsHidden) {
            if (visible) {
                ShowWindow(tile->hwnd, SW_HIDE);
            }
            if (g_keyboardTile) {
                ExitTileKeyboardMode();
            }
            continue;
        }
        if (!visible) {
            ShowWindow(tile->hwnd, SW_SHOWNA);
        }
        SetWindowPos(tile->hwnd, HWND_TOP, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    }
}

// ---- 10. Opening groups ----------------------------------------------------
//
// The icon list tells its parent window, SHELLDLL_DefView, about clicks by
// sending it WM_NOTIFY messages:
//
//   NM_CLICK         - an icon was clicked (pressed and released without
//                      dragging, so clicks that start a drag don't count)
//   LVN_ITEMACTIVATE - an icon was "activated": double-clicked, or Enter
//                      pressed. DefView opens the item when it gets this.
//
// We "subclass" DefView: put our own function in front of its message handler.
// If a group was clicked (or activated), we show our popup and don't pass the
// message on, so DefView never opens the folder window. Everything else passes
// straight through.

// Click: a single click (NM_CLICK). Activate: a double-click or Enter.
// Hover: the mouse rested on the icon (with "Open groups with: hovering").
enum class OpenReason { Click, Activate, Hover };

bool TryOpenGroup(HWND list, int index, OpenReason reason) {
    bool isClick = reason == OpenReason::Click;
    if (index < 0) {
        // Keyboard activation may not say which icon; use the focused one.
        LRESULT focused = -1;
        SendToList(list, LVM_GETNEXTITEM, (WPARAM)-1, LVNI_FOCUSED, &focused);
        index = (int)focused;
    }
    if (index < 0) {
        return false;
    }
    if (reason != OpenReason::Hover && GetSelectedIcons(list).size() != 1) {
        return false;  // Several icons opened at once: leave it.
    }

    // Groups, and with "Open other desktop folders" turned on, any folder.
    ComPtr<IFolderView> folderView = GetDesktopFolderView();
    DesktopItem item;
    if (!folderView || !GetDesktopItem(folderView.Get(), list, index, &item) ||
        !item.isDirectory) {
        return false;  // Not a folder: let Windows open it normally.
    }
    bool isGroup = IsGroupFolder(item.path);
    if (!isGroup && !g_settings.openAnyFolder) {
        return false;
    }

    ULONGLONG now = GetTickCount64();
    HWND openPopup = g_popupWindow;
    if (reason == OpenReason::Hover && openPopup && !g_popup.closeOnLeave) {
        return false;  // A popup you clicked open stays until you're done.
    }
    if (openPopup && g_popup.folderPath == item.path) {
        if (reason == OpenReason::Hover) {
            return true;  // Already showing.
        }
        if (isClick && g_popup.closeOnLeave) {
            // It opened by hovering; clicking the group makes it stay.
            g_popup.closeOnLeave = false;
            SetForegroundWindow(openPopup);
            return true;
        }
        // This group's popup is already open. If it only just opened, this is
        // the same click arriving a second time (Windows can send both
        // NM_CLICK and LVN_ITEMACTIVATE for one click), so do nothing.
        // Otherwise it's a fresh click on the group: close the popup, like
        // clicking a Start menu folder again.
        if (now - g_popup.openedTime >= GetDoubleClickTime() && isClick) {
            PostMessageW(openPopup, WM_CLOSE, 0, 0);  // Shrinks back into the icon.
        }
        return true;
    }
    if (reason != OpenReason::Activate && item.path == g_lastClosedGroup &&
        now - g_lastClosedTime < 300) {
        // Clicking the desktop closed this group's popup a moment ago, and
        // this is that same click. Leave it closed.
        return true;
    }

    // Where's the group on screen? The popup opens beside it, and grows out
    // of its icon. LVIR_ICON asks for just the icon; LVIR_BOUNDS for the icon
    // and its label together.
    RECT iconRect = {};
    iconRect.left = LVIR_ICON;
    SendToList(list, LVM_GETITEMRECT, index, (LPARAM)&iconRect);
    MapWindowPoints(list, nullptr, (POINT*)&iconRect, 2);

    RECT itemRect = {};
    itemRect.left = LVIR_BOUNDS;
    SendToList(list, LVM_GETITEMRECT, index, (LPARAM)&itemRect);
    MapWindowPoints(list, nullptr, (POINT*)&itemRect, 2);

    ShowGroupPopup(item.path, item.name, iconRect, itemRect, isGroup,
                   reason == OpenReason::Hover);
    return true;
}

// --- Opening by hovering -----------------------------------------------------
//
// With "Open groups with: hovering", we also watch the icon list itself
// (subclassing it, like DefView). Each time the mouse moves onto a different
// icon, a timer starts; if the mouse is still on that icon when it fires, the
// group opens. Nothing happens while a mouse button is held (you might be
// dragging), or for icons that aren't groups (or folders, with "Open other
// desktop folders" on).

constexpr UINT_PTR kHoverOpenTimer = 0x5DA7;

LRESULT CALLBACK DesktopListSubclassProc(HWND list, UINT message, WPARAM wParam,
                                         LPARAM lParam, DWORD_PTR) {
    BusyScope busy;
    if (message == WM_MOUSEMOVE && g_settings.openWithHover) {
        int index = -1;
        if (!(wParam & (MK_LBUTTON | MK_RBUTTON | MK_MBUTTON))) {
            LVHITTESTINFO hit = {};
            hit.pt = {GET_X_LPARAM(lParam), GET_Y_LPARAM(lParam)};
            LRESULT result = SendMessageW(list, LVM_HITTEST, 0, (LPARAM)&hit);
            if (result >= 0 && (hit.flags & LVHT_ONITEM)) {
                index = (int)result;
            }
        }
        if (index != g_hoverIcon) {
            g_hoverIcon = index;
            KillTimer(list, kHoverOpenTimer);
            if (index >= 0) {
                SetTimer(list, kHoverOpenTimer, g_settings.openHoverDelayMs, nullptr);
            }
        }
    } else if (message == WM_TIMER && wParam == kHoverOpenTimer) {
        KillTimer(list, kHoverOpenTimer);
        int index = g_hoverIcon;
        g_hoverIcon = -1;  // So moving back onto it later starts again.

        // Still there, with no buttons held, and the list is what's under
        // the mouse (not some window in front of it)?
        POINT cursor;
        GetCursorPos(&cursor);
        bool buttonHeld = (GetKeyState(VK_LBUTTON) | GetKeyState(VK_RBUTTON) |
                           GetKeyState(VK_MBUTTON)) & 0x8000;
        if (g_settings.openWithHover && index >= 0 && !buttonHeld &&
            WindowFromPoint(cursor) == list && GetIconUnderCursor(list) == index) {
            TryOpenGroup(list, index, OpenReason::Hover);
            g_hoverIcon = index;  // Don't start again until it moves off.
        }
        return 0;
    } else if (message == WM_SHOWWINDOW) {
        // Explorer may hide/show the icon list when "Show desktop icons" is
        // toggled; keep the tiles in step.
        RequestTilesSync();
    } else if (message == WM_KILLFOCUS) {
        // Focus went to the taskbar, another window or the popup: leave tile
        // mode so Enter/type-ahead don't keep going to the old tile later.
        if (g_keyboardTile) {
            ExitTileKeyboardMode();
        }
    } else if (message == WM_LBUTTONDOWN || message == WM_RBUTTONDOWN) {
        // Clicking the desktop returns from the tiles to the desktop icons.
        if (g_keyboardTile) {
            ExitTileKeyboardMode();
        }
    } else if (message == WM_KEYDOWN || message == WM_SYSKEYDOWN || message == WM_CHAR) {
        // Keyboard navigation of the tiles (Ctrl+F opens the global search).
        LRESULT handled = 0;
        if (HandleTileKeyboardMessage(message, wParam, &handled)) {
            return handled;
        }
    }
    return DefSubclassProc(list, message, wParam, lParam);
}

// DefView is a child window, so it doesn't get broadcast messages like
// WM_SETTINGCHANGE. Watch its top-level parent (Progman/WorkerW) for those.
LRESULT CALLBACK DesktopHostSubclassProc(HWND window, UINT message, WPARAM wParam,
                                          LPARAM lParam, DWORD_PTR) {
    BusyScope busy;
    if (message == WM_SETTINGCHANGE || message == WM_DISPLAYCHANGE) {
        RequestTilesSync();
    } else if (message == WM_KILLFOCUS) {
        if (g_keyboardTile) {
            ExitTileKeyboardMode();
        }
    } else if (message == WM_LBUTTONDOWN || message == WM_RBUTTONDOWN) {
        if (g_keyboardTile) {
            ExitTileKeyboardMode();
        }
    } else if (message == WM_KEYDOWN || message == WM_SYSKEYDOWN || message == WM_CHAR) {
        // On Windows 11 a click on an empty spot of the desktop leaves the
        // keyboard focus on Progman/WorkerW, not on the icon list, so the
        // tile keyboard navigation has to listen here as well.
        LRESULT handled = 0;
        if (HandleTileKeyboardMessage(message, wParam, &handled)) {
            return handled;
        }
    }
    return DefSubclassProc(window, message, wParam, lParam);
}

LRESULT CALLBACK DefViewSubclassProc(HWND window, UINT message, WPARAM wParam,
                                     LPARAM lParam, DWORD_PTR) {
    BusyScope busy;
    // Placing icons (section 4): requests from other threads, and the timer.
    // Registered message numbers aren't fixed, so they can't go in a
    // "switch"; plain "if"s instead.
    if (message == g_msgGetItemPosition && message) {
        auto* request = (std::shared_ptr<PositionRequest>*)lParam;
        (*request)->found = GetViewItemPosition((*request)->path, &(*request)->position);
        delete request;  // Our reference; see AskDesktopForPosition.
        return 0;
    }
    if (message == g_msgPlaceItem && message) {
        auto* request = (Placement*)lParam;
        QueuePlacement(window, request->path, request->position);
        delete request;  // See AskDesktopToPlace.
        return 0;
    }
    if (message == g_msgStopPlacing && message) {
        g_placements.clear();
        KillTimer(window, kPlacementTimer);
        if (HWND list = g_desktopList) {
            KillTimer(list, kHoverOpenTimer);  // Same thread, so allowed here.
        }
        return 0;
    }
    if (message == g_msgSyncTiles && message) {
        SyncGroupTiles();
        return 0;
    }
    if (message == g_msgStopTiles && message) {
        UnregisterSearchHotkey();
        // Unhook the message queue hook from the thread that installed it.
        if (g_desktopGetMessageHook) {
            UnhookWindowsHookEx(g_desktopGetMessageHook);
            g_desktopGetMessageHook = nullptr;
        }
        DestroyAllTiles();
        return 0;
    }
    if (message == g_msgCreateGroup && message) {
        CreateEmptyDesktopGroup();
        return 0;
    }
    if (message == g_msgAutoSortToast && message) {
        auto* request = (AutoSortToastRequest*)lParam;
        if (request) {
            ShowAutoSortToast(request->text, request->undo);
            delete request;
        }
        return 0;
    }
    if (message == WM_TIMER && wParam == kPlacementTimer) {
        ProcessPlacements(window);
        return 0;
    }
    if (message == WM_HOTKEY && (int)wParam == kSearchHotkeyId) {
        if (g_search.window) {
            SetForegroundWindow(g_search.window);
        } else {
            OpenGlobalSearch();
        }
        return 0;
    }

    if (message == WM_SETTINGCHANGE) {
        // "Show desktop icons" (ShellState), display scaling, theme, etc.:
        // re-check tile visibility and DPI.
        RequestTilesSync();
    }

    if (message == WM_KILLFOCUS && g_keyboardTile) {
        ExitTileKeyboardMode();
    }

    // Keyboard navigation of the tiles, in case DefView itself has the focus.
    if (message == WM_KEYDOWN || message == WM_SYSKEYDOWN || message == WM_CHAR) {
        LRESULT handled = 0;
        if (HandleTileKeyboardMessage(message, wParam, &handled)) {
            return handled;
        }
    }

    if (message == WM_NOTIFY) {
        NMHDR* header = (NMHDR*)lParam;
        HWND list = g_desktopList;
        if (header && header->hwndFrom == list) {
            NMITEMACTIVATE* details = (NMITEMACTIVATE*)lParam;

            if (header->code == NM_CLICK && g_settings.openWithSingleClick &&
                details->iItem >= 0) {
                // Ctrl/Shift/Alt+click are for selecting, so leave those alone.
                bool modifierHeld = details->uKeyFlags &
                                    (LVKF_CONTROL | LVKF_SHIFT | LVKF_ALT);
                if (!modifierHeld && TryOpenGroup(list, details->iItem, OpenReason::Click)) {
                    return 0;  // Handled.
                }
            }

            if (header->code == LVN_ITEMACTIVATE &&
                TryOpenGroup(list, details->iItem, OpenReason::Activate)) {
                return 0;  // Handled: don't let DefView open a folder window.
            }
        }
    }
    if (message == WM_NCDESTROY) {
        // The tiles are children of this window; forget them so nothing keeps
        // pointing at a window that's going away.
        DestroyAllTiles();
    }
    return DefSubclassProc(window, message, wParam, lParam);
}

// ---- 11. Worker thread ------------------------------------------------------

// If Explorer stopped while a group was being created, CreateGroup's note of
// the folder is still in the mod's storage. If that folder was finished (it's
// marked as a group), it only needs unhiding. Otherwise it's tidied up like a
// failed group: removed if it's empty, or unhidden if shortcuts were already
// moved into it, so they're never left out of sight.
void RecoverUnfinishedGroup() {
    std::wstring pathText = LoadStoredText(L"UnfinishedGroup");
    if (pathText.empty()) {
        return;
    }
    DeleteStoredValue(L"UnfinishedGroup");
    PCWSTR path = pathText.c_str();

    DWORD attributes = GetFileAttributesW(path);
    if (attributes == INVALID_FILE_ATTRIBUTES || !(attributes & FILE_ATTRIBUTE_DIRECTORY)) {
        return;
    }
    if (IsGroupFolder(path)) {
        RemoveAttributes(path, FILE_ATTRIBUTE_HIDDEN);
    } else {
        CleanUpFailedGroup(path);
    }
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW | SHCNF_FLUSHNOWAIT, path, nullptr);
    Wh_Log(L"Recovered \"%s\", left unfinished when Explorer stopped", path);
}

// Forgets the stored data of groups whose folders no longer exist: deleted
// while the mod wasn't running, or emptied from the Recycle Bin. (A folder
// in the Recycle Bin still exists, so a group you restore from there is
// still a group.)
//
// Windows can open a file by its ID (OpenFileById), which tells us whether a
// folder with that ID still exists, wherever it is on the drive. Our groups
// live in the groups root (under LocalAppData), so this uses a handle to that
// folder rather than the Desktop: it works even when the Desktop is on
// another drive (for example, redirected to D:).
void ForgetDeletedGroups() {
    std::wstring groupsRoot = GetGroupsRootPath();
    HANDLE groupFolder = groupsRoot.empty() ? INVALID_HANDLE_VALUE : OpenForInfo(groupsRoot);
    if (groupFolder == INVALID_HANDLE_VALUE) {
        return;
    }
    std::wstring rootId = FileIdText(groupFolder);

    // Turns the hexadecimal digits back into an ID for OpenFileById.
    // (The parts are always in the same places: "V" + 16 digits + "F" + 32.)
    const size_t kDriveLength = 17;
    auto descriptorFor = [&](const std::wstring& id, FILE_ID_DESCRIPTOR* descriptor) {
        size_t start = kDriveLength;
        if (id.size() != kDriveLength + 1 + 32 || id[start] != L'F') {
            return false;
        }
        *descriptor = {};
        descriptor->dwSize = sizeof(*descriptor);
        descriptor->Type = ExtendedFileIdType;
        for (int i = 0; i < 16; i++) {
            std::wstring pair = id.substr(start + 1 + i * 2, 2);
            descriptor->ExtendedFileId.Identifier[i] = (BYTE)wcstoul(pair.c_str(), nullptr, 16);
        }
        return true;
    };
    // 1 = exists, 0 = doesn't, -1 = couldn't tell.
    auto exists = [&](const std::wstring& id) {
        FILE_ID_DESCRIPTOR descriptor;
        if (!descriptorFor(id, &descriptor)) {
            return -1;
        }
        HANDLE file = OpenFileById(groupFolder, &descriptor, FILE_READ_ATTRIBUTES,
                                   FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                                   nullptr, FILE_FLAG_BACKUP_SEMANTICS);
        if (file != INVALID_HANDLE_VALUE) {
            CloseHandle(file);
            return 1;
        }
        DWORD error = GetLastError();
        return (error == ERROR_INVALID_PARAMETER || error == ERROR_FILE_NOT_FOUND) ? 0 : -1;
    };

    std::vector<std::wstring> gone;
    if (!rootId.empty() && exists(rootId) == 1) {
        std::wstring volume = rootId.substr(0, kDriveLength);
        std::vector<std::wstring> ids;
        {
            std::lock_guard<std::mutex> lock(g_storageLock);
            for (const auto& group : g_groupData) {
                ids.push_back(group.first);
            }
        }
        for (const std::wstring& id : ids) {
            if (id.compare(0, volume.size(), volume) == 0 && exists(id) == 0) {
                gone.push_back(id);
            }
        }
    }
    CloseHandle(groupFolder);

    for (const std::wstring& id : gone) {
        ForgetStoredGroup(id);
    }
    if (!gone.empty()) {
        Wh_Log(L"Forgot the data of %d deleted group(s)", (int)gone.size());
    }
}

//
// When Windows starts, Windhawk loads the mod before the desktop exists, so we
// keep checking every half second for up to a minute.

HANDLE g_stopEvent = nullptr;     // Signalled when the mod is being unloaded.
HANDLE g_workerThread = nullptr;

DWORD WINAPI WorkerThread(LPVOID) {
    const int maxAttempts = 120;  // 120 x 500 ms = 1 minute
    for (int attempt = 1; attempt <= maxAttempts; attempt++) {
        // Only explain failures on the last attempt, so the log isn't flooded.
        bool lastAttempt = (attempt == maxAttempts);

        HWND list = nullptr;
        switch (FindDesktopListView(&list, lastAttempt)) {
            case SearchResult::Found: {
                // Only the explorer.exe that owns the desktop gets here, so
                // only one copy of the mod does this.
                RecoverUnfinishedGroup();
                ForgetDeletedGroups();
                g_desktopList = list;
                LogDesktopIcons(list);

                // Start watching DefView for double-clicks. The window belongs
                // to another thread, which is why we need Windhawk's
                // "FromAnyThread" version of SetWindowSubclass.
                HWND defView = GetParent(list);
                if (WindhawkUtils::SetWindowSubclassFromAnyThread(
                        defView, DefViewSubclassProc, 0)) {
                    g_desktopDefView = defView;
                } else {
                    Wh_Log(L"Couldn't watch the desktop for double-clicks");
                }
                // And the icon list itself, for opening groups by hovering.
                if (!WindhawkUtils::SetWindowSubclassFromAnyThread(
                        list, DesktopListSubclassProc, 0)) {
                    Wh_Log(L"Couldn't watch the desktop for hovering");
                }
                // DefView's top-level parent gets display/ShellState broadcasts.
                HWND host = defView ? GetParent(defView) : nullptr;
                if (host && WindhawkUtils::SetWindowSubclassFromAnyThread(
                                host, DesktopHostSubclassProc, 0)) {
                    g_desktopHost = host;
                }
                RequestTilesSync();

                // Start keeping group icons up to date. Only the explorer.exe
                // that owns the desktop gets here, so only one copy runs.
                StartGroupWatcher();
                return 0;
            }
            case SearchResult::NotThisProcess:
                return 0;
            case SearchResult::NotYet:
                break;  // Keep trying.
        }

        // Wait 500 ms, but wake up immediately if the mod is being unloaded.
        if (WaitForSingleObject(g_stopEvent, 500) == WAIT_OBJECT_0) {
            return 0;
        }
    }

    Wh_Log(L"Gave up looking for the desktop after 1 minute");
    return 0;
}

void StartWorker() {
    ResetEvent(g_stopEvent);
    g_workerThread = CreateThread(nullptr, 0, WorkerThread, nullptr, 0, nullptr);
}

void StopWorker() {
    if (!g_workerThread) {
        return;
    }
    SetEvent(g_stopEvent);
    WaitForSingleObject(g_workerThread, INFINITE);
    CloseHandle(g_workerThread);
    g_workerThread = nullptr;
}

// ---- 12. Windhawk callbacks -------------------------------------------------

// Registers the popup's and settings panel's window classes, once per load.
// The names get a number that's different every time the mod loads, so a
// class left behind by an earlier load (whose message handler no longer
// exists) can never be picked up by mistake.
// Unregisters whichever of the mod's window classes actually got registered.
void UnregisterWindowClasses() {
    if (g_helpTooltipClassRegistered) {
        UnregisterClassW(g_helpTooltipClassName.c_str(), g_module);
        g_helpTooltipClassRegistered = false;
    }
    if (g_autoSortToastClassRegistered) {
        UnregisterClassW(g_autoSortToastClassName.c_str(), g_module);
        g_autoSortToastClassRegistered = false;
    }
    if (g_autoSortPanelClassRegistered) {
        UnregisterClassW(g_autoSortPanelClassName.c_str(), g_module);
        g_autoSortPanelClassRegistered = false;
    }
    if (g_autoSortInputClassRegistered) {
        UnregisterClassW(g_autoSortInputClassName.c_str(), g_module);
        g_autoSortInputClassRegistered = false;
    }
    if (g_searchClassRegistered) {
        UnregisterClassW(g_searchClassName.c_str(), g_module);
        g_searchClassRegistered = false;
    }
    if (g_guideClassRegistered) {
        UnregisterClassW(g_guideClassName.c_str(), g_module);
        g_guideClassRegistered = false;
    }
    if (g_tileClassRegistered) {
        UnregisterClassW(g_tileClassName.c_str(), g_module);
        g_tileClassRegistered = false;
    }
    if (g_panelClassRegistered) {
        UnregisterClassW(g_panelClassName.c_str(), g_module);
        g_panelClassRegistered = false;
    }
    if (g_popupClassRegistered) {
        UnregisterClassW(g_popupClassName.c_str(), g_module);
        g_popupClassRegistered = false;
    }
    g_windowClassesRegistered = false;
}

void RegisterWindowClasses() {
    std::wstring suffix = std::to_wstring(GetTickCount64());
    g_popupClassName = L"DesktopAppGroups_Popup_" + suffix;
    g_panelClassName = L"DesktopAppGroups_Settings_" + suffix;
    g_helpTooltipClassName = L"DesktopAppGroups_Help_" + suffix;
    g_autoSortInputClassName = L"DesktopAppGroups_AutoSortInput_" + suffix;
    g_autoSortPanelClassName = L"DesktopAppGroups_AutoSortPanel_" + suffix;
    g_autoSortToastClassName = L"DesktopAppGroups_AutoSortToast_" + suffix;
    g_tileClassName = L"DesktopAppGroups_Tile_" + suffix;
    g_guideClassName = L"DesktopAppGroups_Guides_" + suffix;
    g_searchClassName = L"DesktopAppGroups_Search_" + suffix;
    g_popupClassRegistered = RegisterPopupClass();
    g_panelClassRegistered = g_popupClassRegistered && RegisterPanelClass();
    g_helpTooltipClassRegistered = g_panelClassRegistered && RegisterHelpTooltipClass();
    g_autoSortInputClassRegistered = g_helpTooltipClassRegistered && RegisterAutoSortInputClass();
    g_autoSortPanelClassRegistered =
        g_autoSortInputClassRegistered && RegisterAutoSortPanelClass();
    g_autoSortToastClassRegistered =
        g_autoSortPanelClassRegistered && RegisterAutoSortToastClass();
    g_tileClassRegistered = g_autoSortToastClassRegistered && RegisterTileClass();
    g_guideClassRegistered = g_tileClassRegistered && RegisterGuideClass();
    g_searchClassRegistered = g_guideClassRegistered && RegisterSearchClass();
    g_windowClassesRegistered = g_searchClassRegistered;
    if (!g_windowClassesRegistered) {
        Wh_Log(L"Couldn't register the mod's window classes (error %u)",
               (unsigned)GetLastError());
        UnregisterWindowClasses();  // Undo a partial registration.
    }
}

// Called first. Returning FALSE tells Windhawk to unload the mod.
BOOL Wh_ModInit() {
    Wh_Log(L"Desktop App Groups Plus: starting in explorer.exe process %u",
           (unsigned)GetCurrentProcessId());
    g_stopping.store(false);
    LoadSettings();
    g_userPrefix = CurrentUserPrefix();
    LoadRecentApps();
    LoadAllGroupsSettings();
    LoadStoredGroups();
    ApplyDesktopIconPresetIfChanged();
    RegisterPlacementMessages();

    // Remember which DLL we are, for registering the popup's window class.
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)&Wh_ModInit, &g_module);
    RegisterWindowClasses();

    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_stopEvent) {
        return FALSE;
    }

    // Find DoDragDrop inside ole32.dll and ask Windhawk to hook it.
    HMODULE ole32 = LoadLibraryW(L"ole32.dll");
    DoDragDrop_t doDragDrop =
        ole32 ? (DoDragDrop_t)(void*)GetProcAddress(ole32, "DoDragDrop") : nullptr;
    if (!doDragDrop ||
        !WindhawkUtils::SetFunctionHook(doDragDrop, DoDragDrop_Hook, &DoDragDrop_Original)) {
        Wh_Log(L"Couldn't hook DoDragDrop");
        return FALSE;
    }

    // File Explorer integration (never fails the mod; it is simply disabled if
    // a hook or the private hive is unavailable).
    InitExplorerIntegration();

    return TRUE;
}

// Called once Windhawk has finished setting the mod up, including the hook.
// A safe place to start background work.
void Wh_ModAfterInit() {
    StartWorker();
}

// Called when the user changes a setting. Re-read settings and list the icons
// again so you can see the difference straight away.
void Wh_ModSettingsChanged() {
    bool wasInFolder = g_dataInFolder;
    StopWorker();
    LoadSettings();
    ApplyDesktopIconPresetIfChanged();
    StartWorker();

    // If "Keep group data inside the group folders" changed, have the group
    // watcher move every group's data over now. (If the watcher isn't running
    // yet, it checks every group when it starts anyway.)
    if (g_dataInFolder != wasInFolder && g_watcherThread) {
        std::wstring groupsRoot = GetGroupsRootPath();
        for (const std::wstring& group : FindAllGroups(groupsRoot)) {
            RequestGroupCheck(groupsRoot + L"\\" + group);
        }
    }
}

// Called when the mod is disabled or Explorer exits. Everything the mod set up
// must be undone here, because the mod's code is about to be removed from
// Explorer. (Windhawk removes the DoDragDrop hook for us.)
void Wh_ModUninit() {
    Wh_Log(L"Desktop App Groups Plus: stopping");
    g_stopping.store(true);
    StopWorker();
    UninitExplorerIntegration();

    // Stop watching the desktop. First clear the placing to-do list and its
    // timer: timers can only be stopped from the window's own thread, which
    // SendMessage runs this on. Forget g_desktopDefView before the sends so
    // queued messages arriving during unload are ignored.
    HWND defView = g_desktopDefView;
    g_desktopDefView = nullptr;
    if (defView) {
        SendMessageW(defView, g_msgStopPlacing, 0, 0);
        // Also unhooks the desktop message queue hook on the desktop's thread
        // and destroys the group tiles.
        SendMessageW(defView, g_msgStopTiles, 0, 0);
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(defView, DefViewSubclassProc);
    }
    // Normally already unhooked by g_msgStopTiles above; this covers a
    // desktop that disappeared without that message being handled.
    if (g_desktopGetMessageHook) {
        UnhookWindowsHookEx(g_desktopGetMessageHook);
        g_desktopGetMessageHook = nullptr;
    }
    if (HWND list = g_desktopList) {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(list, DesktopListSubclassProc);
        g_desktopList = nullptr;
    }
    HWND host = g_desktopHost;
    g_desktopHost = nullptr;
    if (host) {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(host, DesktopHostSubclassProc);
    }

    // Close the popup if it's open. SendMessage runs this on the popup's own
    // thread, which is required for destroying a window. Closing it also ends
    // its right-click menu or colour picker, if one is open.
    if (HWND popup = g_popupWindow) {
        SendMessageW(popup, kMsgCloseNow, 0, 0);
    }
    // The search window lives on the desktop thread too.
    if (HWND search = g_search.window) {
        SendMessageW(search, WM_CLOSE, 0, 0);
    }
    if (HWND modal = g_autoSortModal.window) {
        SendMessageW(modal, kMsgAutoSortModalClose, 0, 0);
    }
    DestroyAutoSortToast();

    // Wait for any of the mod's code that's still running to finish (see
    // "Staying safe while unloading" near the top). Usually there's none; if
    // you're mid-drag or answering a prompt, this waits until you're done.
    while (g_busyCount > 0) {
        Sleep(100);
    }

    UnregisterWindowClasses();

    // Stop the watcher last, since the popup can send it requests.
    StopGroupWatcher();

    // Nothing's drawing text any more.
    ReleaseTextFactories();

    if (g_stopEvent) {
        CloseHandle(g_stopEvent);
        g_stopEvent = nullptr;
    }
}
