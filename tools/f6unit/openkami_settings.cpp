// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for openkami::Settings (parse/write round trip, foreign-line preservation, env overrides, defaults, bad values).
// F6UNIT_LINK: src/main/openkami/Settings.cpp
#include "openkami/Settings.h"

#include <direct.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

static int g_failures = 0;

#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [%s:%d]: %s\n", __FILE__, __LINE__, msg); \
        ++g_failures; \
    } \
} while (0)

// Scratch files live in build/f6unit/openkami (tools/f6unit.py runs the tests from the repository root).
static const char* ScratchPath(const char* name)
{
    static char buf[256];
    _mkdir("build");
    _mkdir("build/f6unit");
    _mkdir("build/f6unit/openkami");
    snprintf(buf, sizeof(buf), "build/f6unit/openkami/%s", name);
    return buf;
}

static void TestDefaultsAndBadValues()
{
    openkami::SettingsData s;
    openkami::DefaultSettings(&s);
    CHECK(s.fps == 60, "default fps is 60");
    CHECK(s.vsync == true, "default vsync is true");
    CHECK(s.pauseInBackground == false, "default pause_in_background is false");
    CHECK(s.renderer == openkami::kRendererAuto, "default renderer is auto");
    CHECK(s.skipIntro == false, "skip_intro defaults off");

    const char* bad =
        "# comment\n"
        "fps=999\n"
        "vsync=maybe\n"
        "pause_in_background=nope\n"
        "renderer=opengl\n"
        "skip_intro=sometimes\n"
        "fast_menus=2\n"
        "unknown_key=42\n";
    openkami::ParseIniText(bad, strlen(bad), &s);
    CHECK(s.fps == 60, "bad fps falls back to default 60");
    CHECK(s.vsync == true, "bad vsync falls back to default true");
    CHECK(s.pauseInBackground == false, "bad pause falls back to default false");
    CHECK(s.renderer == openkami::kRendererAuto, "bad renderer falls back to default auto");
    CHECK(s.skipIntro == false, "bad skip_intro falls back to off; fast_menus= (removed) ignored");
}

// skip_intro: parsed in every bool spelling, written as on/off in place (once, duplicates dropped), appended when
// missing; the fast flag (magic value) follows load and the setter. fast_menus= (a removed option of the 2026-12-10
// test builds) loads without effect and is dropped on save.
// The renderer key per platform (Settings.h kPlatformHasRenderer): Windows owns it (replaced in place, appended when
// missing); Linux has no Renderer row and keeps every renderer= line verbatim, appending none (a shared ini).
static void TestRendererKeyPerPlatform()
{
    CHECK(openkami::kPlatformHasRenderer, "the Windows unit build owns renderer=");
    openkami::SettingsData s;
    openkami::DefaultSettings(&s);
    s.renderer = openkami::kRendererVulkan;
    char out[1024];
    const char* existing = "fps=60\nRenderer = D3D12\nrenderer=bogus\nother=1\n";

    size_t n = openkami::FormatIniTextFor(existing, strlen(existing), s, out, sizeof(out), true);
    CHECK(n > 0 && strstr(out, "fps=60\nrenderer=vulkan\nother=1\n") != nullptr, "owned: replaced once in place");
    n = openkami::FormatIniText(existing, strlen(existing), s, out, sizeof(out));
    CHECK(n > 0 && strstr(out, "renderer=vulkan\n") != nullptr, "FormatIniText on Windows: owned");
    n = openkami::FormatIniTextFor(nullptr, 0, s, out, sizeof(out), true);
    CHECK(strstr(out, "renderer=vulkan\n") != nullptr, "owned: appended when missing");

    n = openkami::FormatIniTextFor(existing, strlen(existing), s, out, sizeof(out), false);
    CHECK(n > 0 && strstr(out, "fps=60\nRenderer = D3D12\nrenderer=bogus\nother=1\n") != nullptr,
          "not owned (Linux): every renderer= line kept verbatim");
    CHECK(strstr(out, "renderer=vulkan") == nullptr, "not owned: the in-memory value never written");
    n = openkami::FormatIniTextFor(nullptr, 0, s, out, sizeof(out), false);
    CHECK(n > 0 && strstr(out, "renderer") == nullptr && strstr(out, "skip_intro=off\n") != nullptr,
          "not owned: none appended, the other keys are");
}

