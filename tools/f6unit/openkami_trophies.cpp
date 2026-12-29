// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for OpenKami trophies (include/openkami/Trophies.h): trophies.txt lines, dates, state, toast queue,
// the test trigger's list, the list page model, our text table (no game data).
// F6UNIT_LINK: src/main/openkami/Trophies.cpp src/main/openkami/TrophyText.cpp src/main/openkami/Settings.cpp src/main/openkami/Cheats.cpp src/main/openkami/SettingsPage.cpp src/main/openkami/TrophyPage.cpp src/main/openkami/LayoutDraw.cpp
#include "openkami/SettingsPage.h"
#include "openkami/LayoutDraw.h"
#include "openkami/Trophies.h"

#include <direct.h>
#include <stdio.h>
#include <string.h>

static int g_failures = 0;

#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [%s:%d]: %s\n", __FILE__, __LINE__, msg); \
        ++g_failures; \
    } \
} while (0)

using namespace openkami;

static bool Near(float a, float b) { return a - b < 0.001f && b - a < 0.001f; }

static void TestFileLines()
{
    // Files written before dates (identifier only), with dates, edited on Windows (CRLF), names sharing a prefix.
    const char* file = "ID_1\nID_10\t2026-12-09\nID_2\r\nID_3\t2026-01-31\r\nID_4\tgarbage\nID_5";
    int date = -1;
    CHECK(FindTrophyInFile(file, "ID_1", &date) && date == 0, "old line: listed, no date");
    CHECK(FindTrophyInFile(file, "ID_10", &date) && date == 20261209, "dated line");
    CHECK(FindTrophyInFile(file, "ID_2", &date) && date == 0, "CRLF line");
    CHECK(FindTrophyInFile(file, "ID_3", &date) && date == 20260131, "dated CRLF line");
    CHECK(FindTrophyInFile(file, "ID_4", &date) && date == 0, "bad date: listed, unknown date");
    CHECK(FindTrophyInFile(file, "ID_5", &date), "last line without newline");
    CHECK(!FindTrophyInFile(file, "ID_", &date) && date == 0, "a prefix is not a match");
    CHECK(!FindTrophyInFile(file, "ID_11", &date), "missing");
    CHECK(!FindTrophyInFile("", "ID_1", &date), "empty file");
    CHECK(!FindTrophyInFile(file, "", &date), "empty name");

    char line[64];
    size_t n = FormatTrophyLine(line, sizeof(line), "ID_7", 20261209);
    CHECK(n == strlen("ID_7\t2026-12-09\n") && strcmp(line, "ID_7\t2026-12-09\n") == 0, "line with date");
    CHECK(FindTrophyInFile(line, "ID_7", &date) && date == 20261209, "round trip");
    n = FormatTrophyLine(line, sizeof(line), "ID_7", 0);
    CHECK(n == 5 && strcmp(line, "ID_7\n") == 0, "line without date (old format)");
    CHECK(FormatTrophyLine(line, 6, "ID_7", 20261209) == 0 && line[0] == '\0', "does not fit: nothing");

    CHECK(PackTrophyDate(2026, 12, 9) == 20261209, "pack");
    CHECK(PackTrophyDate(2026, 13, 9) == 0 && PackTrophyDate(1999, 1, 1) == 0 && PackTrophyDate(2026, 2, 0) == 0,
          "implausible dates");
    // FILETIME (100 ns since 1601-01-01, UTC): 1970-01-01, 2000-02-29, 2026-12-09 23:59:59, 2100-03-01.
    CHECK(DateFromFileTime(116444736000000000ull) == 0, "1970: before 2000, not plausible");
    CHECK(DateFromFileTime(116444736000000000ull + 951782400ull * 10000000ull) == 20000229, "leap day 2000");
    CHECK(DateFromFileTime(116444736000000000ull + 1796860799ull * 10000000ull) == 20261209, "end of a day");
    CHECK(DateFromFileTime(116444736000000000ull + 1796860800ull * 10000000ull) == 20261210, "next day");
    CHECK(DateFromFileTime(116444736000000000ull + 4107542400ull * 10000000ull) == 21000301, "2100 is no leap year");
    char d[16];
    FormatTrophyDate(20260105, d, sizeof(d));
    CHECK(strcmp(d, "2026-01-05") == 0, "format date");
    FormatTrophyDate(0, d, sizeof(d));
    CHECK(d[0] == '\0', "unknown date: empty");
}

static size_t ReadAll(const char* path, char* out, size_t cap)
{
    FILE* f = fopen(path, "rb");
    size_t n = 0;
    if (f) {
        n = fread(out, 1, cap - 1, f);
        fclose(f);
    }
    out[n] = '\0';
    return n;
}

