#!/usr/bin/env python3
"""Runs an isolated integration test of the auto-sort watcher and mover.

Extracts the shipped rules helpers and watcher block from the mod source,
compiles them with Windhawk's bundled clang++ against small stubs (test
Desktop/Groups folders and in-memory group data), then checks real file moves:
new matching files are moved, existing/renamed/locked/excluded files stay,
precedence and the drag-out cooldown work. No real Desktop or mod data is used.
Run: python tools/test_auto_sort_watcher.py
"""

import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
PROGRAM_FILES = Path(os.environ.get("ProgramFiles", r"C:\Program Files"))
CLANG = PROGRAM_FILES / "Windhawk/Compiler/bin/clang++.exe"
RUNTIME = PROGRAM_FILES / "Windhawk/ModsRuntime/64"
src = (ROOT / "src/desktop-app-groups-plus.wh.cpp").read_text(encoding="utf-8")
pure_start = src.index("// <auto-sort-pure>")
pure_end = src.index("// </auto-sort-pure>") + len("// </auto-sort-pure>")
pure = src[pure_start:pure_end]
watch_start = src.index("constexpr PCWSTR kAutoSortEnabledKey =")
watch_end = src.index("void StartGroupWatcher()")
watch = src[watch_start:watch_end]
undo_start = src.index("struct AutoSortUndoStats {")
undo_end = src.index("std::wstring AutoSortUndoToastText", undo_start)
undo_code = src[undo_start:undo_end]
retry_start = src.index("struct AutoSortRetryStats {")
retry_end = src.index("// ---- Move history window", retry_start)
retry_code = src[retry_start:retry_end]

