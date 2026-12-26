// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for openkami::SettingsPageModel and EncodeAsciiToGlyphs (no game data).
// F6UNIT_LINK: src/main/openkami/Settings.cpp src/main/openkami/Cheats.cpp src/main/openkami/SettingsPage.cpp src/main/openkami/Trophies.cpp src/main/openkami/TrophyText.cpp src/main/openkami/TrophyPage.cpp
#include "f6unit_rt.h"
#include "openkami/Cheats.h"
#include "openkami/SettingsPage.h"
#include "openkami/Trophies.h"

#include <direct.h>
#include <stdio.h>
#include <string.h>
#include <windows.h>

static int g_failures = 0;

#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [%s:%d]: %s\n", __FILE__, __LINE__, msg); \
        ++g_failures; \
    } \
} while (0)

// The game's own FXAA setting (src/main/openkami/Fxaa.cpp, not linked here).
static bool g_gameFxaa = false;
static int g_gameFxaaSaves = 0;
namespace openkami {
bool GetGameFxaa() { return g_gameFxaa; }
void SetGameFxaa(bool enabled) { g_gameFxaa = enabled; ++g_gameFxaaSaves; }
}

static const uint16_t* MockGlyphLookup(int table, void*)
{
    static uint16_t t1[10], t2[26], t3[26], t4[1], t5[1];
    static bool init = false;
    if (!init) {
        init = true;
        for (int i = 0; i < 10; ++i) t1[i] = (uint16_t)(0x100 + i);
        for (int i = 0; i < 26; ++i) t2[i] = (uint16_t)(0x200 + i);
        for (int i = 0; i < 26; ++i) t3[i] = (uint16_t)(0x300 + i);
        t4[0] = 0x400;
        t5[0] = 0x500;
    }
    switch (table) {
    case 1: return t1;
    case 2: return t2;
    case 3: return t3;
    case 4: return t4;
    case 5: return t5;
    default: return nullptr;
    }
}

static void TestGlyphEncoder()
{
    uint16_t buf[32];
    size_t n = openkami::EncodeAsciiToGlyphs("OpenKami 60+-", buf, 32, MockGlyphLookup, nullptr);
    CHECK(n == 13, "encoded length is 13");
    CHECK(buf[0] == 0x200 + ('O' - 'A'), "O glyph");
    CHECK(buf[1] == 0x300 + ('p' - 'a'), "p glyph");
    CHECK(buf[8] == 0, "space glyph is 0");
    CHECK(buf[9] == 0x106, "6 glyph");
    CHECK(buf[10] == 0x100, "0 glyph");
    CHECK(buf[11] == 0x400, "+ glyph");
    CHECK(buf[12] == 0x500, "- glyph");
    CHECK(buf[13] == 0x8000, "0x8000 terminator");
}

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

static bool FileContains(const char* path, const char* needle)
{
    char buf[4096];
    size_t n = 0;
    if (FILE* f = fopen(path, "rb")) {
        n = fread(buf, 1, sizeof(buf) - 1, f);
        fclose(f);
    }
    buf[n] = '\0';
    return strstr(buf, needle) != nullptr;
}

static openkami::PageInput Key(const char* k)
{
    openkami::PageInput in = {};
    if (!strcmp(k, "decide")) in.decide = true;
    if (!strcmp(k, "cancel")) in.cancel = true;
    if (!strcmp(k, "up")) in.upRep = true;
    if (!strcmp(k, "down")) in.downRep = true;
    if (!strcmp(k, "left")) { in.left = true; in.leftRep = true; }
    if (!strcmp(k, "right")) { in.right = true; in.rightRep = true; }
    if (!strcmp(k, "leftrep")) in.leftRep = true;     // held: repeat only
    if (!strcmp(k, "rightrep")) in.rightRep = true;
    return in;
}