static void TestWriteInOneStep()
{
    _mkdir("build");
    _mkdir("build/f6unit");
    const char* path = "build/f6unit/write_trophies.txt";
    const char* temp = "build/f6unit/write_trophies.txt.new";
    static char all[4096];
    remove(path);
    CHECK(WriteTrophyFile(path, nullptr, "ID_1\n", 5) && ReadAll(path, all, sizeof(all)) == 5, "new file");
    CHECK(WriteTrophyFile(path, path, "ID_2\t2026-12-09\n", 16), "add a line");
    ReadAll(path, all, sizeof(all));
    CHECK(strcmp(all, "ID_1\nID_2\t2026-12-09\n") == 0, "both lines");
    CHECK(fopen(temp, "rb") == nullptr, "no temporary file left");
    CHECK(!WriteTrophyFile("build/f6unit/other.txt", "build/f6unit/no such file", "", 0), "no source");
    CHECK(fopen("build/f6unit/other.txt", "rb") == nullptr, "nothing written then");

    // A list edited by hand: no end of line at its end. Longer than the copy's buffer.
    FILE* f = fopen(path, "wb");
    for (int i = 0; i < 300; i++)
        fprintf(f, "NAME_%d\n", i);
    fputs("LAST", f);
    fclose(f);
    const size_t before = ReadAll(path, all, sizeof(all));
    CHECK(WriteTrophyFile(path, path, "ID_3\n", 5) && ReadAll(path, all, sizeof(all)) == before + 6, "long list");
    int date;
    CHECK(FindTrophyInFile(all, "NAME_0", &date) && FindTrophyInFile(all, "NAME_299", &date) &&
          FindTrophyInFile(all, "LAST", &date) && FindTrophyInFile(all, "ID_3", &date), "every line is still there");
    remove(path);
}

static void TestStateAndQueue()
{
    ResetTrophyState();
    CHECK(CountUnlockedTrophies() == 0 && !HasTrophyToast() && TakeTrophyToast() == 0, "empty");

    // Loading the file: unlocked, no toast.
    SetTrophyUnlocked(3, 20261201, false);
    SetTrophyUnlocked(39, 0, false);
    CHECK(IsTrophyUnlocked(3) && GetTrophyDate(3) == 20261201 && !HasTrophyToast(), "loaded: no toast");

    // New unlocks: one toast each, lowest id first; an unlock seen again (file already lists it) gives none.
    SetTrophyUnlocked(44, 20261209, true);
    SetTrophyUnlocked(7, 20261209, true);
    SetTrophyUnlocked(3, 0, true);
    CHECK(GetTrophyDate(3) == 20261201, "known unlock keeps its date");
    CHECK(TakeTrophyToast() == 7 && TakeTrophyToast() == 44 && TakeTrophyToast() == 0, "toasts in id order, once");
    CHECK(CountUnlockedTrophies() == 4, "count");

    // Out of range ids do nothing.
    SetTrophyUnlocked(0, 1, true);
    SetTrophyUnlocked(52, 1, true);
    CHECK(!HasTrophyToast() && CountUnlockedTrophies() == 4 && !IsTrophyUnlocked(0), "ids 1..51 only");

    // Test unlocks: session only, a toast even for one already unlocked, which stays a real unlock.
    SetTrophyTestUnlocked(10);
    SetTrophyTestUnlocked(3);
    CHECK(IsTrophyUnlocked(10) && IsTrophyTestOnly(10) && !IsTrophyTestOnly(3), "test unlock flags");
    CHECK(TakeTrophyToast() == 3 && TakeTrophyToast() == 10, "test toasts");
    // A real unlock of a test-only trophy is a real one (and toasts again).
    SetTrophyUnlocked(10, 20261210, true);
    CHECK(!IsTrophyTestOnly(10) && GetTrophyDate(10) == 20261210 && TakeTrophyToast() == 10, "real after test");

    char buf[16];
    CHECK(strcmp(TrophyRowValue(10, buf, sizeof(buf)), "2026-12-10") == 0, "value: date");
    CHECK(strcmp(TrophyRowValue(39, buf, sizeof(buf)), "Unlocked") == 0, "value: no date");
    CHECK(strcmp(TrophyRowValue(11, buf, sizeof(buf)), "Locked") == 0, "value: locked");
    SetTrophyTestUnlocked(12);
    TakeTrophyToast();
    CHECK(strcmp(TrophyRowValue(12, buf, sizeof(buf)), "Test") == 0, "value: test");
    CHECK(strcmp(TrophyCountText(buf, sizeof(buf)), "6 of 51") == 0, "count text");
    ResetTrophyState();
}

static void TestTestList()
{
    uint64_t bits = 0;
    CHECK(ParseTrophyTestList("1,5,51", &bits) == 3 && bits == ((1ull << 1) | (1ull << 5) | (1ull << 51)), "list");
    CHECK(ParseTrophyTestList("all", &bits) == 51 && (bits & 1) == 0 && ((bits >> 51) & 1), "all");
    CHECK(ParseTrophyTestList(" ALL", &bits) == 51, "all, any case");
    CHECK(ParseTrophyTestList("0,52,abc,7", &bits) == 1 && bits == (1ull << 7), "out of range and junk ignored");
    CHECK(ParseTrophyTestList(" 3 ; 4", &bits) == 2, "other separators");
    CHECK(ParseTrophyTestList("", &bits) == 0 && bits == 0, "empty");
    CHECK(ParseTrophyTestList(nullptr, &bits) == 0, "null");
}

static PageInput Key(const char* k)
{
    PageInput in = {};
    if (!strcmp(k, "decide")) in.decide = true;
    if (!strcmp(k, "cancel")) in.cancel = true;
    if (!strcmp(k, "up")) in.upRep = true;
    if (!strcmp(k, "down")) in.downRep = true;
    if (!strcmp(k, "left")) { in.left = true; in.leftRep = true; }
    if (!strcmp(k, "right")) { in.right = true; in.rightRep = true; }
    return in;
}

