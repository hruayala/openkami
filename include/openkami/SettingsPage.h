// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami in-game Options menu page.
// OpenKami's own code, no original addresses.
#pragma once

#include <stddef.h>
#include <stdint.h>

#include "openkami/LayoutDraw.h"
#include "openkami/Settings.h"

namespace openkami {

// Reserved message IDs (>= 0xF000) intercepted in FUN_1801cc0c0 when g_openkamiHooksEnabled == kMagicHooksOn.
enum OptionMsgId : uint16_t {
    kMsgOpenKamiTitle = 0xF000,
    kMsgSlotLabel0 = 0xF001,    // slot s (0..4) label: 0xF001 + 2 s, value: 0xF002 + 2 s
    kMsgSlotValue0 = 0xF002,
    kMsgInfoFps = 0xF00B,       // message windows after Yes in the Save dialog (settings-menu.md 8.3)
    kMsgInfoRenderer = 0xF00C,
    kMsgTrophyTitle = 0xF00D,   // the trophy view (Trophies.h): title, slot s label 0xF00E + 2 s, value 0xF00F + 2 s
    kMsgTrophyLabel0 = 0xF00E,
    kMsgTrophyValue0 = 0xF00F,
    kMsgTrophyDesc = 0xF018,    // the description window
    kMsgTrophyToast0 = 0xF019,  // the trophy toast, popup slot s (0..3): 0xF019 + s (Trophies.h SetToastItem)
    kMsgTrophyCell0 = 0xF01D,   // the trophy book (round 4): cell c (0..14) number 0xF01D + c
    kMsgTrophyName = 0xF02C,    // the selected entry's name, state line, page tag
    kMsgTrophyState = 0xF02D,
    kMsgTrophyPage = 0xF02E,
    kMsgBlank = 0xF02F,         // "": an item the layout must not draw itself (we draw a copy)
    kMsgTrophyClose = 0xF030,   // the trophy view's exit button
    kMsgCheatsTitle = 0xF031,   // the Cheats page (Cheats.h): title (0xF032 is free)
    kMsgAskPurse = 0xF033,      // the actions' questions, in the order of CheatAction,
    kMsgAskPouch = 0xF034,
    kMsgAskPraise = 0xF035,
    kMsgCheatNote0 = 0xF036,    // the note lines under the rows (0..1)
    kMsgEnd = 0xF038,
};

// The OpenKami page behaves as the game's Display page (cOptionScreenSettingPC, settings-menu.md 8.1): a list of
// rows and the Default / OK button row (state list), the Yes/No dialog of Default and OK (state dialog), and a
// message window after saving when a change does not take effect at once (state info, like the Display page's
// "saved" window). Values are a draft: Yes in the Save dialog commits them, No drops them.
enum PageState { kStateList = 0, kStateDialog = 1, kStateInfo = 2 };
enum PageDialog { kDialogNone = 0, kDialogDefault = 1, kDialogSave = 2, kDialogAction = 3 };
// Row kinds: toggle (two values), choice (n values, Left/Right cycle), action (Decide opens a Yes/No dialog with the
// row's own message, starting on No, and runs on Yes: the Cheats page's actions), launch (Decide opens a view of its
// own: Trophies, Cheats).
enum RowKind { kRowToggle = 0, kRowChoice = 1, kRowAction = 2, kRowLaunch = 3 };

// One frame's input, as the original reads it: Decide / Cancel / Left / Right edges (DAT_180b6ad20), Up / Down /
// Left / Right with auto-repeat (DAT_180b6ad58).
struct PageInput {
    bool decide, cancel, left, right;
    bool upRep, downRep, leftRep, rightRep;
};

// What the frame did, in the original's terms: the sound (0x83 cursor/value, 0x84 decide, 0x85 cancel), the value
// arrow that plays its press animation (slot, right or left), leaving to the root list, and opening the launch
// row's view (the trophy list).
struct PageEvent {
    uint16_t se;
    int arrowSlot;
    bool arrowRight;
    bool leave;
    bool launch;
    int launchItem;    // the launch row's PageItem
};

// The page's settings (what a row shows); the row set decides which are rows and in which order.
enum PageItem {
    kItemFps = 0,
    kItemPause = 1,
    kItemRenderer = 2,
    kItemSkipIntro = 3,    // toggle (QuickOptions.h)
    kItemTrophies = 4,     // launch row: the trophy page (bar and label only, as a root launcher)
    kItemCheats = 5,       // launch row: the Cheats page
    kItemCheatBrush = 6,   // the Cheats page's switches ...
    kItemCheatInk = 7,
    kItemCheatNoDamage = 8,
    kItemCheatStrong = 9,
    kItemCheatPurse = 10,  // ... and actions
    kItemCheatPouch = 11,
    kItemCheatPraise = 12,
    kItemFxaa = 13,        // toggle (Settings.h GetGameFxaa)
    kItemNone = 14,        // no row (an index past the last row)
};
// Row sets (SettingsPage.cpp kRowTables): Windows Frame Rate, Pause in Background, Renderer, FXAA, Skip Intro, Trophies,
// Cheats; Linux the same without Renderer (one backend, Vulkan; Settings.h kPlatformHasRenderer). kRowSetCheats: the
// Cheats page, a view of its own opened from its row, the same on both.
enum PageRowSet { kRowSetWindows = 0, kRowSetLinux = 1, kRowSetCheats = 2 };
constexpr PageRowSet kPlatformRowSet = kPlatformHasRenderer ? kRowSetWindows : kRowSetLinux;

// Pure testable model of the OpenKami settings page (no game pointers). Rows are the visible rows 0..RowCount()-1,
// then the button row (ButtonsRow()); Item(row) is the setting a row shows.
class SettingsPageModel {
public:
    static constexpr int kMaxRows = 7;         // the largest row set
    static constexpr int kSlots = 5;           // rows on screen (the Display page layout's five; the window scrolls
                                               // when RowCount() > SlotCount(): 7 rows on Windows, 6 on Linux)
    static constexpr int kCheatSlots = 4;      // the Cheats page's: its notes take the last slot's place, whose items
                                               // are hidden as the Display page hides its unused rows
    static constexpr int kBtnDefault = 0;
    static constexpr int kBtnOk = 1;
    static constexpr int kMaxInfo = 2;

