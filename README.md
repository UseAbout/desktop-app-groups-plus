# Desktop App Groups Plus

**Русский** | [English ↓](#english)

Форк мода [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) для Windows 11 и [Windhawk](https://windhawk.net): группы значков на рабочем столе превращаются в настраиваемые плитки, а поверх оригинала добавлены формы, пропорции, стили фона, закругления, сетка иконок, подписи, счётчик, подсветка, привязка к сетке и выравнивание при перетаскивании.

![Плитки групп на рабочем столе](docs/screenshots/tiles.png)

## Что это такое

Мод объединяет ярлыки и файлы в **группы**, похожие на папки меню «Пуск»: каждая группа рисуется на рабочем столе собственной плиткой, а по клику (или наведению) открывается аккуратным всплывающим окном. В отличие от оригинала, плитку можно гибко оформить и настроить её поведение — отдельно для каждой группы или сразу для всех.

Основа — [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) от Markc719 (MIT). Все возможности оригинала сохранены.

## Что добавлено в Plus

- **Форма и пропорции плитки:** горизонтальный прямоугольник, квадрат (по умолчанию) или вертикальный прямоугольник; пропорции `4:3`, `3:2`, `2:1`, `16:9`. Сетка иконок подстраивается автоматически — от 2×2 в квадрате до 4×2, 2×4 и больше.
- **Стиль фона:** `Стекло` (как в оригинале), `Сплошной цвет` (плотная карточка цвета группы или тёмно-графитовая без цвета) и `Контур` (только рамка).
- **Закругление углов:** `Малые`, `Средние`, `Крупные`, `Круглые` (круг в квадрате, скруглённые торцы у прямоугольника).
- **Плотность фона:** `Лёгкий`, `Обычный`, `Плотный`.
- **Сетка иконок:** `Крупнее` (как в оригинале) и `Мельче` — больше иконок на плитке.
- **Тень плитки** и **подсветка при наведении** (акцентное кольцо и мягкое свечение в цвет акцента Windows).
- **Подпись:** показать/скрыть, размер `Маленькая / Средняя / Большая`, режим «в одну строку» с многоточием.
- **Счётчик приложений:** бейдж в углу плитки, число в подписи (`Программы (9)`) или выкл.
- **Поведение при перетаскивании:** привязка к сетке значков рабочего стола, прилипание к краям экрана, магнитное выравнивание по краям и центрам соседних плиток с направляющими, поднимание плитки наверх при клике, закрепление на месте.
- **Удобная панель настроек:** шестерёнка в окне группы разделена на две вкладки — **«Основные»** (вид, форма, пропорции, размер, стиль, углы, цвет) и **«Дополнительные»** (сетка, фон, подпись, счётчик, тень, подсветка, привязки). Всё работает для одной группы или для всех групп сразу, сбрасывается одной кнопкой.

### Язык интерфейса

Мод поддерживает 16 языков, включая **русский** и **английский**. Язык выбирается в настройках мода Windhawk: **Desktop App Groups Plus → Язык** (`Same as Windows` / `English` / `Русский` / …). По умолчанию стоит `Same as Windows` — интерфейс следует языку Windows. Названия групп и ярлыков показываются как есть и не переводятся. Скриншоты ниже — на русском; примеры на английском есть в [английском разделе](#english).

Подписи пунктов меню в проводнике тоже выбираются по языку интерфейса Windows: на русской Windows это **«Создать → Группа приложений»** и **«Создать группу»**, на остальных — **New → App Group** и **Create group**.

### Скриншоты

| Основные настройки | Дополнительные настройки |
| --- | --- |
| ![Основные настройки](docs/screenshots/settings-basic.png) | ![Дополнительные настройки](docs/screenshots/settings-advanced.png) |

![Всплывающее окно группы](docs/screenshots/popup.png)

## Установка

1. Скачайте **`DesktopAppGroupsPlus-Setup-1.0.0.exe`** со страницы [Releases](../../releases/latest).
2. Запустите установщик (потребуются права администратора) и следуйте шагам мастера. Язык установщика — русский или английский.
3. Что делает установщик:
   - проверяет наличие **Windhawk**; если его нет, тихо устанавливает приложенный официальный установщик Windhawk 1.7.3 (может занять несколько минут и требует интернет на первом запуске Windhawk);
   - устанавливает и включает мод **Desktop App Groups Plus** (локальный мод Windhawk `local@desktop-app-groups-plus`);
   - регистрирует пункт **«Создать → Группа приложений»** в современном меню рабочего стола и **«Создать группу»** в классическом контекстном меню. Подписи выбираются по языку интерфейса Windows: на русской Windows — по-русски, на остальных — **New → App Group** и **Create group**;
   - если ранее был установлен оригинальный **Desktop App Groups**, переносит его настройки и данные групп в Plus и удаляет старую версию, чтобы плитки не дублировались.
4. После установки ваши группы появятся на рабочем столе как плитки. Если групп ещё нет: правый клик по рабочему столу → **Создать → Группа приложений** (или Shift+F10 → «Создать группу»).

**Требования:** Windows 11 x64, права администратора. Windhawk устанавливается автоматически при отсутствии. Если Windhawk уже установлен и в нём есть другие моды, они продолжают работать как раньше.

Работа с группами:

- **Добавить приложения:** перетащите ярлык/файл на плитку группы (или в открытое окно группы). Также можно перетаскивать значки друг на друга, как в оригинальном моде.
- **Открыть группу:** клик по плитке (в оригинале также поддерживается открытие наведением — настраивается в параметрах Windhawk → Desktop App Groups Plus).
- **Настройки:** в открытом окне группы нажмите шестерёнку справа вверху.
- **Переместить плитку:** перетащите её мышью (если включено «Закрепить на месте» — сначала выключите этот пункт).

### ⚠️ Антивирус, SmartScreen и подпись

Установщик и мод **не имеют цифровой подписи** (сертификат code signing не используется). Из-за этого:

- **Microsoft Defender SmartScreen** при первом запуске может показать окно «Windows защитила ваш компьютер». Нажмите **«Подробнее» → «Выполнить в любом случае»**.
- Некоторые антивирусы могут ругаться на установщик или на Windhawk: мод, как и любой мод Windhawk, загружается внутрь процесса `explorer.exe` и перехватывает часть его функций. Это ожидаемое поведение Windhawk, а не вирус.
- Мод **не содержит телеметрии и не обращается к сети**. Исходный код полностью открыт в этом репозитории (`src/`, `helper/`, `installer/`) — при желании вы можете собрать установщик самостоятельно (см. «Сборка из исходников»).

Если предупреждения недопустимы, единственный способ их убрать — подписать установщик и DLL мода сертификатом code signing (EV/OV), которого у проекта сейчас нет.

## Удаление

**Параметры → Приложения → Установленные приложения → Desktop App Groups Plus → Удалить.**

Удаляются: мод из Windhawk, пункты меню «Создать», вспомогательный файл `DesktopAppGroupsCreate.exe`. **Папки групп не удаляются** — они остаются в `%LOCALAPPDATA%\DesktopAppGroups\Groups` (ярлыки и файлы можно забрать оттуда или удалить вручную). Сам Windhawk остаётся установленным; при желании его можно удалить отдельно.

Тихое удаление из командной строки (например, для скрипта или автоматизации):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

## Производительность и занимаемое место

Средние значения для типичной Windows 11 x64; точные цифры зависят от количества групп и ярлыков, открытых окон и версии Windhawk.

| Что | В среднем |
| --- | --- |
| Фоновые процессы | отдельных процессов нет: мод — это DLL (~0,6 МБ) внутри уже работающего `explorer.exe`; помощник `DesktopAppGroupsCreate.exe` запускается только по клику на пункт меню «Создать» и сразу завершается |
| Оперативная память | **≈ 1–3 МБ** (в среднем около 2 МБ) дополнительно к `explorer.exe`; открытое окно группы добавляет меньше 1 МБ и освобождает память при закрытии |
| Процессор | **≈ 0%** в простое: фоновый поток ждёт событий, без опроса и постоянных таймеров; при открытии окна группы — короткий всплеск (меньше секунды процессорного времени), затем снова ~0% |
| Диск | **≈ 5,3 МБ**: мод (DLL 0,6 МБ + исходник 0,5 МБ), помощник 38 КБ и деинсталлятор ~4,3 МБ. Загружаемый установщик — 13,1 МБ, из них ~11 МБ — официальный установщик Windhawk 1.7.3 |
| Сеть и телеметрия | **0**: мод не обращается к сети и не собирает телеметрию |
| Данные групп | ярлыки и сгенерированные значки лежат в `%LOCALAPPDATA%\DesktopAppGroups\Groups` и считаются пользовательскими файлами; в ~5,3 МБ не входят |

Оценка памяти и процессора — усреднённая разница показателей `explorer.exe` с включённым и выключенным модом за несколько циклов (округлённо). Windhawk — общая платформа для модов, её файлы и другие моды в цифры не входят.

## Сборка из исходников

Структура репозитория:

```
src/desktop-app-groups-plus.wh.cpp   исходник мода для Windhawk
helper/DesktopAppGroupsCreate.cs     маленький помощник для пункта «Создать → Группа приложений»
installer/desktop-app-groups-plus.iss  скрипт Inno Setup 6
installer/app.ico                    иконка приложения
installer/vendor/windhawk_setup.exe  официальный установщик Windhawk 1.7.3 (не хранится в git, скачивается при сборке)
docs/screenshots/                    скриншоты для README
```

Сборка (Windows, PowerShell, установленные [Inno Setup 6](https://jrsoftware.org/isinfo.php) и .NET Framework `csc.exe`):

```powershell
# 1. Скачать официальный установщик Windhawk 1.7.3 в installer\vendor\windhawk_setup.exe
# 2. Скомпилировать помощника:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Собрать установщик (ISCC.exe из папки Inno Setup 6):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Результат: build\dist\DesktopAppGroupsPlus-Setup-1.0.0.exe
```

Мод также можно установить вручную в Windhawk: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled`, затем включить в Windhawk (ID локального мода — `local@desktop-app-groups-plus`). Для пункта «Создать → Группа приложений» потребуется вручную зарегистрировать `DesktopAppGroupsCreate.exe` (см. секцию `[Registry]` в `.iss`).

## Лицензия и благодарности

- **MIT License** — см. [LICENSE](LICENSE). Оригинал: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); изменения и форк: Copyright © 2026 UseAbout.
- Мод работает внутри [Windhawk](https://github.com/ramensoftware/windhawk) от Ramen Software. Установщик Windhawk распространяется по своей лицензии и входит в установщик в неизменном виде.
- Проект не связан с Markc719, Ramen Software и GitHub.

---

## English

A fork of [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) for Windows 11 and [Windhawk](https://windhawk.net): desktop icon groups become customizable tiles, with many new tile options on top of the original mod.

![Group tiles on the desktop](docs/screenshots/en-tiles.png)

### What it is

The mod turns desktop shortcuts and files into **groups** that behave like Start menu folders: each group is drawn on the desktop as its own tile, and clicking (or hovering over) it opens a neat popup. **Plus** adds flexible tile styling and drag behaviour, configurable per group or for all groups at once. It is based on [Desktop App Groups](https://github.com/Markc719/desktop-app-groups) by Markc719 (MIT); all original features are kept.

### Added in Plus

- **Tile shape and proportions:** horizontal rectangle, square (default) or vertical rectangle; proportions `4:3`, `3:2`, `2:1`, `16:9`. The icon grid adapts automatically (2×2 in a square, 4×2, 2×4 and more in rectangles).
- **Background style:** `Glass` (original), `Solid` (opaque card in the group's colour, or dark slate when no colour is set) and `Outline` (border only).
- **Corner roundness:** `Small`, `Medium`, `Large`, `Round` (a circle in a square tile, rounded ends in a rectangle).
- **Background density:** `Light`, `Normal`, `Dense`.
- **Icon grid:** `Larger` (original) and `Denser` — more icons per tile.
- **Tile shadow** and **hover highlight** (accent ring and soft glow in the Windows accent colour).
- **Label:** show/hide, size `Small / Medium / Large`, single-line mode with ellipsis.
- **App counter:** corner badge, number in the label (`Programs (9)`), or off.
- **Drag behaviour:** snap to the desktop icon grid, snap to screen edges, magnetic alignment to neighbouring tiles' edges/centres with guide lines, bring tile to front on click, lock in place.
- **Two-page settings panel:** the gear panel is split into **Basic** (view, shape, proportions, size, style, corners, colour) and **Advanced** (grid, background, label, counter, shadow, highlight, snapping). Works for one group or all groups, with one-click reset.

### Interface language

The mod ships with 16 languages, including **English** and **Russian**. Pick the language in the Windhawk mod settings: **Desktop App Groups Plus → Language** (`Same as Windows` / `English` / `Русский` / …). By default it is `Same as Windows`, so the UI follows the Windows display language. Group names and shortcut names are shown as-is and are not translated. Screenshots below are in English; Russian examples are in the Russian section above.

Explorer menu captions also follow the Windows display language: on non-Russian Windows they are **New → App Group** and **Create group**; on Russian Windows they are **«Создать → Группа приложений»** and **«Создать группу»**.

### Screenshots

| Basic settings | Advanced settings |
| --- | --- |
| ![Basic settings](docs/screenshots/en-settings-basic.png) | ![Advanced settings](docs/screenshots/en-settings-advanced.png) |

![Group popup](docs/screenshots/en-popup.png)

### Installation

1. Download **`DesktopAppGroupsPlus-Setup-1.0.0.exe`** from the [Releases](../../releases/latest) page.
2. Run the installer (administrator rights required) and follow the wizard. The installer UI is available in English and Russian.
3. What the installer does:
   - checks for **Windhawk**; if it is missing, silently installs the bundled official Windhawk 1.7.3 setup (this may take a few minutes and needs internet on the first Windhawk run);
   - installs and enables the **Desktop App Groups Plus** mod (local Windhawk mod `local@desktop-app-groups-plus`);
   - registers **New → App Group** in the modern desktop menu and **Create group** in the classic desktop context menu. Captions follow the Windows display language: English on non-Russian Windows, Russian («Группа приложений» / «Создать группу») on Russian Windows;
   - if the original **Desktop App Groups** was installed before, migrates its settings and group data to Plus and removes the old version so tiles are not duplicated.
4. After installation your groups appear on the desktop as tiles. To create a new one: right-click the desktop → **New → App Group** (or Shift+F10 → **Create group**).

**Requirements:** Windows 11 x64, administrator rights. Windhawk is installed automatically if missing; existing Windhawk mods keep working.

### ⚠️ Antivirus, SmartScreen and code signing

The installer and mod are **not digitally signed** (no code-signing certificate is used). Therefore:

- **Microsoft Defender SmartScreen** may show "Windows protected your PC" on first launch. Click **More info → Run anyway**.
- Some antivirus tools may flag the installer or Windhawk: like any Windhawk mod, the mod is loaded into `explorer.exe` and hooks some of its functions. This is normal Windhawk behaviour, not malware.
- The mod has **no telemetry and makes no network requests**. The full source is in this repository (`src/`, `helper/`, `installer/`), and you can build the installer yourself (see "Building from source").

If you cannot accept these warnings, the only way to remove them is to sign the installer and the mod DLL with a code-signing certificate (EV/OV), which the project does not currently have.

### Uninstallation

**Settings → Apps → Installed apps → Desktop App Groups Plus → Uninstall.**

This removes the Windhawk mod, the "New" menu entries and `DesktopAppGroupsCreate.exe`. **Group folders are kept** in `%LOCALAPPDATA%\DesktopAppGroups\Groups` (you can recover the shortcuts/files from there or delete them manually). Windhawk itself stays installed; uninstall it separately if desired.

Silent uninstall from a command line (for scripts or automation):

```powershell
& "C:\ProgramData\DesktopAppGroups\unins000.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART
```

### Performance and footprint

Average values for a typical Windows 11 x64 system; actual numbers depend on the number of groups and shortcuts, open windows and the Windhawk version.

| Item | Average |
| --- | --- |
| Background processes | None: the mod is a DLL (~0.6 MB) loaded into the already running `explorer.exe`; the helper `DesktopAppGroupsCreate.exe` starts only when the "New" menu item is clicked and exits immediately |
| Memory | **≈ 1–3 MB** (about 2 MB on average) added to `explorer.exe`; an open group window adds less than 1 MB temporarily and releases it on close |
| CPU | **≈ 0%** at idle: the background thread waits for events, with no polling or idle timers; opening a group window causes a short burst (under a second of CPU time), then back to ~0% |
| Disk | **≈ 5.3 MB**: mod (0.6 MB DLL + 0.5 MB source), 38 KB helper and ~4.3 MB uninstaller. The installer download is 13.1 MB, of which ~11 MB is the bundled official Windhawk 1.7.3 setup |
| Network & telemetry | **None**: the mod makes no network requests and collects no telemetry |
| Group data | Shortcuts and generated icons live in `%LOCALAPPDATA%\DesktopAppGroups\Groups` and are user files; not included in the ~5.3 MB |

Memory and CPU figures are averaged from `explorer.exe` readings with the mod enabled vs disabled over several cycles (rounded). Windhawk itself is a shared modding platform; its files and other mods are not included.

### Building from source

```
src/desktop-app-groups-plus.wh.cpp      Windhawk mod source
helper/DesktopAppGroupsCreate.cs        helper for the "New → App Group" menu item
installer/desktop-app-groups-plus.iss   Inno Setup 6 script
installer/app.ico                       application icon
installer/vendor/windhawk_setup.exe     official Windhawk 1.7.3 setup (not tracked in git; downloaded for the build)
docs/screenshots/                       README screenshots
```

Build (Windows, PowerShell, [Inno Setup 6](https://jrsoftware.org/isinfo.php) and .NET Framework `csc.exe`):

```powershell
# 1. Download the official Windhawk 1.7.3 setup to installer\vendor\windhawk_setup.exe
# 2. Compile the helper:
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /optimize+ `
  "/out:build\staging\DesktopAppGroupsCreate.exe" "/win32icon:installer\app.ico" "helper\DesktopAppGroupsCreate.cs"
# 3. Build the installer (ISCC.exe from Inno Setup 6):
& "$env:LOCALAPPDATA\Programs\Inno Setup 6\ISCC.exe" installer\desktop-app-groups-plus.iss
# Output: build\dist\DesktopAppGroupsPlus-Setup-1.0.0.exe
```

You can also install the mod manually: `windhawk-cli.exe mod install --file src\desktop-app-groups-plus.wh.cpp --disabled` and enable it in Windhawk (local mod ID: `local@desktop-app-groups-plus`). The "New → App Group" integration needs `DesktopAppGroupsCreate.exe` and the registry entries from the `[Registry]` section of the `.iss` script.

### License and credits

- **MIT License** — see [LICENSE](LICENSE). Original: Copyright © 2026 Markc719 ([Desktop App Groups](https://github.com/Markc719/desktop-app-groups)); modifications and fork: Copyright © 2026 UseAbout.
- Runs inside [Windhawk](https://github.com/ramensoftware/windhawk) by Ramen Software. The Windhawk setup is redistributed unmodified under its own license.
- Not affiliated with Markc719, Ramen Software or GitHub.