// Every input in every state against the Display page (cOptionScreenSettingPC, settings-menu.md 8.1): the same
// sound at the same moment, the same transitions.
static void TestPageBehavesLikeDisplayPage()
{
    using namespace openkami;
    typedef SettingsPageModel M;
    const char* path = ScratchPath("test_page.ini");
    remove(path);
    ResetSettingsForTest(path, nullptr, nullptr);

    SettingsPageModel page(kRowSetWindows);
    page.Open(/*inTitle=*/false);
    CHECK(page.CursorRow() == 0 && page.State() == kStateList, "opens on row 0, list");
    CHECK(strcmp(page.RowValue(page.RowOf(kItemFps)), "60") == 0, "frame rate 60");
    CHECK(page.RowCount() == M::kSlots + 2 && page.RowAtSlot(0) == 0 && page.RowAtSlot(4) == page.RowOf(kItemSkipIntro) &&
          page.SlotOfRow(page.RowOf(kItemTrophies)) == -1 && page.RowAtSlot(5) == -1, "7 rows, 5 on screen (Skip Intro in slot 4)");
    CHECK(!page.HiddenAbove() && page.HiddenBelow(), "cue below: Trophies and Cheats are hidden");

    // Rows: Left/Right edges change the draft (0x83 + the arrow of that side); held repeat does nothing.
    PageEvent e = page.Input(Key("right"));
    CHECK(e.se == 0x83 && e.arrowSlot == 0 && e.arrowRight && !e.leave, "Right: 0x83, right arrow of slot 0");
    CHECK(strcmp(page.RowValue(page.RowOf(kItemFps)), "30") == 0 && page.IsRowModified(page.RowOf(kItemFps)), "draft 30, modified");
    CHECK(GetConfiguredFps() == 60, "nothing committed yet");
    e = page.Input(Key("rightrep"));
    CHECK(e.se == 0 && e.arrowSlot < 0, "held Right on a row: no repeat");
    e = page.Input(Key("decide"));
    CHECK(e.se == 0 && strcmp(page.RowValue(page.RowOf(kItemFps)), "30") == 0, "Decide on a row does nothing");

    // Up/Down with repeat over rows and the button row (entering it selects OK), 0x83.
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == 1, "Down: row 1, 0x83");
    e = page.Input(Key("left"));
    CHECK(e.se == 0x83 && e.arrowSlot == 1 && !e.arrowRight && strcmp(page.RowValue(page.RowOf(kItemPause)), "On") == 0,
          "Left on Pause: On, left arrow");
    page.Input(Key("down"));
    e = page.Input(Key("right"));
    CHECK(strcmp(page.RowValue(page.RowOf(kItemRenderer)), "Direct3D 12") == 0, "Renderer Direct3D 12");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemFxaa) && page.Top() == 0, "Down: FXAA");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemSkipIntro) && page.Top() == 0 && page.SlotOfRow(page.CursorRow()) == 4,
          "Down: Skip Intro, slot 4, no scroll");
    CHECK(!page.HiddenAbove() && page.HiddenBelow() && page.RowAtSlot(0) == page.RowOf(kItemFps), "still the cue below");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemTrophies) && page.Top() == 1 && page.SlotOfRow(page.CursorRow()) == 4 &&
          page.HiddenAbove() && page.HiddenBelow(), "Down: Trophies, the list scrolls, both cues");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemCheats) && page.Top() == 2 && page.SlotOfRow(page.CursorRow()) == 4 &&
          page.HiddenAbove() && !page.HiddenBelow(), "Down: Cheats, the list scrolls, cue above");
    e = page.Input(Key("down"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk && page.Top() == 2,
          "Down to the button row: OK, window kept");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == 0 && page.Top() == 0, "Down from the buttons wraps to row 0, window back");
    e = page.Input(Key("up"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk, "Up from row 0: buttons, OK");
    e = page.Input(Key("up"));
    CHECK(page.CursorRow() == page.RowOf(kItemCheats) && page.Top() == 2 && page.HiddenAbove(), "Up from the buttons: Cheats");
    page.Input(Key("down"));

    // Cancel: to OK with 0x85; on OK already nothing.
    page.Input(Key("up"));
    e = page.Input(Key("cancel"));
    CHECK(e.se == 0x85 && page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk, "Cancel -> OK");
    e = page.Input(Key("cancel"));
    CHECK(e.se == 0 && !e.leave, "Cancel on OK: nothing");

    // Buttons: held Left/Right toggle Default/OK with 0x83.
    e = page.Input(Key("leftrep"));
    CHECK(e.se == 0x83 && page.CursorButton() == M::kBtnDefault, "Left: Default");

    // Default: 0x84, dialog on No; Left/Right toggle (0x83); Cancel closes with 0x85; Yes resets the draft.
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && page.State() == kStateDialog && page.Dialog() == kDialogDefault && !page.YesSelected(),
          "Default: dialog, starts on No");
    e = page.Input(Key("cancel"));
    CHECK(e.se == 0x85 && page.State() == kStateList, "Cancel closes the dialog");
    CHECK(strcmp(page.RowValue(page.RowOf(kItemFps)), "30") == 0, "draft kept");
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && page.State() == kStateList && strcmp(page.RowValue(page.RowOf(kItemFps)), "30") == 0,
          "No: draft kept, back to the list");
    page.Input(Key("decide"));
    e = page.Input(Key("left"));
    CHECK(e.se == 0x83 && page.YesSelected(), "Left: Yes");
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && page.State() == kStateList && page.CursorButton() == M::kBtnDefault, "Yes: back, on Default");
    CHECK(!page.AnyModified() && strcmp(page.RowValue(page.RowOf(kItemRenderer)), "Auto") == 0, "draft = defaults");
    CHECK(GetConfiguredFps() == 60, "Default commits nothing");

    // OK with nothing modified: 0x84 and leave.
    page.Input(Key("rightrep"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave, "OK unmodified: leave");

    // OK modified: Save dialog on Yes; No drops the draft and leaves.
    page.Open(false);
    page.Input(Key("right"));
    page.Input(Key("cancel"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && page.Dialog() == kDialogSave && page.YesSelected(), "OK modified: Save dialog on Yes");
    e = page.Input(Key("cancel"));
    CHECK(e.se == 0x85 && page.State() == kStateList && page.IsRowModified(page.RowOf(kItemFps)), "Cancel: back, draft kept");
    page.Input(Key("decide"));
    page.Input(Key("right"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave && GetConfiguredFps() == 60, "No: leave, nothing saved");

    // Yes while openkami.ini cannot be written: not shown as saved. The cancel sound, back in the list, the rows still
    // changed and nothing committed; once the file is free again the same OK / Yes saves.
    page.Open(false);
    page.Input(Key("right"));
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    HANDLE held = CreateFileA(path, GENERIC_WRITE, 0, NULL, OPEN_ALWAYS, 0, NULL);
    CHECK(held != INVALID_HANDLE_VALUE, "hold openkami.ini");
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x85 && !e.leave && page.State() == kStateList && page.Dialog() == kDialogNone, "save failed: back");
    CHECK(page.IsRowModified(page.RowOf(kItemFps)) && GetConfiguredFps() == 60 && !HasPendingFps(), "still unsaved");
    CloseHandle(held);
    page.Input(Key("decide"));
    page.Input(Key("right"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave && GetConfiguredFps() == 60, "No: dropped");

    // Yes in-game: committed; the frame rate waits for the next area, so the page says so before leaving.
    page.Open(false);
    page.Input(Key("right"));             // 30
    page.Input(Key("down"));
    page.Input(Key("down"));
    page.Input(Key("right"));             // Direct3D 12
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && !e.leave && page.State() == kStateInfo && page.InfoMsg() == kMsgInfoFps, "Yes: frame rate message");
    CHECK(GetConfiguredFps() == 30 && HasPendingFps() && GetRenderer() == kRendererDirect3D12, "committed, rate staged");
    e = page.Input(Key("cancel"));
    CHECK(e.se == 0 && page.State() == kStateInfo, "message: only Decide");
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && !e.leave && page.InfoMsg() == kMsgInfoRenderer, "then the renderer message");
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave, "Decide: leave");

    // Persisted.
    ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(GetConfiguredFps() == 30 && GetRenderer() == kRendererDirect3D12, "persisted");

    // Title screen: the rate takes effect when Options closes: no message.
    page.Open(true);
    page.Input(Key("right"));             // 60
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave, "title: Yes leaves at once");
    remove(path);
}