static void TestQuickOptionKeys()
{
    openkami::SettingsData s;
    const char* text = "Skip_Intro = YES\nfast_menus=1\n";
    openkami::ParseIniText(text, strlen(text), &s);
    CHECK(s.skipIntro, "parsed on (YES; key case-insensitive)");
    text = "skip_intro=on\nskip_intro=false\nfast_menus=no\n";
    openkami::ParseIniText(text, strlen(text), &s);
    CHECK(!s.skipIntro, "last line wins; false");

    char out[1024];
    openkami::DefaultSettings(&s);
    s.skipIntro = true;
    const char* existing = "# top\nfast_menus=on\nskip_intro=off\nskip_intro=on\nother=1\n";
    size_t n = openkami::FormatIniText(existing, strlen(existing), s, out, sizeof(out));
    CHECK(n > 0, "formatted");
    CHECK(strstr(out, "# top\nskip_intro=on\nother=1\n") != nullptr, "replaced in place, duplicate and fast_menus dropped");
    CHECK(strstr(out, "fast_menus") == nullptr, "fast_menus never written");
    int count = 0;
    for (const char* q = strstr(out, "skip_intro="); q != nullptr; q = strstr(q + 1, "skip_intro="))
        ++count;
    CHECK(count == 1, "written once");
    n = openkami::FormatIniText(nullptr, 0, s, out, sizeof(out));
    CHECK(strstr(out, "skip_intro=on\n") != nullptr && strstr(out, "fast_menus") == nullptr, "appended when missing");

    const char* path = ScratchPath("test_quick.ini");
    remove(path);
    FILE* f = fopen(path, "wb");
    CHECK(f != nullptr, "create ini with the removed key");
    if (f) {
        const char* old = "fps=60\nfast_menus=on\nskip_intro=off\n";
        fwrite(old, 1, strlen(old), f);
        fclose(f);
    }
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(!openkami::GetSkipIntro() && openkami::g_openkamiSkipIntro == 0, "loads; skip off, flag off");
    CHECK(openkami::SetSkipIntro(true), "SetSkipIntro");
    CHECK(openkami::g_openkamiSkipIntro == openkami::kMagicSkipIntro, "skip flag");
    char buf[1024];
    size_t got = 0;
    f = fopen(path, "rb");
    if (f) {
        got = fread(buf, 1, sizeof(buf) - 1, f);
        fclose(f);
    }
    buf[got] = '\0';
    CHECK(strstr(buf, "skip_intro=on\n") != nullptr && strstr(buf, "fast_menus") == nullptr, "saved: fast_menus dropped");
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(openkami::GetSkipIntro() && openkami::g_openkamiSkipIntro == openkami::kMagicSkipIntro, "persisted");
    CHECK(openkami::ResetSettingsToDefaults(), "defaults");
    CHECK(!openkami::GetSkipIntro() && openkami::g_openkamiSkipIntro == 0, "defaults: off, flag cleared");
    CHECK(openkami::kMagicSkipIntro != openkami::kMagicHooksOn && openkami::kMagicSkipIntro > 1, "distinct magic value");
    remove(path);
}

