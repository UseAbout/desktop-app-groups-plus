# Builds DesktopAppGroupsPlus-Setup-1.0.12.exe
# Requirements: Inno Setup 6 (ISCC.exe), .NET Framework 4 csc.exe (built into Windows).
# Run from an elevated or normal PowerShell:  powershell -ExecutionPolicy Bypass -File installer\build.ps1
$ErrorActionPreference = 'Stop'
$repo = Split-Path -Parent $PSScriptRoot
$vendor = Join-Path $PSScriptRoot 'vendor'
$windhawk = Join-Path $vendor 'windhawk_setup.exe'
$staging = Join-Path $repo 'build\staging'

if (-not (Test-Path -LiteralPath $windhawk)) {
    New-Item -ItemType Directory -Path $vendor -Force | Out-Null
    Write-Host 'Downloading official Windhawk 2.0.0-beta.1 setup...'
    Invoke-WebRequest -Uri 'https://github.com/ramensoftware/windhawk/releases/download/2.0.0-beta.1/windhawk_setup.exe' -OutFile $windhawk -UseBasicParsing
}

New-Item -ItemType Directory -Path $staging -Force | Out-Null
$csc = Join-Path $env:WINDIR 'Microsoft.NET\Framework64\v4.0.30319\csc.exe'
& $csc /nologo /target:winexe /optimize+ "/out:$staging\DesktopAppGroupsCreate.exe" "/win32icon:$PSScriptRoot\app.ico" (Join-Path $repo 'helper\DesktopAppGroupsCreate.cs')
if ($LASTEXITCODE -ne 0) { throw "csc failed with exit code $LASTEXITCODE" }

$iscc = Join-Path $env:LOCALAPPDATA 'Programs\Inno Setup 6\ISCC.exe'
if (-not (Test-Path -LiteralPath $iscc)) { $iscc = Join-Path ${env:ProgramFiles(x86)} 'Inno Setup 6\ISCC.exe' }
& $iscc (Join-Path $PSScriptRoot 'desktop-app-groups-plus.iss')
if ($LASTEXITCODE -ne 0) { throw "ISCC failed with exit code $LASTEXITCODE" }

Write-Host ('Done: ' + (Join-Path $repo 'build\dist\DesktopAppGroupsPlus-Setup-1.0.12.exe'))