// The Trophies row: a launcher (no value to change, never modified); Decide opens the trophy view without a sound
// of its own (as the root list's launchers); like them it has no value, no plate and no arrows.
static void TestTrophiesRow(openkami::PageRowSet set)
{
    using namespace openkami;
    typedef SettingsPageModel M;
    const char* path = ScratchPath("test_page_trophies.ini");
    remove(path);
    ResetSettingsForTest(path, nullptr, nullptr);
    ResetTrophyState();
    SetTrophyUnlocked(5, 20261209, false);
    SetTrophyUnlocked(39, 0, false);

    SettingsPageModel page(set);
    page.Open(false);
    CHECK(page.Kind(page.RowOf(kItemTrophies)) == kRowLaunch, "launch row");
    CHECK(strcmp(page.RowLabel(page.RowOf(kItemTrophies)), "Trophies") == 0, "label");
    CHECK(page.RowValue(page.RowOf(kItemTrophies))[0] == '\0', "no value: a launcher shows its label only");
    for (int i = 0; i < page.RowOf(kItemTrophies); ++i)
        page.Input(Key("down"));
    CHECK(page.CursorRow() == page.RowOf(kItemTrophies), "on Trophies");
    PageEvent e = page.Input(Key("right"));
    CHECK(e.se == 0 && e.arrowSlot < 0 && !e.launch && !page.IsRowModified(page.RowOf(kItemTrophies)), "Right: nothing");
    e = page.Input(Key("left"));
    CHECK(e.se == 0 && !e.launch, "Left: nothing");
    e = page.Input(Key("decide"));
    CHECK(e.launch && e.launchItem == kItemTrophies && e.se == 0 && !e.leave && page.State() == kStateList, "Decide: open the list, no sound");
    CHECK(!page.AnyModified(), "nothing modified");
    // Default leaves the row alone.
    page.Input(Key("cancel"));
    page.Input(Key("leftrep"));
    page.Input(Key("decide"));
    page.Input(Key("left"));
    page.Input(Key("decide"));
    CHECK(!page.AnyModified() && page.RowValue(page.RowOf(kItemTrophies))[0] == '\0', "Default: row unchanged");
    ResetTrophyState();
    remove(path);
}

// Skip Intro: an On/Off toggle like Pause in Background (default Off), committed by Yes in the Save dialog, reset by
// Default, persisted as skip_intro=; the fast flag follows at once. (Fast Menus was removed for 1.0.)
static void TestQuickOptionRows(openkami::PageRowSet set)
{
    using namespace openkami;
    typedef SettingsPageModel M;
    const char* path = ScratchPath("test_page_quick.ini");
    remove(path);
    ResetSettingsForTest(path, nullptr, nullptr);

    SettingsPageModel page(set);
    page.Open(/*inTitle=*/true);
    CHECK(page.Kind(page.RowOf(kItemSkipIntro)) == kRowToggle && page.Kind(page.RowOf(kItemTrophies)) == kRowLaunch, "toggle, launcher");
    CHECK(strcmp(page.RowLabel(page.RowOf(kItemSkipIntro)), "Skip Intro") == 0, "Skip Intro label");
    CHECK(strcmp(page.RowLabel(page.RowOf(kItemTrophies)), "Trophies") == 0 && page.RowOf(kItemTrophies) == page.RowCount() - 2 &&
          page.RowOf(kItemCheats) == page.RowCount() - 1, "Trophies, then Cheats, are the last rows");
    CHECK(strcmp(page.RowValue(page.RowOf(kItemSkipIntro)), "Off") == 0, "default Off");
    CHECK(!page.IsRowLocked(page.RowOf(kItemSkipIntro)), "never locked");
    CHECK(g_openkamiSkipIntro == 0, "flag off");

    for (int i = 0; i < page.RowOf(kItemSkipIntro); ++i)
        page.Input(Key("down"));
    PageEvent e = page.Input(Key("right"));
    CHECK(e.se == 0x83 && e.arrowSlot == page.SlotOfRow(page.RowOf(kItemSkipIntro)) && e.arrowRight && strcmp(page.RowValue(page.RowOf(kItemSkipIntro)), "On") == 0 &&
          page.IsRowModified(page.RowOf(kItemSkipIntro)), "Right on Skip Intro: On, its slot's arrow, modified");
    e = page.Input(Key("left"));
    CHECK(e.se == 0x83 && e.arrowSlot == page.SlotOfRow(page.RowOf(kItemSkipIntro)) && !e.arrowRight && strcmp(page.RowValue(page.RowOf(kItemSkipIntro)), "Off") == 0,
          "Left: Off again (two values wrap)");
    page.Input(Key("left"));
    CHECK(g_openkamiSkipIntro == 0 && !GetSkipIntro(), "draft only: nothing applied");

    // OK -> Save dialog -> Yes: committed, flag set, no message (effective at the next title).
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave, "Yes leaves at once (no message)");
    CHECK(GetSkipIntro() && g_openkamiSkipIntro == kMagicSkipIntro, "committed, flag set");

    // Persisted.
    ResetSettingsForTest(path, nullptr, nullptr);
    CHECK(GetSkipIntro() && g_openkamiSkipIntro == kMagicSkipIntro, "persisted");

    // Default resets it (dialog Yes) and the commit clears the flag.
    page.Open(true);
    page.Input(Key("cancel"));
    page.Input(Key("leftrep"));
    page.Input(Key("decide"));
    page.Input(Key("left"));
    page.Input(Key("decide"));
    CHECK(strcmp(page.RowValue(page.RowOf(kItemSkipIntro)), "Off") == 0 && page.IsRowModified(page.RowOf(kItemSkipIntro)),
          "Default: Off, modified");
    page.Input(Key("rightrep"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.leave && !GetSkipIntro() && g_openkamiSkipIntro == 0, "saved off, flag cleared");

    // The self-test forcing acts on the flag only.
    SetSettingsTestForce(true);
    CHECK(g_openkamiSkipIntro == kMagicSkipIntro && !GetSkipIntro(), "forced skip intro: flag only");
    SetSettingsTestForce(false);
    CHECK(g_openkamiSkipIntro == 0, "force off");

    // The glyph rules: labels and values in letters, digits, space, + and -.
    const char* texts[] = { page.RowLabel(page.RowOf(kItemSkipIntro)), "On", "Off" };
    for (const char* t : texts) {
        for (const char* q = t; *q; ++q) {
            char c = *q;
            bool ok = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == ' ' ||
                      c == '+' || c == '-';
            CHECK(ok, "glyph rules");
        }
    }
    remove(path);
}