// The book's cursor: rows of five, pages of fifteen, page turns at the row ends, column wrap within the page, never
// on a cell past entry 51.
static void TestGridModel()
{
    TrophyGridModel m;
    m.Open();
    CHECK(m.Index() == 0 && m.Page() == 0 && m.Cell() == 0 && TrophyGridModel::Pages() == 4, "open: 1 of 4 pages");
    CHECK(m.IndexAtCell(0) == 0 && m.IndexAtCell(14) == 14 && m.IndexAtCell(15) == -1 && m.IndexAtCell(-1) == -1,
          "cells of page 1");
    PageEvent e = m.Input(Key("right"));
    CHECK(e.se == 0x83 && m.Index() == 1, "Right: next cell");
    for (int i = 0; i < 3; ++i)
        m.Input(Key("right"));
    CHECK(m.Index() == 4, "end of the row");
    e = m.Input(Key("right"));
    CHECK(e.se == 0x83 && m.Index() == 15 && m.Page() == 1 && m.Cell() == 0, "Right at the row end: next page, same row");
    e = m.Input(Key("left"));
    CHECK(m.Index() == 4 && m.Page() == 0, "Left at the row start: previous page, row end");
    m.Open();
    e = m.Input(Key("left"));
    CHECK(m.Index() == 49 && m.Page() == 3, "Left from the first: last page (entries 46..51), row end");
    CHECK(m.IndexAtCell(5) == 50 && m.IndexAtCell(6) == -1, "last page: six entries");
    e = m.Input(Key("down"));
    CHECK(m.OnExit() && m.Index() == 49 && e.se == 0x83, "Down where the next row has no entry: the exit button");
    e = m.Input(Key("up"));
    CHECK(!m.OnExit() && m.Index() == 49 && e.se == 0x83, "Up from the exit button: back to the entry");
    m.Open();
    e = m.Input(Key("down"));
    CHECK(m.Index() == 5, "Down: next row");
    m.Input(Key("down"));
    e = m.Input(Key("down"));
    CHECK(m.OnExit() && m.Index() == 10 && e.se == 0x83, "Down from row 3: the exit button");
    e = m.Input(Key("left"));
    CHECK(m.OnExit() && e.se == 0, "Left on the exit button: nothing");
    e = m.Input(Key("down"));
    CHECK(m.OnExit() && e.se == 0, "Down on the exit button: nothing");
    e = m.Input(Key("decide"));
    CHECK(e.leave && e.se == 0x84, "Decide on the exit button: leave with the decide sound");
    m.Open();
    e = m.Input(Key("up"));
    CHECK(m.Index() == 10, "Up from row 1: row 3");
    // The last page: entry 51 is cell 5 (row 2, column 1).
    m.Open();
    m.Input(Key("left"));                      // 49 (page 4, row 1, col 5)
    m.Input(Key("down"));                      // no row 2 entry in column 5: the exit button
    CHECK(m.Index() == 49 && m.OnExit(), "Down without a target: the exit button");
    m.Input(Key("up"));
    for (int i = 0; i < 4; ++i)
        m.Input(Key("left"));                  // 45
    e = m.Input(Key("down"));
    CHECK(m.Index() == 50, "Down to entry 51");
    e = m.Input(Key("right"));
    CHECK(m.Index() == 5 && m.Page() == 0, "Right after the last entry: page 1, same row");
    e = m.Input(Key("left"));
    CHECK(m.Index() == 50, "Left back: the last page's row end is past 51, so entry 51");
    e = m.Input(Key("up"));
    CHECK(m.Index() == 45, "Up from 51");
    e = m.Input(Key("up"));
    CHECK(m.Index() == 50 || m.Index() == 45, "Up wrap on the last page stays on an entry");
    CHECK(m.Index() < kTrophyCount, "never past the last entry");
    // Every key from every entry keeps the cursor on an entry; every move plays the cursor sound.
    const char* keys[4] = { "up", "down", "left", "right" };
    for (int start = 0; start < kTrophyCount; ++start) {
        for (int k = 0; k < 4; ++k) {
            m.Open();
            for (int s = 0; s < start; ++s)
                m.Input(Key("right"));
            int before = m.Index();
            e = m.Input(Key(keys[k]));
            CHECK(m.Index() >= 0 && m.Index() < kTrophyCount, "cursor on an entry");
            CHECK((m.Index() != before || m.OnExit()) == (e.se == 0x83), "sound only on a move");
        }
    }
    e = m.Input(Key("decide"));
    CHECK(e.se == 0 && !e.leave, "Decide: nothing");
    m.Open();
    m.Input(Key("right"));
    e = m.Input(Key("cancel"));
    CHECK(e.se == 0x85 && !e.leave && m.OnExit() && m.Index() == 1, "Cancel: focus on the exit button, cancel sound");
    e = m.Input(Key("cancel"));
    CHECK(e.se == 0 && !e.leave && m.OnExit(), "Cancel on the exit button: nothing (as the settings view)");
    e = m.Input(Key("up"));
    CHECK(!m.OnExit() && m.Index() == 1, "Up: back to the entry");
    m.Input(Key("cancel"));
    e = m.Input(Key("decide"));
    CHECK(e.se == 0x84 && e.leave, "Cancel then Decide: leave");
}