    // constexpr: the game keeps one as a global, and main.dll runs no dynamic initializer (CRTINIT gate).
    // rowSet: the platform's (the game); the unit tests build both.
    constexpr explicit SettingsPageModel(PageRowSet rowSet = kPlatformRowSet)
        : m_rowSet(rowSet), m_row(0), m_button(kBtnOk), m_top(0), m_inTitle(false), m_state(kStateList),
          m_dialog(kDialogNone), m_yes(true), m_snapshot(), m_draft(), m_info(), m_infoCount(0), m_infoPos(0), m_action(0)
    {
    }

    PageRowSet RowSet() const { return m_rowSet; }
    int RowCount() const;
    int SlotCount() const { return m_rowSet == kRowSetCheats ? kCheatSlots : kSlots; }
    int ButtonsRow() const { return RowCount(); }
    PageItem Item(int row) const;    // kItemNone: not a row
    int RowOf(PageItem item) const;  // -1: not in this row set

    void Open(bool inTitle);
    PageEvent Input(const PageInput& in);

    int CursorRow() const { return m_row; }
    int CursorButton() const { return m_button; }
    bool InTitle() const { return m_inTitle; }
    PageState State() const { return m_state; }
    PageDialog Dialog() const { return m_dialog; }
    bool YesSelected() const { return m_yes; }
    uint16_t InfoMsg() const { return m_infoPos < m_infoCount ? m_info[m_infoPos] : 0; }
    int Top() const { return m_top; }
    int RowAtSlot(int slot) const;   // -1: empty slot
    int SlotOfRow(int row) const;    // -1: not on screen
    bool HiddenAbove() const { return m_top > 0; }                    // the scroll cues
    bool HiddenBelow() const { return m_top + SlotCount() < RowCount(); }

    RowKind Kind(int row) const;
    bool IsRowLocked(int row) const;
    bool IsRowModified(int row) const;
    bool AnyModified() const;
    const char* RowLabel(int row) const;
    const char* RowValue(int row) const;
    const SettingsData& Draft() const { return m_draft; }
    uint16_t ActionMsg() const;                // the action dialog's question
    static constexpr int kNoteLines = 2;
    const char* NoteLine(int line) const { return NoteLineOf(m_row, line); }   // for the row under the cursor
    const char* NoteLineOf(int row, int line) const;   // the Cheats page's notes (row RowCount(): the buttons)
    // Back from the Cheats page: what it saved is this page's state too (its own changes in the rows are kept).
    void TakeSavedCheats();

private:
    PageEvent ListInput(const PageInput& in);
    PageEvent DialogInput(const PageInput& in);
    PageEvent InfoInput(const PageInput& in);
    int ValueCount(int row) const;
    int ValueIndex(int row, const SettingsData& d) const;
    void SetValueIndex(int row, int index);
    void FollowCursor();

