// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for openkami::SettingsPageModel and EncodeAsciiToGlyphs (no game data).
// F6UNIT_LINK: src/main/openkami/Settings.cpp src/main/openkami/SettingsPage.cpp src/main/openkami/Trophies.cpp src/main/openkami/TrophyText.cpp src/main/openkami/TrophyPage.cpp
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
    CHECK(page.RowCount() == M::kSlots && page.RowAtSlot(0) == 0 && page.RowAtSlot(4) == page.RowOf(kItemTrophies) &&
          page.SlotOfRow(page.RowOf(kItemTrophies)) == 4 && page.RowAtSlot(5) == -1, "5 rows, all on screen (Trophies in slot 4)");
    CHECK(!page.HiddenAbove() && !page.HiddenBelow(), "no cue: nothing hidden");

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
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemSkipIntro) && page.Top() == 0, "Down: Skip Intro");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemTrophies) && page.Top() == 0 && page.SlotOfRow(page.RowOf(kItemTrophies)) == 4,
          "Down: the Trophies row, slot 4, no scroll");
    CHECK(!page.HiddenAbove() && !page.HiddenBelow() && page.RowAtSlot(0) == page.RowOf(kItemFps), "still no cue");
    e = page.Input(Key("down"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk && page.Top() == 0,
          "Down to the button row: OK, window kept");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == 0 && page.Top() == 0, "Down from the buttons wraps to row 0, window back");
    e = page.Input(Key("up"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk, "Up from row 0: buttons, OK");
    e = page.Input(Key("up"));
    CHECK(page.CursorRow() == page.RowOf(kItemTrophies) && page.Top() == 0 && !page.HiddenAbove(), "Up from the buttons: Trophies, no scroll");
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
    CHECK(e.launch && e.se == 0 && !e.leave && page.State() == kStateList, "Decide: open the list, no sound");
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
    CHECK(strcmp(page.RowLabel(page.RowOf(kItemTrophies)), "Trophies") == 0 && page.RowOf(kItemTrophies) == page.RowCount() - 1,
          "Trophies is the last row");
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

// The Linux row set (SettingsPage.h kRowSetLinux; the Linux build's default): no Renderer row (Vulkan is the only
// backend there), 4 rows in the 5 slots, the last slot empty. Everything that indexes rows: labels, cursor and wrap,
// Up from the buttons, Default, the Save prompt's messages (never the renderer's), env tags, the window and cues.
// (The ini side, renderer= lines kept verbatim on Linux, is FormatIniTextFor's test in openkami_settings.cpp.)
static void TestLinuxRowSet()
{
    using namespace openkami;
    typedef SettingsPageModel M;
    CHECK(kPlatformRowSet == kRowSetWindows && SettingsPageModel().RowSet() == kRowSetWindows,
          "the Windows unit build defaults to the Windows row set");
    CHECK(SettingsPageModel(kRowSetWindows).RowCount() == 5 && SettingsPageModel(kRowSetLinux).RowCount() == 4,
          "5 rows on Windows, 4 on Linux");

    const char* path = ScratchPath("test_page_linux.ini");
    remove(path);
    if (FILE* f = fopen(path, "wb")) {
        fputs("# shared with a Windows install\nrenderer=direct3d12\n", f);
        fclose(f);
    }
    ResetSettingsForTest(path, nullptr, nullptr);

    SettingsPageModel page(kRowSetLinux);
    page.Open(/*inTitle=*/false);
    const char* labels[] = { "Frame Rate", "Pause in Background", "Skip Intro", "Trophies" };
    for (int r = 0; r < 4; ++r)
        CHECK(strcmp(page.RowLabel(r), labels[r]) == 0, "Linux row labels in order");
    CHECK(page.RowOf(kItemRenderer) == -1 && page.Item(4) == kItemNone && page.RowLabel(4)[0] == '\0',
          "no Renderer row, nothing past row 3");
    CHECK(page.RowOf(kItemSkipIntro) == 2 && page.RowOf(kItemTrophies) == 3 && page.ButtonsRow() == 4, "row indices");
    CHECK(page.RowAtSlot(3) == 3 && page.RowAtSlot(4) == -1 && page.SlotOfRow(4) == -1 && page.SlotOfRow(3) == 3,
          "4 rows in 5 slots: slot 4 empty");
    CHECK(!page.HiddenAbove() && !page.HiddenBelow(), "no cue");
    CHECK(page.Kind(2) == kRowToggle && page.Kind(3) == kRowLaunch && page.Kind(1) == kRowToggle, "kinds");
    CHECK(!page.IsRowLocked(0) && !page.IsRowLocked(2), "nothing locked");

    // Cursor: Down 3 to Trophies, Down to the buttons (OK), Down wraps to row 0; Up to the buttons, Up to Trophies.
    PageEvent e = {};
    for (int i = 0; i < 3; ++i)
        e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == page.RowOf(kItemTrophies) && page.Top() == 0, "3 Downs: Trophies");
    e = page.Input(Key("down"));
    CHECK(page.CursorRow() == page.ButtonsRow() && page.CursorButton() == M::kBtnOk && page.Top() == 0,
          "Down: the buttons, OK");
    e = page.Input(Key("down"));
    CHECK(e.se == 0x83 && page.CursorRow() == 0 && page.Top() == 0, "Down from the buttons wraps to row 0");
    page.Input(Key("up"));
    CHECK(page.CursorRow() == 4, "Up from row 0: the buttons");
    page.Input(Key("up"));
    CHECK(page.CursorRow() == 3 && page.SlotOfRow(3) == 3 && !page.HiddenAbove() && !page.HiddenBelow(),
          "Up from the buttons: Trophies in slot 3, no scroll");
    page.Input(Key("up"));
    e = page.Input(Key("right"));
    CHECK(e.arrowSlot == 2 && strcmp(page.RowValue(2), "On") == 0, "Skip Intro in row 2 / slot 2");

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
    TestLinuxRowSet();
    TestTrophiesRow(openkami::kRowSetLinux);
    TestQuickOptionRows(openkami::kRowSetLinux);
    if (g_failures > 0) {
        fprintf(stderr, "openkami_page: %d failure(s)\n", g_failures);
        return 1;
    }
    printf("openkami_page: PASSED\n");
    return 0;
}