static void TestRoundTripPreservesImporterLines()
{
    const char* path = ScratchPath("test_openkami.ini");
    const char* importerFile =
        "# OpenKami configuration\r\n"
        "game_dir=C:\\Games\\Okami HD\r\n"
        "fps=60\r\n"
        "# user note\r\n"
        "custom_flag=keep_me\r\n";

    FILE* f = fopen(path, "wb");
    CHECK(f != nullptr, "create temp importer ini");
    if (f) {
        fwrite(importerFile, 1, strlen(importerFile), f);
        fclose(f);
    }

    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(openkami::GetActiveFps() == 60, "loaded fps=60");
    CHECK(!openkami::IsFpsOverridden(), "fps not overridden");
    CHECK(!openkami::IsRendererOverridden(), "renderer not overridden");

    // Change fps (staged), pause, and renderer
    CHECK(openkami::SetFps(30), "SetFps(30)");
    CHECK(openkami::GetActiveFps() == 60, "active fps stays 60 while deferred");
    CHECK(openkami::GetConfiguredFps() == 30, "configured fps is 30");
    CHECK(openkami::HasPendingFps(), "pending fps flag set");

    bool to30 = false;
    CHECK(openkami::ApplyPendingFps(&to30), "ApplyPendingFps returns true");
    CHECK(to30 == true, "switchedTo30 is true");
    CHECK(openkami::GetActiveFps() == 30, "active fps is now 30");
    CHECK(!openkami::HasPendingFps(), "pending fps cleared");

    CHECK(openkami::SetPauseInBackground(true), "SetPauseInBackground(true)");
    CHECK(openkami::SetRenderer(openkami::kRendererVulkan), "SetRenderer(vulkan)");

    // Read file back and verify foreign lines & comments are intact
    char buf[4096];
    size_t n = 0;
    f = fopen(path, "rb");
    CHECK(f != nullptr, "reopen saved ini");
    if (f) {
        n = fread(buf, 1, sizeof(buf) - 1, f);
        fclose(f);
    }
    buf[n] = '\0';
    CHECK(strstr(buf, "# OpenKami configuration\n") != nullptr, "top comment preserved");
    CHECK(strstr(buf, "game_dir=C:\\Games\\Okami HD\n") != nullptr, "game_dir preserved");
    CHECK(strstr(buf, "# user note\n") != nullptr, "middle comment preserved");
    CHECK(strstr(buf, "custom_flag=keep_me\n") != nullptr, "unknown key preserved");
    CHECK(strstr(buf, "fps=30\n") != nullptr, "fps updated to 30");
    CHECK(strstr(buf, "pause_in_background=on\n") != nullptr, "pause_in_background=on written");
    CHECK(strstr(buf, "renderer=vulkan\n") != nullptr, "renderer=vulkan written");

    // Reload from disk
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(openkami::GetActiveFps() == 30, "reloaded fps=30");
    CHECK(openkami::GetPauseInBackground() == true, "reloaded pause=true");
    CHECK(openkami::GetRenderer() == openkami::kRendererVulkan, "reloaded renderer=vulkan");

    remove(path);
}

static void TestEnvOverrides()
{
    const char* path = ScratchPath("test_override.ini");
    remove(path);

    openkami::ResetSettingsForTest(path, "30", "direct3d12");
    CHECK(openkami::IsFpsOverridden(), "fps override active");
    CHECK(strcmp(openkami::GetFpsOverrideRaw(), "30") == 0, "fps override raw");
    CHECK(openkami::GetActiveFps() == 30, "override fps=30");
    CHECK(!openkami::SetFps(60), "SetFps blocked when overridden");
    CHECK(openkami::GetActiveFps() == 30, "fps unchanged after blocked SetFps");

    CHECK(openkami::IsRendererOverridden(), "renderer override active");
    CHECK(strcmp(openkami::GetRendererOverrideRaw(), "direct3d12") == 0, "renderer override raw");
    CHECK(openkami::GetRenderer() == openkami::kRendererDirect3D12, "override renderer=d3d12");
    CHECK(!openkami::SetRenderer(openkami::kRendererVulkan), "SetRenderer blocked when overridden");
    CHECK(openkami::GetRenderer() == openkami::kRendererDirect3D12, "renderer unchanged");

    // ResetToDefaults should preserve overridden keys and reset non-overridden ones
    CHECK(openkami::SetPauseInBackground(true), "non-overridden pause still editable");
    CHECK(openkami::ResetSettingsToDefaults(), "ResetSettingsToDefaults succeeds");
    CHECK(openkami::GetPauseInBackground() == false, "pause reset to false");
    CHECK(openkami::GetActiveFps() == 30, "overridden fps kept");
    CHECK(openkami::GetRenderer() == openkami::kRendererDirect3D12, "overridden renderer kept");

    remove(path);
}