harness = r'''
#include <windows.h>
#include <shobjidl.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <wrl/client.h>
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <cwctype>
#include <functional>
#include <map>
#include <mutex>
#include <regex>
#include <set>
#include <string>
#include <vector>
using Microsoft::WRL::ComPtr;
static std::wstring g_testDesktop, g_testRoot;
static std::map<std::wstring, std::map<std::wstring, std::wstring>> g_testData;
static std::mutex g_testLock;
static std::atomic<int> g_checks{0}, g_tiles{0};
thread_local bool t_isWatcherThread = false;
std::wstring GetDesktopFolderPath() { return g_testDesktop; }
std::wstring GetGroupsRootPath() { return g_testRoot; }
std::vector<std::wstring> FindAllGroups(const std::wstring& root) {
    std::vector<std::wstring> out;
    WIN32_FIND_DATAW fd = {};
    HANDLE h = FindFirstFileW((root + L"\\*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return out;
    do {
        std::wstring n = fd.cFileName;
        if ((fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && n != L"." && n != L"..") out.push_back(n);
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    return out;
}
bool IsGroupFolder(const std::wstring& path) {
    DWORD a = GetFileAttributesW(path.c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}
void RequestGroupCheck(const std::wstring&) { g_checks++; }
void RequestTilesSync() { g_tiles++; }
std::wstring ReadGroupValue(const std::wstring& folder, PCWSTR name) {
    std::lock_guard<std::mutex> lock(g_testLock);
    auto f = g_testData.find(folder);
    if (f == g_testData.end()) return L"";
    auto v = f->second.find(name);
    return v == f->second.end() ? L"" : v->second;
}
void WriteGroupValue(const std::wstring& folder, PCWSTR name, PCWSTR value) {
    std::lock_guard<std::mutex> lock(g_testLock);
    if (value) g_testData[folder][name] = value;
    else { g_testData[folder].erase(name); if (g_testData[folder].empty()) g_testData.erase(folder); }
}
std::wstring FileIdText(HANDLE file) {
    BY_HANDLE_FILE_INFORMATION info = {};
    if (!GetFileInformationByHandle(file, &info)) return L"";
    WCHAR buf[64];
    swprintf_s(buf, L"%08X%08X-%08X%08X", info.dwVolumeSerialNumber, info.nFileIndexHigh,
               info.nFileIndexLow, info.nFileSizeLow, info.nFileSizeHigh);
    return buf;
}
void Wh_Log(PCWSTR, ...) {}
enum class Text { AutoSortNotifyMoved, AutoSortNotifyLocked, AutoSortNotifyRelated, AutoSortNotifyCopied };
std::wstring Tr(Text) { return L""; }
static std::atomic<HWND> g_desktopDefView{nullptr};
static UINT g_msgAutoSortToast = 0;
''' + pure + r'''
''' + watch + r'''
bool IsPlainAutoSortFileName(const std::wstring& name) {
    return !name.empty() && name != L"." && name != L".." &&
           name.find_first_of(L"\\/") == std::wstring::npos;
}
''' + undo_code + r'''
''' + retry_code + r'''
static void CreateFileWith(const std::wstring& path, const char* text) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h != INVALID_HANDLE_VALUE) {
        DWORD written = 0;
        WriteFile(h, text, (DWORD)strlen(text), &written, nullptr);
        CloseHandle(h);
    }
}
static bool Exists(const std::wstring& path) {
    return GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES;
}
static std::string ReadAll(const std::wstring& path) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return {};
    char buf[128] = {};
    DWORD read = 0;
    ReadFile(h, buf, sizeof(buf) - 1, &read, nullptr);
    CloseHandle(h);
    return std::string(buf, read);
}
static void CreateLargeFile(const std::wstring& path, DWORD bytes) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;
    std::vector<char> block(64 * 1024, 'x');
    while (bytes > 0) {
        DWORD chunk = std::min<DWORD>(bytes, (DWORD)block.size());
        DWORD written = 0;
        WriteFile(h, block.data(), chunk, &written, nullptr);
        bytes -= chunk;
    }
    CloseHandle(h);
}
static AutoSortRule Rule(bool enabled, std::vector<std::wstring> patterns, int priority = 50,
                         int maxSizeMb = 0, int delaySec = 0,
                         std::vector<std::wstring> exclusions = {}) {
    AutoSortRule rule;
    rule.enabled = enabled;
    rule.priority = priority;
    rule.maxSizeMb = maxSizeMb;
    rule.delaySec = delaySec;
    rule.patterns = std::move(patterns);
    rule.exclusions = std::move(exclusions);
    return rule;
}
static bool HasOtherFileStartingWith(const std::wstring& dir, const std::wstring& prefix,
                                     const std::wstring& exclude) {
    WIN32_FIND_DATAW fd = {};
    HANDLE h = FindFirstFileW((dir + L"\\*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return false;
    bool found = false;
    do {
        std::wstring name = fd.cFileName;
        if (_wcsicmp(name.c_str(), exclude.c_str()) != 0 &&
            _wcsnicmp(name.c_str(), prefix.c_str(), prefix.size()) == 0) {
            found = true;
            break;
        }
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    return found;
}
static std::wstring Desktop(const wchar_t* name) { return g_testDesktop + L"\\" + name; }
static std::wstring Group(const wchar_t* group, const wchar_t* name) {
    return g_testRoot + L"\\" + group + L"\\" + name;
}
static bool WaitForMs(int ms, const std::function<bool()>& pred) {
    ULONGLONG end = GetTickCount64() + ms;
    while (GetTickCount64() < end) {
        if (pred()) return true;
        Sleep(40);
    }
    return pred();
}
static int failures = 0;
static void Check(bool value, const char* name) {
    if (!value) { failures++; std::printf("FAIL: %s\n", name); }
    else std::printf("ok: %s\n", name);
}
int main() {
    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (argc < 3 || !argv) return 2;
    g_testDesktop = argv[1];
    g_testRoot = argv[2];
    std::wstring images = g_testRoot + L"\\Images";
    std::wstring docs = g_testRoot + L"\\Docs";
    std::wstring aaa = g_testRoot + L"\\AAA";
    std::wstring reports = g_testRoot + L"\\Reports";
    std::wstring zeta = g_testRoot + L"\\Zeta";
    std::wstring alpha = g_testRoot + L"\\Alpha";
    std::wstring small = g_testRoot + L"\\Small";
    std::wstring big = g_testRoot + L"\\Big";
    std::wstring slow = g_testRoot + L"\\Slow";
    std::wstring exSkip = g_testRoot + L"\\ExSkip";
    std::wstring exFallback = g_testRoot + L"\\ExFallback";
    std::wstring manual = g_testRoot + L"\\Manual";
    std::wstring undoGroup = g_testRoot + L"\\UndoGroup";
    std::wstring extraGroup = g_testRoot + L"\\ExtraDocs";
    std::wstring extraWatch = g_testRoot + L"\\Watch %Dir";
    std::wstring copyGroup = g_testRoot + L"\\CopyProbe";
    std::wstring catchGroup = g_testRoot + L"\\CatchAll";
    std::wstring catchWatchGroup = g_testRoot + L"\\CatchWatch";
    std::wstring catchWatchFolder = g_testRoot + L"\\CatchWatchFolder";
    std::wstring normalWanted = g_testRoot + L"\\NormalWanted";
    CreateDirectoryW(g_testDesktop.c_str(), nullptr);
    CreateDirectoryW(g_testRoot.c_str(), nullptr);
    CreateDirectoryW(images.c_str(), nullptr);
    CreateDirectoryW(docs.c_str(), nullptr);
    CreateDirectoryW(aaa.c_str(), nullptr);
    CreateDirectoryW(reports.c_str(), nullptr);
    CreateDirectoryW(zeta.c_str(), nullptr);
    CreateDirectoryW(alpha.c_str(), nullptr);
    CreateDirectoryW(small.c_str(), nullptr);
    CreateDirectoryW(big.c_str(), nullptr);
    CreateDirectoryW(slow.c_str(), nullptr);
    CreateDirectoryW(exSkip.c_str(), nullptr);
    CreateDirectoryW(exFallback.c_str(), nullptr);
    CreateDirectoryW(manual.c_str(), nullptr);
    CreateDirectoryW(undoGroup.c_str(), nullptr);
    CreateDirectoryW(extraGroup.c_str(), nullptr);
    CreateDirectoryW(extraWatch.c_str(), nullptr);
    CreateDirectoryW(copyGroup.c_str(), nullptr);
    CreateDirectoryW(catchGroup.c_str(), nullptr);
    CreateDirectoryW(catchWatchGroup.c_str(), nullptr);
    CreateDirectoryW(catchWatchFolder.c_str(), nullptr);
    CreateDirectoryW(normalWanted.c_str(), nullptr);

    WriteAutoSortConfig(images, Rule(true, {L"*.jpg", L"*.png"}));
    WriteAutoSortConfig(docs, Rule(true, {L"*.pdf"}));
    WriteAutoSortConfig(aaa, Rule(true, {L"*.png"}));
    WriteAutoSortConfig(reports, Rule(true, {L"report*.pdf"}));
    WriteAutoSortConfig(zeta, Rule(true, {L"*.webp"}, 10));
    WriteAutoSortConfig(alpha, Rule(true, {L"*.webp"}, 50));
    WriteAutoSortConfig(small, Rule(true, {L"*.bin"}, 10, 1));
    WriteAutoSortConfig(big, Rule(true, {L"*.bin"}, 50));
    WriteAutoSortConfig(slow, Rule(true, {L"*.txt"}, 50, 0, 2));
    WriteAutoSortConfig(exSkip, Rule(true, {L"*.gif"}, 10, 0, 0, {L"skip*", L"temp*"}));
    WriteAutoSortConfig(exFallback, Rule(true, {L"*.gif"}, 50));
    WriteAutoSortConfig(manual, Rule(false, {L"*.docx"}, 50, 1, 0, {L"draft*"}));
    WriteAutoSortConfig(undoGroup, Rule(true, {L"*.tif"}, 50));
    AutoSortRule extraRule;
    extraRule.enabled = false;
    extraRule.priority = 90;
    extraRule.patterns = {L"*.xpdf"};
    extraRule.folders = {extraWatch};
    WriteAutoSortConfig(extraGroup, extraRule);
    AutoSortRule copyRule = Rule(true, {L"*.copyprobe"});
    copyRule.copyMode = true;
    WriteAutoSortConfig(copyGroup, copyRule);
    AutoSortRule catchRule;
    catchRule.enabled = false;
    catchRule.priority = 1;  // Lower number than NormalWanted, but normal rules win first.
    catchRule.catchAll = true;
    catchRule.patterns = {L"*.nevermatches"};
    WriteAutoSortConfig(catchGroup, catchRule);
    WriteAutoSortConfig(normalWanted, Rule(true, {L"*.wanted"}, 90));
    AutoSortRule extraRead = ReadAutoSortConfig(extraGroup);
    Check(extraRead.folders.size() == 1 && extraRead.folders[0] == extraWatch,
          "watched folders round-trip");

    AutoSortRule slowRule = ReadAutoSortConfig(slow);
    Check(slowRule.enabled && slowRule.priority == 50 && slowRule.maxSizeMb == 0 &&
              slowRule.delaySec == 2 && slowRule.patterns.size() == 1,
          "extra settings round-trip");
    AutoSortRule skipRule = ReadAutoSortConfig(exSkip);
    Check(skipRule.exclusions.size() == 2 && skipRule.exclusions[0] == L"skip*" &&
              skipRule.exclusions[1] == L"temp*",
          "exclusion masks round-trip");

    CreateFileWith(Desktop(L"old.jpg"), "old");
    CreateFileWith(Desktop(L"oldkeep.png"), "old");
    CreateFileWith(extraWatch + L"\\extra-old.xpdf", "old in watched folder");
    StartAutoSortWatcher();
    Sleep(350);
    // Enable the extra-folder rule while the watcher is already running: the
    // watcher must notice the rule change, snapshot existing files once and
    // then sort only files created afterwards.
    extraRule.enabled = true;
    WriteAutoSortConfig(extraGroup, extraRule);
    Sleep(450);

    CreateFileWith(Desktop(L"photo.jpg"), "photo");
    Check(WaitForMs(6000, [] {
              return Exists(Group(L"Images", L"photo.jpg")) && g_checks.load() > 0 &&
                     g_tiles.load() > 0;
          }),
          "new jpg moved to Images");
    Check(!Exists(Desktop(L"photo.jpg")), "new jpg left desktop");
    Check(g_checks.load() > 0, "group check requested");
    Check(g_tiles.load() > 0, "tile sync requested");

    CreateFileWith(Desktop(L"notes.pdf"), "notes");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Docs", L"notes.pdf")); }), "new pdf moved to Docs");

    // "Docs" sorts first; its *.pdf rule wins over "Reports" report*.pdf, so
    // disable Docs briefly to test the wildcard rule.
    WriteAutoSortConfig(docs, Rule(false, {L"*.pdf"}));
    CreateFileWith(Desktop(L"report-2026.pdf"), "report");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Reports", L"report-2026.pdf")); }),
          "custom wildcard moves to Reports");
    CreateFileWith(Desktop(L"my-report.pdf"), "not report prefix");
    Sleep(1800);
    Check(Exists(Desktop(L"my-report.pdf")), "wildcard does not match wrong prefix");
    WriteAutoSortConfig(docs, Rule(true, {L"*.pdf"}));

    // Name collisions keep the existing group file and get a renamed copy
    // (Windows localizes the suffix, e.g. " (2)" or " — копия").
    CreateFileWith(Group(L"Images", L"collide.jpg"), "already in group");
    CreateFileWith(Desktop(L"collide.jpg"), "new from desktop");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Images", L"collide (2).jpg")); }),
          "collision creates deterministic numbered copy");
    Check(!Exists(Desktop(L"collide.jpg")), "collision source left desktop");
    Check(ReadAll(Group(L"Images", L"collide.jpg")) == "already in group",
          "collision does not overwrite existing group file");

    CreateFileWith(Desktop(L"prio.png"), "prio");
    Check(WaitForMs(6000, [] { return Exists(Group(L"AAA", L"prio.png")); }), "alphabetically first group wins");
    Check(!Exists(Group(L"Images", L"prio.png")), "second matching group skipped");

    CreateFileWith(Desktop(L"shortcut.lnk"), "lnk");
    CreateFileWith(Desktop(L"archive.tmp"), "tmp");
    CreateFileWith(Desktop(L"partial.crdownload"), "partial");
    CreateFileWith(Desktop(L"random.xyz"), "unmatched");
    CreateDirectoryW(Desktop(L"Album.jpg").c_str(), nullptr);
    Sleep(2200);
    Check(Exists(Desktop(L"shortcut.lnk")), "lnk stays");
    Check(Exists(Desktop(L"archive.tmp")), "tmp stays");
    Check(Exists(Desktop(L"partial.crdownload")), "partial stays");
    Check(Exists(Desktop(L"random.xyz")), "unmatched stays");
    Check(Exists(Desktop(L"Album.jpg")), "folder stays");

    HANDLE locked = CreateFileW(Desktop(L"locked.jpg").c_str(), GENERIC_WRITE, 0, nullptr,
                                CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD written = 0;
    WriteFile(locked, "lock", 4, &written, nullptr);
    Sleep(2200);
    Check(Exists(Desktop(L"locked.jpg")), "open file not moved");
    CloseHandle(locked);
    Check(WaitForMs(6000, [] { return Exists(Group(L"Images", L"locked.jpg")); }), "file moved after handle closed");

    CreateFileWith(Desktop(L"old.jpg"), "overwritten");
    Sleep(1800);
    Check(Exists(Desktop(L"old.jpg")), "overwritten existing stays");

    Check(MoveFileExW(Desktop(L"oldkeep.png").c_str(), Desktop(L"renamedkeep.png").c_str(),
                      MOVEFILE_REPLACE_EXISTING) != 0, "rename helper ok");
    Sleep(1800);
    Check(Exists(Desktop(L"renamedkeep.png")), "renamed existing stays");
    Check(!Exists(Group(L"Images", L"renamedkeep.png")), "renamed existing not sorted");
    Check(!Exists(Desktop(L"oldkeep.png")), "old name gone");

    Check(MoveFileExW(Group(L"Images", L"photo.jpg").c_str(), Desktop(L"photo.jpg").c_str(), 0) != 0,
          "drag out helper ok");
    Sleep(1800);
    Check(Exists(Desktop(L"photo.jpg")), "returned file stays on desktop");
    Check(!Exists(Group(L"Images", L"photo.jpg")), "returned file not bounced back");

    WriteAutoSortConfig(aaa, Rule(false, {L"*.png"}));
    CreateFileWith(Desktop(L"noprio.png"), "noprio");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Images", L"noprio.png")); }), "disabled group skipped");

    // Lower priority number beats alphabetical order.
    CreateFileWith(Desktop(L"priority.webp"), "webp");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Zeta", L"priority.webp")); }),
          "lower priority number beats alphabetical order");
    Check(!Exists(Group(L"Alpha", L"priority.webp")), "higher priority number skipped");

    // Exclusion masks skip the excluding group and can pass to the next match.
    CreateFileWith(Desktop(L"skip-me.gif"), "gif");
    Check(WaitForMs(6000, [] { return Exists(Group(L"ExFallback", L"skip-me.gif")); }),
          "excluded name passed to next matching group");
    Check(!Exists(Group(L"ExSkip", L"skip-me.gif")), "excluded name not taken by excluding group");
    CreateFileWith(Desktop(L"normal.gif"), "gif");
    Check(WaitForMs(6000, [] { return Exists(Group(L"ExSkip", L"normal.gif")); }),
          "non-excluded gif goes to priority group");
    WriteAutoSortConfig(exFallback, Rule(false, {L"*.gif"}));
    CreateFileWith(Desktop(L"skip-two.gif"), "gif");
    Sleep(1800);
    Check(Exists(Desktop(L"skip-two.gif")), "excluded name stays when no other group takes it");

    // Maximum size skips oversized files, while smaller ones are still moved.
    CreateFileWith(Desktop(L"small.bin"), "small");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Small", L"small.bin")); }),
          "small file goes to size-limited group");
    CreateLargeFile(Desktop(L"big.bin"), 2 * 1024 * 1024);
    Check(WaitForMs(6000, [] { return Exists(Group(L"Big", L"big.bin")); }),
          "oversized file passes to next matching group");
    Check(!Exists(Group(L"Small", L"big.bin")), "oversized file skipped by limited group");
    WriteAutoSortConfig(big, Rule(false, {L"*.bin"}));
    CreateLargeFile(Desktop(L"huge.bin"), 2 * 1024 * 1024);
    Sleep(1800);
    Check(Exists(Desktop(L"huge.bin")), "oversized file stays when no group accepts it");

    // A per-group delay holds matching files before moving.
    CreateFileWith(Desktop(L"slow.txt"), "slow");
    Sleep(600);
    Check(Exists(Desktop(L"slow.txt")), "delay keeps new file on desktop");
    Check(!Exists(Group(L"Slow", L"slow.txt")), "delay holds file from group");
    Check(WaitForMs(6000, [] { return Exists(Group(L"Slow", L"slow.txt")); }),
          "delayed file moved after delay");

    // Automatic moves are recorded in the group's journal.
    auto imagesJournal = ReadAutoSortJournal(images);
    bool foundPhotoJournal = false;
    for (const AutoSortJournalBatch& batch : imagesJournal) {
        if (batch.manual) continue;
        for (const AutoSortJournalEntry& entry : batch.entries) {
            if (entry.sourceName == L"photo.jpg" && entry.destinationName == L"photo.jpg") {
                foundPhotoJournal = true;
            }
        }
    }
    Check(foundPhotoJournal, "automatic move recorded in journal");

    // Existing files: scan finds matching unlocked files only, reports locked
    // ones separately, and ignores excluded names.
    CreateFileWith(Desktop(L"existing1.docx"), "one");
    CreateFileWith(Desktop(L"existing2.docx"), "two");
    CreateFileWith(Desktop(L"draft.docx"), "draft");
    CreateFileWith(Desktop(L"existing1.xyz"), "related one");
    CreateFileWith(Desktop(L"existing2.zzz"), "related two");
    CreateFileWith(Group(L"Manual", L"existing2.docx"), "already in group");
    HANDLE manualLocked = CreateFileW(Desktop(L"locked.docx").c_str(), GENERIC_WRITE, 0, nullptr,
                                      CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    AutoSortRule manualRule = ReadAutoSortConfig(manual);
    AutoSortExistingPlan existingPlan = AutoSortScanExisting(g_testDesktop, manualRule);
    bool hasExisting1 = false, hasExisting2 = false, hasDraft = false, hasLocked = false;
    for (const AutoSortExistingItem& item : existingPlan.items) {
        if (item.name == L"existing1.docx") hasExisting1 = true;
        if (item.name == L"existing2.docx") hasExisting2 = true;
        if (item.name == L"draft.docx") hasDraft = true;
    }
    for (const std::wstring& name : existingPlan.locked) {
        if (name == L"locked.docx") hasLocked = true;
    }
    Check(existingPlan.items.size() == 2 && hasExisting1 && hasExisting2,
          "existing scan finds only matching unlocked files");
    Check(!hasDraft, "existing scan respects exclusion masks");
    Check(hasLocked && existingPlan.locked.size() == 1, "existing scan reports locked files separately");

    std::vector<std::wstring> relatedLeft =
        AutoSortRelatedLeftForManual(g_testDesktop, existingPlan.items);
    bool hasXyz = false, hasZzz = false;
    for (const std::wstring& name : relatedLeft) {
        if (name == L"existing1.xyz") hasXyz = true;
        if (name == L"existing2.zzz") hasZzz = true;
    }
    Check(hasXyz && hasZzz && relatedLeft.size() == 2,
          "related desktop files reported for existing preview");

    std::vector<AutoSortJournalEntry> manualEntries;
    for (const AutoSortExistingItem& item : existingPlan.items) {
        std::wstring movedName;
        HRESULT moveResult = AutoSortMoveToGroup(item.path, manual, item.name, &movedName);
        if (SUCCEEDED(moveResult)) {
            manualEntries.push_back({item.name, movedName});
        }
    }
    Check(manualEntries.size() == 2, "manual existing moves succeed");
    Check(Exists(Group(L"Manual", L"existing1.docx")), "existing1 moved into group");
    Check(Exists(Group(L"Manual", L"existing2 (2).docx")), "existing2 moved with numbered name");
    Check(ReadAll(Group(L"Manual", L"existing2.docx")) == "already in group",
          "manual collision keeps existing group file");
    Check(Exists(Desktop(L"draft.docx")), "excluded existing file stays on desktop");
    CloseHandle(manualLocked);
    Check(Exists(Desktop(L"locked.docx")), "locked existing file stays on desktop");
    AppendAutoSortJournal(manual, true, manualEntries);
    auto manualJournal = ReadAutoSortJournal(manual);
    Check(manualJournal.size() == 1 && manualJournal[0].manual &&
              manualJournal[0].entries.size() == 2,
          "manual batch recorded as one journal entry");
    Check(manualJournal[0].entries[0].sourceName == L"existing1.docx" &&
              manualJournal[0].entries[0].destinationName == L"existing1.docx",
          "manual journal keeps first entry");
    Check(manualJournal[0].entries[1].sourceName == L"existing2.docx" &&
              manualJournal[0].entries[1].destinationName == L"existing2 (2).docx",
          "manual journal keeps numbered destination name");
    AppendAutoSortJournal(manual, false, {{L"later.png", L"later.png"}});
    auto journalBeforeUndo = ReadAutoSortJournal(manual);
    Check(journalBeforeUndo.size() == 2, "later automatic batch sits after undo target");
    UpdateAutoSortJournalAfterUndo(manual, journalBeforeUndo[0].time, {});
    auto journalAfterUndo = ReadAutoSortJournal(manual);
    Check(journalAfterUndo.size() == 1 &&
              journalAfterUndo[0].entries[0].sourceName == L"later.png",
          "undo removes only the target batch and keeps newer batches");
    UpdateAutoSortJournalAfterUndo(
        manual, journalAfterUndo[0].time,
        {AutoSortJournalEntry{L"later.png", L"later.png"},
         AutoSortJournalEntry{L"locked.png", L"locked.png"}});
    auto journalPartialUndo = ReadAutoSortJournal(manual);
    Check(journalPartialUndo.size() == 1 && journalPartialUndo[0].entries.size() == 2 &&
              journalPartialUndo[0].entries[1].sourceName == L"locked.png",
          "partial undo keeps failed entries in the batch");

    // Moving a file back to the Desktop and remembering it keeps the watcher
    // from moving it into the group again (the undo path).
    CreateFileWith(Desktop(L"restore.tif"), "restore");
    Check(WaitForMs(6000, [] { return Exists(Group(L"UndoGroup", L"restore.tif")); }),
          "restore test file moved into UndoGroup");
    std::wstring restoredName;
    HRESULT restoreResult = AutoSortMoveToGroup(Group(L"UndoGroup", L"restore.tif"),
                                                g_testDesktop, L"restore.tif", &restoredName);
    Check(SUCCEEDED(restoreResult) && restoredName == L"restore.tif",
          "restore move back to desktop succeeds");
    AutoSortRememberFile(Desktop(L"restore.tif"), restoredName);
    Sleep(2000);
    Check(Exists(Desktop(L"restore.tif")), "restored file stays on desktop");
    Check(!Exists(Group(L"UndoGroup", L"restore.tif")), "restored file is not bounced back");

    // Extra watched folder: existing files stay, new files are sorted, undo
    // returns them to that folder and the watcher does not bounce them back.
    Check(Exists(extraWatch + L"\\extra-old.xpdf"), "existing extra-folder file left alone");
    Check(!Exists(Group(L"ExtraDocs", L"extra-old.xpdf")), "existing extra-folder file not moved");
    CreateFileWith(extraWatch + L"\\extra-new.xpdf", "new in watched folder");
    Check(WaitForMs(6000, [&] {
              return Exists(Group(L"ExtraDocs", L"extra-new.xpdf"));
          }),
          "new file in extra watched folder moved");
    Check(!Exists(extraWatch + L"\\extra-new.xpdf"), "extra watched source removed after move");
    Check(WaitForMs(3000, [&] {
              std::vector<AutoSortJournalBatch> j = ReadAutoSortJournal(extraGroup);
              return !j.empty() && !j.back().sourceFolder.empty();
          }),
          "extra-folder move records source folder");
    std::vector<AutoSortJournalBatch> extraJournal = ReadAutoSortJournal(extraGroup);
    if (!extraJournal.empty()) {
        AutoSortUndoStats extraUndo =
            UndoAutoSortBatchAt(extraGroup, extraJournal.back().time);
        Check(extraUndo.restored == 1 && Exists(extraWatch + L"\\extra-new.xpdf") &&
                  !Exists(Group(L"ExtraDocs", L"extra-new.xpdf")),
              "undo returns extra-folder file to its watched folder");
        Sleep(1200);
        Check(Exists(extraWatch + L"\\extra-new.xpdf"),
              "restored extra-folder file is not bounced back");
    }
    // A locked file recorded for retry can be moved later, and its move is
    // journaled with the extra source folder so undo still knows where to put it.
    RecordAutoSortFailure(extraGroup, extraWatch, L"locked.xpdf");
    RecordAutoSortFailure(extraGroup, extraWatch, L"locked.xpdf");
    std::vector<AutoSortFailedEntry> failedEntries = ReadAutoSortFailed(extraGroup);
    Check(failedEntries.size() == 1 && !failedEntries[0].sourceFolder.empty() &&
              failedEntries[0].name == L"locked.xpdf",
          "locked failure recorded once with source folder");
    CreateFileWith(extraWatch + L"\\locked.xpdf", "locked retry");
    AutoSortRetryStats retryStats = RetryAutoSortFailures();
    Check(retryStats.total == 1 && retryStats.moved == 1,
          "retry moves locked file");
    Check(Exists(Group(L"ExtraDocs", L"locked.xpdf")) &&
              !Exists(extraWatch + L"\\locked.xpdf"),
          "retried file moved into target group");
    Check(ReadAutoSortFailed(extraGroup).empty(),
          "successful retry clears the failed entry");
    std::vector<AutoSortJournalBatch> retryJournal = ReadAutoSortJournal(extraGroup);
    Check(!retryJournal.empty() && !retryJournal.back().sourceFolder.empty(),
          "retried extra-folder move journaled with source folder");
    Sleep(1000);
    Check(Exists(Group(L"ExtraDocs", L"locked.xpdf")),
          "retried extra-folder file is not bounced back");

    // Smart rules: normal patterns win over a higher-priority catch-all; the
    // catch-all takes files no pattern matched. Copy mode keeps the source and
    // Undo removes the copied file instead of moving it back.
    catchRule.enabled = true;
    WriteAutoSortConfig(catchGroup, catchRule);
    CreateFileWith(Desktop(L"normal-probe.wanted"), "wanted");
    CreateFileWith(Desktop(L"catch-probe.zzz"), "catchall");
    Check(WaitForMs(6000, [] { return Exists(Group(L"NormalWanted", L"normal-probe.wanted")); }),
          "normal pattern beats catch-all");
    Check(!Exists(Group(L"CatchAll", L"normal-probe.wanted")),
          "catch-all does not steal a normal match");
    Check(WaitForMs(6000, [] { return Exists(Group(L"CatchAll", L"catch-probe.zzz")); }),
          "catch-all takes unmatched file");
    CreateFileWith(Desktop(L"copy-probe.copyprobe"), "copy payload");
    Check(WaitForMs(6000, [] { return Exists(Group(L"CopyProbe", L"copy-probe.copyprobe")); }),
          "copy-mode rule copies into group");
    Check(Exists(Desktop(L"copy-probe.copyprobe")) &&
              ReadAll(Desktop(L"copy-probe.copyprobe")) == "copy payload",
          "copy-mode source stays on desktop");
    Check(ReadAll(Group(L"CopyProbe", L"copy-probe.copyprobe")) == "copy payload",
          "copy-mode destination has same content");
    Check(WaitForMs(3000, [&] {
              std::vector<AutoSortJournalBatch> journalNow = ReadAutoSortJournal(copyGroup);
              return !journalNow.empty() && journalNow.back().copied;
          }),
          "copy journal marks copied batch");
    std::vector<AutoSortJournalBatch> copyJournal = ReadAutoSortJournal(copyGroup);
    Check(!copyJournal.empty() && copyJournal.back().copied,
          "copy journal entry stays readable");
    if (!copyJournal.empty()) {
        AutoSortUndoStats undoCopy = UndoAutoSortBatchAt(copyGroup, copyJournal.back().time);
        Check(undoCopy.hadBatch && undoCopy.deletedCopies && undoCopy.restored == 1,
              "undo of copy reports deleted copy");
        Check(!Exists(Group(L"CopyProbe", L"copy-probe.copyprobe")),
              "undo of copy removes destination");
        Check(Exists(Desktop(L"copy-probe.copyprobe")),
              "undo of copy keeps source");
        Sleep(1000);
        Check(!Exists(Group(L"CopyProbe", L"copy-probe.copyprobe")),
              "undo of copy is not repeated");
    }
    {
        AutoSortRule ageRule = Rule(true, {L"*.age"});
        ageRule.minAgeDays = 2;
        ageRule.maxAgeDays = 10;
        Check(!AutoSortRuleAcceptsFile(ageRule, L"x.age", 100, 86400, true),
              "min age rejects too-new file");
        Check(AutoSortRuleAcceptsFile(ageRule, L"x.age", 100, 5 * 86400, true),
              "age range accepts file in range");
        Check(!AutoSortRuleAcceptsFile(ageRule, L"x.age", 100, 20 * 86400, true),
              "max age rejects too-old file");
        AutoSortRule sizeRule = Rule(true, {L"*.sz"});
        sizeRule.minSizeMb = 1;
        sizeRule.maxSizeMb = 3;
        Check(!AutoSortRuleAcceptsFile(sizeRule, L"x.sz", 100 * 1024ULL),
              "min size rejects small file");
        Check(AutoSortRuleAcceptsFile(sizeRule, L"x.sz", 2 * 1024ULL * 1024ULL),
              "size range accepts middle size");
        Check(!AutoSortRuleAcceptsFile(sizeRule, L"x.sz", 4 * 1024ULL * 1024ULL),
              "max size rejects large file");
        AutoSortRule regexRule = Rule(true, {L"re:^img_\\d+\\.png$"});
        Check(AutoSortRuleAcceptsFile(regexRule, L"IMG_42.PNG", 100),
              "regex rule matches case-insensitively");
        Check(!AutoSortRuleAcceptsFile(regexRule, L"img_x.png", 100),
              "regex rule rejects non-matching name");
        AutoSortRule exclRegex = Rule(true, {L"*.pdf"}, 50, 0, 0, {L"re:^draft-\\d+"});
        Check(!AutoSortRuleAcceptsFile(exclRegex, L"draft-2026.pdf", 100),
              "regex exclusion rejects matching file");
        Check(AutoSortRuleAcceptsFile(exclRegex, L"final.pdf", 100),
              "regex exclusion keeps other files");
        AutoSortRule catchOnly;
        catchOnly.enabled = true;
        catchOnly.catchAll = true;
        Check(AutoSortRuleAcceptsFile(catchOnly, L"anything.zzz", 100) == false,
              "catch-only rule is not a normal pattern match");
        Check(AutoSortRuleAcceptsCatchAll(catchOnly, L"anything.zzz", 100),
              "catch-only rule accepts through fallback");
        AutoSortExistingPlan catchPlan = AutoSortScanExisting(g_testDesktop, catchOnly);
        bool catchPlanFound = false;
        for (const AutoSortExistingItem& item : catchPlan.items) {
            if (item.name == L"copy-probe.copyprobe") catchPlanFound = true;
        }
        Check(catchPlanFound, "single-group scan includes catch-all files");
        AutoSortRule catchWatchRule;
        catchWatchRule.enabled = true;
        catchWatchRule.priority = 50;
        catchWatchRule.catchAll = true;
        catchWatchRule.folders = {catchWatchFolder};
        WriteAutoSortConfig(catchWatchGroup, catchWatchRule);
        std::vector<std::wstring> collected = AutoSortCollectWatchFolders();
        bool catchWatchFound = false;
        for (const std::wstring& folder : collected) {
            if (AutoSortSameFolder(folder, catchWatchFolder)) catchWatchFound = true;
        }
        Check(catchWatchFound, "catch-all-only rule watches extra folders");
    }

    StopAutoSortWatcher();

    // Desktop locked-file failures have an empty source folder in the stored
    // list ("|name"). They must round-trip and be retryable too, while stale
    // entries are dropped without inflating the retry count.
    RecordAutoSortFailure(docs, L"", L"desk-locked.pdf");
    RecordAutoSortFailure(docs, L"", L"desk-locked.pdf");
    RecordAutoSortFailure(docs, L"", L"stale-missing.pdf");
    std::vector<AutoSortFailedEntry> desktopFailed = ReadAutoSortFailed(docs);
    bool sawDesktopFailure = false;
    for (const AutoSortFailedEntry& e : desktopFailed) {
        if (e.sourceFolder.empty() && e.name == L"desk-locked.pdf") sawDesktopFailure = true;
    }
    Check(desktopFailed.size() == 2 && sawDesktopFailure,
          "desktop locked failure round-trips with empty source");
    CreateFileWith(g_testDesktop + L"\\desk-locked.pdf", "desktop retry");
    AutoSortRetryStats desktopRetry = RetryAutoSortFailures();
    Check(desktopRetry.total == 1 && desktopRetry.moved == 1,
          "desktop retry counts only retryable failures");
    Check(Exists(Group(L"Docs", L"desk-locked.pdf")) &&
              !Exists(g_testDesktop + L"\\desk-locked.pdf"),
          "desktop locked file retried into its group");
    Check(ReadAutoSortFailed(docs).empty(), "desktop retry clears stale and moved entries");
    std::printf(failures ? "FAILED %d\n" : "ALL OK\n", failures);
    return failures ? 1 : 0;
}
'''

