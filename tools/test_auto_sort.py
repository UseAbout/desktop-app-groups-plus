#!/usr/bin/env python3
"""Compiles and runs host tests for the pure auto-sort rule helpers.

The helpers live between the `auto-sort-pure` markers in the mod source so the
exact shipped code is tested. Uses Windhawk's bundled clang++ (no extra tools).
Run: python tools/test_auto_sort.py
"""

from __future__ import annotations

import os
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SOURCE = ROOT / "src" / "desktop-app-groups-plus.wh.cpp"

CLANG_CANDIDATES = [
    Path(os.environ.get("ProgramFiles", r"C:\Program Files")) / "Windhawk/Compiler/bin/clang++.exe",
    Path(r"C:\Program Files\Windhawk\Compiler\bin\clang++.exe"),
]
COMPILER = next((p for p in CLANG_CANDIDATES if p.exists()), None)
RUNTIME = Path(r"C:\Program Files\Windhawk\ModsRuntime\64")

TEST_MAIN = r"""
#include <iostream>
#include <string>
#include <vector>

static int failures = 0;
static int checks = 0;
#define CHECK(cond) do { \
    checks++; \
    if (!(cond)) { failures++; std::cerr << "FAIL line " << __LINE__ << ": " #cond "\n"; } \
} while (0)

static bool Has(const std::vector<std::wstring>& list, const std::wstring& value) {
    for (const auto& item : list) {
        if (item == value) return true;
    }
    return false;
}

int main() {
    // Normalization.
    std::wstring out;
    CHECK(AutoSortNormalizePattern(L".JPG", &out) && out == L"*.jpg");
    CHECK(AutoSortNormalizePattern(L"jpg", &out) && out == L"*.jpg");
    CHECK(AutoSortNormalizePattern(L"*.JPG", &out) && out == L"*.jpg");
    CHECK(AutoSortNormalizePattern(L"  .Psd  ", &out) && out == L"*.psd");
    CHECK(AutoSortNormalizePattern(L"report*.PDF", &out) && out == L"report*.pdf");
    CHECK(AutoSortNormalizePattern(L"IMG_????.jpg", &out) && out == L"img_????.jpg");
    CHECK(AutoSortNormalizePattern(L"*.tar.gz", &out) && out == L"*.tar.gz");
    CHECK(AutoSortNormalizePattern(L"\"*.srt\"", &out) && out == L"*.srt");
    CHECK(!AutoSortNormalizePattern(L"", &out));
    CHECK(!AutoSortNormalizePattern(L"   ", &out));
    CHECK(!AutoSortNormalizePattern(L"*", &out));
    CHECK(!AutoSortNormalizePattern(L"*.*", &out));
    CHECK(!AutoSortNormalizePattern(L"report.*", &out));
    CHECK(!AutoSortNormalizePattern(L"report*", &out));
    CHECK(!AutoSortNormalizePattern(L"*.", &out));
    CHECK(!AutoSortNormalizePattern(L"..", &out));
    CHECK(!AutoSortNormalizePattern(L"a/b.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"a\\b.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"c:file.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"a|b.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"a,b.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"a;b.pdf", &out));
    CHECK(!AutoSortNormalizePattern(L"two words.pdf", &out));
    CHECK(!AutoSortNormalizePattern(std::wstring(100, L'a'), &out));

    // Exclusion masks may use wildcards without a dot, but never a bare sweep.
    CHECK(AutoSortNormalizePattern(L"temp*", &out, true) && out == L"temp*");
    CHECK(AutoSortNormalizePattern(L"~*", &out, true) && out == L"~*");
    CHECK(AutoSortNormalizePattern(L"смета*", &out, true) && out == L"смета*");
    CHECK(AutoSortNormalizePattern(L"report.*", &out, true) && out == L"report.*");
    CHECK(AutoSortNormalizePattern(L"*.JPG", &out, true) && out == L"*.jpg");
    CHECK(!AutoSortNormalizePattern(L"temp*", &out));
    CHECK(!AutoSortNormalizePattern(L"*", &out, true));
    CHECK(!AutoSortNormalizePattern(L"*.*", &out, true));
    CHECK(!AutoSortNormalizePattern(L"?*", &out, true));
    CHECK(!AutoSortNormalizePattern(L"***", &out, true));
    CHECK(!AutoSortNormalizePattern(L"report.", &out, true));
    CHECK(!AutoSortNormalizePattern(L"*.", &out, true));
    CHECK(AutoSortPatternMatches(L"temp*", L"temp-2026.tmp", true));
    CHECK(!AutoSortPatternMatches(L"temp*", L"temp-2026.tmp"));

    // Wildcard matching, case-insensitive, full-name.
    CHECK(AutoSortWildcardMatch(L"*.jpg", L"Photo.JPG"));
    CHECK(!AutoSortWildcardMatch(L"*.jpg", L"Photo.jpg.txt"));
    CHECK(!AutoSortWildcardMatch(L"*.jpg", L"photo.jpeg"));
    CHECK(AutoSortWildcardMatch(L"report*.pdf", L"report-2026.pdf"));
    CHECK(!AutoSortWildcardMatch(L"report*.pdf", L"my-report.pdf"));
    CHECK(AutoSortWildcardMatch(L"img_????.jpg", L"IMG_1234.JPG"));
    CHECK(!AutoSortWildcardMatch(L"img_????.jpg", L"IMG_123.jpg"));
    CHECK(AutoSortWildcardMatch(L"*.tar.gz", L"backup.tar.gz"));
    CHECK(AutoSortWildcardMatch(L"file?.txt", L"file1.txt"));
    CHECK(!AutoSortWildcardMatch(L"file?.txt", L"file12.txt"));
    CHECK(AutoSortPatternMatches(L"*.PDF", L"x.pdf"));

    // Hard exclusions.
    CHECK(AutoSortIsHardExcludedName(L"Shortcut.lnk"));
    CHECK(AutoSortIsHardExcludedName(L"Site.URL"));
    CHECK(AutoSortIsHardExcludedName(L"desktop.ini"));
    CHECK(AutoSortIsHardExcludedName(L"Thumbs.db"));
    CHECK(AutoSortIsHardExcludedName(L".DS_Store"));
    CHECK(AutoSortIsHardExcludedName(L"~$Report.docx"));
    CHECK(AutoSortIsHardExcludedName(L"archive.ZIP.CRDOWNLOAD"));
    CHECK(AutoSortIsHardExcludedName(L"video.mp4.part"));
    CHECK(AutoSortIsHardExcludedName(L"file.tmp"));
    CHECK(AutoSortIsHardExcludedName(L"lib.library-ms"));
    CHECK(!AutoSortIsHardExcludedName(L"photo.jpg"));
    CHECK(!AutoSortIsHardExcludedName(L"report.pdf"));

    // Custom token parsing.
    std::vector<std::wstring> invalid;
    auto parsed = AutoSortParsePatternList(
        L".psd, .AI; *.srt report*.pdf bad/name *.* .jpg *.JPG", &invalid);
    CHECK(parsed.size() == 5);
    CHECK(Has(parsed, L"*.psd"));
    CHECK(Has(parsed, L"*.ai"));
    CHECK(Has(parsed, L"*.srt"));
    CHECK(Has(parsed, L"report*.pdf"));
    CHECK(Has(parsed, L"*.jpg"));
    CHECK(invalid.size() == 2);
    CHECK(Has(invalid, L"bad/name"));
    CHECK(Has(invalid, L"*.*"));

    // Categories: only Images, Documents, Video and Audio remain.
    CHECK(kAutoSortCategoryCount == 4);
    auto images = AutoSortCategoryMasks(0);
    CHECK(Has(images, L"*.jpg"));
    CHECK(Has(images, L"*.png"));
    CHECK(Has(AutoSortCategoryMasks(1), L"*.pdf"));
    CHECK(Has(AutoSortCategoryMasks(2), L"*.mp4"));
    CHECK(Has(AutoSortCategoryMasks(3), L"*.mp3"));
    CHECK(AutoSortCategoryMasks(4).empty());
    CHECK(AutoSortCategoryMasks(5).empty());
    CHECK(AutoSortCategoryMasks(99).empty());
    CHECK(kAutoSortPriorityMin == 1 && kAutoSortPriorityMax == 99 &&
          kAutoSortPriorityDefault == 50);
    CHECK(kAutoSortMaxSizeMbLimit == 1048576);
    CHECK(kAutoSortDelaySecMax == 60);
    for (int c = 0; c < kAutoSortCategoryCount; c++) {
        for (const auto& mask : AutoSortCategoryMasks(c)) {
            std::wstring normalized;
            CHECK(AutoSortNormalizePattern(mask, &normalized) && normalized == mask);
        }
    }

    // Storage encoding must never contain '*', '|' or newlines, and round-trips.
    std::vector<std::wstring> patterns = {
        L"*.jpg", L"report*.pdf", L"img_????.jpg", L"*.tar.gz", L"100%done?.txt"
    };
    std::wstring encoded = AutoSortEncodePatterns(patterns);
    CHECK(encoded.find(L'*') == std::wstring::npos);
    CHECK(encoded.find(L'\n') == std::wstring::npos);
    CHECK(AutoSortEncodePatterns(patterns) == encoded);
    auto decoded = AutoSortDecodePatterns(encoded);
    CHECK(decoded == patterns);
    std::wstring lineSafe = encoded;
    CHECK(lineSafe.find_first_of(L"*\r\n") == std::wstring::npos);
    // The pipe is the token separator, so percent-encoded patterns stay pipe-free.
    CHECK(encoded == L"%2A.jpg|report%2A.pdf|img_%3F%3F%3F%3F.jpg|%2A.tar.gz|100%25done%3F.txt");

    // Decoding is defensive: junk and non-normalized patterns are skipped/normalized.
    auto defensive = AutoSortDecodePatterns(L"*.JPG|bad/name||%2A.png|%ZZ.pdf");
    CHECK(defensive.size() == 3);
    CHECK(Has(defensive, L"*.jpg"));
    CHECK(Has(defensive, L"*.png"));
    CHECK(Has(defensive, L"%zz.pdf"));

    // Exclusion parsing and storage use the name-mask mode.
    std::vector<std::wstring> badExclusions;
    auto exclusions = AutoSortParsePatternList(
        L"temp* ~*, report.* bad/name *", &badExclusions, true);
    CHECK(exclusions.size() == 3);
    CHECK(Has(exclusions, L"temp*"));
    CHECK(Has(exclusions, L"~*"));
    CHECK(Has(exclusions, L"report.*"));
    CHECK(badExclusions.size() == 2);
    CHECK(Has(badExclusions, L"bad/name"));
    CHECK(Has(badExclusions, L"*"));
    std::vector<std::wstring> storedExclusions = {L"temp*", L"~*", L"report.*", L"100%done?"};
    std::wstring encodedExclusions = AutoSortEncodePatterns(storedExclusions, true);
    CHECK(encodedExclusions.find(L'*') == std::wstring::npos);
    CHECK(encodedExclusions.find(L'\n') == std::wstring::npos);
    CHECK(AutoSortDecodePatterns(encodedExclusions, true) == storedExclusions);
    CHECK(AutoSortDecodePatterns(encodedExclusions).empty());

    // Journal escaping and storage round-trip, including delimiter-like names.
    CHECK(AutoSortEscapeJournalField(L"a|b;c%d*e") == L"a%007Cb%003Bc%0025d%002Ae");
    CHECK(AutoSortUnescapeJournalField(L"a%007Cb%003Bc%0025d%002Ae") == L"a|b;c%d*e");
    CHECK(AutoSortUnescapeJournalField(L"bad%ZZ%41end") == L"bad%ZZ%41end");
    CHECK(AutoSortUnescapeJournalField(L"bad%ZZ%0041end") == L"bad%ZZAend");
    CHECK(AutoSortUnescapeJournalField(L"a%0000b") == L"ab");
    std::vector<AutoSortJournalBatch> journal;
    AutoSortJournalBatch batch;
    batch.time = 12345;
    batch.manual = true;
    batch.entries = {{L"photo.jpg", L"photo.jpg"},
                     {L"a|b;c%d*.txt", L"weird|name;%.txt"}};
    journal.push_back(batch);
    std::wstring storedJournal = AutoSortSerializeJournal(journal);
    CHECK(storedJournal.find(L'*') == std::wstring::npos);
    CHECK(storedJournal.find(L'\n') == std::wstring::npos);
    CHECK(storedJournal.find(L'\r') == std::wstring::npos);
    auto roundTripJournal = AutoSortDeserializeJournal(storedJournal);
    CHECK(roundTripJournal.size() == 1);
    CHECK(roundTripJournal[0].time == 12345 && roundTripJournal[0].manual);
    CHECK(roundTripJournal[0].entries.size() == 2);
    CHECK(roundTripJournal[0].entries[0].sourceName == L"photo.jpg");
    CHECK(roundTripJournal[0].entries[0].destinationName == L"photo.jpg");
    CHECK(roundTripJournal[0].entries[1].sourceName == L"a|b;c%d*.txt");
    CHECK(roundTripJournal[0].entries[1].destinationName == L"weird|name;%.txt");
    CHECK(roundTripJournal[0].sourceFolder.empty());
    // Batches moved from an extra watched folder keep that folder; old
    // Desktop-only journals keep decoding with an empty source folder.
    AutoSortJournalBatch extraFolderBatch;
    extraFolderBatch.time = 23456;
    extraFolderBatch.manual = false;
    extraFolderBatch.sourceFolder = L"C:\\Users\\Me\\Downloads|in;box%1";
    extraFolderBatch.entries = {{L"shot.png", L"shot (2).png"}};
    std::vector<AutoSortJournalBatch> extraJournal = {batch, extraFolderBatch};
    std::wstring storedExtra = AutoSortSerializeJournal(extraJournal);
    auto extraRoundTrip = AutoSortDeserializeJournal(storedExtra);
    CHECK(extraRoundTrip.size() == 2);
    CHECK(extraRoundTrip[0].sourceFolder.empty() && extraRoundTrip[0].entries.size() == 2);
    CHECK(extraRoundTrip[1].sourceFolder == L"C:\\Users\\Me\\Downloads|in;box%1");
    CHECK(extraRoundTrip[1].entries.size() == 1);
    CHECK(extraRoundTrip[1].entries[0].sourceName == L"shot.png");
    CHECK(extraRoundTrip[1].entries[0].destinationName == L"shot (2).png");
    CHECK(storedExtra.find(L'*') == std::wstring::npos);
    auto legacyJournal = AutoSortDeserializeJournal(L"123|0|a|b");
    CHECK(legacyJournal.size() == 1 && legacyJournal[0].sourceFolder.empty());
    // Two entries in an extra-folder batch still round-trip.
    extraFolderBatch.entries.push_back({L"two.png", L"two.png"});
    auto extraTwo = AutoSortDeserializeJournal(AutoSortSerializeJournal({extraFolderBatch}));
    CHECK(extraTwo.size() == 1 && extraTwo[0].sourceFolder == extraFolderBatch.sourceFolder);
    CHECK(extraTwo[0].entries.size() == 2);
    // Empty batches and broken entries are dropped on serialization.
    std::vector<AutoSortJournalBatch> withEmpty = journal;
    AutoSortJournalBatch emptyBatch;
    emptyBatch.time = 999;
    withEmpty.push_back(emptyBatch);
    withEmpty[0].entries.push_back({L"", L"x"});
    withEmpty[0].entries.push_back({L"x", L""});
    auto cleanRoundTrip = AutoSortDeserializeJournal(AutoSortSerializeJournal(withEmpty));
    CHECK(cleanRoundTrip.size() == 1);
    CHECK(cleanRoundTrip[0].entries.size() == 2);
    // Decoding is defensive: malformed batches are ignored.
    auto defensiveJournal = AutoSortDeserializeJournal(
        L"bad|1|a|b;123|2|a|b;456|1|only;789|0|x|y;790|1|a");
    CHECK(defensiveJournal.size() == 1);
    CHECK(defensiveJournal[0].time == 789 && !defensiveJournal[0].manual);
    CHECK(defensiveJournal[0].entries.size() == 1);
    CHECK(defensiveJournal[0].entries[0].sourceName == L"x");
    // Odd field counts >= 5 are valid source-folder batches.
    auto sourceFolderJournal = AutoSortDeserializeJournal(L"790|1|C%003A%005Cdir|a|b");
    CHECK(sourceFolderJournal.size() == 1);
    CHECK(sourceFolderJournal[0].sourceFolder == L"C:\\dir");
    CHECK(sourceFolderJournal[0].entries.size() == 1);
    CHECK(sourceFolderJournal[0].entries[0].sourceName == L"a");
    CHECK(AutoSortDeserializeJournal(L"").empty());
    CHECK(AutoSortDeserializeJournal(L"123|0|a|b").size() == 1);

    std::vector<AutoSortJournalBatch> manyBatches;
    for (int i = 0; i < 25; i++) {
        AutoSortJournalBatch item;
        item.time = 1000 + (unsigned long long)i;
        item.entries = {{L"f" + std::to_wstring(i) + L".txt", L"f.txt"}};
        manyBatches.push_back(item);
    }
    AutoSortTrimJournal(&manyBatches, 20, 200);
    CHECK(manyBatches.size() == 20);
    CHECK(manyBatches.front().time == 1005);
    CHECK(manyBatches.back().time == 1024);
    std::vector<AutoSortJournalBatch> bigNewest;
    AutoSortJournalBatch huge;
    for (int i = 0; i < 250; i++) {
        huge.entries.push_back({L"n" + std::to_wstring(i), L"n"});
    }
    AutoSortJournalBatch old;
    old.time = 1;
    old.entries = {{L"old", L"old"}};
    bigNewest.push_back(old);
    bigNewest.push_back(huge);
    AutoSortTrimJournal(&bigNewest, 20, 200);
    CHECK(bigNewest.size() == 1);
    CHECK(bigNewest[0].entries.size() == 250);

    // Related desktop items (for "these related files will stay" warnings).
    CHECK(AutoSortNamesRelated(L"movie.mkv", L"movie.srt"));
    CHECK(AutoSortNamesRelated(L"MOVIE.MKV", L"movie.srt"));
    CHECK(AutoSortNamesRelated(L"photo.jpg", L"photo.cr2"));
    CHECK(AutoSortNamesRelated(L"movie.mkv", L"movie.ru.srt"));
    CHECK(AutoSortNamesRelated(L"movie.ru.srt", L"movie.mkv"));
    CHECK(AutoSortNamesRelated(L"page.html", L"page_files"));
    CHECK(AutoSortNamesRelated(L"page_files", L"page.htm"));
    CHECK(!AutoSortNamesRelated(L"photo.jpg", L"photo.jpg"));
    CHECK(!AutoSortNamesRelated(L"photo.jpg", L"photo2.jpg"));
    CHECK(!AutoSortNamesRelated(L"photo.jpg", L"scan.jpg"));
    CHECK(!AutoSortNamesRelated(L"photo.jpg", L"photo-copy.jpg"));
    CHECK(!AutoSortNamesRelated(L"", L"photo.jpg"));
    CHECK(!AutoSortNamesRelated(L"photo.jpg", L""));

    // Numbered collision names.
    CHECK(AutoSortNumberedName(L"photo.jpg", 1) == L"photo.jpg");
    CHECK(AutoSortNumberedName(L"photo.jpg", 2) == L"photo (2).jpg");
    CHECK(AutoSortNumberedName(L"photo.jpg", 10) == L"photo (10).jpg");
    CHECK(AutoSortNumberedName(L"archive.tar.gz", 2) == L"archive.tar (2).gz");
    CHECK(AutoSortNumberedName(L"README", 2) == L"README (2)");
    CHECK(AutoSortNumberedName(L".gitignore", 2) == L".gitignore (2)");
    CHECK(AutoSortNumberedName(L"", 2).empty());

    // Settings UI helpers: category on/off, individual format chips and
    // integer parsing for the extra fields.
    std::vector<std::wstring> uiPatterns;
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 0) == 0);
    AutoSortSetCategory(&uiPatterns, 0, true);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 0) == 11);
    CHECK(AutoSortTogglePattern(&uiPatterns, L"*.svg") == false);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 0) == 10);
    CHECK(AutoSortTogglePattern(&uiPatterns, L"*.svg") == true);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 0) == 11);
    AutoSortSetCategory(&uiPatterns, 1, true);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 1) == 16);
    AutoSortSetCategory(&uiPatterns, 0, false);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 0) == 0);
    CHECK(AutoSortCategoryActiveCount(uiPatterns, 1) == 16);
    CHECK(AutoSortFormatLabel(L"*.jpg") == L"jpg");
    CHECK(AutoSortFormatLabel(L"*.tar.gz") == L"tar.gz");
    CHECK(AutoSortFormatLabel(L"report*.pdf") == L"report*.pdf");
    int parsedNumber = 0;
    CHECK(AutoSortParseInt(L"", 50, 1, 99, &parsedNumber) && parsedNumber == 50);
    CHECK(AutoSortParseInt(L" 7 ", 50, 1, 99, &parsedNumber) && parsedNumber == 7);
    CHECK(!AutoSortParseInt(L"0", 50, 1, 99, &parsedNumber));
    CHECK(!AutoSortParseInt(L"100", 50, 1, 99, &parsedNumber));
    CHECK(!AutoSortParseInt(L"abc", 50, 1, 99, &parsedNumber));
    CHECK(!AutoSortParseInt(L"-1", 0, 0, 60, &parsedNumber));
    CHECK(AutoSortParseInt(L"60", 0, 0, 60, &parsedNumber) && parsedNumber == 60);
    CHECK(!AutoSortParseInt(L"61", 0, 0, 60, &parsedNumber));
    CHECK(AutoSortParseInt(L"1048576", 0, 0, 1048576, &parsedNumber) && parsedNumber == 1048576);
    CHECK(!AutoSortParseInt(L"1048577", 0, 0, 1048576, &parsedNumber));

    // Smart patterns: regular expressions with re: prefix, case-insensitive.
    CHECK(AutoSortNormalizePattern(L"re:^IMG_.*\\.png$", &out) && out == L"re:^IMG_.*\\.png$");
    CHECK(AutoSortPatternMatches(L"re:^IMG_.*\\.png$", L"IMG_2026.PNG"));
    CHECK(!AutoSortPatternMatches(L"re:^IMG_.*\\.png$", L"shot.jpg"));
    CHECK(AutoSortNormalizePattern(L"re:^\\D+$", &out) && out == L"re:^\\D+$");
    CHECK(AutoSortPatternMatches(L"re:^\\D+$", L"letters"));
    CHECK(!AutoSortPatternMatches(L"re:^\\D+$", L"12345"));
    CHECK(AutoSortPatternMatches(L"re:invoice-(2025|2026)\\d{3}\\.pdf", L"invoice-2026123.pdf"));
    CHECK(!AutoSortNormalizePattern(L"re:[", &out));
    CHECK(!AutoSortNormalizePattern(L"re:", &out));

    // Copy-mode journal batches round-trip through the backwards-compatible format.
    {
        AutoSortJournalBatch copyBatch;
        copyBatch.time = 4242;
        copyBatch.manual = false;
        copyBatch.copied = true;
        copyBatch.entries.push_back({L"copy.txt", L"copy.txt"});
        std::wstring stored = AutoSortSerializeJournal({copyBatch});
        CHECK(stored == L"4242|0c|copy.txt|copy.txt");
        std::vector<AutoSortJournalBatch> parsed = AutoSortDeserializeJournal(stored);
        CHECK(parsed.size() == 1);
        CHECK(parsed[0].time == 4242 && !parsed[0].manual && parsed[0].copied);
        CHECK(parsed[0].entries.size() == 1 && parsed[0].entries[0].sourceName == L"copy.txt");
        AutoSortJournalBatch manualCopy;
        manualCopy.time = 4243;
        manualCopy.manual = true;
        manualCopy.copied = true;
        manualCopy.entries.push_back({L"a.txt", L"a.txt"});
        std::wstring stored2 = AutoSortSerializeJournal({manualCopy});
        CHECK(stored2 == L"4243|1c|a.txt|a.txt");
        std::vector<AutoSortJournalBatch> parsed2 = AutoSortDeserializeJournal(stored2);
        CHECK(parsed2.size() == 1 && parsed2[0].manual && parsed2[0].copied);
        std::vector<AutoSortJournalBatch> legacy = AutoSortDeserializeJournal(L"123|1|old.txt|old.txt");
        CHECK(legacy.size() == 1 && legacy[0].manual && !legacy[0].copied);
    }

    if (failures) {
        std::cout << failures << " FAILED, " << checks << " checks\n";
        return 1;
    }
    std::cout << "PASS " << checks << " checks\n";
    return 0;
}
"""


