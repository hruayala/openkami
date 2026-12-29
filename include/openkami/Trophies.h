// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami trophies: our own names and descriptions, unlock dates,
// the toast queue, the list page model, the debug test trigger. OpenKami's own code, no original addresses.
#pragma once

#include <stddef.h>
#include <stdint.h>

#include "openkami/LayoutDraw.h"
#include "openkami/SettingsPage.h"

namespace openkami {

// Trophy ids 1..51 (the game's table index; entry 0 is unused). 51 = "all 50 others".
constexpr int kTrophyFirst = 1;
constexpr int kTrophyLast = 51;
constexpr int kTrophyCount = kTrophyLast - kTrophyFirst + 1;

// Our own English text (src/main/openkami/TrophyText.cpp). Glyph set: letters,
// digits, space, '+', '-' ('?' only in the hidden placeholder, encoded from the game's own message glyphs).
constexpr int kTrophyNameMax = 20;
constexpr int kTrophyDescMax = 40;
struct TrophyText {
    const char* name;   // <= kTrophyNameMax characters
    const char* desc;   // <= kTrophyDescMax characters
    bool hidden;        // a story spoiler: shown as "???" / "A hidden story trophy" while locked
};
const TrophyText& GetTrophyText(int id);   // out of range: an empty entry
// What the player sees: the hidden placeholder for a locked hidden trophy, else the table's text.
const char* TrophyShownName(int id);
const char* TrophyShownDesc(int id);
extern const char kHiddenTrophyName[];      // "???"
extern const char kHiddenTrophyDesc[];      // "A hidden story trophy"

// ---- trophies.txt (one unlocked trophy per line: "<identifier>[\t<YYYY-MM-DD>]") --------------------------------
// Dates are packed as YYYYMMDD (0 = unknown, the format of files written before dates existed).
// Finds `name` in the file text; true when listed, *date = its date or 0.
bool FindTrophyInFile(const char* text, const char* name, int* date);
// One line for `name` (with "\t<date>" when date != 0) and "\n"; returns its length (0 when it does not fit).
size_t FormatTrophyLine(char* out, size_t cap, const char* name, int date);
// Writes `path` in one step (a new file, then a rename): the contents of `from` (nullptr: none), then the n bytes of
// `line`. False when `from` cannot be read whole or the new file cannot be written; `path` is then unchanged.
bool WriteTrophyFile(const char* path, const char* from, const char* line, size_t n);
// YYYYMMDD from a civil date; 0 when it is not a plausible date.
int PackTrophyDate(int year, int month, int day);
// UTC civil date (YYYYMMDD) of a FILETIME value (100 ns since 1601-01-01; GetSystemTimeAsFileTime, which main.dll
// already imports).
int DateFromFileTime(uint64_t fileTime);
// "2026-12-09" (out >= 11 bytes); "" for 0.
void FormatTrophyDate(int date, char* out, size_t cap);
// Today's date (UTC, GetSystemTime) - game side.
int TrophyToday();

// ---- In-memory state (filled by src/main/system/LocalTrophies.cpp; read by the toast and the list) --------------
void ResetTrophyState();
// A real unlock (from the file at load, or new): date as above. notify: queue a toast.
void SetTrophyUnlocked(int id, int date, bool notify);
// A test unlock (OPENKAMI_TROPHY_TEST): this session only, never saved; queues a toast.
void SetTrophyTestUnlocked(int id);
bool IsTrophyUnlocked(int id);       // real or test
bool IsTrophyTestOnly(int id);       // unlocked by the test trigger only
int GetTrophyDate(int id);
int CountUnlockedTrophies();

// ---- Toast queue: one bit per trophy, set by any thread, taken by the HUD (lowest id first) --------------------
void QueueTrophyToast(int id);
int TakeTrophyToast();               // 0: none
bool HasTrophyToast();

// ---- Debug trigger: OPENKAMI_TROPHY_TEST=<id>[,<id>...] | all ---------------------------------------------------
// Parses the value into a bit mask over ids 1..51 (bit id); returns the number of ids.
int ParseTrophyTestList(const char* value, uint64_t* bits);
// Reads the environment once and applies the test unlocks (game side; first popup frame in play).
void ApplyTrophyTestOnce();

// ---- The trophy book (pure model and geometry; the Treasure Tome's look) ---------
// Entries 1..51 in id order on pages of 3 rows x 5 cells (4 pages). Left / Right move along a row and turn the page
// at its ends (the next / previous page, same row; wrapping); Up / Down move in the column and wrap within the page;
// cells past entry 51 on the last page are never selected. Cancel leaves. Sounds: the game's cursor 0x83 on any move,
// Cancel 0x85; Decide does nothing (the panel already shows everything).
class TrophyGridModel {
public:
    static constexpr int kCols = 5;
    static constexpr int kRows = 3;
    static constexpr int kPerPage = kCols * kRows;
    static constexpr int Pages() { return (kTrophyCount + kPerPage - 1) / kPerPage; }