// FXAA: the game's own setting. The page shows it, changes it only on Yes, saves it once and never writes openkami.ini's
// keys for it; Default switches it off.
static void TestFxaaRow(openkami::PageRowSet set)
{
    using namespace openkami;
    const char* path = ScratchPath("test_page_fxaa.ini");
    remove(path);
    ResetSettingsForTest(path, nullptr, nullptr);
    g_gameFxaa = false;
    g_gameFxaaSaves = 0;

    SettingsPageModel page(set);
    page.Open(false);
    const int row = page.RowOf(kItemFxaa);
    CHECK(row == page.RowOf(kItemSkipIntro) - 1 && page.Kind(row) == kRowToggle && !page.IsRowLocked(row), "a switch above Skip Intro");
    CHECK(strcmp(page.RowLabel(row), "FXAA") == 0 && strcmp(page.RowValue(row), "Off") == 0, "FXAA, Off by default");
    for (int i = 0; i < row; ++i)
        page.Input(Key("down"));
    PageEvent e = page.Input(Key("right"));
    CHECK(e.se == 0x83 && e.arrowSlot == page.SlotOfRow(row) && strcmp(page.RowValue(row), "On") == 0 && page.IsRowModified(row), "Right: On");
    CHECK(!g_gameFxaa && g_gameFxaaSaves == 0, "draft only");
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    page.Input(Key("right"));
    e = page.Input(Key("decide"));
    CHECK(e.leave && !g_gameFxaa && g_gameFxaaSaves == 0, "No: unchanged");

    page.Open(false);
    for (int i = 0; i < row; ++i)
        page.Input(Key("down"));
    page.Input(Key("right"));
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.leave && g_gameFxaa && g_gameFxaaSaves == 1, "Yes in the game: on at once, no message");
    CHECK(!FileContains(path, "fxaa"), "not in openkami.ini");

    // Set outside the page (okami_cnf.ini by hand): shown; another row's change does not save it again.
    page.Open(false);
    CHECK(strcmp(page.RowValue(row), "On") == 0 && !page.AnyModified(), "shows the game's value");
    page.Input(Key("down"));
    page.Input(Key("right"));             // Pause in Background
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    page.Input(Key("decide"));
    CHECK(GetPauseInBackground() && g_gameFxaa && g_gameFxaaSaves == 1, "untouched by another row");

    page.Open(false);
    page.Input(Key("cancel"));
    page.Input(Key("leftrep"));
    page.Input(Key("decide"));
    page.Input(Key("left"));
    page.Input(Key("decide"));
    CHECK(strcmp(page.RowValue(row), "Off") == 0 && g_gameFxaa, "Default: Off in the draft");
    page.Input(Key("rightrep"));
    page.Input(Key("decide"));
    page.Input(Key("decide"));
    CHECK(!g_gameFxaa && g_gameFxaaSaves == 2, "saved off");
    remove(path);
}

static void TestLockedRowsWithEnvOverrides()
{
    using namespace openkami;
    const char* path = ScratchPath("test_page_env.ini");
    remove(path);
    ResetSettingsForTest(path, "30", "vulkan");

    SettingsPageModel page(kRowSetWindows);
    page.Open(/*inTitle=*/true);
    CHECK(page.IsRowLocked(0), "FPS row locked");
    CHECK(strcmp(page.RowValue(0), "30 env") == 0, "FPS shows env tag");
    PageEvent e = page.Input(Key("right"));
    CHECK(e.se == 0 && e.arrowSlot < 0 && strcmp(page.RowValue(0), "30 env") == 0, "locked row ignores Right");

    page.Input(Key("down"));
    CHECK(!page.IsRowLocked(1), "Pause row unlocked");
    page.Input(Key("down"));
    CHECK(page.IsRowLocked(2) && strcmp(page.RowValue(2), "Vulkan env") == 0, "Renderer locked, env tag");

    // Default keeps locked rows.
    page.Input(Key("cancel"));
    page.Input(Key("leftrep"));
    page.Input(Key("decide"));
    page.Input(Key("left"));
    page.Input(Key("decide"));
    CHECK(strcmp(page.RowValue(0), "30 env") == 0 && strcmp(page.RowValue(2), "Vulkan env") == 0, "Default keeps locks");
    remove(path);
}