// Slices, fitting, the book's boxes.
static void TestLayoutMaths()
{
    SlicePiece p[9];
    LRect dst = { 0.0f, 0.0f, 300.0f, 50.0f };
    int n = SliceSprite(dst, 100.0f, 50.0f, 0.18f, 0.0f, p);
    CHECK(n == 3, "three-slice");
    CHECK(Near(p[0].dst.W(), 18.0f) && Near(p[2].dst.W(), 18.0f) && Near(p[1].dst.W(), 264.0f), "ends native, middle stretched");
    CHECK(Near(p[0].fu1, 0.18f) && Near(p[1].fu0, 0.18f) && Near(p[1].fu1, 0.82f) && Near(p[2].fu0, 0.82f) && p[2].fu1 == 1.0f,
          "UV shares");
    CHECK(p[0].dst.x0 == 0.0f && Near(p[2].dst.x1, 300.0f) && p[1].fv0 == 0.0f && p[1].fv1 == 1.0f, "covers the target");
    n = SliceSprite(dst, 100.0f, 50.0f, 0.08f, 0.12f, p);
    CHECK(n == 9 && Near(p[0].dst.H(), 6.0f) && Near(p[4].dst.H(), 38.0f) && Near(p[4].dst.W(), 284.0f), "nine-slice");
    float area = 0.0f;
    for (int i = 0; i < n; ++i)
        area += p[i].dst.W() * p[i].dst.H();
    CHECK(Near(area / 100.0f, 300.0f * 50.0f / 100.0f), "pieces tile the target");
    n = SliceSprite({ 0.0f, 0.0f, 20.0f, 50.0f }, 100.0f, 50.0f, 0.18f, 0.0f, p);
    CHECK(n == 2 && Near(p[0].dst.W(), 10.0f) && Near(p[1].dst.W(), 10.0f), "narrower than two ends: halves, no middle");
    CHECK(SliceSprite({ 0, 0, 0, 10 }, 100.0f, 50.0f, 0.1f, 0.0f, p) == 0, "empty target");
    CHECK(Near(FitTextScale(200.0f, 30.0f, 100.0f, 100.0f, 1.0f), 0.5f) && Near(FitTextScale(50.0f, 30.0f, 100.0f, 15.0f, 1.0f), 0.5f) &&
          FitTextScale(10.0f, 10.0f, 100.0f, 100.0f, 0.8f) == 0.8f && FitTextScale(0.0f, 1.0f, 1.0f, 1.0f, 1.0f) == 0.0f,
          "fit: width, height, cap, bad input");
    CHECK(ScaleColour(0x80808080u, 0.5f) == 0x80404040u, "colour shade keeps alpha");

    // The book on the canvas the page gives (Display page rows at 1280 x 720: 810 x 488 from 190, 118).
    LRect canvas = { 190.0f, 118.0f, 1000.0f, 606.0f };
    BookGeom g;
    for (int icon = 0; icon < 2; ++icon) {
    CHECK(ComputeBookGeom(canvas, &g, icon != 0), "book");
    const LRect* inPanel[4] = { &g.icon, &g.nameBox, &g.descBox, &g.stateBox };
    for (int i = icon != 0 ? 0 : 1; i < 4; ++i) {
        CHECK(RectInside(*inPanel[i], g.panel), "panel box inside the panel");
        for (int j = i + 1; j < 4; ++j)
            CHECK(!RectsOverlap(*inPanel[i], *inPanel[j]), "panel boxes apart");
    }
    CHECK(Near(g.nameBox.Cx(), g.descBox.Cx()) && Near(g.nameBox.Cx(), g.stateBox.Cx()), "lines on one centre line");
    CHECK(Near(g.nameBox.Cx(), g.panel.Cx()), "lines centred on the panel");
    if (icon != 0)
        CHECK(Near(g.icon.W(), g.icon.H()), "square picture");
    CHECK(RectInside(g.panel, canvas) && RectInside(g.pageBox, canvas) && Near(g.pageBox.Cx(), canvas.Cx()),
          "panel and page tag in the canvas, tag centred");
    for (int c = 0; c < TrophyGridModel::kPerPage; ++c) {
        CHECK(RectInside(g.cells[c], canvas) && !RectsOverlap(g.cells[c], g.panel) && g.cells[c].y1 < g.pageBox.y0,
              "cell between the panel and the page tag");
        CHECK(Near(g.cells[c].W(), kCellAspect * g.cells[c].H()), "cell 2:1");
        // The selected cell drawn 15 % larger (pulsing to 1.15 times that): still apart from the others.
        LRect hi = g.cells[c];
        float mx = hi.W() * 0.075f * 1.15f, my = hi.H() * 0.075f * 1.15f;
        hi = { hi.x0 - mx, hi.y0 - my, hi.x1 + mx, hi.y1 + my };
        for (int d = 0; d < TrophyGridModel::kPerPage; ++d)
            if (d != c)
                CHECK(!RectsOverlap(hi, g.cells[d]) && !RectsOverlap(g.cells[c], g.cells[d]), "cells apart");
        CellGeom cg = ComputeCellGeom(g.cells[c], icon != 0);
        CHECK(RectInside(cg.number, g.cells[c]), "number inside its cell");
        if (icon != 0)
            CHECK(RectInside(cg.icon, g.cells[c]) && !RectsOverlap(cg.icon, cg.number), "cell picture inside, apart");
        else
            CHECK(Near(cg.number.Cx(), g.cells[c].Cx()) && Near(cg.number.Cy(), g.cells[c].Cy()), "number centred");
    }
    }
    CHECK(Near(g.cells[4].x1 - g.cells[0].x0, kGridFill * canvas.W()) && Near(g.cells[1].x0 - g.cells[0].x1, kCellGap * g.cells[0].W()),
          "grid fills 85 % of the width, gaps a quarter of a cell");
    CHECK(g.cells[0].y0 < g.cells[5].y0 && g.cells[5].y0 < g.cells[10].y0 && g.cells[0].x0 < g.cells[1].x0, "row order");
    // Planks: around the text, never larger than the box, centred; text inside the plank.
    LRect plank = PlankForText(g.nameBox, 120.0f, g.nameBox.H(), 20.0f, 0.0f);
    CHECK(Near(plank.W(), 160.0f) && RectInside(plank, g.nameBox) && Near(plank.Cx(), g.nameBox.Cx()), "plank sized to its text");
    plank = PlankForText(g.nameBox, 5000.0f, g.nameBox.H(), 20.0f, 0.0f);
    CHECK(Near(plank.W(), g.nameBox.W()), "plank never wider than its box");
    // The longest name at the fitted scale stays on its plank, clear of the plank's ends (pad >= the bar's end).
    float w1 = 20.0f * 18.0f, h1 = 30.0f, barEnd = 0.04f * 420.0f;
    float padX = barEnd + 0.25f * g.nameBox.H();
    float s = FitTextScale(w1, h1, g.nameBox.W() - 2.0f * padX, 0.62f * g.nameBox.H(), 1.0f);
    plank = PlankForText(g.nameBox, s * w1, g.nameBox.H(), padX, 0.0f);
    CHECK(s > 0.0f && s * w1 <= plank.W() - 2.0f * barEnd + 0.01f && s * h1 <= plank.H(), "name on the plank, off its ends");
    CHECK(!ComputeBookGeom({ 0, 0, 0, 0 }, &g), "no canvas");
}