    constexpr TrophyGridModel() : m_index(0), m_onExit(false) {}
    void Open() { m_index = 0; m_onExit = false; }
    // Left/Right along the row (page turn at the ends), Up/Down in the column; Down below the column's last entry
    // selects the exit button under the grid (Up comes back); Decide there leaves (kSeDecide). Cancel, as on the
    // settings pages, moves the focus to the exit button (kSeCancel) and does nothing there. Decide on an entry does
    // nothing.
    PageEvent Input(const PageInput& in);
    bool OnExit() const { return m_onExit; }

    int Index() const { return m_index; }             // 0..kTrophyCount-1 (trophy id = index + 1)
    int Page() const { return m_index / kPerPage; }   // 0-based
    int Cell() const { return m_index % kPerPage; }
    int IndexAtCell(int cell) const;                  // on the current page; -1 past the last entry or out of range

private:
    int m_index;
    bool m_onExit;
};

// Texts of the book (ASCII, our glyph set: no '.', '/').
const char* TrophyRowValue(int id, char* buf, size_t cap);   // "2026-12-09", "Unlocked", "Test", "Locked"
const char* TrophyCountText(char* buf, size_t cap);          // "12 of 51"
const char* TrophyStateText(int id, char* buf, size_t cap);  // "Unlocked 2026-12-09", "Unlocked", "Unlocked for this test", "Locked"
const char* TrophyPageText(int page, char* buf, size_t cap); // page 0-based: "Page 1 of 4"
const char* TrophyCellText(int id, char* buf, size_t cap);   // "01"

// Where everything goes, as shares of a canvas (the page's row area, read at run time): the preview panel on top
// (picture, name plank, description, state line, page tag), the 3 x 5 grid below. All boxes are inside their parent
// and do not overlap (unit-tested).
struct BookGeom {
    LRect canvas, panel, icon, nameBox, descBox, stateBox, pageBox;
    LRect cells[TrophyGridModel::kPerPage];
};
// The book on the canvas: a panel (picture when withIcon, then name, description and state on one centre line), a
// 5 x 3 grid of bar-shaped cells (kCellAspect), the page tag centred under the grid.
constexpr float kCellAspect = 2.0f;
constexpr float kGridFill = 0.85f;   // the grid's share of the canvas width
constexpr float kCellGap = 0.25f;    // the gap between cells, share of a cell's width
bool ComputeBookGeom(const LRect& canvas, BookGeom* g, bool withIcon = true);
struct CellGeom {
    LRect icon, number;
};
CellGeom ComputeCellGeom(const LRect& cell, bool withIcon = true);   // without: the number centred
// A plank (or plate) around a text of drawn size (tw, th): padded by padX / padY, never larger than box, centred in it.
LRect PlankForText(const LRect& box, float tw, float th, float padX, float padY);

// The entry's text window (Decide): its shown description, a line break ('\n', glyph kGlyphNewline) and its state:
// "Unlocked 2026-12-09", "Unlocked", "Unlocked for this test", "Locked".
const char* TrophyDetailText(int id, char* buf, size_t cap);
// The entry's picture: the game item whose ICO icon it shows (0: none). One consistent icon for every trophy (the
// Stray Bead's, item 0xcc): the icons of brush techniques, tomes and bosses live in the sub-screen's own .idd
// files, which this page does not load.
int TrophyIconItem(int id);

// ---- Toast item (pure) --------------------------------------------------------------------------------------------
// Popup entry i's item 0x11 - i is a sprite: +0xa0 is an hx::Texture* (the item's "ICO" texture from FUN_180496d50;
// FUN_1801b3e90 hands it to the renderer). Never store anything else there: a glyph string in +0xa0 crashed the
// kernel (m2::render::Context::StagePS::setShaderResources). A trophy entry turns the item into a text item for one
// frame at a time: kind (+0x84) 2 draws message +0x78 through FUN_1801cc0c0 (ids >= 0xF000 are ours), +0xa0 null,
// +0xbc 0 (no text limit). msgId 0 restores the saved kind, message and +0xbc (the original rewrites +0xa0 each frame).
constexpr int kToastItemMsg = 0x78;
constexpr int kToastItemKind = 0x84;
constexpr int kToastItemTexture = 0xa0;
constexpr int kToastItemLimit = 0xbc;
constexpr int kToastItemAnchor = 0x85;   // 0: centred (sprite and text alike); restored with the rest
constexpr int kToastSlots = 4;
void SetToastItem(uint8_t* item, int slot, uint16_t msgId);
bool ToastItemActive(int slot);
void SetTrophyToastSlot(int slot, int id);          // the text of slot `slot`: the trophy's name only

// Toast strip (pure), round 5 (the roller slices landed in the wrong places, so the strip has no rollers). One plain
// paper strip: the paper part of the bar's texture (UV kToastPaperU0..kToastPaperU1 of its width,
// its full height), stretched to the name on ONE line at the font's own size (scale 1, unless the strip's height
// (kToastPaperV) needs less), with kToastPad of the bar's height clear at each end. The right edge stays where the
// original bar's is, so the strip grows toward the screen's centre; the height is the original's. At most
// kToastMaxWiden bar widths wide; only a longer name is drawn smaller. Degenerate input: the bar, kToastFallbackScale.
constexpr float kToastScale = 1.0f;
constexpr float kToastPaperU0 = 0.06f;    // plain paper in the bar texture (play-test 4 screenshot: u 0 .. 0.59)
constexpr float kToastPaperU1 = 0.50f;
constexpr float kToastPaperV = 0.72f;     // usable share of the bar's height
constexpr float kToastPad = 0.30f;        // margin text - strip end, share of the bar's height
constexpr float kToastMaxWiden = 5.0f;
constexpr float kToastFallbackScale = 0.5f;
struct ToastScroll {
    float left, right;   // the strip's drawn x extent (right = the bar's right edge)
    float end;           // the rollers' reach into the strip at each end (the text keeps clear of it)
    float textScale;
    float textCx;        // the name's centre x (the strip's centre)
};
ToastScroll FitToastScroll(float barLeft, float barRight, float barH, float textW1, float textH1, float end = 0.0f);
// Round 9: the rollers back. The original entry has a roller on each end of its bar (children of its frame item,
// 0x12 + 3 - i). Each keeps its size and its offset from its bar end; it moves with that end to the strip's end and
// is centred on the strip's height. orig: the rollers' drawn rects (left, right), bar: the bar's drawn rect.
void PlaceToastRollers(const ToastScroll& s, float cy, const LRect& bar, const LRect orig[2], LRect out[2]);
// The rollers among the items the toast clears for an entry (its frame item and everything under the frame or the
// bar, the bar and the name excluded): the leftmost and the rightmost drawn sprite. The frame item itself is the
// left roller (play-test log, round 9: #27 = item 0x15 at the bar's left end, #28 its child 5 inside the right end).
// rects[k], drawn[k] (false: no drawn rect or not a sprite); out: indices, -1 -1 when fewer than two.
void SelectToastRollers(const LRect* rects, const bool* drawn, int n, int out[2]);
// How far the rollers reach into the bar from its ends (0 when they do not).
float ToastRollerReach(const LRect& bar, const LRect orig[2]);
const char* TrophyToastSlotAscii(int slot);         // "" when out of range
void ResetToastItems();                              // tests

// ---- Game side ----------------------------------------------------------------------------------------------------
// cCockGetItemInfo::vfunction4 (0x1803fd370) hooks: at entry (add a queued toast) and before its layout update
// (trophy entries draw as text items, SetToastItem).
void TrophyToastFeed(void* popup);
void TrophyToastText(void* popup);
// After the layout update (FUN_1801b54e0, which computes every item's drawn position +0x3c/+0x40 and scale
// +0x44/+0x48): our text centred on its entry's bar, sized by FitToastText, the bar widened to cover it.
void TrophyToastPlace(void* popup);
// The HUD's draw loop (0x180405100), after each widget's draw: for the pickup popup ([hud] + 0x708), the trophy
// entries' paper strips (LayoutDraw.h), ordered behind the names the popup's draw submitted.
void TrophyToastDraw(void* cock, void* hud);

// The trophy view inside the OpenKami page object (same layout). page = the cOptionBase-compatible page object,
// layout = its cIddLayout (page + 0x18). Proc returns true when the view leaves (back to the settings view).
void TrophyViewOpen(void* page, void* layout);
bool TrophyViewProc(void* page, void* layout);
void TrophyViewUpdateDisp(void* page, void* layout);
// The book itself, after the layout's own draw (OpenKamiSettingsPage::refresh, cOption::vfunction7).
void TrophyViewDraw(void* page, void* layout);
// Message ids of the trophy view (kMsgTrophyTitle, kMsgTrophyDesc, kMsgTrophyCell0 .. kMsgTrophyPage); nullptr for
// others.
const char* TrophyViewMsgAscii(uint16_t msgId);

// Environment variable (Windows: GetEnvironmentVariableA through kernel32; Linux: getenv); false when unset/empty.
bool ReadOpenKamiEnv(const char* name, char* out, size_t cap);
// The pickup popup would run and draw now (gameplay, HUD shown, no menu).
bool TrophyToastCanShow();

// UI self-test (UiSelfTest.cpp, OPENKAMI_UI_SELFTEST=book|toast[:frames]; off unless set).
void UiSelfTestFrame();        // start of the game's frame step (0x1804ba500)
bool UiSelfTestTakeLaunch();   // the OpenKami page: open Trophies now (once)
void TrophyIconOpen();         // the OpenKami page opens: request the trophies' picture
void TrophyIconFrame();        // start of the game's frame step
void TrophyIconClose();        // the OpenKami page closes: release it
int UiSelfTestTakeMove();      // the trophy view: 0 nothing, 1 one Right, 2 one Down, 3 one Back (once per request)
int UiSelfTestTakeSwitch();    // the root / OpenKami page procs: switch to this page now (-1: nothing; once)

} // namespace openkami