tmp = Path(tempfile.mkdtemp(prefix="autosort_watcher_"))
try:
    cpp = tmp / "test.cpp"
    exe = tmp / "test.exe"
    cpp.write_text(harness, encoding="utf-8")
    compiler = CLANG
    if not compiler.exists():
        print(f"clang++ not found: {compiler}", file=sys.stderr)
        sys.exit(2)
    croot = compiler.parent.parent
    cmd = [str(compiler), "-x", "c++", "-std=c++23", "-target", "x86_64-w64-windows-gnu",
           "-mconsole",
           "-nostdinc++", "-isystem", str(croot / "include/c++/v1"),
           "-isystem", str(croot / "include"),
           "-L", str(croot / "x86_64-w64-mingw32/lib"), "-fuse-ld=lld",
           "-lole32", "-luuid", "-lshlwapi", "-lshell32", "-ladvapi32", "-luser32",
           "-Wno-invalid-constexpr", "-o", str(exe), str(cpp)]
    r = subprocess.run(cmd, capture_output=True, text=True, errors="replace")
    if r.returncode != 0 or not exe.exists():
        print(r.stdout)
        print(r.stderr)
        sys.exit(1)
    for name in ("libc++.whl", "libunwind.whl"):
        shutil.copy2(RUNTIME / name, tmp / name)
    desktop = tmp / "desktop"
    groups = tmp / "groups"
    desktop.mkdir(); groups.mkdir()
    res = subprocess.run([str(exe), str(desktop), str(groups)], cwd=tmp, timeout=90,
                         capture_output=True, text=True, errors="replace")
    print(res.stdout)
    print(res.stderr)
    print("rc", res.returncode)
    sys.exit(res.returncode)
finally:
    shutil.rmtree(tmp, ignore_errors=True)