    PageRowSet m_rowSet;
    int m_row;
    int m_button;
    int m_top;
    bool m_inTitle;
    PageState m_state;
    PageDialog m_dialog;
    bool m_yes;
    SettingsData m_snapshot;   // the settings when the page opened (modified bars compare with it)
    SettingsData m_draft;
    uint16_t m_info[kMaxInfo];
    int m_infoCount;
    int m_infoPos;
    int m_action;              // the action the dialog asks about (CheatAction)
};

// Where the Cheats page's note lines go: rows is the last row at rest, bottom the buttons' upper
// edge. The first fifth of the gap is the scroll cue's. False when there is no room.
bool NoteBoxes(const LRect& rows, float bottom, LRect out[SettingsPageModel::kNoteLines]);

// Pure runtime ASCII -> Okami glyph encoder (tables 1..5 from PTR_DAT_18079bef8, 0 = space, 0x8000 = terminator).
typedef const uint16_t* (*GlyphTableLookupFn)(int tableIndex, void* user);
// '?' has no ASCII table: the encoder asks the lookup for this pseudo table (one glyph); the game side takes the
// question mark of the game's own "Save changes?" message (0x2a2), '-' when it finds none; null: a space.
constexpr int kGlyphTableQuestion = 0x3f;
// '\n': the game's line break control (0xa000 family, one word: the extent / draw code 0x1801ca2f0 / 0x1801ca850 start
// a new line at it, as 0x1801c9800 says, where 0x1801c9a00's codes end the text).
constexpr uint16_t kGlyphNewline = 0xa001;
// The last plain glyph of a game message (0x8000-terminated; control words have bit 15 set and are (word & 0xf)
// words long, as 0x1801c9740 counts them); 0 when it has none. Reads at most maxWords words.
uint16_t LastPlainGlyph(const uint16_t* msg, size_t maxWords);
size_t EncodeAsciiToGlyphs(const char* ascii, uint16_t* out, size_t outCap,
                           GlyphTableLookupFn lookup, void* user);

// Game-side lookup called by FUN_1801cc0c0 for msgId >= 0xF000.
const uint16_t* LookupOptionStringGlyphs(uint16_t msgId);
// Game-side: ASCII in the game's runtime glyphs (0x8000-terminated) into buf; returns buf.
const uint16_t* EncodeGameText(const char* ascii, uint16_t* buf, size_t cap);
// Game-side: a system sound as the option pages play it (bank 0, 2D; FUN_18044e470 with the original's 8 arguments).
void PlaySystemSe(uint32_t seId);

// Game-side page instance returned to cOptionParent::proc when pageId == 12.
constexpr int kOpenKamiPageId = 12;
void* GetSettingsPageObject(void* optionParent);

// ---- Root Options list (cOption, layout 5 of id/idoption_20.idd) with the OpenKami entry --------------------
// The original list has 6 entries in 6 slots (rows 0..5 at cOption+0x50, row 6 = the button row). OpenKami adds a 7th
// entry, so the list scrolls by one like the original's scrolling list (cOptionKeyAssign: top index + cursor slot):
// top 0 shows entries 0..5, top 1 shows entries 1..6. The six row groups of the layout keep their own content; at
// top 1 rows 1..5 move up one slot and row group 0 (Camera, off screen) shows OpenKami in the last slot.
// While the cursor is on OpenKami, cOption+0x50 stays 0 (so the original pulses bar 0x60, which shows it) and
// RootListState::onOpenKami is set; our hook then owns the frame's input instead of the Camera handler.
constexpr int kRootSlots = 6;
constexpr int kRootButtonsRow = 6;
struct RootListState {
    int top;          // first visible entry (0 or 1)
    bool onOpenKami;  // cursor on the OpenKami entry (entry 6)
};
// Slot (0..5) where row group `group` (0..5) is drawn.
int RootGroupSlot(const RootListState& st, int group);
// Fix-ups after the original cOption::proc moved its row from prevRow to *row this frame (the original already played
// its cursor sound): Down from Controls and Up from the button row land on OpenKami; the window follows the cursor.
void RootListAfterInput(RootListState& st, int prevRow, int* row, bool upOrDown, bool up);
// Input while the cursor is on OpenKami, in the original's order (row handler Decide first, then Up/Down, then
// Cancel / 0x41 when not busy).
// The "more entries" cue plays the arrows' press glow when the list scrolls and when the cursor arrives on the edge
// entry next to it. pos: root row 0..5, kRootButtonsRow (6) for the buttons, kRootOpenKamiEntry for OpenKami.
constexpr int kRootOpenKamiEntry = 7;
bool RootCueGlow(int prevTop, int prevPos, int top, int pos);
enum RootOkInput { kRootOkIdle, kRootOkOpen, kRootOkUp, kRootOkDown, kRootOkDelegate };
RootOkInput RootListOpenKamiInput(bool decide, bool busy, bool upOrDown, bool up, bool cancelOr41);

// Hooks in the lifted cOption (root) functions; they act only on cOptionParent's root page (parent + 0x68).
bool HandleRootMenuScroll(void* cOptionSelf);   // start of proc 0x18040a910; true = frame consumed
void RootMenuAfterInput(void* cOptionSelf);     // proc 0x18040a910 after its input, before updateDisp
void ApplyRootMenuLayout(void* cOptionSelf);    // end of updateDisp 0x18040adb0
void OnRootMenuOpen(void* cOptionSelf);         // start of open 0x18040a340 (layout rebuilt from the .idd)
void ResetRootMenuScroll();                     // menu closed (cOptionParent 0x180149f50)

} // namespace openkami