// The Linux row set (SettingsPage.h kRowSetLinux; the Linux build's default): no Renderer row (Vulkan is the only
// backend there), 6 rows in the 5 slots. Everything that indexes rows: labels, cursor and wrap,
// Up from the buttons, Default, the Save prompt's messages (never the renderer's), env tags, the window and cues.
// (The ini side, renderer= lines kept verbatim on Linux, is FormatIniTextFor's test in openkami_settings.cpp.)
static void TestLinuxRowSet()
{
    using namespace openkami;
    typedef SettingsPageModel M;
    CHECK(kPlatformRowSet == kRowSetWindows && SettingsPageModel().RowSet() == kRowSetWindows,
          "the Windows unit build defaults to the Windows row set");
    CHECK(SettingsPageModel(kRowSetWindows).RowCount() == 7 && SettingsPageModel(kRowSetLinux).RowCount() == 6,
          "7 rows on Windows, 6 on Linux");

    const char* path = ScratchPath("test_page_linux.ini");
    remove(path);
    if (FILE* f = fopen(path, "wb")) {
        fputs("# shared with a Windows install\nrenderer=direct3d12\n", f);
        fclose(f);
    }
    ResetSettingsForTest(path, nullptr, nullptr);

    SettingsPageModel page(kRowSetLinux);
    page.Open(/*inTitle=*/false);
    const char* labels[] = { "Frame Rate", "Pause in Background", "FXAA", "Skip Intro", "Trophies", "Cheats" };
    for (int r = 0; r < 6; ++r)
        CHECK(strcmp(page.RowLabel(r), labels[r]) == 0, "Linux row labels in order");
    CHECK(page.RowOf(kItemRenderer) == -1 && page.Item(6) == kItemNone && page.RowLabel(6)[0] == '\0',
          "no Renderer row, nothing past row 5");
    CHECK(page.RowOf(kItemFxaa) == 2 && page.RowOf(kItemSkipIntro) == 3 && page.RowOf(kItemTrophies) == 4 &&
          page.RowOf(kItemCheats) == 5 && page.ButtonsRow() == 6, "row indices");
    CHECK(page.RowAtSlot(3) == 3 && page.RowAtSlot(4) == 4 && page.SlotOfRow(5) == -1 && page.SlotOfRow(4) == 4,
          "6 rows in 5 slots");
    CHECK(!page.HiddenAbove() && page.HiddenBelow(), "cue below: Cheats is hidden");
    CHECK(page.Kind(2) == kRowToggle && page.Kind(3) == kRowToggle && page.Kind(4) == kRowLaunch && page.Kind(1) == kRowToggle, "kinds");
    CHECK(!page.IsRowLocked(0) && !page.IsRowLocked(2), "nothing locked");

    // Cursor: Down 4 to Trophies, Down to Cheats, Down to the buttons (OK), Down wraps to row 0; Up twice to Cheats.
    PageEvent e = {};
    for (int i = 0; i < 4; ++i)
        e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemTrophies) && page.Top() == 0, "4 Downs: Trophies");
    page.Input(Key("down"));
    CHECK(page.CursorRow() == page.RowOf(kItemCheats) && page.Top() == 1 && page.HiddenAbove(), "Down: Cheats, the list scrolls");
    e = page.Input(Key("down"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk && page.Top() == 1,
          "Down: the buttons, OK");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == 0 && page.Top() == 0, "Down from the buttons wraps to row 0");
    page.Input(Key("up"));
    CHECK(page.CursorRow() == 6, "Up from row 0: the buttons");
    page.Input(Key("up"));
    CHECK(page.CursorRow() == 5 && page.SlotOfRow(5) == 4, "Up from the buttons: Cheats");
    page.Input(Key("up"));
    CHECK(page.CursorRow() == 4 && page.SlotOfRow(4) == 3 && page.HiddenAbove() && !page.HiddenBelow(),
          "then Trophies in slot 3, window kept");
    page.Input(Key("up"));
    e = page.Input(Key("right"));
    CHECK(e.arrowSlot == 2 && strcmp(page.RowValue(3), "On") == 0, "Skip Intro in row 3 / slot 2");
    page.Input(Key("up"));

    // Save in-game with Frame Rate and Skip Intro changed: only the frame-rate message; the renderer kept.
    page.Input(Key("up"));
    page.Input(Key("up"));
    page.Input(Key("right"));             // 30
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    CHECK(page.Dialog() == kDialogSave, "Save dialog");
    e = page.Input(Key("decide"));
    CHECK(!e.leave && page.State() == kStateInfo && page.InfoMsg() == kMsgInfoFps, "frame-rate message");
    e = page.Input(Key("decide"));
    CHECK(e.leave && page.InfoMsg() != kMsgInfoRenderer, "then leave: no renderer message");
    CHECK(GetRenderer() == kRendererDirect3D12 && GetSkipIntro() && GetConfiguredFps() == 30, "committed, renderer kept");
    CHECK(FileContains(path, "renderer=direct3d12\n") && FileContains(path, "# shared with a Windows install\n"),
          "renderer= line still there");

    // Default resets the rows only: the renderer setting (no row) is kept.
    page.Open(true);
    page.Input(Key("cancel"));
    page.Input(Key("leftrep"));
    page.Input(Key("decide"));
    page.Input(Key("left"));
    page.Input(Key("decide"));
    CHECK(page.Draft().renderer == kRendererDirect3D12 && page.Draft().fps == 60 && !page.Draft().skipIntro,
          "Default: rows reset, renderer kept");
    page.Input(Key("rightrep"));
    page.Input(Key("decide"));
    e = page.Input(Key("decide"));
    CHECK(e.leave && GetRenderer() == kRendererDirect3D12, "title: Yes leaves at once, renderer kept");

    // Env overrides: the renderer's has no row to lock; the frame rate's shows "env" in row 0.
    ResetSettingsForTest(path, "30", "vulkan");
    page.Open(true);
    CHECK(page.IsRowLocked(0) && strcmp(page.RowValue(0), "30 env") == 0, "FPS env tag");
    for (int r = 1; r < page.RowCount(); ++r)
        CHECK(!page.IsRowLocked(r) && strstr(page.RowValue(r), "env") == nullptr, "no other row says env");
    remove(path);
}