// The frame-rate switch point (settings-menu.md 8.4): a clean frame (no Options, no sub-screen), and the title screen
// or a map change since the change was staged. The 2026-12-06 play-test lost 60 -> 30 on both paths.
static void TestSwitchPoint()
{
    using openkami::FpsApplyAllowed;
    CHECK(!FpsApplyAllowed(false, true, true, false), "nothing pending");
    CHECK(!FpsApplyAllowed(true, true, false, true), "title, Options still open");
    CHECK(FpsApplyAllowed(true, true, false, false), "title, Options closed");
    CHECK(!FpsApplyAllowed(true, false, false, false), "in-game, same map");
    CHECK(!FpsApplyAllowed(true, false, true, true), "in-game, map changed, sub-screen open");
    CHECK(FpsApplyAllowed(true, false, true, false), "in-game, map changed, clean");

    const char* path = ScratchPath("test_switch.ini");
    remove(path);
    openkami::ResetSettingsForTest(path, nullptr, nullptr);

    // In-game: Options open, change staged; the area stays; menus close; then a map change while a sub-screen is open
    // (kept), applied on the first clean frame.
    CHECK(openkami::SetFps(30), "stage 30");
    CHECK(!openkami::OnFrameBoundary(false, 0x100, true), "in Options: no switch");
    CHECK(!openkami::OnFrameBoundary(false, 0x100, false), "back in the area: no switch");
    CHECK(!openkami::OnFrameBoundary(false, 0x100, false), "same area: no switch");
    CHECK(openkami::GetActiveFps() == 60, "still 60 in the area");
    CHECK(!openkami::OnFrameBoundary(false, 0x101, true), "map changed under a sub-screen: wait");
    CHECK(!openkami::OnFrameBoundary(false, 0x101, true), "still under the sub-screen");
    CHECK(openkami::OnFrameBoundary(false, 0x101, false), "first clean frame after the map change: switch");
    CHECK(openkami::GetActiveFps() == 30 && !openkami::HasPendingFps(), "now 30, nothing pending");
    CHECK(openkami::g_openkamiActiveFps == 30, "fast flag says 30");
    CHECK(!openkami::OnFrameBoundary(false, 0x102, false), "no second switch");

    // Staged and staged back before any boundary: nothing happens.
    CHECK(openkami::SetFps(60) && openkami::SetFps(30), "60 then 30 again");
    CHECK(!openkami::HasPendingFps(), "back to the active rate: nothing pending");

    // A change staged in-game before a map change must not count a map change seen before it.
    CHECK(openkami::SetFps(60), "stage 60");
    CHECK(!openkami::OnFrameBoundary(false, 0x102, false), "first frame records the map");
    CHECK(!openkami::OnFrameBoundary(false, 0x102, false), "same map");
    CHECK(openkami::OnFrameBoundary(false, 0xc00, false), "return to title counts as a map change");
    CHECK(openkami::GetActiveFps() == 60 && openkami::g_openkamiActiveFps == openkami::kMagicFps60, "60 again");

    // Title screen: the switch waits for Options to close.
    CHECK(openkami::SetFps(30), "stage 30 on the title");
    CHECK(!openkami::OnFrameBoundary(true, 0xc00, true), "title, Options open");
    CHECK(openkami::OnFrameBoundary(true, 0xc00, false), "title, Options closed: switch");
    CHECK(openkami::GetActiveFps() == 30, "30 on the title");

    // Commit of a whole set: overridden keys kept, rate staged, one write.
    openkami::SettingsData d;
    openkami::GetSettings(&d);
    d.fps = 60;
    d.pauseInBackground = true;
    d.renderer = openkami::kRendererVulkan;
    CHECK(openkami::CommitSettings(d), "commit");
    CHECK(openkami::GetConfiguredFps() == 60 && openkami::HasPendingFps(), "committed rate staged");
    CHECK(openkami::GetPauseInBackground() && openkami::GetRenderer() == openkami::kRendererVulkan, "committed");
    remove(path);
}

static char g_big[65536];
static char g_back[65536];

