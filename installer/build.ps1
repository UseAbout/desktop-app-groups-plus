# Builds DesktopAppGroupsPlus-Setup-1.5.0.exe
# Requirements: Inno Setup 6 (ISCC.exe), .NET Framework 4 csc.exe (built into Windows).
# Run from an elevated or normal PowerShell:  powershell -ExecutionPolicy Bypass -File installer\build.ps1
$ErrorActionPreference = 'Stop'
$repo = Split-Path -Parent $PSScriptRoot
$vendor = Join-Path $PSScriptRoot 'vendor'
$windhawk = Join-Path $vendor 'windhawk_setup.exe'
$windhawkSha256 = 'c1b437e0a4684966aafa19a61f74994d069f72d602df273d7ebf7b6bc0fce4f4'
$staging = Join-Path $repo 'build\staging'

function Test-WindhawkSetup {
    if (-not (Test-Path -LiteralPath $windhawk)) { return $false }
    $hash = (Get-FileHash -LiteralPath $windhawk -Algorithm SHA256).Hash.ToLowerInvariant()
    return $hash -eq $windhawkSha256
}

# Always verify the bundled Windhawk setup: it is not tracked in git, and a
# corrupted download must never end up inside a release installer.
if (-not (Test-WindhawkSetup)) {
    New-Item -ItemType Directory -Path $vendor -Force | Out-Null
    $tmp = Join-Path $vendor 'windhawk_setup.download.exe'
    Write-Host 'Downloading official Windhawk 2.0.0-beta.1 setup...'
    try {
        Invoke-WebRequest -Uri 'https://github.com/ramensoftware/windhawk/releases/download/2.0.0-beta.1/windhawk_setup.exe' -OutFile $tmp -UseBasicParsing
        $hash = (Get-FileHash -LiteralPath $tmp -Algorithm SHA256).Hash.ToLowerInvariant()
        if ($hash -ne $windhawkSha256) {
            throw "Windhawk setup SHA-256 mismatch: got $hash, expected $windhawkSha256"
        }
        Move-Item -LiteralPath $tmp -Destination $windhawk -Force
    } catch {
        Remove-Item -LiteralPath $tmp -Force -ErrorAction SilentlyContinue
        throw
    }
    if (-not (Test-WindhawkSetup)) { throw 'Windhawk setup SHA-256 verification failed' }
}

New-Item -ItemType Directory -Path $staging -Force | Out-Null
$csc = Join-Path $env:WINDIR 'Microsoft.NET\Framework64\v4.0.30319\csc.exe'
& $csc /nologo /target:winexe /optimize+ /r:System.Windows.Forms.dll /r:System.Drawing.dll "/out:$staging\DesktopAppGroupsCreate.exe" "/win32icon:$PSScriptRoot\app.ico" (Join-Path $repo 'helper\DesktopAppGroupsCreate.cs')
if ($LASTEXITCODE -ne 0) { throw "csc failed with exit code $LASTEXITCODE" }

$iscc = Join-Path $env:LOCALAPPDATA 'Programs\Inno Setup 6\ISCC.exe'
if (-not (Test-Path -LiteralPath $iscc)) { $iscc = Join-Path ${env:ProgramFiles(x86)} 'Inno Setup 6\ISCC.exe' }
& $iscc (Join-Path $PSScriptRoot 'desktop-app-groups-plus.iss')
if ($LASTEXITCODE -ne 0) { throw "ISCC failed with exit code $LASTEXITCODE" }

Write-Host ('Done: ' + (Join-Path $repo 'build\dist\DesktopAppGroupsPlus-Setup-1.5.0.exe'))