static bool GlyphSafe(const char* s)
{
    for (; *s != '\0'; ++s) {
        char c = *s;
        bool ok = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == ' ' || c == '+' ||
                  c == '-';
        if (!ok)
            return false;
    }
    return true;
}

static void TestTextTable()
{
    int hidden = 0;
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id) {
        const TrophyText& t = GetTrophyText(id);
        char msg[64];
        snprintf(msg, sizeof(msg), "trophy %d text", id);
        CHECK(t.name != nullptr && t.desc != nullptr && t.name[0] != '\0' && t.desc[0] != '\0', msg);
        CHECK(strlen(t.name) <= (size_t)kTrophyNameMax && strlen(t.desc) <= (size_t)kTrophyDescMax, msg);
        CHECK(GlyphSafe(t.name) && GlyphSafe(t.desc), msg);
        CHECK(strncmp(t.name, "Trophy ", 7) != 0, "no placeholder names left");
        for (int other = kTrophyFirst; other < id; ++other)
            CHECK(strcmp(GetTrophyText(other).name, t.name) != 0, "names are unique");
        hidden += t.hidden ? 1 : 0;
    }
    CHECK(hidden == 16, "16 hidden story trophies");
    CHECK(GetTrophyText(0).name[0] == '\0' && GetTrophyText(52).name[0] == '\0', "out of range: empty");
    // Ids the unlock code names: 34 status upgrades, 39 stray beads, 44 battle
    // rank, 45 three caves, 47 Kamiki, 48 five flags, 51 all.
    CHECK(strcmp(GetTrophyText(34).name, "Full Strength") == 0, "id 34");
    CHECK(strcmp(GetTrophyText(39).name, "Every Stray Bead") == 0, "id 39");
    CHECK(strcmp(GetTrophyText(44).name, "Top Rank") == 0, "id 44");
    CHECK(strcmp(GetTrophyText(45).name, "Trial Champion") == 0, "id 45");
    CHECK(strcmp(GetTrophyText(47).name, "Turnip Champion") == 0, "id 47");
    CHECK(strcmp(GetTrophyText(48).name, "Digging Fan") == 0, "id 48");
    CHECK(strcmp(GetTrophyText(51).name, "Celestial Master") == 0 && !GetTrophyText(51).hidden, "id 51");
}

// Hidden story trophies: "???" and "A hidden story trophy" while locked (test unlocks included once unlocked).
static void TestHidden()
{
    ResetTrophyState();
    CHECK(GetTrophyText(3).hidden && !GetTrophyText(1).hidden, "3 hidden, 1 not");
    CHECK(strcmp(TrophyShownName(3), "???") == 0 && strcmp(TrophyShownDesc(3), "A hidden story trophy") == 0,
          "locked hidden: placeholder");
    CHECK(strcmp(TrophyShownName(1), GetTrophyText(1).name) == 0 && strcmp(TrophyShownDesc(1), "Learn Rejuvenation") == 0,
          "locked visible: its text");
    SetTrophyTestUnlocked(3);
    TakeTrophyToast();
    CHECK(strcmp(TrophyShownName(3), "Village Reborn") == 0 && strcmp(TrophyShownDesc(3), GetTrophyText(3).desc) == 0,
          "unlocked hidden: its text");
    CHECK(strlen(kHiddenTrophyName) <= (size_t)kTrophyNameMax && strlen(kHiddenTrophyDesc) <= (size_t)kTrophyDescMax,
          "placeholder lengths");
    CHECK(TrophyShownName(0)[0] == '\0' && TrophyShownName(52)[0] == '\0', "out of range: empty");
    ResetTrophyState();
}