// The Cheats page (kRowSetCheats): opened from the last row of either set, four switches and three actions in four
// slots. The actions act on a save block and counters of the memory image.
static void TestCheatsPage(openkami::PageRowSet mainSet)
{
    using namespace openkami;
    typedef SettingsPageModel M;
    const char* path = ScratchPath("test_page_cheats.ini");
    remove(path);
    ResetSettingsForTest(path, nullptr, nullptr);
    f6u::reset_globals();
    alignas(16) static unsigned char save[0x2000], hud[0x4000];
    memset(save, 0, sizeof(save));
    memset(hud, 0, sizeof(hud));
    f6u::ref<void*>(0x180b205c0ull) = save;
    f6u::ref<void*>(0x1807a9040ull) = hud;
    int& money = *(int*)(save + 0x10);

    // From the main page, with a change of its own not saved yet.
    SettingsPageModel page(mainSet);
    page.Open(false);
    page.Input(Key("right"));             // 30
    while (page.CursorRow() != page.RowOf(kItemCheats))
        page.Input(Key("down"));
    CHECK(page.Kind(page.CursorRow()) == kRowLaunch && strcmp(page.RowLabel(page.CursorRow()), "Cheats") == 0 &&
          page.RowValue(page.CursorRow())[0] == '\0', "the Cheats row: a launcher");
    PageEvent e = page.Input(Key("decide"));
    CHECK(e.launch && e.launchItem == kItemCheats && !e.leave, "Decide opens the Cheats page");

    SettingsPageModel c(kRowSetCheats);
    c.Open(false);
    CHECK(c.RowCount() == 7 && c.SlotCount() == 4 && c.RowAtSlot(3) == 3 && c.RowAtSlot(4) == -1 && c.HiddenBelow() &&
          !c.HiddenAbove(), "7 rows, 4 on screen, the last slot free for the notes, cue below");
    const PageItem items[] = { kItemCheatBrush, kItemCheatInk, kItemCheatNoDamage, kItemCheatStrong,
                               kItemCheatPurse, kItemCheatPouch, kItemCheatPraise };
    for (int r = 0; r < 7; ++r) {
        CHECK(c.Item(r) == items[r] && c.Kind(r) == (r < 4 ? kRowToggle : kRowAction), "rows in order");
        CHECK(r >= 4 || strcmp(c.RowValue(r), "Off") == 0, "switches off by default");
    }

    // A switch: only the draft until Yes; then the message about trophies, and the flag.
    e = c.Input(Key("right"));
    CHECK(e.se == 0x83 && e.arrowSlot == 0 && strcmp(c.RowValue(0), "On") == 0 && c.IsRowModified(0), "Right: On");
    CHECK(g_openkamiCheatBrush == 0, "nothing applied yet");
    c.Input(Key("cancel"));
    CHECK(c.CursorRow() == c.ButtonsRow() && c.Top() == 0, "Cancel: OK");
    c.Input(Key("decide"));
    e = c.Input(Key("decide"));
    CHECK(e.leave && c.State() != kStateInfo, "saved: back at once, no message (the page has said it)");
    CHECK(g_openkamiCheatBrush == kMagicCheatBrush && TrophiesPaused(), "applied");

    // Back on the main page: its own change is still a change, the saved switch is not undone by its Yes.
    page.TakeSavedCheats();
    CHECK(page.CursorRow() == page.RowOf(kItemCheats) && page.IsRowModified(0) && GetConfiguredFps() == 60,
          "the main page as it was");
    page.Input(Key("cancel"));
    page.Input(Key("decide"));
    page.Input(Key("decide"));
    CHECK(GetConfiguredFps() == 30 && g_openkamiCheatBrush == kMagicCheatBrush, "both saved");

    // A second switch: no message again (and none about the waiting frame rate).
    c.Open(false);
    c.Input(Key("down"));
    c.Input(Key("left"));
    c.Input(Key("cancel"));
    c.Input(Key("decide"));
    e = c.Input(Key("decide"));
    CHECK(e.leave && g_openkamiCheatInk == kMagicCheatInk && GetConfiguredFps() == 30, "second switch: leaves at once");

    // Default: the switches off, nothing else touched.
    c.Open(false);
    c.Input(Key("cancel"));
    c.Input(Key("leftrep"));
    c.Input(Key("decide"));
    c.Input(Key("left"));
    c.Input(Key("decide"));
    CHECK(strcmp(c.RowValue(0), "Off") == 0 && strcmp(c.RowValue(1), "Off") == 0 && c.Draft().fps == 30, "Default");
    c.Input(Key("rightrep"));
    c.Input(Key("decide"));
    e = c.Input(Key("decide"));
    CHECK(e.leave && !TrophiesPaused() && g_openkamiCheatBrush == 0 && g_openkamiCheatInk == 0, "all off, no message");

    // The purse: Decide asks, starting on No; Cancel and No do nothing; Yes fills it; then there is nothing to do.
    const int limit = f6u::ref<int>(0x1806b22a8ull);
    money = 12;
    c.Open(false);
    for (int i = 0; i < 4; ++i)
        c.Input(Key("down"));
    CHECK(c.CursorRow() == 4 && c.Top() == 1 && c.HiddenAbove() && c.HiddenBelow(), "the list scrolls, both cues");
    CHECK(strcmp(c.RowValue(4), "12") == 0, "the purse row shows the money");
    e = c.Input(Key("right"));
    CHECK(e.se == 0 && e.arrowSlot < 0, "Right on an action: nothing");
    e = c.Input(Key("decide"));
    CHECK(e.se == 0x84 && c.State() == kStateDialog && c.Dialog() == kDialogAction && !c.YesSelected() &&
          c.ActionMsg() == kMsgAskPurse, "Decide: the question, on No");
    e = c.Input(Key("cancel"));
    CHECK(e.se == 0x85 && c.State() == kStateList && money == 12, "Cancel: nothing");
    c.Input(Key("decide"));
    e = c.Input(Key("decide"));
    CHECK(c.State() == kStateList && !e.leave && money == 12, "No: nothing");
    c.Input(Key("decide"));
    c.Input(Key("left"));
    e = c.Input(Key("decide"));
    CHECK(e.se == 0x84 && !e.leave && c.State() == kStateList && money == limit && limit > 12, "Yes: filled, back in the list");
    CHECK(strcmp(c.RowValue(4), "Full") == 0 && !c.AnyModified() && !TrophiesPaused(), "full; no setting changed");
    e = c.Input(Key("decide"));
    CHECK(e.se == 0x85 && c.State() == kStateList, "nothing to do: the cancel sound, no question");

    // The other two ask their own question.
    f6u::ref<short>(0x180b4df96ull) = 100;
    c.Input(Key("down"));
    c.Input(Key("decide"));
    CHECK(c.ActionMsg() == kMsgAskPouch, "the pouch's question");
    c.Input(Key("left"));
    c.Input(Key("decide"));
    CHECK(f6u::ref<short>(0x180b4df94ull) == 100, "pouch filled");
    c.Input(Key("down"));
    CHECK(c.CursorRow() == 6 && c.Top() == 3 && !c.HiddenBelow(), "the last row");
    c.Input(Key("decide"));
    CHECK(c.ActionMsg() == kMsgAskPraise, "the praise's question");
    c.Input(Key("cancel"));

    // The title screen: no save to change.
    f6u::ref<unsigned>(0x180b6b2acull) |= 1u << 14;
    CHECK(strcmp(c.RowValue(6), "In game only") == 0, "title: says so");
    e = c.Input(Key("decide"));
    CHECK(e.se == 0x85 && c.State() == kStateList, "title: no question");
    f6u::ref<unsigned>(0x180b6b2acull) = 0;

    // Every text in the glyphs there are; the notes only on this page.
    c.Open(false);
    for (int r = 0; r <= c.RowCount(); ++r) {
        const char* texts[] = { c.RowLabel(r), c.RowValue(r), c.NoteLine(0), c.NoteLine(1) };
        for (const char* t : texts) {
            for (const char* q = t; *q; ++q) {
                bool ok = (*q >= 'a' && *q <= 'z') || (*q >= 'A' && *q <= 'Z') || (*q >= '0' && *q <= '9') || *q == ' ' ||
                          *q == '+' || *q == '-';
                CHECK(ok, "glyph rules");
            }
        }
        const bool action = r >= 4 && r < c.RowCount();
        CHECK(c.NoteLine(0)[0] != '\0' && (c.NoteLine(1)[0] == '\0') == action && c.NoteLine(2)[0] == '\0',
              "what it does; trophies only where a switch can be set");
        CHECK(strlen(c.NoteLine(0)) < 64 && strcmp(c.NoteLine(0), c.NoteLineOf(r, 0)) == 0, "fits the glyph buffer");
        c.Input(Key("down"));
    }
    CHECK(page.NoteLine(0)[0] == '\0', "no notes on the main page");

    // The notes: below the cue's strip, above the buttons, over the rows' width, not overlapping.
    LRect rows = { 75.0f, 223.0f, 400.0f, 267.0f }, box[M::kNoteLines];
    CHECK(NoteBoxes(rows, 381.0f, box), "room for the notes");
    for (int i = 0; i < M::kNoteLines; ++i) {
        CHECK(box[i].y0 > rows.y1 + 20.0f && box[i].y1 < 381.0f && box[i].x0 == rows.x0 && box[i].x1 == rows.x1 &&
              box[i].H() > 20.0f, "in the free band");
        CHECK(i == 0 || !RectsOverlap(box[i - 1], box[i]), "one under the other");
    }
    CHECK(!NoteBoxes(rows, 267.0f, box), "no room: none");
    remove(path);
}

