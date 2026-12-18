; Inno Setup 6 script for Desktop App Groups Plus
; Builds DesktopAppGroupsPlus-Setup-1.0.0.exe

#define MyAppName "Desktop App Groups Plus"
#define MyAppVersion "1.0.0"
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
VersionInfoVersion=1.0.0.0
VersionInfoCompany={#MyAppPublisher}
VersionInfoDescription={#MyAppName} Setup
VersionInfoProductName={#MyAppName}
VersionInfoProductVersion={#MyAppVersion}
DefaultDirName={commonappdata}\DesktopAppGroups
DisableDirPage=yes
DisableProgramGroupPage=yes
DisableReadyPage=no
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
russian.InstallingMod=Установка мода Desktop App Groups Plus (компиляция, может занять до минуты)...
english.InstallingMod=Installing Desktop App Groups Plus mod (compiling, may take up to a minute)...
russian.EnablingMod=Включение мода...
english.EnablingMod=Enabling the mod...
russian.ErrWindhawkMissing=Не удалось установить или найти Windhawk.%n%nУстановите Windhawk вручную с https://windhawk.net и запустите этот установщик снова.
english.ErrWindhawkMissing=Could not install or find Windhawk.%n%nPlease install Windhawk manually from https://windhawk.net and run this installer again.
russian.ErrModInstall=Не удалось установить мод через Windhawk CLI.%nКод ошибки:
english.ErrModInstall=Failed to install the mod via Windhawk CLI.%nError code:
russian.ErrModEnable=Мод установлен, но не включился.%nКод ошибки:
english.ErrModEnable=The mod was installed but could not be enabled.%nError code:

[Files]
Source: "..\build\staging\{#MyAppExeName}"; DestDir: "{app}"; Flags: ignoreversion
Source: "..\src\desktop-app-groups-plus.wh.cpp"; DestDir: "{tmp}"; DestName: "desktop-app-groups-plus.wh.cpp"; Flags: deleteafterinstall
Source: "vendor\windhawk_setup.exe"; DestDir: "{tmp}"; DestName: "windhawk_setup.exe"; Flags: deleteafterinstall

[Registry]
; "New" menu item: .dapgroup -> DesktopAppGroupsPlus.Group
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup"; ValueType: string; ValueName: ""; ValueData: "DesktopAppGroupsPlus.Group"; Flags: uninsdeletekey
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup"; ValueType: string; ValueName: "Content Type"; ValueData: "application/x-dapgroup"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "Command"; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; Flags: uninsdeletekey
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "MenuText"; ValueData: "Группа приложений"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "ItemName"; ValueData: "Группа приложений"
Root: HKLM; Subkey: "SOFTWARE\Classes\.dapgroup\ShellNew"; ValueType: string; ValueName: "iconpath"; ValueData: "{sys}\shell32.dll,3"
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group"; ValueType: string; ValueName: ""; ValueData: "Группа приложений"; Flags: uninsdeletekey
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group"; ValueType: string; ValueName: "FriendlyTypeName"; ValueData: "Группа приложений"
Root: HKLM; Subkey: "SOFTWARE\Classes\DesktopAppGroupsPlus.Group\shell\open\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"" ""%1"""; Flags: uninsdeletekey
; Classic desktop background context menu entry
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: ""; ValueData: "Создать группу"; Flags: uninsdeletekey
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: "MUIVerb"; ValueData: "Создать группу"
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate"; ValueType: string; ValueName: "Position"; ValueData: "Top"
Root: HKCU; Subkey: "Software\Classes\DesktopBackground\Shell\DesktopAppGroupsCreate\command"; ValueType: string; ValueName: ""; ValueData: """{app}\{#MyAppExeName}"""; Flags: uninsdeletekey

[Code]
const
  ModId = 'local@desktop-app-groups-plus';
  OldModId = 'desktop-app-groups';
  OldModKey = 'SOFTWARE\Windhawk\Engine\Mods\desktop-app-groups';
  NewModKey = 'SOFTWARE\Windhawk\Engine\Mods\local@desktop-app-groups-plus';
  OldStorageKey = 'SOFTWARE\Windhawk\Engine\ModsWritable\desktop-app-groups\LocalStorage';
  NewStorageKey = 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus\LocalStorage';

procedure SHChangeNotify(wEventId: Integer; uFlags: UINT; dwItem1, dwItem2: Integer);
  external 'SHChangeNotify@shell32.dll stdcall';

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
  Cli, WhSetup, ModFile, Msg: String;
  I, ResultCode: Integer;
begin
  if CurStep <> ssPostInstall then Exit;

  WizardForm.StatusLabel.Caption := CustomMessage('CheckingWindhawk');
  Cli := FindCli();
  if Cli = '' then
  begin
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
    MsgBox(CustomMessage('ErrWindhawkMissing'), mbError, MB_OK);
    Exit;
  end;

  WizardForm.StatusLabel.Caption := CustomMessage('InstallingMod');
  ModFile := ExpandConstant('{tmp}\desktop-app-groups-plus.wh.cpp');
  ResultCode := -1;
  if (not Exec(Cli, 'mod install --file "' + ModFile + '" --disabled --json', '', SW_HIDE, ewWaitUntilTerminated, ResultCode))
     or (ResultCode <> 0) or (not RegKeyExists(HKLM, NewModKey)) then
  begin
    Msg := CustomMessage('ErrModInstall') + ' ' + IntToStr(ResultCode);
    MsgBox(Msg, mbError, MB_OK);
    Exit;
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
    Exec(Cli, 'mod remove ' + OldModId + ' --yes', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
  end;

  WizardForm.StatusLabel.Caption := CustomMessage('EnablingMod');
  ResultCode := -1;
  if (not Exec(Cli, 'mod enable ' + ModId, '', SW_HIDE, ewWaitUntilTerminated, ResultCode))
     or (ResultCode <> 0) then
  begin
    Msg := CustomMessage('ErrModEnable') + ' ' + IntToStr(ResultCode);
    MsgBox(Msg, mbError, MB_OK);
    Exit;
  end;

  SHChangeNotify($08000000, 0, 0, 0);
  Sleep(1500);
end;

procedure CurUninstallStepChanged(CurUninstallStep: TUninstallStep);
var
  Cli: String;
  ResultCode: Integer;
begin
  if CurUninstallStep = usUninstall then
  begin
    Cli := FindCli();
    if Cli <> '' then
      Exec(Cli, 'mod remove ' + ModId + ' --yes', '', SW_HIDE, ewWaitUntilTerminated, ResultCode);
    if RegKeyExists(HKLM, 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus') then
      RegDeleteKeyIncludingSubkeys(HKLM, 'SOFTWARE\Windhawk\Engine\ModsWritable\local@desktop-app-groups-plus');
  end
  else if CurUninstallStep = usPostUninstall then
    SHChangeNotify($08000000, 0, 0, 0);
end;