static const uint16_t* MockLookup(int table, void*)
{
    static const uint16_t kDigits[10] = { 0x100, 0x101, 0x102, 0x103, 0x104, 0x105, 0x106, 0x107, 0x108, 0x109 };
    static const uint16_t kQuestion[1] = { 0x777 };
    static const uint16_t kMinus[1] = { 0x500 };
    if (table == 1) return kDigits;
    if (table == 5) return kMinus;
    if (table == kGlyphTableQuestion) return kQuestion;
    return nullptr;
}

// '?' (the hidden placeholder) through the pseudo table; the game side finds it as the last plain glyph of a game
// message, skipping control words by their length (0x1801c9740).
static void TestQuestionGlyph()
{
    uint16_t buf[8];
    size_t n = EncodeAsciiToGlyphs("???", buf, 8, MockLookup, nullptr);
    CHECK(n == 3 && buf[0] == 0x777 && buf[2] == 0x777 && buf[3] == 0x8000, "??? encodes through the pseudo table");
    const uint16_t msg[] = { 0x2041, 0x0000, 0x2042, 0xb002, 0x1234, 0x2099, 0xb103, 0x0001, 0x0002, 0x8000 };
    CHECK(LastPlainGlyph(msg, 16) == 0x2099, "last plain glyph, control arguments skipped");
    const uint16_t onlyCtrl[] = { 0xb002, 0x0005, 0x8000 };
    CHECK(LastPlainGlyph(onlyCtrl, 16) == 0, "no plain glyph");
    const uint16_t unterminated[] = { 0x2041, 0x2042, 0x2043 };
    CHECK(LastPlainGlyph(unterminated, 2) == 0x2042 && LastPlainGlyph(nullptr, 4) == 0, "bounded read, null");
    n = EncodeAsciiToGlyphs("1\n2", buf, 8, MockLookup, nullptr);
    CHECK(n == 3 && buf[1] == kGlyphNewline && (kGlyphNewline & 0xff00) == 0xa000 && (kGlyphNewline & 0xf) == 1,
          "line break: the one-word 0xa000 control");
}

// The entry's text window: description, line break, state; hidden placeholder while locked; fits the 64-glyph
// message buffer (LookupOptionStringGlyphs) for every trophy and every state.
static void TestDetailText()
{
    ResetTrophyState();
    char buf[64];
    CHECK(strcmp(TrophyDetailText(1, buf, sizeof(buf)), "Learn Rejuvenation\nLocked") == 0, "locked");
    CHECK(strcmp(TrophyDetailText(3, buf, sizeof(buf)), "A hidden story trophy\nLocked") == 0, "locked hidden");
    SetTrophyUnlocked(3, 20261209, false);
    CHECK(strcmp(TrophyDetailText(3, buf, sizeof(buf)), "Bring Kamiki Village back to life\nUnlocked 2026-12-09") == 0,
          "unlocked hidden: its text and date");
    SetTrophyUnlocked(39, 0, false);
    CHECK(strcmp(TrophyDetailText(39, buf, sizeof(buf)), "Collect all 100 Stray Beads\nUnlocked") == 0, "no date");
    SetTrophyTestUnlocked(44);
    TakeTrophyToast();
    CHECK(strcmp(TrophyDetailText(44, buf, sizeof(buf)), "Earn the top rank in a battle\nUnlocked for this test") == 0,
          "test unlock");
    CHECK(TrophyDetailText(0, buf, sizeof(buf))[0] == '\0' && TrophyDetailText(52, buf, sizeof(buf))[0] == '\0',
          "out of range: empty");
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id)
        SetTrophyUnlocked(id, 20261231, false);
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id) {
        char big[128];
        TrophyDetailText(id, big, sizeof(big));
        CHECK(strlen(big) < 63, "detail text fits the 64-glyph buffer");
        CHECK(TrophyIconItem(id) == 0xcc, "one consistent icon: the Stray Bead's");
    }
    CHECK(TrophyIconItem(0) == 0 && TrophyIconItem(52) == 0, "no icon out of range");
    ResetTrophyState();
    // The book's texts (the cursor on entry 1).
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyTitle), "Trophies") == 0, "title fits its scroll");
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyName), "First Brushstroke") == 0, "panel: name");
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyDesc), "Learn Rejuvenation") == 0, "panel: description");
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyState), "Locked") == 0, "panel: state");
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyPage), "Page 1 of 4") == 0, "page tag");
    CHECK(strcmp(TrophyViewMsgAscii((uint16_t)kMsgTrophyCell0), "01") == 0 &&
          strcmp(TrophyViewMsgAscii((uint16_t)(kMsgTrophyCell0 + 14)), "15") == 0, "cell numbers");
    CHECK(TrophyViewMsgAscii((uint16_t)kMsgBlank) == nullptr, "blank message is not the book's");
    CHECK(kMsgEnd > kMsgBlank && kMsgBlank > kMsgTrophyPage, "message ids in range");
    SetTrophyUnlocked(3, 20261209, false);
    CHECK(strcmp(TrophyStateText(3, buf, sizeof(buf)), "Unlocked 2026-12-09") == 0, "state with date");
    SetTrophyUnlocked(4, 0, false);
    CHECK(strcmp(TrophyStateText(4, buf, sizeof(buf)), "Unlocked") == 0, "state without date");
    CHECK(TrophyStateText(0, buf, sizeof(buf))[0] == '\0' && TrophyCellText(52, buf, sizeof(buf))[0] == '\0', "out of range");
    CHECK(strcmp(TrophyCellText(51, buf, sizeof(buf)), "51") == 0, "cell 51");
    CHECK(strcmp(TrophyPageText(3, buf, sizeof(buf)), "Page 4 of 4") == 0, "page tag: page only");
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id) {
        CHECK(GlyphSafe(TrophyStateText(id, buf, sizeof(buf))) && GlyphSafe(TrophyCellText(id, buf, sizeof(buf))),
              "book texts in our glyph set");
    }
    CHECK(GlyphSafe(TrophyPageText(0, buf, sizeof(buf))), "page tag glyphs");
    ResetTrophyState();
}

