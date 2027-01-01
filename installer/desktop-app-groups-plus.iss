; Inno Setup 6 script for Desktop App Groups Plus
; Builds DesktopAppGroupsPlus-Setup-1.7.0.exe

#define MyAppName "Desktop App Groups Plus"
#define MyAppVersion "1.7.0"
#define MyAppPublisher "UseAbout"
#define MyAppURL "https://github.com/UseAbout/desktop-app-groups-plus"
#define MyAppExeName "DesktopAppGroupsCreate.exe"

[Setup]
AppId={{9E8C5C1A-3B6F-4D1B-9C2E-7A4F0D6B5E21}
AppName={#MyAppName}
AppVersion={#MyAppVersion}
AppVerName={#MyAppName} {#MyAppVersion}
AppPublisher={#MyAppPublisher}
AppPublisherURL={#MyAppURL}
AppSupportURL={#MyAppURL}
AppUpdatesURL={#MyAppURL}/releases
VersionInfoVersion=1.7.0.0
VersionInfoCompany={#MyAppPublisher}
VersionInfoDescription={#MyAppName} Setup
VersionInfoProductName={#MyAppName}
VersionInfoProductVersion={#MyAppVersion}
DefaultDirName={commonappdata}\DesktopAppGroups
DisableDirPage=yes
DisableProgramGroupPage=yes
DisableWelcomePage=yes
DisableReadyPage=yes
AllowNoIcons=yes
PrivilegesRequired=admin
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible
SetupMutex=DesktopAppGroupsPlusSetup
OutputDir=..\build\dist
OutputBaseFilename=DesktopAppGroupsPlus-Setup-{#MyAppVersion}
SetupIconFile=app.ico
UninstallDisplayIcon={app}\{#MyAppExeName}
UninstallDisplayName={#MyAppName}
LicenseFile=..\LICENSE
Compression=lzma2/max
SolidCompression=yes
WizardStyle=modern
SetupLogging=yes
CloseApplications=no
RestartApplications=no

[Languages]
Name: "russian"; MessagesFile: "compiler:Languages\Russian.isl"
Name: "english"; MessagesFile: "compiler:Default.isl"

[CustomMessages]
russian.CheckingWindhawk=Проверка Windhawk...
english.CheckingWindhawk=Checking Windhawk...
russian.InstallingWindhawk=Установка Windhawk (это может занять несколько минут)...
english.InstallingWindhawk=Installing Windhawk (this may take a few minutes)...
russian.InstallingDevTools=Установка компилятора Windhawk (загрузка, может занять несколько минут)...
english.InstallingDevTools=Installing the Windhawk mod compiler (downloading, may take a few minutes)...
russian.InstallingMod=Установка мода Desktop App Groups Plus (компиляция, может занять до минуты)...
english.InstallingMod=Installing Desktop App Groups Plus mod (compiling, may take up to a minute)...
russian.EnablingMod=Включение мода...
english.EnablingMod=Enabling the mod...
russian.ErrWindhawkMissing=Не удалось установить или найти Windhawk.%n%nУстановите Windhawk вручную с https://windhawk.net и запустите этот установщик снова.
english.ErrWindhawkMissing=Could not install or find Windhawk.%n%nPlease install Windhawk manually from https://windhawk.net and run this installer again.
russian.ErrModInstall=Не удалось установить мод через Windhawk CLI.%nКод ошибки:
english.ErrModInstall=Failed to install the mod via Windhawk CLI.%nError code:
russian.ErrDevToolsMissing=Не удалось установить компилятор Windhawk (нужен для сборки мода).%n%nПроверьте подключение к интернету и запустите установщик снова.
english.ErrDevToolsMissing=Could not install the Windhawk mod compiler needed to build the mod.%n%nCheck the internet connection and run this installer again.
russian.ErrModEnable=Мод установлен, но не включился.%nКод ошибки:
english.ErrModEnable=The mod was installed but could not be enabled.%nError code:
russian.ShellAppGroup=Группа приложений
english.ShellAppGroup=App Group
russian.ShellCreateGroup=Создать группу
english.ShellCreateGroup=Create group
russian.ShellMoveToGroup=Переместить в группу…
english.ShellMoveToGroup=Move to group…

[Files]
Source: "..\build\staging\{#MyAppExeName}"; DestDir: "{app}"; Flags: ignoreversion
Source: "..\src\desktop-app-groups-plus.wh.cpp"; DestDir: "{tmp}"; DestName: "desktop-app-groups-plus.wh.cpp"; Flags: deleteafterinstall
Source: "vendor\windhawk_setup.exe"; DestDir: "{tmp}"; DestName: "windhawk_setup.exe"; Flags: deleteafterinstall

[Registry]
; "New" menu item: .dapgroup -> DesktopAppGroupsPlus.Group
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup"; ValueType: string; ValueName: ""; ValueData: "DesktopAppGroupsPlus.Group"; Flags: uninsdeletekey
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup"; ValueType: string; ValueName: "Content Type"; ValueData: "application/x-dapgroup"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "Command"; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; Flags: uninsdeletekey
; Captions below use the installer language as a fallback; ApplyShellMenuLanguage
; in [Code] rewrites them according to the Windows display language.
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "MenuText"; ValueData: "{cm:ShellAppGroup}"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "ItemName"; ValueData: "{cm:ShellAppGroup}"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "iconpath"; ValueData: "{sys}\shell32.dll,3"
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group"; ValueType: string; ValueName: ""; ValueData: "{cm:ShellAppGroup}"; Flags: uninsdeletekey
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group"; ValueType: string; ValueName: "FriendlyTypeName"; ValueData: "{cm:ShellAppGroup}"
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group\shell\open\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; Flags: uninsdeletekey
; Classic desktop background context menu entry
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: ""; ValueData: "{cm:ShellCreateGroup}"; Flags: uninsdeletekey
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: "MUIVerb"; ValueData: "{cm:ShellCreateGroup}"
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: "Position"; ValueData: "Top"
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"""; Flags: uninsdeletekey
; Explorer context-menu command: pick a group and move the selected file/folder into it
Root: HKCU; Subkey: "Software\Classes\*\shell\DesktopAppGroupsMoveTo"; ValueType: string; ValueName: "MUIVerb"; ValueData: "{cm:ShellMoveToGroup}"; Flags: uninsdeletekey
Root: HKCU; Subkey: "Software\Classes\*\shell\DesktopAppGroupsMoveTo"; ValueType: string; ValueName: "MultiSelectModel"; ValueData: "Single"
Root: HKCU; Subkey: "Software\Classes\*\shell\DesktopAppGroupsMoveTo\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"" --move ""%1"""
Root: HKCU; Subkey: "Software\Classes\Directory\shell\DesktopAppGroupsMoveTo"; ValueType: string; ValueName: "MUIVerb"; ValueData: "{cm:ShellMoveToGroup}"; Flags: uninsdeletekey
Root: HKCU; Subkey: "Software\Classes\Directory\shell\DesktopAppGroupsMoveTo"; ValueType: string; ValueName: "MultiSelectModel"; ValueData: "Single"
Root: HKCU; Subkey: "Software\Classes\Directory\shell\DesktopAppGroupsMoveTo\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"" --move ""%1"""

[Code]
const
  ModId = 'local@desktop-app-groups-plus';
  OldModId = 'desktop-app-groups';
  OldModKey = 'SOFTWARE\Windhawk\Engine\Mods\desktop-app-groups';
  NewModKey = 'SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus';
  OldStorageKey = 'SOFTWARE\Windhawk\Engine\ModsWritable\desktop-app-groups\LocalStorage';
  NewStorageKey = 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus\LocalStorage';
  PRIMARY_LANG_RUSSIAN = $19;

var
  SavedTrackingGuids: TArrayOfString;

procedure SHChangeNotify(wEventId: Integer; uFlags: UINT; dwItem1, dwItem2: Integer);
  external 'SHChangeNotify@shell32.dll stdcall';

function WinGetUserDefaultUILanguage(): Word;
  external 'GetUserDefaultUILanguage@kernel32.dll stdcall';

function IsRussianWindows(): Boolean;
var
  LangId: Integer;
begin
  LangId := Integer(WinGetUserDefaultUILanguage());
  Result := (LangId and $03FF) = PRIMARY_LANG_RUSSIAN;
end;

procedure ApplyShellMenuLanguage();
var
  AppGroup, CreateGroup, MoveToGroup: String;
begin
  { Shell menu captions follow the Windows display language, not the
    installer language picked in the wizard. }
  if IsRussianWindows() then
  begin
    AppGroup := 'Группа приложений';
    CreateGroup := 'Создать группу';
    MoveToGroup := 'Переместить в группу…';
  end
  else
  begin
    AppGroup := 'App Group';
    CreateGroup := 'Create group';
    MoveToGroup := 'Move to group…';
  end;
  RegWriteStringValue(HKLM, 'SOFTWARE\Classes\.dapgroup\ShellNew', 'MenuText', AppGroup);
  RegWriteStringValue(HKLM, 'SOFTWARE\Classes\.dapgroup\ShellNew', 'ItemName', AppGroup);
  RegWriteStringValue(HKLM, 'SOFTWARE\Classes\DesktopAppGroupsPlus.Group', '', AppGroup);
  RegWriteStringValue(HKLM, 'SOFTWARE\Classes\DesktopAppGroupsPlus.Group', 'FriendlyTypeName', AppGroup);
  RegWriteStringValue(HKCU, 'Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate', '', CreateGroup);
  RegWriteStringValue(HKCU, 'Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate', 'MUIVerb', CreateGroup);
  RegWriteStringValue(HKCU, 'Software\Classes\*\shell\DesktopAppGroupsMoveTo', 'MUIVerb', MoveToGroup);
  RegWriteStringValue(HKCU, 'Software\Classes\Directory\shell\DesktopAppGroupsMoveTo', 'MUIVerb', MoveToGroup);
end;

function FindCli(): String;
var
  P: String;
begin
  P := ExpandConstant('{pf}\Windhawk\windhawk-cli.exe');
  if FileExists(P) then begin Result := P; Exit; end;
  P := GetEnv('ProgramW6432') + '\Windhawk\windhawk-cli.exe';
  if FileExists(P) then begin Result := P; Exit; end;
  P := 'C:\Program Files\Windhawk\windhawk-cli.exe';
  if FileExists(P) then begin Result := P; Exit; end;
  Result := '';
end;

function FindWindhawkExe(): String;
var
  P: String;
begin
  P := ExpandConstant('{pf}\Windhawk\windhawk.exe');
  if FileExists(P) then begin Result := P; Exit; end;
  P := GetEnv('ProgramW6432') + '\Windhawk\windhawk.exe';
  if FileExists(P) then begin Result := P; Exit; end;
  P := 'C:\Program Files\Windhawk\windhawk.exe';
  if FileExists(P) then begin Result := P; Exit; end;
  Result := '';
end;

procedure RestartWindhawkQuietly();
var
  Exe: String;
  ResultCode: Integer;
begin
  Exe := FindWindhawkExe();
  if Exe = '' then Exit;
  if Exec(Exe, '-restart -tray-only', '', SW_HIDE, ewWaitUntilTerminated, ResultCode) then
    Log('Windhawk restarted in tray-only mode.')
  else
    Log('Could not restart Windhawk in tray-only mode: ' + IntToStr(ResultCode));
end;

procedure ReportError(const Msg: String);
begin
  Log('ERROR: ' + Msg);
  if not WizardSilent then
    MsgBox(Msg, mbError, MB_OK);
end;

function RegKeyHasValues(const RootKey: Integer; const SubKey: String): Boolean;
var
  Names: TArrayOfString;
begin
  Result := RegGetValueNames(RootKey, SubKey, Names) and (GetArrayLength(Names) > 0);
end;

function CopyRegValues(const SrcSub, DstSub: String): Integer;
var
  Names: TArrayOfString;
  I: Integer;
  S: String;
  D: DWORD;
begin
  Result := 0;
  if not RegGetValueNames(HKLM, SrcSub, Names) then Exit;
  for I := 0 to GetArrayLength(Names) - 1 do
  begin
    if RegQueryDWordValue(HKLM, SrcSub, Names[I], D) then
    begin
      if RegWriteDWordValue(HKLM, DstSub, Names[I], D) then Inc(Result);
    end
    else if RegQueryStringValue(HKLM, SrcSub, Names[I], S) then
    begin
      if RegWriteStringValue(HKLM, DstSub, Names[I], S) then Inc(Result);
    end;
  end;
end;

procedure CurStepChanged(CurStep: TSetupStep);
var
  Cli, Clang, WhSetup, ModFile, Msg, BackupData, BackupSettings: String;
  I, ResultCode: Integer;
  WasEmpty, FreshWindhawk: Boolean;
begin
  if CurStep <> ssPostInstall then Exit;

  ApplyShellMenuLanguage();

  FreshWindhawk := False;
  WizardForm.StatusLabel.Caption := CustomMessage('CheckingWindhawk');
  Cli := FindCli();
  if Cli = '' then
  begin
    FreshWindhawk := True;
    WizardForm.StatusLabel.Caption := CustomMessage('InstallingWindhawk');
    WhSetup := ExpandConstant('{tmp}\windhawk_setup.exe');
    if FileExists(WhSetup) then
      Exec(WhSetup, '/S', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
    for I := 1 to 180 do
    begin
      Cli := FindCli();
      if Cli <> '' then Break;
      Sleep(1000);
    end;
  end;
  if Cli = '' then
  begin
    ReportError(CustomMessage('ErrWindhawkMissing'));
    Abort;
  end;

  { A regular Windhawk install has no mod compiler (and a fresh windhawk.ini
    leaves CompilerPath empty), so windhawk-cli cannot compile the mod yet.
    Re-run the bundled setup with /DEVTOOLS to install the compiler for this
    Windhawk version, then wait for clang++.exe before compiling the mod. }
  Clang := ExtractFileDir(Cli) + '\Compiler\bin\clang++.exe';
  if not FileExists(Clang) then
  begin
    WhSetup := ExpandConstant('{tmp}\windhawk_setup.exe');
    if FileExists(WhSetup) then
    begin
      WizardForm.StatusLabel.Caption := CustomMessage('InstallingDevTools');
      Exec(WhSetup, '/S /AUTO_REINSTALL /DEVTOOLS', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
      for I := 1 to 600 do
      begin
        if FileExists(Clang) then Break;
        Sleep(1000);
      end;
    end;
  end;
  if not FileExists(Clang) then
  begin
    ReportError(CustomMessage('ErrDevToolsMissing'));
    Abort;
  end;

  if FreshWindhawk then
  begin
    { The bundled Windhawk setup is silent (/S), but Windhawk may still open
      its main window after installing. Restart it in tray-only mode right
      away and apply quiet defaults for fresh installs: no tray icon and no
      auto-shown toolkit. Existing Windhawk installs keep their settings. }
    RestartWindhawkQuietly();
    Exec(Cli, 'app settings set hideTrayIcon true --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
    Exec(Cli, 'app settings set dontAutoShowToolkit true --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
  end;

  WizardForm.StatusLabel.Caption := CustomMessage('InstallingMod');
  ModFile := ExpandConstant('{tmp}\desktop-app-groups-plus.wh.cpp');
  ResultCode := -1;
  if (not Exec(Cli, 'mod install --file "' + ModFile + '" --disabled --json --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode))
     or (ResultCode <> 0) or (not RegKeyExists(HKLM, NewModKey)) then
  begin
    Msg := CustomMessage('ErrModInstall') + ' ' + IntToStr(ResultCode);
    ReportError(Msg);
    Abort;
  end;

  { Restore the group data and settings saved by a previous uninstall, if any,
    so reinstalling brings every group and tile position back automatically. }
  BackupData := ExpandConstant('{localappdata}\DesktopAppGroups\group-data-backup.reg');
  BackupSettings := ExpandConstant('{localappdata}\DesktopAppGroups\group-settings-backup.reg');
  WasEmpty := not RegKeyHasValues(HKLM, NewStorageKey);
  if WasEmpty and FileExists(BackupData) then
  begin
    ResultCode := -1;
    Exec(ExpandConstant('{sys}\reg.exe'), 'import "' + BackupData + '"', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
    if ResultCode = 0 then DeleteFile(BackupData);
  end;
  { Windhawk may fill the Settings key with defaults when installing the mod,
    so use the storage check above to tell a fresh install from an upgrade. }
  if WasEmpty and FileExists(BackupSettings) then
  begin
    ResultCode := -1;
    Exec(ExpandConstant('{sys}\reg.exe'), 'import "' + BackupSettings + '"', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
    if ResultCode = 0 then DeleteFile(BackupSettings);
  end;

  if RegKeyExists(HKLM, OldModKey) then
  begin
    { Fresh migration from the original official mod: copy its settings and
      group data when the fork has no data yet. }
    if not RegKeyHasValues(HKLM, NewStorageKey) then
    begin
      CopyRegValues(OldModKey + '\Settings', NewModKey + '\Settings');
      if RegKeyExists(HKLM, OldStorageKey) then
        CopyRegValues(OldStorageKey, NewStorageKey);
    end;
    { Remove the original mod so two sets of tiles don't appear. }
    Exec(Cli, 'mod remove ' + OldModId + ' --yes --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
  end;

  WizardForm.StatusLabel.Caption := CustomMessage('EnablingMod');
  ResultCode := -1;
  if (not Exec(Cli, 'mod enable ' + ModId + ' --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode))
     or (ResultCode <> 0) then
  begin
    Msg := CustomMessage('ErrModEnable') + ' ' + IntToStr(ResultCode);
    ReportError(Msg);
    Abort;
  end;

  if FreshWindhawk then
    RestartWindhawkQuietly();

  SHChangeNotify($08000000, 0, 0, 0);
  Sleep(1500);
end;

function IsModNamespaceGuid(const S: String): Boolean;
var
  I: Integer;
  C: String;
begin
  Result := False;
  if Length(S) <> 38 then Exit;
  if (S[1] <> '{') or (S[10] <> '-') or (S[15] <> '-') or (S[20] <> '-') or
     (S[25] <> '-') or (S[38] <> '}') then Exit;
  if CompareText(Copy(S, 2, 8), '70310000') <> 0 then Exit;
  for I := 11 to 37 do
    if (I <> 15) and (I <> 20) and (I <> 25) then
    begin
      C := Uppercase(S[I]);
      if Pos(C, '0123456789ABCDEF') = 0 then Exit;
    end;
  Result := True;
end;

procedure AddTrackingGuid(const S: String);
var
  N: Integer;
begin
  if IsModNamespaceGuid(S) then
  begin
    N := GetArrayLength(SavedTrackingGuids);
    SetArrayLength(SavedTrackingGuids, N + 1);
    SavedTrackingGuids[N] := S;
  end;
end;

function AddGuidsFromText(const Text: String): Integer;
var
  I, Start: Integer;
  Guid: String;
begin
  Result := 0;
  Start := 1;
  for I := 1 to Length(Text) do
    if Text[I] = '|' then
    begin
      Guid := Trim(Copy(Text, Start, I - Start));
      if IsModNamespaceGuid(Guid) then
      begin
        AddTrackingGuid(Guid);
        Inc(Result);
      end;
      Start := I + 1;
    end;
  Guid := Trim(Copy(Text, Start, Length(Text) - Start + 1));
  if IsModNamespaceGuid(Guid) then
  begin
    AddTrackingGuid(Guid);
    Inc(Result);
  end;
end;

{ Read the mod's stored GUID tracking list (plain 1.0.11 value or the long
  piece format used from 1.1.0) before Windhawk's mod remove deletes it. }
procedure ReadTrackingGuids();
var
  Names: TArrayOfString;
  I, Gen, Count, PieceIndex: Integer;
  ValueName, Suffix, Prefix, Text, Piece, PieceName: String;
  Value: DWORD;
begin
  SavedTrackingGuids := [];
  if not RegGetValueNames(HKLM, NewStorageKey, Names) then Exit;
  for I := 0 to GetArrayLength(Names) - 1 do
  begin
    ValueName := Names[I];
    Suffix := '';

    if Length(ValueName) > 18 then
    begin
      Suffix := Copy(ValueName, Length(ValueName) - 17, 18);
      if CompareText(Suffix, '-ExplorerNamespace') = 0 then
        if RegQueryStringValue(HKLM, NewStorageKey, ValueName, Text) then
          AddGuidsFromText(Text);
    end;

    if Length(ValueName) > 25 then
    begin
      Suffix := Copy(ValueName, Length(ValueName) - 24, 25);
      if CompareText(Suffix, '-ExplorerNamespace-Pieces') = 0 then
      begin
        if RegQueryDWordValue(HKLM, NewStorageKey, ValueName, Value) then
        begin
          Gen := Value div 1000000;
          Count := Value mod 1000000;
          Prefix := Copy(ValueName, 1, Length(ValueName) - 7);
          Text := '';
          for PieceIndex := 0 to Count - 1 do
          begin
            PieceName := Prefix + '-' + IntToStr(Gen) + '-' + IntToStr(PieceIndex);
            if RegQueryStringValue(HKLM, NewStorageKey, PieceName, Piece) then
              if (Length(Piece) >= 2) and (Copy(Piece, 1, 1) = '*') and
                 (Copy(Piece, Length(Piece), 1) = '*') then
                Text := Text + Copy(Piece, 2, Length(Piece) - 2);
          end;
          AddGuidsFromText(Text);
        end;
      end;
    end;
  end;
end;

function IsOurNamespaceEntry(const ClsidKey, S: String): Boolean;
var
  Target, Root, Tail: String;
begin
  Result := False;
  Target := '';
  if RegQueryStringValue(HKCU, ClsidKey + '\' + S + '\Instance\InitPropertyBag',
                         'TargetFolderPath', Target) then
  begin
    Root := Lowercase(ExpandConstant('{localappdata}\DesktopAppGroups\Groups')) + '\';
    Tail := Copy(Lowercase(Target), Length(Root) + 1, Length(Target));
    Result := (Length(Target) > Length(Root)) and
              (Copy(Lowercase(Target), 1, Length(Root)) = Root) and
              (Pos('\', Tail) = 0) and (Tail <> '.') and (Tail <> '..');
  end;
end;

procedure RemoveNamespaceGuidEntry(const HideKey, NsKey, ClsidKey, S: String);
begin
  RegDeleteValue(HKCU, HideKey, S);
  RegDeleteKeyIncludingSubkeys(HKCU, ClsidKey + '\' + S);
  RegDeleteKeyIncludingSubkeys(HKCU, NsKey + '\' + S);
end;

procedure RemoveExplorerNamespaceEntries();
var
  Names: TArrayOfString;
  I: Integer;
  HideKey, NsKey, ClsidKey: String;
begin
  { The mod registers each group as a namespace entry in the current user's
    registry so File Explorer and other apps' file dialogs see it. It removes
    them when disabled; this is the uninstall fallback if any are left behind
    after a crash. The group folders themselves stay in
    %LOCALAPPDATA%\DesktopAppGroups\Groups. }
  HideKey := 'Software\Microsoft\Windows\CurrentVersion\Explorer\HideDesktopIcons\NewStartPanel';
  NsKey := 'Software\Microsoft\Windows\CurrentVersion\Explorer\Desktop\NameSpace';
  ClsidKey := 'Software\Classes\CLSID';
  { GUIDs read from the mod's tracked list before Windhawk deleted it. This
    also catches partially removed entries (for example a leftover hide-list
    value whose CLSID is already gone). }
  for I := 0 to GetArrayLength(SavedTrackingGuids) - 1 do
    RemoveNamespaceGuidEntry(HideKey, NsKey, ClsidKey, SavedTrackingGuids[I]);
  { Tracking key written by 1.0.10. }
  if RegGetValueNames(HKCU, 'Software\DesktopAppGroupsPlus\ExplorerNamespace', Names) then
    for I := 0 to GetArrayLength(Names) - 1 do
      if IsModNamespaceGuid(Names[I]) then
        RemoveNamespaceGuidEntry(HideKey, NsKey, ClsidKey, Names[I]);
  { Orphans from 1.0.11+ (tracking list lives in Windhawk storage): only
    delete entries whose CLSID points at the mod's groups root. }
  if RegGetSubkeyNames(HKCU, NsKey, Names) then
    for I := 0 to GetArrayLength(Names) - 1 do
      if IsModNamespaceGuid(Names[I]) and
         IsOurNamespaceEntry(ClsidKey, Names[I]) then
        RemoveNamespaceGuidEntry(HideKey, NsKey, ClsidKey, Names[I]);
  if RegGetSubkeyNames(HKCU, ClsidKey, Names) then
    for I := 0 to GetArrayLength(Names) - 1 do
      if IsModNamespaceGuid(Names[I]) and
         IsOurNamespaceEntry(ClsidKey, Names[I]) then
        RemoveNamespaceGuidEntry(HideKey, NsKey, ClsidKey, Names[I]);
  if RegGetValueNames(HKCU, HideKey, Names) then
    for I := 0 to GetArrayLength(Names) - 1 do
      if IsModNamespaceGuid(Names[I]) and
         IsOurNamespaceEntry(ClsidKey, Names[I]) then
        RemoveNamespaceGuidEntry(HideKey, NsKey, ClsidKey, Names[I]);
  RegDeleteKeyIncludingSubkeys(HKCU, 'Software\DesktopAppGroupsPlus\ExplorerNamespace');
  RegDeleteKeyIfEmpty(HKCU, 'Software\DesktopAppGroupsPlus');
end;

procedure CurUninstallStepChanged(CurUninstallStep: TUninstallStep);
var
  Cli, BackupDir, BackupData, BackupSettings: String;
  ResultCode: Integer;
  BackupOk, Removed: Boolean;
begin
  if CurUninstallStep = usUninstall then
  begin
    { Windhawk's mod remove deletes the mod's stored group data and settings.
      Export them first, next to the group folders, so the installer can
      restore them on a later reinstall. The group folders themselves stay in
      %LOCALAPPDATA%\DesktopAppGroups\Groups either way. }
    ReadTrackingGuids();
    BackupOk := True;
    BackupDir := ExpandConstant('{localappdata}\DesktopAppGroups');
    BackupData := BackupDir + '\group-data-backup.reg';
    BackupSettings := BackupDir + '\group-settings-backup.reg';
    if RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus') or
       RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus\Settings') then
      ForceDirectories(BackupDir);
    if RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus') then
    begin
      ResultCode := -1;
      Exec(ExpandConstant('{sys}\reg.exe'), 'export "HKLM\SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus" "' + BackupData + '" /y', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
      if ResultCode <> 0 then
      begin
        BackupOk := False;
        Log('Uninstall: couldn''t export group data backup (code ' + IntToStr(ResultCode) + '). Keeping the stored data.');
      end;
    end;
    if RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus\Settings') then
    begin
      ResultCode := -1;
      Exec(ExpandConstant('{sys}\reg.exe'), 'export "HKLM\SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus\Settings" "' + BackupSettings + '" /y', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
      if ResultCode <> 0 then
      begin
        BackupOk := False;
        Log('Uninstall: couldn''t export settings backup (code ' + IntToStr(ResultCode) + '). Keeping the stored data.');
      end;
    end;

    Removed := False;
    Cli := FindCli();
    if (Cli <> '') and BackupOk then
    begin
      ResultCode := -1;
      Exec(Cli, 'mod remove ' + ModId + ' --yes --quiet', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
      Removed := (ResultCode = 0) and
                 not RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus');
    end;
    if not Removed then
    begin
      { Fallback if Windhawk's CLI is unavailable or its remove failed. Remove
        the mod from Windhawk's config; delete its storage only when a backup
        was written successfully (otherwise keep the data for a reinstall). }
      RegDeleteKeyIncludingSubkeys(HKLM, NewModKey);
      if BackupOk then
        RegDeleteKeyIncludingSubkeys(HKLM, 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus');
    end;
  end
  else if CurUninstallStep = usPostUninstall then
  begin
    RemoveExplorerNamespaceEntries();
    SHChangeNotify($08000000, 0, 0, 0);
  end;
end;