static void WriteWhole(const char* path, const char* data, size_t n)
{
    FILE* f = fopen(path, "wb");
    CHECK(f != nullptr, "create ini");
    if (f) {
        CHECK(fwrite(data, 1, n, f) == n, "write ini");
        fclose(f);
    }
}

static bool SameOnDisk(const char* path, const char* data, size_t n)
{
    FILE* f = fopen(path, "rb");
    if (!f)
        return false;
    size_t got = fread(g_back, 1, sizeof(g_back), f);
    fclose(f);
    return got == n && memcmp(g_back, data, n) == 0;
}

// An ini of exactly n bytes: the settings, comment lines, and game_dir= as the last line.
static void FillBig(size_t n)
{
    static const char head[] = "fps=60\nskip_intro=off\npause_in_background=off\nrenderer=auto\n";
    static const char tail[] = "\n[openkami]\ngame_dir=C:\\Games\\Okami HD\n";
    memset(g_big, '#', n);
    for (size_t i = 99; i < n; i += 100)
        g_big[i] = '\n';
    memcpy(g_big, head, sizeof(head) - 1);
    memcpy(g_big + n - (sizeof(tail) - 1), tail, sizeof(tail) - 1);
}

// A file or a text that does not fit is never written back shortened: the save fails, the old file stays, and
// CommitSettings leaves the settings as they were.
static void TestNoTruncation()
{
    openkami::SettingsData s;
    openkami::DefaultSettings(&s);
    char out[256];
    const char* existing = "# a line the player added\ngame_dir=C:\\Games\n";
    const size_t need = openkami::FormatIniText(existing, strlen(existing), s, out, sizeof(out));
    CHECK(need > 0 && need == strlen(out), "fits");
    CHECK(openkami::FormatIniText(existing, strlen(existing), s, out, need + 1) == need, "fits exactly");
    for (size_t cap = 1; cap <= need; ++cap) {
        if (openkami::FormatIniText(existing, strlen(existing), s, out, cap) != 0 || out[0] != '\0') {
            CHECK(false, "a short buffer gives nothing");
            break;
        }
    }

    const char* path = ScratchPath("test_big.ini");
    char tmp[300];
    snprintf(tmp, sizeof(tmp), "%s.tmp", path);
    const size_t sizes[] = {16383, 16384, 20000, 60000};   // the buffer holds 16383; the first one fits to read and grows
    for (size_t i = 0; i < sizeof(sizes) / sizeof(sizes[0]); ++i) {
        FillBig(sizes[i]);
        WriteWhole(path, g_big, sizes[i]);
        openkami::ResetSettingsForTest(path, nullptr, nullptr);
        openkami::SettingsData d;
        openkami::GetSettings(&d);
        CHECK(d.fps == 60 && !d.skipIntro, "the keys at the top load");
        d.fps = 30;
        d.skipIntro = true;
        d.pauseInBackground = true;
        d.renderer = openkami::kRendererDirect3D12;  // a longer value: the text grows
        CHECK(!openkami::CommitSettings(d), "commit fails");
        CHECK(SameOnDisk(path, g_big, sizes[i]), "the file is unchanged");
        CHECK(GetFileAttributesA(tmp) == INVALID_FILE_ATTRIBUTES, "no temporary file left");
        CHECK(openkami::GetConfiguredFps() == 60 && !openkami::HasPendingFps() && !openkami::GetSkipIntro() &&
              !openkami::GetPauseInBackground() && openkami::GetRenderer() == openkami::kRendererAuto, "nothing changed");
    }

    // The largest file that fits is saved whole.
    FillBig(16000);
    WriteWhole(path, g_big, 16000);
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(openkami::SetSkipIntro(true), "a large file that fits saves");
    FILE* f = fopen(path, "rb");
    size_t got = f ? fread(g_back, 1, sizeof(g_back) - 1, f) : 0;
    if (f)
        fclose(f);
    g_back[got] = '\0';
    CHECK(got == 15999 && strstr(g_back, "game_dir=C:\\Games\\Okami HD\n") != nullptr &&
          strstr(g_back, "skip_intro=on\n") != nullptr, "whole, with game_dir");

    // A key cut at the end of the buffer is not taken for a value.
    FillBig(16383);
    memcpy(g_big + 16383 - 18, "\npause_in_backgrou", 18);
    memcpy(g_big + 16383, "nd=on\nfps=30\n", 14);
    memcpy(g_big + 16383 - 18 - 15, "\nskip_intro=on\n", 15);
    WriteWhole(path, g_big, 16383 + 14);
    openkami::SettingsData big;
    CHECK(openkami::LoadIniFile(path, &big), "load the start of a large file");
    CHECK(big.fps == 60 && big.skipIntro && !big.pauseInBackground, "whole lines only");
    FillBig(16384);
    memcpy(g_big + 16383 - 7, "\nfps=30", 7);
    memcpy(g_big + 16383, "0\n", 2);   // fps=300 (bad), cut to fps=30 by the buffer
    WriteWhole(path, g_big, 16385);
    CHECK(openkami::LoadIniFile(path, &big) && big.fps == 60, "a cut value is dropped");

    // The file cannot be read (another program holds it) or cannot be replaced: the save fails, it stays.
    const char* shortIni = "game_dir=C:\\Games\nfps=60\n";
    WriteWhole(path, shortIni, strlen(shortIni));
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    HANDLE h = CreateFileA(path, GENERIC_READ, 0, NULL, OPEN_EXISTING, 0, NULL);
    CHECK(h != INVALID_HANDLE_VALUE, "hold the file");
    CHECK(!openkami::SetFps(30), "held file: the save fails");
    CloseHandle(h);
    CHECK(SameOnDisk(path, shortIni, strlen(shortIni)), "held file unchanged");
    CHECK(SetFileAttributesA(path, FILE_ATTRIBUTE_READONLY), "read-only file");
    openkami::ResetSettingsForTest(path, nullptr, nullptr);
    openkami::SettingsData d;
    openkami::GetSettings(&d);
    d.fps = 30;
    CHECK(!openkami::CommitSettings(d) && !openkami::HasPendingFps(), "read-only file: commit fails, nothing staged");
    CHECK(SameOnDisk(path, shortIni, strlen(shortIni)), "read-only file unchanged");
    SetFileAttributesA(path, FILE_ATTRIBUTE_NORMAL);
    CHECK(openkami::CommitSettings(d) && openkami::HasPendingFps(), "and works again");
    remove(path);
}