// The popup's name item is a sprite whose +0xa0 is an hx::Texture*. A trophy entry must never leave anything but a
// null there (2026-12-09 play-test: a glyph string in +0xa0 reached m2::render::Context::StagePS::setShaderResources
// as a texture and crashed); it draws as a text item instead, and the item gets its own fields back afterwards.
static void TestToastItem()
{
    ResetToastItems();
    unsigned char item[200];
    memset(item, 0xAB, sizeof(item));
    item[kToastItemKind] = 0;
    item[kToastItemAnchor] = 1;
    uint16_t msg = 0x1234;
    memcpy(item + kToastItemMsg, &msg, 2);
    uint32_t limit = 5;
    memcpy(item + kToastItemLimit, &limit, 4);
    static const char kHxtx[4] = {'H', 'X', 'T', 'X'};
    const void* texture = kHxtx;
    memcpy(item + kToastItemTexture, &texture, sizeof(texture));

    CHECK(!ToastItemActive(1), "nothing changed yet");
    SetToastItem(item, 1, 0);
    CHECK(item[kToastItemKind] == 0 && memcmp(item + kToastItemTexture, &texture, sizeof(texture)) == 0,
          "restore without a change is a no-op");

    for (int frame = 0; frame < 3; ++frame) {   // the original stores the texture again before every call
        memcpy(item + kToastItemTexture, &texture, sizeof(texture));
        SetToastItem(item, 1, 0xF01A);
        const void* tex = (const void*)1;
        memcpy(&tex, item + kToastItemTexture, sizeof(tex));
        uint16_t m = 0;
        memcpy(&m, item + kToastItemMsg, 2);
        uint32_t l = 1;
        memcpy(&l, item + kToastItemLimit, 4);
        CHECK(tex == nullptr, "trophy entry: the texture field holds no text (null)");
        CHECK(item[kToastItemKind] == 2 && m == 0xF01A && l == 0, "trophy entry: a text item with our message");
        CHECK(item[kToastItemAnchor] == 0, "trophy entry: centred");
        CHECK(ToastItemActive(1), "slot active");
    }
    memcpy(item + kToastItemTexture, &texture, sizeof(texture));
    SetToastItem(item, 1, 0);
    uint16_t m = 0;
    memcpy(&m, item + kToastItemMsg, 2);
    uint32_t l = 0;
    memcpy(&l, item + kToastItemLimit, 4);
    CHECK(item[kToastItemKind] == 0 && m == 0x1234 && l == 5 && item[kToastItemAnchor] == 1,
          "restored kind, message, limit, anchor");
    CHECK(memcmp(item + kToastItemTexture, &texture, sizeof(texture)) == 0, "restore leaves the game's texture");
    CHECK(!ToastItemActive(1), "slot free again");
    SetToastItem(nullptr, 1, 0xF01A);
    SetToastItem(item, 4, 0xF01A);
    CHECK(item[kToastItemKind] == 0 && !ToastItemActive(4), "bad item / slot ignored");

    SetTrophyToastSlot(0, 39);
    CHECK(strcmp(TrophyToastSlotAscii(0), "Every Stray Bead") == 0, "toast: the name only");
    SetTrophyToastSlot(1, 3);
    CHECK(strcmp(TrophyToastSlotAscii(1), "Village Reborn") == 0, "toast of a hidden trophy: its real name");
    CHECK(strcmp(TrophyToastSlotAscii(4), "") == 0 && strcmp(TrophyToastSlotAscii(-1), "") == 0, "bad slot");
    CHECK(kMsgTrophyToast0 + kToastSlots <= kMsgEnd && kMsgTrophyToast0 > kMsgTrophyDesc, "toast message ids");
}