def main() -> int:
    text = SOURCE.read_text(encoding="utf-8")
    start = text.index("// <auto-sort-pure>")
    end = text.index("// </auto-sort-pure>") + len("// </auto-sort-pure>")
    pure = text[start:end]
    if COMPILER is None:
        print("clang++.exe from Windhawk was not found", file=sys.stderr)
        return 2
    compiler_root = COMPILER.parent.parent
    with tempfile.TemporaryDirectory(prefix="auto_sort_test_") as tmp:
        temp = Path(tmp)
        source = temp / "test.cpp"
        exe = temp / "test.exe"
        source.write_text(
            "#include <cwctype>\n#include <string>\n#include <vector>\n#include <algorithm>\n#include <regex>\n"
            + pure
            + "\n"
            + TEST_MAIN,
            encoding="utf-8",
        )
        cmd = [
            str(COMPILER),
            "-x",
            "c++",
            "-std=c++23",
            "-target",
            "x86_64-w64-windows-gnu",
            "-nostdinc++",
            "-isystem",
            str(compiler_root / "include/c++/v1"),
            "-isystem",
            str(compiler_root / "include"),
            "-L",
            str(compiler_root / "x86_64-w64-mingw32/lib"),
            "-fuse-ld=lld",
            "-o",
            str(exe),
            str(source),
        ]
        result = subprocess.run(cmd, capture_output=True, text=True, errors="replace")
        if result.returncode != 0 or not exe.exists():
            print(result.stdout)
            print(result.stderr, file=sys.stderr)
            return 1
        for name in ("libc++.whl", "libunwind.whl"):
            src = RUNTIME / name
            if src.exists():
                shutil.copy2(src, temp / name)
        run = subprocess.run([str(exe)], cwd=temp, capture_output=True, text=True,
                             errors="replace")
        sys.stdout.write(run.stdout)
        sys.stderr.write(run.stderr)
        return run.returncode


if __name__ == "__main__":
    sys.exit(main())