// AtomicRename also replaces the saved games (SaveStorage.cpp): the old file stays whole until the new one takes its place.
static void TestReplaceInOneStep()
{
    char path[256], temp[256];
    snprintf(path, sizeof(path), "%s", ScratchPath("replace.bin"));
    snprintf(temp, sizeof(temp), "%s.new", path);
    remove(path);
    WriteWhole(temp, "first", 5);
    CHECK(openkami::AtomicRename(temp, path) && SameOnDisk(path, "first", 5), "no old file");
    WriteWhole(temp, "second", 6);
    CHECK(openkami::AtomicRename(temp, path) && SameOnDisk(path, "second", 6), "old file replaced");
    CHECK(GetFileAttributesA(temp) == INVALID_FILE_ATTRIBUTES, "no temporary file left");
    HANDLE held = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    WriteWhole(temp, "third", 5);
    CHECK(!openkami::AtomicRename(temp, path) && SameOnDisk(path, "second", 6), "old file in use: it stays whole");
    CHECK(GetFileAttributesA(temp) == INVALID_FILE_ATTRIBUTES, "no temporary file left after a failure");
    CloseHandle(held);
    remove(path);
}

int main()
{
    TestReplaceInOneStep();
    TestNoTruncation();
    TestSwitchPoint();
    TestDefaultsAndBadValues();
    TestRoundTripPreservesImporterLines();
    TestEnvOverrides();
    TestQuickOptionKeys();
    TestRendererKeyPerPlatform();
    if (g_failures > 0) {
        fprintf(stderr, "openkami_settings: %d failure(s)\n", g_failures);
        return 1;
    }
    printf("openkami_settings: PASSED\n");
    return 0;
}