// Root Options list: 7 entries (Camera, Vibration, Sound, Visual Effects, Display, Controls, OpenKami) in 6 slots.
// Rows are cOption+0x50 (6 = button row); the original moves its row before RootListAfterInput sees it.
static void TestRootListScrolling()
{
    using namespace openkami;
    RootListState st = { 0, false };
    for (int g = 0; g < kRootSlots; ++g)
        CHECK(RootGroupSlot(st, g) == g, "top 0: every row group in its own slot");

    // Down from Controls (row 5): the original went to the button row; we land on OpenKami and scroll by one.
    int row = kRootButtonsRow;
    RootListAfterInput(st, 5, &row, true, false);
    CHECK(st.onOpenKami && row == 0 && st.top == 1, "Down from Controls selects OpenKami, list scrolls");
    for (int g = 1; g < kRootSlots; ++g)
        CHECK(RootGroupSlot(st, g) == g - 1, "top 1: rows 1..5 move up one slot");
    CHECK(RootGroupSlot(st, 0) == kRootSlots - 1, "top 1: row group 0 shows OpenKami in the last slot");

    // Up from OpenKami goes to Controls; the list stays scrolled.
    st.onOpenKami = false;
    row = 5;
    RootListAfterInput(st, 0, &row, true, true);
    CHECK(!st.onOpenKami && row == 5 && st.top == 1, "Up from OpenKami: Controls, still scrolled");

    // Up through the list to Vibration keeps top 1; Up again to Camera scrolls back.
    row = 1;
    RootListAfterInput(st, 2, &row, true, true);
    CHECK(st.top == 1, "Vibration is visible at top 1");
    row = 0;
    RootListAfterInput(st, 1, &row, true, true);
    CHECK(st.top == 0 && !st.onOpenKami, "Up to Camera scrolls back to top 0");

    // Up from Camera wraps to the buttons (original), list unchanged; Up from the buttons lands on OpenKami.
    row = kRootButtonsRow;
    RootListAfterInput(st, 0, &row, true, true);
    CHECK(st.top == 0 && row == kRootButtonsRow, "Up from Camera: button row, top 0");
    row = 5;
    RootListAfterInput(st, kRootButtonsRow, &row, true, true);
    CHECK(st.onOpenKami && row == 0 && st.top == 1, "Up from the button row selects OpenKami");

    // Down from the buttons wraps to Camera (original) and scrolls back.
    st.onOpenKami = false;
    row = 0;
    RootListAfterInput(st, kRootButtonsRow, &row, true, false);
    CHECK(st.top == 0 && !st.onOpenKami, "Down from the buttons: Camera, top 0");

    // Moves inside the list and no input leave the state alone.
    row = 3;
    RootListAfterInput(st, 2, &row, true, false);
    CHECK(st.top == 0 && !st.onOpenKami && row == 3, "Down inside the list");
    row = 3;
    RootListAfterInput(st, 3, &row, false, false);
    CHECK(st.top == 0 && row == 3, "no input");

    // Input on the OpenKami entry, in the original's order.
    CHECK(RootListOpenKamiInput(true, true, true, true, true) == kRootOkOpen, "Decide opens the page (even busy)");
    CHECK(RootListOpenKamiInput(false, true, true, true, true) == kRootOkIdle, "busy: no list input");
    CHECK(RootListOpenKamiInput(false, false, true, true, true) == kRootOkUp, "Up before Cancel");
    CHECK(RootListOpenKamiInput(false, false, true, false, false) == kRootOkDown, "Down");
    CHECK(RootListOpenKamiInput(false, false, false, false, true) == kRootOkDelegate, "Cancel: original path");
    CHECK(RootListOpenKamiInput(false, false, false, false, false) == kRootOkIdle, "no input");
}

