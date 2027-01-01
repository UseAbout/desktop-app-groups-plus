# winget manifests

Ready-to-submit manifests for `UseAbout.DesktopAppGroupsPlus` 1.7.0 (version, installer, en-US locale).

To publish to the community repository, copy these three files into a fork of `microsoft/winget-pkgs` under
`manifests/u/UseAbout/DesktopAppGroupsPlus/1.7.0/` and open a pull request, or run:

```powershell
wingetcreate update UseAbout.DesktopAppGroupsPlus --version 1.7.0 --urls https://github.com/UseAbout/desktop-app-groups-plus/releases/download/v1.7.0/DesktopAppGroupsPlus-Setup-1.7.0.exe --submit
```

The installer is an Inno Setup package; the publisher must be `UseAbout` and the SHA-256 must match the release asset.