// Toast sizing (round 3): the game's message size always; text only on the paper (inside the rolled ends); one line
// when the (at most kToastMaxWiden wider) paper holds it, else two lines and a taller scroll; only an unbreakable
// word shrinks.
// The toast scroll: rollers native, paper stretched to the name on one line, right edge fixed, height unchanged, text
// only on the paper.
// The toast strip: plain paper stretched to the name on one line, right edge fixed, height unchanged, a margin at each
// end.
static void TestToastFit()
{
    const float left = 400.0f, right = 500.0f, h = 50.0f, lineH = 30.0f;   // a 100 x 50 bar
    const float pad = h * kToastPad;
    ToastScroll s = FitToastScroll(left, right, h, 40.0f, lineH);
    CHECK(s.left == left && s.right == right && s.textScale == kToastScale && s.end == 0.0f, "short name: the bar's size");
    s = FitToastScroll(left, right, h, 300.0f, lineH);
    CHECK(s.right == right && s.textScale == kToastScale, "long name: message size, right edge fixed");
    CHECK(Near(s.right - s.left, 300.0f + 2.0f * pad), "strip as wide as the name and its margins");
    CHECK(s.textCx - 150.0f >= s.left + pad - 0.01f && s.textCx + 150.0f <= s.right - pad + 0.01f, "name inside, margins");
    s = FitToastScroll(left, right, h, 2000.0f, lineH);
    CHECK(Near(s.right - s.left, 100.0f * kToastMaxWiden) && s.textScale < kToastScale, "very long: widest strip, smaller");
    CHECK(s.textScale * 2000.0f <= (s.right - s.left) - 2.0f * pad + 0.01f, "still inside");
    s = FitToastScroll(left, right, h, 40.0f, 100.0f);
    CHECK(Near(s.textScale * 100.0f, h * kToastPaperV), "a tall font fits the strip's height");
    s = FitToastScroll(left, right, h, 0.0f, lineH);
    CHECK(s.textScale == kToastFallbackScale && s.left == left && s.right == right, "no measure: fallback");
    CHECK(kToastPaperU0 >= 0.0f && kToastPaperU0 < kToastPaperU1 && kToastPaperU1 <= 1.0f, "paper UV range");
    size_t longest = 0;
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id)
        longest = strlen(GetTrophyText(id).name) > longest ? strlen(GetTrophyText(id).name) : longest;
    CHECK(longest <= (size_t)kTrophyNameMax, "longest toast text");
    s = FitToastScroll(left, right, h, (float)longest * 0.6f * lineH, lineH);
    CHECK(s.textScale == kToastScale, "the longest name at message size");
    // Roller selection on the items the toast clears (play-test log, round 9): #27 the frame item at the bar's left
    // end, #28 its child near the right end; a text item (not drawn as a sprite) is ignored.
    {
        const LRect items[3] = { { 503.0f, 260.4f, 515.0f, 300.4f }, { 490.0f, 270.0f, 500.0f, 290.0f },
                                 { 540.0f, 260.4f, 552.0f, 300.4f } };
        const bool drawn[3] = { true, false, true };
        int sel[2];
        SelectToastRollers(items, drawn, 3, sel);
        CHECK(sel[0] == 0 && sel[1] == 2, "rollers: the frame item (left) and its child (right)");
        SelectToastRollers(items, drawn, 1, sel);
        CHECK(sel[0] == -1 && sel[1] == -1, "one item: no rollers");
    }
    // Rollers (the round-5 log: bar 509..551 x 35 at y 280, rollers 12 x 40 centred at x 509 and 546).
    const LRect bar = { 509.0f, 262.9f, 551.0f, 297.9f };
    const LRect orig[2] = { { 503.0f, 260.4f, 515.0f, 300.4f }, { 540.0f, 260.4f, 552.0f, 300.4f } };
    float reach = ToastRollerReach(bar, orig);
    CHECK(Near(reach, 11.0f), "roller reach: the right roller 11 into the bar");
    s = FitToastScroll(bar.x0, bar.x1, bar.H(), 166.6f, 39.2f, reach);
    LRect rr[2];
    PlaceToastRollers(s, bar.Cy(), bar, orig, rr);
    CHECK(Near(rr[0].Cx(), s.left) && Near(rr[1].Cx(), s.right - 5.0f), "rollers on the strip ends, as on the bar");
    CHECK(Near(rr[0].Cy(), bar.Cy()) && Near(rr[1].Cy(), bar.Cy()) && Near(rr[0].W(), 12.0f) && Near(rr[1].H(), 40.0f),
          "rollers centred on the strip, their own size");
    float half = s.textScale * 166.6f * 0.5f;
    CHECK(s.textCx - half >= rr[0].x1 - 0.01f && s.textCx + half <= rr[1].x0 + 0.01f, "the name clear of both rollers");
    CHECK(OpaqueColour(0x00102030u) == 0x80102030u && OpaqueColour(0x40000000u) == 0x80808080u, "copy colour: full alpha");
}

int main()
{
    TestToastFit();
    TestFileLines();
    TestWriteInOneStep();
    TestStateAndQueue();
    TestTestList();
    TestGridModel();
    TestLayoutMaths();
    TestTextTable();
    TestHidden();
    TestQuestionGlyph();
    TestDetailText();
    TestToastItem();
    if (g_failures > 0) {
        fprintf(stderr, "openkami_trophies: %d failure(s)\n", g_failures);
        return 1;
    }
    printf("openkami_trophies: PASSED\n");
    return 0;
}