// The cue glows as a value arrow pressed toward hidden entries: on every scroll, and when the cursor arrives on the
// visible entry next to it (Controls at top 0, the first visible entry at top 1).
static void TestRootCueGlow()
{
    using namespace openkami;
    CHECK(!RootCueGlow(0, 0, 0, 0), "nothing changed");
    CHECK(!RootCueGlow(0, 3, 0, 4), "moving inside the list");
    CHECK(RootCueGlow(0, 4, 0, 5), "arrived on Controls (cue below)");
    CHECK(!RootCueGlow(0, 5, 0, 5), "staying on Controls: once");
    CHECK(RootCueGlow(0, 5, 1, kRootOpenKamiEntry), "Down onto OpenKami scrolls: glow");
    CHECK(!RootCueGlow(1, kRootOpenKamiEntry, 1, 5), "Up to Controls, still scrolled");
    CHECK(!RootCueGlow(1, 3, 1, 2), "moving up inside the list");
    CHECK(RootCueGlow(1, 2, 1, 1), "arrived on the first visible entry (cue above)");
    CHECK(RootCueGlow(1, 1, 0, 0), "Up to Camera scrolls back: glow");
    CHECK(!RootCueGlow(0, 0, 0, kRootButtonsRow), "Up from Camera to the buttons");
}

int main()
{
    TestRootListScrolling();
    TestRootCueGlow();
    TestGlyphEncoder();
    TestPageBehavesLikeDisplayPage();
    TestLockedRowsWithEnvOverrides();
    TestTrophiesRow(openkami::kRowSetWindows);
    TestQuickOptionRows(openkami::kRowSetWindows);
    TestFxaaRow(openkami::kRowSetWindows);
    TestFxaaRow(openkami::kRowSetLinux);
    TestLinuxRowSet();
    TestTrophiesRow(openkami::kRowSetLinux);
    TestQuickOptionRows(openkami::kRowSetLinux);
    TestCheatsPage(openkami::kRowSetWindows);
    TestCheatsPage(openkami::kRowSetLinux);
    if (g_failures > 0) {
        fprintf(stderr, "openkami_page: %d failure(s)\n", g_failures);
        return 1;
    }
    printf("openkami_page: PASSED\n");
    return 0;
}
