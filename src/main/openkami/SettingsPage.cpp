// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami in-game Options menu page.
// OpenKami's own code, no original addresses. Reuses id/idoption_20.idd frames, cursor, font, and sounds.
#include "openkami/SettingsPage.h"
#include "openkami/Cheats.h"
#include "openkami/Trophies.h"
#include "openkami/LayoutDraw.h"

#include <math.h>
#include <new>
#include <stdio.h>
#include <string.h>

#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_18079ba28[];
extern u8 DAT_18079bef8[];
extern u8 DAT_180b4dff0[];
extern u8 DAT_180b6ac20[];
extern u8 DAT_180b6acc8[];
extern u8 DAT_180b6ad20[];
extern u8 DAT_180b6ad58[];
extern u8 DAT_180b6b2ac[];

void FUN_18014a690();
void FUN_1801b23e0();
void FUN_1801b3170();
void FUN_1801b31d0();
void FUN_1801b3650();
void FUN_1801b36f0();
void FUN_1801b4a00();
void FUN_1801b5360();
void FUN_1801b55a0();
void FUN_1801b63b0();
void FUN_1801b6b50();
void FUN_1801b6f20();
void FUN_1801c8a80();
void FUN_1804085a0();
void FUN_180408a30();
void FUN_18040b1e0();
void FUN_18040b380();
void FUN_18040b3a0();
void FUN_18044e470();
void FUN_180408250();
} // namespace ext

namespace openkami {

// ---- Pure row model (the Display page's behaviour, settings-menu.md 8.1) ---------------------------------------

namespace {

const char* const kFpsValues[] = { "60", "30" };
const char* const kOffOn[] = { "Off", "On" };
const char* const kRendererValues[] = { "Auto", "Direct3D 12", "Vulkan" };

constexpr uint16_t kSeCursor = 0x83;
constexpr uint16_t kSeDecide = 0x84;
constexpr uint16_t kSeCancel = 0x85;

PageEvent NoEvent()
{
    PageEvent e = { 0, -1, false, false, false, kItemNone };
    return e;
}

PageEvent SeEvent(uint16_t se)
{
    PageEvent e = NoEvent();
    e.se = se;
    return e;
}

// The row sets (PageRowSet): the settings each platform shows, top to bottom. No Renderer row on Linux: the kernel
// reads renderer= on Windows only (port/src/gpu11/gpu11.cpp), Linux draws with Vulkan.
const PageItem kRowsWindows[] = { kItemFps, kItemPause, kItemRenderer, kItemFxaa, kItemSkipIntro, kItemTrophies, kItemCheats };
const PageItem kRowsLinux[] = { kItemFps, kItemPause, kItemFxaa, kItemSkipIntro, kItemTrophies, kItemCheats };
const PageItem kRowsCheats[] = { kItemCheatBrush, kItemCheatInk, kItemCheatNoDamage, kItemCheatStrong,
                                 kItemCheatPurse, kItemCheatPouch, kItemCheatPraise };
struct RowTable {
    const PageItem* items;
    int count;
};
const RowTable kRowTables[] = {
    { kRowsWindows, (int)(sizeof(kRowsWindows) / sizeof(kRowsWindows[0])) },
    { kRowsLinux, (int)(sizeof(kRowsLinux) / sizeof(kRowsLinux[0])) },
    { kRowsCheats, (int)(sizeof(kRowsCheats) / sizeof(kRowsCheats[0])) },
};
static_assert(sizeof(kRowsWindows) / sizeof(kRowsWindows[0]) <= (size_t)SettingsPageModel::kMaxRows, "row set size");
static_assert(sizeof(kRowsLinux) / sizeof(kRowsLinux[0]) <= (size_t)SettingsPageModel::kMaxRows, "row set size");
static_assert(sizeof(kRowsCheats) / sizeof(kRowsCheats[0]) <= (size_t)SettingsPageModel::kMaxRows, "row set size");

const RowTable& Rows(PageRowSet set)
{
    return kRowTables[set == kRowSetCheats ? 2 : set == kRowSetLinux ? 1 : 0];
}

// The switch a row of the Cheats page shows; null: not a switch.
bool SettingsData::*CheatSwitch(PageItem item)
{
    switch (item) {
    case kItemCheatBrush:    return &SettingsData::cheatAllBrush;
    case kItemCheatInk:      return &SettingsData::cheatInk;
    case kItemCheatNoDamage: return &SettingsData::cheatNoDamage;
    case kItemCheatStrong:   return &SettingsData::cheatStrong;
    default:                 return nullptr;
    }
}

// The action a row of the Cheats page runs; -1: none.
int CheatActionOf(PageItem item)
{
    switch (item) {
    case kItemCheatPurse:  return kCheatPurse;
    case kItemCheatPouch:  return kCheatPouch;
    case kItemCheatPraise: return kCheatPraise;
    default:               return -1;
    }
}

} // namespace

int SettingsPageModel::RowCount() const
{
    return Rows(m_rowSet).count;
}

PageItem SettingsPageModel::Item(int row) const
{
    const RowTable& t = Rows(m_rowSet);
    return (row >= 0 && row < t.count) ? t.items[row] : kItemNone;
}

int SettingsPageModel::RowOf(PageItem item) const
{
    const RowTable& t = Rows(m_rowSet);
    for (int r = 0; r < t.count; ++r) {
        if (t.items[r] == item)
            return r;
    }
    return -1;
}

// The Display page's open (0x18015b460): row 0, button OK, state list, values snapshot.
void SettingsPageModel::Open(bool inTitle)
{
    EnsureSettingsLoaded();
    m_inTitle = inTitle;
    m_row = 0;
    m_button = kBtnOk;
    m_top = 0;
    m_state = kStateList;
    m_dialog = kDialogNone;
    m_yes = true;
    m_infoCount = 0;
    m_infoPos = 0;
    m_action = 0;
    GetSettings(&m_snapshot);
    m_draft = m_snapshot;
}

RowKind SettingsPageModel::Kind(int row) const
{
    if (CheatSwitch(Item(row)) != nullptr)
        return kRowToggle;
    if (CheatActionOf(Item(row)) >= 0)
        return kRowAction;
    switch (Item(row)) {
    case kItemTrophies:
    case kItemCheats:    return kRowLaunch;
    case kItemPause:
    case kItemFxaa:
    case kItemSkipIntro: return kRowToggle;
    default:             return kRowChoice;
    }
}

int SettingsPageModel::ValueCount(int row) const
{
    if (CheatSwitch(Item(row)) != nullptr)
        return 2;
    switch (Item(row)) {
    case kItemFps:       return 2;
    case kItemPause:     return 2;
    case kItemRenderer:  return 3;
    case kItemFxaa:      return 2;
    case kItemSkipIntro: return 2;
    default:             return 0;
    }
}

int SettingsPageModel::ValueIndex(int row, const SettingsData& d) const
{
    if (bool SettingsData::*cheat = CheatSwitch(Item(row)))
        return d.*cheat ? 1 : 0;
    switch (Item(row)) {
    case kItemFps:       return d.fps == 30 ? 1 : 0;
    case kItemPause:     return d.pauseInBackground ? 1 : 0;
    case kItemRenderer:  return (int)d.renderer;
    case kItemFxaa:      return d.fxaa ? 1 : 0;
    case kItemSkipIntro: return d.skipIntro ? 1 : 0;
    default:             return 0;
    }
}

void SettingsPageModel::SetValueIndex(int row, int index)
{
    if (bool SettingsData::*cheat = CheatSwitch(Item(row))) {
        m_draft.*cheat = index == 1;
        return;
    }
    switch (Item(row)) {
    case kItemFps:       m_draft.fps = index == 1 ? 30 : 60; break;
    case kItemPause:     m_draft.pauseInBackground = index == 1; break;
    case kItemRenderer:  m_draft.renderer = (RendererKind)index; break;
    case kItemFxaa:      m_draft.fxaa = index == 1; break;
    case kItemSkipIntro: m_draft.skipIntro = index == 1; break;
    default: break;
    }
}

bool SettingsPageModel::IsRowLocked(int row) const
{
    switch (Item(row)) {
    case kItemFps:      return IsFpsOverridden();
    case kItemRenderer: return IsRendererOverridden();
    default:            return false;
    }
}

bool SettingsPageModel::IsRowModified(int row) const
{
    return row >= 0 && row < RowCount() && ValueIndex(row, m_draft) != ValueIndex(row, m_snapshot);
}

bool SettingsPageModel::AnyModified() const
{
    for (int r = 0; r < RowCount(); ++r) {
        if (IsRowModified(r))
            return true;
    }
    return false;
}

const char* SettingsPageModel::RowLabel(int row) const
{
    switch (Item(row)) {
    case kItemFps:       return "Frame Rate";
    case kItemPause:     return "Pause in Background";
    case kItemRenderer:  return "Renderer";
    case kItemFxaa:      return "FXAA";
    case kItemSkipIntro: return "Skip Intro";
    case kItemTrophies:  return "Trophies";
    case kItemCheats:    return "Cheats";
    case kItemCheatBrush:    return "All Brush Techniques";
    case kItemCheatInk:      return "Unlimited Ink";
    case kItemCheatNoDamage: return "No Damage";
    case kItemCheatStrong:   return "Strong Attacks";
    case kItemCheatPurse:    return "Fill the Purse";
    case kItemCheatPouch:    return "Fill the Astral Pouch";
    case kItemCheatPraise:   return "Add 1000 Praise";
    default:             return "";
    }
}

const char* SettingsPageModel::RowValue(int row) const
{
    if (CheatSwitch(Item(row)) != nullptr)
        return kOffOn[ValueIndex(row, m_draft)];
    const int action = CheatActionOf(Item(row));
    if (action >= 0) {
        static char s_value[kCheatActions][16];
        CheatActionReady((CheatAction)action, s_value[action], sizeof(s_value[action]));
        return s_value[action];
    }
    // An environment variable decides the value: the row is locked (arrows hidden) and says so.
    switch (Item(row)) {
    case kItemFps:
        if (IsRowLocked(row))
            return m_draft.fps == 30 ? "30 env" : "60 env";
        return kFpsValues[ValueIndex(row, m_draft)];
    case kItemPause:
    case kItemFxaa:
    case kItemSkipIntro:
        return kOffOn[ValueIndex(row, m_draft)];
    case kItemRenderer:
        if (IsRowLocked(row)) {
            switch (m_draft.renderer) {
            case kRendererDirect3D12: return "Direct3D 12 env";
            case kRendererVulkan:     return "Vulkan env";
            default:                  return "Auto env";
            }
        }
        return kRendererValues[ValueIndex(row, m_draft)];
    case kItemTrophies:   // a launcher: no value (the root list's launchers have none)
    default:
        return "";
    }
}

int SettingsPageModel::RowAtSlot(int slot) const
{
    int row = m_top + slot;
    return (slot >= 0 && slot < SlotCount() && row < RowCount()) ? row : -1;
}

int SettingsPageModel::SlotOfRow(int row) const
{
    int slot = row - m_top;
    return (row >= 0 && row < RowCount() && slot >= 0 && slot < SlotCount()) ? slot : -1;
}

uint16_t SettingsPageModel::ActionMsg() const
{
    return (uint16_t)(kMsgAskPurse + m_action);
}

// Each fact once: what the row does, then what the switches cost. An action's question says that it changes the save.
const char* SettingsPageModel::NoteLineOf(int row, int line) const
{
    if (m_rowSet != kRowSetCheats || line < 0 || line >= kNoteLines)
        return "";
    if (line == 1)
        return row < RowCount() && Kind(row) == kRowAction ? "" : "Trophies are paused while a switch is on";
    switch (Item(row)) {
    case kItemCheatBrush:    return "Draw every technique - paused in some story scenes";
    case kItemCheatInk:      return "Drawing uses no ink";
    case kItemCheatNoDamage: return "Hits and falls take no health";
    case kItemCheatStrong:   return "Your attacks are ten times as strong";
    case kItemCheatPurse:    return "Money up to the limit of your purse";
    case kItemCheatPouch:    return "Food for a full astral pouch";
    case kItemCheatPraise:   return "Praise to spend on Amaterasu";
    default:                 return "Use a separate save for cheats";
    }
}

void SettingsPageModel::TakeSavedCheats()
{
    SettingsData now;
    GetSettings(&now);
    for (PageItem item : kRowsCheats) {
        if (bool SettingsData::*cheat = CheatSwitch(item)) {
            m_snapshot.*cheat = now.*cheat;
            m_draft.*cheat = now.*cheat;
        }
    }
}

// KeyAssign's window (0x1801562b0): the rows move through fixed slots, the window follows the cursor.
void SettingsPageModel::FollowCursor()
{
    if (m_row >= RowCount())
        return;
    if (m_row < m_top)
        m_top = m_row;
    else if (m_row >= m_top + SlotCount())
        m_top = m_row - SlotCount() + 1;
}

PageEvent SettingsPageModel::Input(const PageInput& in)
{
    switch (m_state) {
    case kStateDialog: return DialogInput(in);
    case kStateInfo:   return InfoInput(in);
    default:           return ListInput(in);
    }
}

// State list (0x18015bbb0): the row's handler first (a row: Left/Right edges change the value, 0x18015af60; the
// button row: Decide, then Left/Right with repeat, 0x18015a890), then Up/Down with repeat, then Cancel.
PageEvent SettingsPageModel::ListInput(const PageInput& in)
{
    const int rowCount = RowCount();
    if (m_row < rowCount && Kind(m_row) == kRowLaunch) {
        // A launch row opens its view on Decide, without a sound of its own (as the root list's launchers,
        // settings-menu.md 7.3); Left/Right do nothing.
        if (in.decide) {
            PageEvent e = NoEvent();
            e.launch = true;
            e.launchItem = Item(m_row);
            return e;
        }
    } else if (m_row < rowCount && Kind(m_row) == kRowAction) {
        // Decide asks first; an action that has nothing to do now (its value says why) gives the cancel sound.
        if (in.decide) {
            const int action = CheatActionOf(Item(m_row));
            if (!CheatActionReady((CheatAction)action, nullptr, 0))
                return SeEvent(kSeCancel);
            m_action = action;
            m_state = kStateDialog;
            m_dialog = kDialogAction;
            m_yes = false;               // starts on No
            return SeEvent(kSeDecide);
        }
    } else if (m_row < rowCount) {
        if ((in.left || in.right) && !IsRowLocked(m_row) && ValueCount(m_row) > 0) {
            int n = ValueCount(m_row);
            int i = ValueIndex(m_row, m_draft);
            SetValueIndex(m_row, in.left ? (i + n - 1) % n : (i + 1) % n);
            PageEvent e = SeEvent(kSeCursor);
            e.arrowSlot = SlotOfRow(m_row);
            e.arrowRight = !in.left;
            return e;
        }
    } else {
        if (in.decide) {
            if (m_button == kBtnDefault) {
                m_state = kStateDialog;
                m_dialog = kDialogDefault;
                m_yes = false;           // "Restore defaults?" starts on No
                return SeEvent(kSeDecide);
            }
            if (!AnyModified()) {
                PageEvent e = SeEvent(kSeDecide);
                e.leave = true;
                return e;
            }
            m_state = kStateDialog;
            m_dialog = kDialogSave;
            m_yes = true;                // "Save changes?" starts on Yes
            return SeEvent(kSeDecide);
        }
        if (in.leftRep || in.rightRep) {
            m_button = m_button == kBtnDefault ? kBtnOk : kBtnDefault;
            return SeEvent(kSeCursor);
        }
    }
    if (in.upRep || in.downRep) {
        int n = rowCount + 1;
        m_row = in.upRep ? (m_row + n - 1) % n : (m_row + 1) % n;
        if (m_row == ButtonsRow())
            m_button = kBtnOk;
        FollowCursor();
        return SeEvent(kSeCursor);
    }
    if (in.cancel) {
        if (m_row == ButtonsRow() && m_button == kBtnOk)
            return NoEvent();
        m_row = ButtonsRow();
        m_button = kBtnOk;
        return SeEvent(kSeCancel);
    }
    return NoEvent();
}

// State dialog (0x18015be10 with 0x18015a4a0): Left/Right edges toggle Yes/No, then Decide, then Cancel.
PageEvent SettingsPageModel::DialogInput(const PageInput& in)
{
    PageEvent e = NoEvent();
    if (in.left || in.right) {
        m_yes = !m_yes;
        e.se = kSeCursor;
    }
    if (in.decide) {
        e.se = kSeDecide;
        if (m_dialog == kDialogAction) {
            if (m_yes && !RunCheatAction((CheatAction)m_action))
                e.se = kSeCancel;
            m_state = kStateList;
            m_dialog = kDialogNone;
            return e;
        }
        if (m_dialog == kDialogDefault) {
            if (m_yes) {
                SettingsData def;
                DefaultSettings(&def);
                for (int r = 0; r < RowCount(); ++r) {   // only the rows: settings without one are kept
                    if (!IsRowLocked(r))
                        SetValueIndex(r, ValueIndex(r, def));
                }
            }
            m_state = kStateList;
            m_dialog = kDialogNone;
            return e;
        }
        m_dialog = kDialogNone;
        if (!m_yes) {
            m_draft = m_snapshot;        // No: the changes are dropped
            e.leave = true;
            return e;
        }
        if (!CommitSettings(m_draft)) {  // not saved: back to the list with the cancel sound, the rows still changed
            m_state = kStateList;
            e.se = kSeCancel;
            return e;
        }
        m_infoCount = 0;
        m_infoPos = 0;
        if (RowOf(kItemFps) >= 0 && !m_inTitle && HasPendingFps())
            m_info[m_infoCount++] = kMsgInfoFps;
        if (RowOf(kItemRenderer) >= 0 && m_draft.renderer != m_snapshot.renderer)
            m_info[m_infoCount++] = kMsgInfoRenderer;
        m_snapshot = m_draft;
        if (m_infoCount == 0) {
            e.leave = true;
            return e;
        }
        m_state = kStateInfo;
        return e;
    }
    if (in.cancel) {
        m_state = kStateList;
        m_dialog = kDialogNone;
        e.se = kSeCancel;
    }
    return e;
}

// State info (as the Display page's 0x18015ba80): Decide closes the message; after the last one the page leaves.
PageEvent SettingsPageModel::InfoInput(const PageInput& in)
{
    if (!in.decide)
        return NoEvent();
    PageEvent e = SeEvent(kSeDecide);
    if (++m_infoPos >= m_infoCount)
        e.leave = true;
    return e;
}

bool NoteBoxes(const LRect& rows, float bottom, LRect out[SettingsPageModel::kNoteLines])
{
    const float gap = bottom - rows.y1;
    if (!(gap > 1.0f) || !(rows.W() > 1.0f))
        return false;
    const float top = rows.y1 + 0.2f * gap;
    const float line = (bottom - 0.04f * gap - top) / (float)SettingsPageModel::kNoteLines;
    for (int i = 0; i < SettingsPageModel::kNoteLines; ++i)
        out[i] = { rows.x0, top + line * (float)i, rows.x1, top + line * (float)(i + 1) };
    return true;
}

// ---- Runtime ASCII -> glyph encoder ----------------------------------------------------------------------------

size_t EncodeAsciiToGlyphs(const char* ascii, uint16_t* out, size_t outCap,
                           GlyphTableLookupFn lookup, void* user)
{
    if (out == nullptr || outCap == 0)
        return 0;
    if (ascii == nullptr || lookup == nullptr) {
        out[0] = 0x8000;
        return 0;
    }
    size_t pos = 0;
    for (const unsigned char* p = (const unsigned char*)ascii; *p != '\0' && pos + 1 < outCap; ++p) {
        unsigned char c = *p;
        if (c == ' ') {
            out[pos++] = 0; // space glyph (TextRenderer::glyphWidth treats 0 as space)
            continue;
        }
        if (c == '\n') {
            out[pos++] = kGlyphNewline;
            continue;
        }
        int table = -1;
        size_t idx = 0;
        if (c >= '0' && c <= '9') {
            table = 1;
            idx = (size_t)(c - '0');
        } else if (c >= 'A' && c <= 'Z') {
            table = 2;
            idx = (size_t)(c - 'A');
        } else if (c >= 'a' && c <= 'z') {
            table = 3;
            idx = (size_t)(c - 'a');
        } else if (c == '+') {
            table = 4;
            idx = 0;
        } else if (c == '-') {
            table = 5;
            idx = 0;
        } else if (c == '?') {
            table = kGlyphTableQuestion;   // not a game table: the lookup finds the glyph in a game message
            idx = 0;
        } else {
            out[pos++] = 0; // avoid unsupported punctuation
            continue;
        }
        const uint16_t* tbl = lookup(table, user);
        out[pos++] = (tbl != nullptr) ? tbl[idx] : 0;
    }
    out[pos] = 0x8000;
    return pos;
}

uint16_t LastPlainGlyph(const uint16_t* msg, size_t maxWords)
{
    uint16_t last = 0;
    if (msg == nullptr)
        return 0;
    size_t i = 0;
    while (i < maxWords) {
        uint16_t w = msg[i];
        if ((w & 0xff00) == 0x8000)
            break;                       // terminator
        if (w & 0x8000) {
            size_t n = w & 0xf;          // a control word and its arguments
            i += n != 0 ? n : 1;
            continue;
        }
        if (w != 0)
            last = w;                    // 0 is the space glyph
        ++i;
    }
    return last;
}

// ---- Game-side string override table & SettingsPage ------------------------------------------------------------

namespace {

SettingsPageModel g_mainModel;                  // the OpenKami page
SettingsPageModel g_cheatsModel(kRowSetCheats);  // the Cheats page, shown in its place
bool g_cheatsView = false;

SettingsPageModel& Model() { return g_cheatsView ? g_cheatsModel : g_mainModel; }

const uint16_t* GameGlyphTableLookup(int tableIndex, void*)
{
    u8* base = *(u8**)ext::DAT_18079bef8;
    if (base == nullptr)
        return nullptr;
    if (tableIndex == kGlyphTableQuestion) {
        // The question mark of the game's own "Save changes?" (the Display page's dialog, 0x2a2), in the player's
        // language; '-' if that message ends in no plain glyph.
        static uint16_t s_question = 0;
        if (s_question == 0) {
            const uint16_t* msg = (const uint16_t*)((s64(*)(u64, u64))ext::FUN_1801c8a80)((u64)base, 0x2a2);
            s_question = LastPlainGlyph(msg, 256);
        }
        if (s_question != 0)
            return &s_question;
        tableIndex = 5;
    }
    return (const uint16_t*)((s64(*)(u64, u64))ext::FUN_1801c8a80)((u64)base, (u64)(u16)tableIndex);
}

const char* ResolveMsgAscii(uint16_t msgId)
{
    if (msgId >= kMsgSlotLabel0 && msgId < kMsgSlotLabel0 + 2 * SettingsPageModel::kSlots) {
        int k = msgId - kMsgSlotLabel0;
        int row = Model().RowAtSlot(k / 2);
        if (row < 0)
            return "";
        return (k & 1) ? Model().RowValue(row) : Model().RowLabel(row);
    }
    if (msgId >= kMsgTrophyTitle && msgId <= kMsgTrophyDesc) {
        const char* t = TrophyViewMsgAscii(msgId);
        return t != nullptr ? t : "";
    }
    if (msgId >= kMsgTrophyToast0 && msgId < kMsgTrophyToast0 + kToastSlots)
        return TrophyToastSlotAscii(msgId - kMsgTrophyToast0);
    if (msgId >= kMsgTrophyCell0 && msgId <= kMsgTrophyPage) {
        const char* t = TrophyViewMsgAscii(msgId);
        return t != nullptr ? t : "";
    }
    if (msgId == kMsgBlank)
        return "";
    if (msgId == kMsgTrophyClose)
        return "Close Trophies";
    if (msgId >= kMsgCheatNote0 && msgId < kMsgCheatNote0 + SettingsPageModel::kNoteLines)
        return Model().NoteLine(msgId - kMsgCheatNote0);
    switch (msgId) {
    case kMsgInfoFps:      return "The frame rate changes at the next area";
    case kMsgInfoRenderer: return "The renderer changes at the next start";
    case kMsgCheatsTitle:  return "Cheats";
    case kMsgAskPurse:     return "Fill the purse?\nThis changes your save and\ncannot be undone after saving";
    case kMsgAskPouch:     return "Fill the astral pouch?\nThis changes your save and\ncannot be undone after saving";
    case kMsgAskPraise:    return "Add 1000 praise?\nThis changes your save and\ncannot be undone after saving";
    default:               return "OpenKami";
    }
}

bool TestActionBit(const u8* bitsetAddr, int bit)
{
    const u64* words = (const u64*)bitsetAddr;
    return (words[bit >> 6] & (1ull << (bit & 63))) != 0;
}

// The original's call, all eight arguments (cOption::proc 0x18040a910 stores three zero dwords at rsp+0x28/0x30/0x38,
// which 0x18044e470 -> 0x180444ba0 hand on to 0x1804451f0; Ghidra shows five parameters). With five, those three
// were stack garbage and nothing played.
void PlaySe(u32 seId)
{
    ((void(*)(u8*, u32, u32, u32, u16, u32, u32, u32))ext::FUN_18044e470)(
        ext::DAT_180b4dff0, 0, seId, 0xffffffffu, (u16)0xffff, 0, 0, 0);
}

// Game-compatible cOptionBase / cOption layout (matches include/game/Option.h offsets exactly).
class OpenKamiSettingsPage {
public:
    virtual ~OpenKamiSettingsPage() {}
    virtual void open();
    virtual void proc();
    virtual bool quit();
    virtual bool isReady() { return true; }
    virtual void updateDisp();
    virtual void refresh();

    void initForParent(void* parent)
    {
        if (!m_layoutInit) {
            ((void(*)(void*))ext::FUN_1801b23e0)(m_layout);
            m_layoutInit = true;
        }
        m_id = 0x1b;
        m_0c = 6;   // the Display page's layout (cOptionParent slot 5: idd id 0x1b, layout 6)
        m_parent = parent;
    }

    int m_id;               // +0x08
    int m_0c;               // +0x0C
    void* m_parent;         // +0x10
    u8 m_layout[0x48];      // +0x18 (cIddLayout)
    u8 m_60[0x20];          // +0x60 (cOption tail)
    bool m_layoutInit;
    int m_shownState;       // the model state the dialog items were last set up for
    int m_shownDialog;
    bool m_trophyView;      // the trophy list is shown in this page object (Trophies row)

private:
    void Show(u8 id, bool visible) { ((void(*)(void*, u8, char))ext::FUN_18040b380)(this, id, visible ? 1 : 0); }
    void Text(u32 id, u16 msg) { ((void(*)(void*, u32, u16))ext::FUN_18040b3a0)(this, id, msg); }
    void Anim(u8 id, u8 anim) { ((void(*)(void*, u8, u8))ext::FUN_1804085a0)(this, id, anim); }
    void SyncDialog();
    void OpenLayout();
    void RebuildLayout();
    void DrawScrollCues();
    void DrawCheatNotes();
};

void OpenKamiSettingsPage::open()
{
    bool inTitle = (((*(u32*)ext::DAT_180b6b2ac) >> 14) & 1) != 0;
    g_cheatsView = false;
    g_mainModel.Open(inTitle);
    m_trophyView = false;
    ((void(*)(void*))ext::FUN_1801b5360)(m_layout);
    void* sharedIdd = *(void**)((u8*)m_parent + 0xA70);
    ((void(*)(void*, void*, char))ext::FUN_18040b1e0)(this, sharedIdd, 1);
    OpenLayout();
    TrophyIconOpen();
}

// Switching between the settings view and the trophy view: the layout is released and built again from the .idd
// (as quit + open do: FUN_1801b55a0, FUN_1801b5360, setLayout), so neither view sees the other's item changes and
// the open animations play again.
void OpenKamiSettingsPage::RebuildLayout()
{
    ((void(*)(void*))ext::FUN_1801b55a0)(m_layout);
    ((void(*)(void*))ext::FUN_1801b5360)(m_layout);
    void* sharedIdd = *(void**)((u8*)m_parent + 0xA70);
    ((void(*)(void*, void*, char))ext::FUN_18040b1e0)(this, sharedIdd, 1);
}

// The settings view's items (the model keeps its state: back from the trophy view the cursor and draft are kept).
void OpenKamiSettingsPage::OpenLayout()
{
    m_shownState = kStateList;
    m_shownDialog = kDialogNone;

    // As the Display page's open (0x18015b460): frame, rows, buttons; rows past the last setting hidden with their
    // labels (the in-game Display page hides its rows 1..4 the same way; on Linux, 4 rows, slot 4 is such a slot).
    Show(0x29, true);
    // A launch row (Trophies) is drawn as the root list draws its launchers (Sound .. Controls): the bar and its
    // label only, no value plate, no value, no arrows.
    for (int s = 0; s < SettingsPageModel::kSlots; ++s) {
        int row = Model().RowAtSlot(s);
        bool used = row >= 0;
        bool valued = used && Model().Kind(row) != kRowLaunch;
        bool arrows = valued && Model().Kind(row) != kRowAction;
        Show((u8)(0x60 + s), used);
        Show((u8)(0x90 + s), valued);
        Show((u8)(0x40 + 2 * s), arrows);
        Show((u8)(0x41 + 2 * s), arrows);
        Show((u8)(0x16 + 2 * s), used);
        Show((u8)(0x17 + 2 * s), valued);
    }
    Show(0x32, true);
    Show(0x33, true);

    Text(0x15, g_cheatsView ? kMsgCheatsTitle : kMsgOpenKamiTitle);
    Text(0x22, 0x291);   // Default
    Text(0x23, 0x292);   // OK
    for (int s = 0; s < SettingsPageModel::kSlots; ++s) {
        if (Model().RowAtSlot(s) >= 0)
            Text((u32)(0x16 + 2 * s), (u16)(kMsgSlotLabel0 + 2 * s));
    }

    updateDisp();
}

// The dialog window items as the Display page sets them: 0x18015a890 (open a Yes/No dialog), 0x18015be10 (close it),
// 0x18015ba80 (message window: no Yes/No, the text drawn by FUN_180408250 every frame).
void OpenKamiSettingsPage::SyncDialog()
{
    int state = Model().State();
    int dialog = Model().Dialog();
    if (state == m_shownState && dialog == m_shownDialog)
        return;
    if (state == kStateDialog) {
        Show(0x28, true);
        Text(0x24, dialog == kDialogAction ? Model().ActionMsg() : (u16)(dialog == kDialogDefault ? 0x2a1 : 0x2a2));   // Restore defaults? / Save changes?
        Show(0x25, false);
        Text(0x26, 0x294);   // Yes
        Text(0x27, 0x295);   // No
        Show(0, true);
        Show(0x70, false);
    } else if (state == kStateInfo) {
        Show(0x28, true);
        Show(0x24, false);
        Show(0x25, false);
        Show(0x26, false);
        Show(0x27, false);
        Show(0, false);
        Show(0x70, false);
    } else {
        Show(0x28, false);
        Show(0, false);
    }
    m_shownState = state;
    m_shownDialog = dialog;
}

void OpenKamiSettingsPage::proc()
{
    if (m_trophyView) {
        if (TrophyViewProc(this, m_layout)) {
            m_trophyView = false;
            RebuildLayout();
            OpenLayout();
        }
        return;
    }
    PageInput in;
    in.decide = TestActionBit(ext::DAT_180b6ad20, 0x4a);
    in.cancel = TestActionBit(ext::DAT_180b6ad20, 0x4b);
    in.left = TestActionBit(ext::DAT_180b6ad20, 0x4e);
    in.right = TestActionBit(ext::DAT_180b6ad20, 0x4f);
    in.upRep = TestActionBit(ext::DAT_180b6ad58, 0x4c);
    in.downRep = TestActionBit(ext::DAT_180b6ad58, 0x4d);
    in.leftRep = TestActionBit(ext::DAT_180b6ad58, 0x4e);
    in.rightRep = TestActionBit(ext::DAT_180b6ad58, 0x4f);
    if (UiSelfTestTakeMove() == 2)
        in.downRep = true;   // OPENKAMI_UI_SELFTEST=optionspage: Down, as the auto-repeat bit

    int selfTestPage = UiSelfTestTakeSwitch();
    if (selfTestPage >= 0) {
        // OPENKAMI_UI_SELFTEST=optionspage: back to the root list from inside the proc, as the page's leave.
        ((void(*)(void*, int))ext::FUN_18014a690)(m_parent, selfTestPage);
        updateDisp();
        return;
    }
    PageEvent ev = Model().Input(in);
    if (UiSelfTestTakeLaunch())
        ev.launch = true;   // OPENKAMI_UI_SELFTEST=book: Trophies, as Decide on its row
    if (ev.launch) {
        PlaySe(kSeDecide);   // as the root list's entries play on Decide (0x84, cOption row handlers)
        if (ev.launchItem == kItemCheats) {
            g_cheatsModel.Open(g_mainModel.InTitle());
            g_cheatsView = true;
            RebuildLayout();
            OpenLayout();
            return;
        }
        m_trophyView = true;
        RebuildLayout();
        TrophyViewOpen(this, m_layout);
        return;
    }
    if (ev.se != 0)
        PlaySe(ev.se);
    if (ev.arrowSlot >= 0)
        ((void(*)(void*, u8, u8))ext::FUN_1801b3170)(m_layout, (u8)(0x40 + 2 * ev.arrowSlot + (ev.arrowRight ? 1 : 0)), 0x4c);
    if (ev.leave && g_cheatsView) {
        // Back to the OpenKami page, its cursor on Cheats and its own changes kept.
        g_cheatsView = false;
        g_mainModel.TakeSavedCheats();
        RebuildLayout();
        OpenLayout();
        return;
    }
    if (ev.leave) {
        // The Display page's state 6 (0x18015ba20): back to the root list.
        ((void(*)(void*, int))ext::FUN_18014a690)(m_parent, 0);
    }
    SyncDialog();
    if (Model().State() == kStateInfo && Model().InfoMsg() != 0)
        ((void(*)(void*, u16, u16))ext::FUN_180408250)(this, 0x24, Model().InfoMsg());

    updateDisp();
}

bool OpenKamiSettingsPage::quit()
{
    // Nothing to save here: Yes in the Save dialog committed the draft; leaving any other way drops it.
    TrophyIconClose();
    ((void(*)(void*))ext::FUN_1801b55a0)(m_layout);
    u8* table = *(u8**)ext::DAT_18079ba28;
    if (table != nullptr) {
        s64 off = (s64)m_id * 0x10;
        *(u64*)(table + off + 8) = 0;
        *(u64*)(table + off) = 0;
    }
    return true;
}

// As the Display page's updateDisp (0x18015c890).
void OpenKamiSettingsPage::updateDisp()
{
    if (m_trophyView) {
        TrophyViewUpdateDisp(this, m_layout);
        return;
    }
    u8* layout = m_layout;
    for (int s = 0; s < SettingsPageModel::kSlots; ++s) {
        int row = Model().RowAtSlot(s);
        if (row < 0)
            continue;
        Text((u32)(0x16 + 2 * s), (u16)(kMsgSlotLabel0 + 2 * s));
        Text((u32)(0x17 + 2 * s), (u16)(kMsgSlotValue0 + 2 * s));
        // A row an environment variable decides has no arrows; a launch row has none and no value plate either.
        bool launch = Model().Kind(row) == kRowLaunch;
        bool arrows = !launch && Model().Kind(row) != kRowAction && !Model().IsRowLocked(row);
        Show((u8)(0x90 + s), !launch);
        Show((u8)(0x17 + 2 * s), !launch);
        Show((u8)(0x40 + 2 * s), arrows);
        Show((u8)(0x41 + 2 * s), arrows);
    }

    for (int s = 0; s < SettingsPageModel::kSlots; ++s)
        ((void(*)(void*, u8, float, float))ext::FUN_1801b6f20)(layout, (u8)(0x60 + s), 1.0f, 1.0f);
    ((void(*)(void*, u8, float, float))ext::FUN_1801b6f20)(layout, 0x32, 1.0f, 1.0f);
    ((void(*)(void*, u8, float, float))ext::FUN_1801b6f20)(layout, 0x33, 1.0f, 1.0f);
    u32 fc = *(u32*)ext::DAT_180b6ac20;
    float pulse = sinf((float)((fc * 10u) % 360u) * 0.017453292f) * 0.01f + 1.01f;

    int row = Model().CursorRow();
    bool onButtons = row == Model().ButtonsRow();
    bool onDefault = Model().CursorButton() == SettingsPageModel::kBtnDefault;
    int slot = Model().SlotOfRow(row);
    u8 pulseId = onButtons ? (onDefault ? 0x32 : 0x33) : (u8)(0x60 + (slot < 0 ? 0 : slot));
    ((void(*)(void*, u8, float, float))ext::FUN_1801b6f20)(layout, pulseId, pulse, pulse);

    // Cursor (item 4) as the row handlers set it: anchors 5.. for the rows, 0xd / 0xe for Default / OK.
    Show(4, true);
    Anim(4, onButtons ? (onDefault ? 0x0d : 0x0e) : (u8)(5 + (slot < 0 ? 0 : slot)));
    // Yes/No cursor (item 0) as 0x18015a4a0: anim 2 on Yes, 3 on No.
    if (Model().State() == kStateDialog)
        Anim(0, Model().YesSelected() ? 2 : 3);

    // Footer guide on the button row; its two prompts dimmed (alpha 0x40) on OK in the list, else 0x80.
    if (onButtons) {
        Show(0x50, true);
        u32 alpha = (!onDefault && Model().State() == kStateList) ? 0x40000000u : 0x80000000u;
        for (u8 id = 0x54; id <= 0x56; id += 2) {
            u8* item = (u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, id);
            if (item != nullptr)
                ((void(*)(void*, u8, u32))ext::FUN_1801b6b50)(layout, id, (*(u32*)(item + 0x38) & 0xffffffu) | alpha);
        }
    } else {
        Show(0x50, false);
    }

    // Modified rows: bar colour 0x52, else 0x51.
    for (int s = 0; s < SettingsPageModel::kSlots; ++s) {
        int r = Model().RowAtSlot(s);
        if (r >= 0)
            ((void(*)(void*, u8, u8))ext::FUN_1801b3650)(layout, (u8)(0x60 + s), Model().IsRowModified(r) ? 0x52 : 0x51);
    }
}

void OpenKamiSettingsPage::refresh()
{
    ((void(*)(void*))ext::FUN_180408a30)(this);   // update and draw the layout
    if (m_trophyView)
        TrophyViewDraw(this, m_layout);              // the trophy book: copies of the layout's items on top
    else {
        DrawScrollCues();
        if (g_cheatsView)
            DrawCheatNotes();
    }
}

// More rows than slots (settings-menu.md 8.2 "Growth"): a cue marks the hidden rows, as the root list's. The Display
// page layout has no spare arrow item (0x40..0x49 are the five rows' value arrows), so the cue is a copy of slot 0's
// right arrow (0x41; LayoutDraw.h) at 0.7 scale, centred on the value column: above slot 0's plate pointing up while
// rows are hidden above, below slot 4's plate pointing down while rows are hidden below. Drawn rotation 0 points
// down and pi up (the arrow sprite is drawn at 3pi/2 as the right arrow, as the root cue found). List state only.
// What the cues drew last (logged when it changes; settings-menu.md 9).
namespace {
char g_cueLast[256];
void LogCue(const char* text)
{
    if (strcmp(text, g_cueLast) == 0)
        return;
    snprintf(g_cueLast, sizeof(g_cueLast), "%s", text);
    UiLog("scroll cue: %s", text);
}
} // namespace

void OpenKamiSettingsPage::DrawScrollCues()
{
    bool up = Model().HiddenAbove();
    bool down = Model().HiddenBelow();
    if ((!up && !down) || Model().State() != kStateList) {
        LogCue(!up && !down ? "none (no hidden rows)" : "none (not the list state)");
        return;
    }
    u8* layout = m_layout;
    const u8* arrow = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, 0x41);
    const u8* top = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, 0x90);
    const u8* bottom = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, (u32)(0x90 + Model().SlotCount() - 1));
    const u8* label = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, 0x16);
    LRect a, t, b;
    if (arrow == nullptr || top == nullptr || bottom == nullptr || label == nullptr) {
        LogCue("none (an item is missing: arrow 0x41, plates 0x90 / 0x94 or label 0x16)");
        return;
    }
    if (!ItemDrawnRect(top, &t) || !ItemDrawnRect(bottom, &b)) {
        LogCue("none (a plate has no drawn rect)");
        return;
    }
    float w = *(const float*)(arrow + 0x5c), h = *(const float*)(arrow + 0x60);
    if (ItemDrawnRect(arrow, &a) && a.W() > 1.0f && a.H() > 1.0f) {
        w = a.W();
        h = a.H();
    }
    if (!(w > 1.0f && w < 256.0f && h > 1.0f && h < 256.0f)) {
        char m[96];
        snprintf(m, sizeof(m), "none (arrow size %.1f x %.1f out of range)", w, h);
        LogCue(m);
        return;
    }
    const float kCueScale = 0.7f;
    float cw = w * kCueScale, ch = h * kCueScale;
    uint32_t colour = OpaqueColour(*(const uint32_t*)(arrow + 0x50));
    // Draw order (LayoutDraw.h): with the arrow's own key the copy, submitted after the
    // layout's draw, lands in the slot of the page's backdrop and is drawn first, under it (self-test 2026-12-10: no
    // cue on screen). The row label's key is further forward (the trophy book's texts use it).
    const int keyList = label[0x80];
    const int keyPriority = *(const s16*)(label + 0x7a);
    LayoutDrawer d;
    d.Begin(layout);
    d.SetKey(keyList, keyPriority);
    LRect ru = { 0, 0, 0, 0 }, rd = { 0, 0, 0, 0 };
    if (up) {
        float cy = t.y0 - ch * 0.5f - 2.0f;
        ru = { t.Cx() - cw * 0.5f, cy - ch * 0.5f, t.Cx() + cw * 0.5f, cy + ch * 0.5f };
        SlicePiece p = { ru, 0.0f, 0.0f, 1.0f, 1.0f };
        d.Piece(arrow, p, colour, nullptr, 3.14159265f);
    }
    if (down) {
        float cy = b.y1 + ch * 0.5f + 2.0f;
        rd = { b.Cx() - cw * 0.5f, cy - ch * 0.5f, b.Cx() + cw * 0.5f, cy + ch * 0.5f };
        SlicePiece p = { rd, 0.0f, 0.0f, 1.0f, 1.0f };
        d.Piece(arrow, p, colour, nullptr, 0.0f);
    }
    d.End();
    char m[256];
    snprintf(m, sizeof(m),
             "up %d rect %.1f,%.1f..%.1f,%.1f | down %d rect %.1f,%.1f..%.1f,%.1f | colour %08x (arrow %08x) | key %d/%d"
             " (arrow's %d/%d) | layout space 512 wide, top %d", up ? 1 : 0, ru.x0, ru.y0, ru.x1, ru.y1, down ? 1 : 0,
             rd.x0, rd.y0, rd.x1, rd.y1, colour, *(const uint32_t*)(arrow + 0x50), keyList, keyPriority, arrow[0x80],
             *(const s16*)(arrow + 0x7a), Model().Top());
    LogCue(m);
}

// The Cheats page's notes, in the place of the last slot, between the rows (and the cue under them) and the buttons, over
// the width of a row. All in the row label's text and one size, the largest that fits every note. The selected bar or
// button pulses in size (updateDisp), so the place is taken from the ones at rest; the value plates never pulse.
void OpenKamiSettingsPage::DrawCheatNotes()
{
    const SettingsPageModel& m = g_cheatsModel;
    if (m.State() != kStateList)
        return;
    const int last = m.SlotCount() - 1;
    const int restSlot = m.SlotOfRow(m.CursorRow()) == last ? 0 : last;
    const bool onDefault = m.CursorRow() == m.ButtonsRow() && m.CursorButton() == SettingsPageModel::kBtnDefault;
    const u8* bar = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(m_layout, (u32)(0x60 + restSlot));
    const u8* plate = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(m_layout, (u32)(0x90 + last));
    const u8* button = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(m_layout, onDefault ? 0x33 : 0x32);
    const u8* label = (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(m_layout, 0x16);
    LRect b, p, d;
    if (bar == nullptr || plate == nullptr || button == nullptr || label == nullptr || !ItemDrawnRect(bar, &b) ||
        !ItemDrawnRect(plate, &p) || !ItemDrawnRect(button, &d))
        return;
    const LRect rows = { b.x0, p.y0, p.x1 > b.x1 ? p.x1 : b.x1, p.y1 };
    LRect box[SettingsPageModel::kNoteLines];
    if (!NoteBoxes(rows, d.y0, box))
        return;
    float scale = 0.8f;
    for (int row = 0; row <= m.RowCount(); ++row) {
        for (int i = 0; i < SettingsPageModel::kNoteLines; ++i) {
            float w = 0.0f, h = 0.0f;
            if (MeasureItemText(label, m.NoteLineOf(row, i), &w, &h))
                scale = FitTextScale(w, h, box[i].W(), box[i].H(), scale);
        }
    }
    LayoutDrawer draw;
    draw.Begin(m_layout);
    draw.SetKey(label[0x80], *(const s16*)(label + 0x7a));
    for (int i = 0; i < SettingsPageModel::kNoteLines; ++i) {
        if (m.NoteLine(i)[0] != '\0')
            draw.Text(label, (u16)(kMsgCheatNote0 + i), box[i].Cx(), box[i].Cy(), scale);
    }
    draw.End();
}

// No global object with a constructor (its vtable pointer would be set by a static initializer, which main.dll never
// runs): the page is constructed in place on first use.
alignas(OpenKamiSettingsPage) u8 g_settingsPageStorage[sizeof(OpenKamiSettingsPage)];
OpenKamiSettingsPage* g_settingsPage = nullptr;

// ---- Root Options list scrolling (see SettingsPage.h) ---------------------------------------------------------

constexpr int kIddItemSize = 200;  // cIddLayout item stride (FUN_1801b4a00)
constexpr u32 kItemHidden = 0x20000000u;  // item +0xa8 flag cleared/set by FUN_1801b6340
constexpr int kMaxRootHidden = 64;

RootListState g_root = { 0, false };
int g_rootPrevRow = 0;
int g_rootPrevBtn = 0;
bool g_rootUpDown = false;
bool g_rootUp = false;
int g_rootTopDrawn = 0;      // top the layout positions were last set for
bool g_rootApplied = false;  // top-1 changes (hidden items, label) are in the current layout
int g_rootHiddenCount = 0;
u8* g_rootHiddenItem[kMaxRootHidden];
u32 g_rootHiddenSaved[kMaxRootHidden];
u16 g_rootLabelSaved = 0;
bool g_cueReady = false;   // the cue took the arrows' open animation since the layout was built
int g_cueTop = 0;          // list window and cursor entry the cue last saw
int g_cuePos = 0;

// Item `id` of a cIddLayout, or nullptr where FUN_1801b4a00 would return its dummy item.
u8* LayoutItem(u8* layout, u8 id)
{
    u8* items = *(u8**)(layout + 0x08);
    const u8* map = *(const u8**)(layout + 0x18);
    if (items == nullptr || map == nullptr)
        return nullptr;
    u8 index = map[id];
    if (index == 0xff || (int)index >= *(int*)(layout + 0x20))
        return nullptr;
    u8* item = items + (size_t)index * kIddItemSize;
    if (*(s32*)(item + 0xa8) >= 0)
        return nullptr;
    return item;
}

u8* ItemParent(u8* item) { return *(u8**)(item + 0x98); }

// Position the .idd record gives the item (cIddLayout rebuilds items from their records; FUN_1801b3070).
float RecordX(u8* item)
{
    const u8* rec = *(const u8**)(item + 0x90);
    return rec != nullptr ? *(const float*)(rec + 0x08) : *(float*)(item + 0x20);
}

float RecordY(u8* item)
{
    const u8* rec = *(const u8**)(item + 0x90);
    return rec != nullptr ? *(const float*)(rec + 0x0c) : *(float*)(item + 0x24);
}

bool InSubtree(u8* item, u8* root)
{
    for (u8* q = item; q != nullptr; q = ItemParent(q)) {
        if (q == root)
            return true;
    }
    return false;
}

void SetItemHidden(u8* item, bool hidden)
{
    u32* flags = (u32*)(item + 0xa8);
    *flags = hidden ? (*flags | kItemHidden) : (*flags & ~kItemHidden);
}

// cOptionParent embeds its root cOption at +0x68 (ctor 0x180149b60); cOption subclasses share proc/updateDisp.
bool IsRootOption(u8* self)
{
    u8* parent = *(u8**)(self + 0x10);
    return parent != nullptr && parent + 0x68 == self;
}

bool RootLayoutReady(u8* self) { return ((*(u32*)(self + 0x48) >> 28) & 1) != 0; }

// The original's guard on list input in cOption::proc: dialog flag (+0x48 bit 26) or DAT_180b6acc8 bit 15.
bool RootInputBusy(u8* self)
{
    return ((*(u32*)(self + 0x48) >> 26) & 1) != 0 || ((*(u32*)ext::DAT_180b6acc8 >> 15) & 1) != 0;
}

void RootShowCursorAt(u8* self, u8 anchor)
{
    ((void(*)(void*, u8, char))ext::FUN_18040b380)(self, 4, 1);
    ((void(*)(void*, u8, u8))ext::FUN_1804085a0)(self, 4, anchor);
}

struct RootRefs {
    u8* self;
    u8* layout;
    u8* bar[kRootSlots];
    u8* group[kRootSlots];
    u8* anchor[kRootSlots];
    u8* arrowGroup[2];
};

// Row r: group (top level, record at slot r) > bar 0x60+r > label; rows 0/1 also have a value plate in the group
// and an arrow group (0x40/0x41, 0x42/0x43). Cursor anchors 5..10 are top level. Anything else: leave the layout.
bool GetRootRefs(u8* self, RootRefs& r)
{
    r.self = self;
    r.layout = self + 0x18;
    for (int i = 0; i < kRootSlots; ++i) {
        r.bar[i] = LayoutItem(r.layout, (u8)(0x60 + i));
        r.anchor[i] = LayoutItem(r.layout, (u8)(5 + i));
        if (r.bar[i] == nullptr || r.anchor[i] == nullptr || ItemParent(r.anchor[i]) != nullptr)
            return false;
        r.group[i] = ItemParent(r.bar[i]);
        if (r.group[i] == nullptr || ItemParent(r.group[i]) != nullptr)
            return false;
    }
    for (int i = 0; i < 2; ++i) {
        u8* arrow = LayoutItem(r.layout, (u8)(0x40 + 2 * i));
        r.arrowGroup[i] = arrow != nullptr ? ItemParent(arrow) : nullptr;
        if (r.arrowGroup[i] == nullptr || ItemParent(r.arrowGroup[i]) != nullptr)
            return false;
    }
    return true;
}

// Items row 0 shows besides its bar and label (Camera's value plate, its arrows): hidden while row group 0 shows
// OpenKami. Their hidden flags are saved and put back when the list scrolls back.
void HideRow0Extras(const RootRefs& r)
{
    if (!g_rootApplied) {
        g_rootHiddenCount = 0;
        u8* items = *(u8**)(r.layout + 0x08);
        int count = *(int*)(r.layout + 0x20);
        for (int i = 0; i < count && g_rootHiddenCount < kMaxRootHidden; ++i) {
            u8* item = items + (size_t)i * kIddItemSize;
            bool extra = (InSubtree(item, r.group[0]) && !InSubtree(item, r.bar[0])) || InSubtree(item, r.arrowGroup[0]);
            if (!extra)
                continue;
            g_rootHiddenItem[g_rootHiddenCount] = item;
            g_rootHiddenSaved[g_rootHiddenCount] = *(u32*)(item + 0xa8) & kItemHidden;
            ++g_rootHiddenCount;
        }
        u8* label = LayoutItem(r.layout, 0x16);
        g_rootLabelSaved = label != nullptr ? *(u16*)(label + 0x78) : 0;
        g_rootApplied = true;
    }
    // Every frame: updateDisp shows the Camera value text (0x17) again.
    for (int i = 0; i < g_rootHiddenCount; ++i)
        SetItemHidden(g_rootHiddenItem[i], true);
}

void RestoreRow0Extras(u8* self)
{
    if (!g_rootApplied)
        return;
    for (int i = 0; i < g_rootHiddenCount; ++i) {
        u32* flags = (u32*)(g_rootHiddenItem[i] + 0xa8);
        *flags = (*flags & ~kItemHidden) | g_rootHiddenSaved[i];
    }
    ((void(*)(void*, u32, u16))ext::FUN_18040b3a0)(self, 0x16, g_rootLabelSaved);
    g_rootHiddenCount = 0;
    g_rootApplied = false;
}

// "More entries" cue (settings-menu.md 8.3): the menu's own arrow sprite, item 0x48 (the root page's press-animation
// template: 0x180408b60 plays it on the value arrows 0x40/0x41; never drawn by the original). It sits in the gutter
// between the entry column and the value column (its right edge on the row groups' x, the column boundary), above
// slot 0 pointing up while entries are hidden above, below slot 5 pointing down while entries are hidden below. The
// .idd draws the sprite at rotation pi/2 as the left arrow and 3pi/2 as the right arrow, so 0 points down, pi up.
// It animates as the value arrows do, through its colour track only (0x1801b31d0; the position, scale and rotation
// tracks stay ours): at open it takes 0x41's (the arrows' open glow, then rest), and it plays the press glow (0x48's
// own record) whenever RootCueGlow says so. No per-frame colour write.
constexpr float kCueScale = 0.7f;
constexpr u32 kScaleTrackOn = 0x800000u;   // item +0xa8 bit 23: the scale track runs (0x1801b3530 sets it)

void UpdateRootScrollIndicator(const RootRefs& r, const float* slotY)
{
    u8* ind = LayoutItem(r.layout, 0x48);
    u8* ref = LayoutItem(r.layout, 0x41);
    if (ind == nullptr || ref == nullptr || ItemParent(ind) != nullptr)
        return;
    *(float*)(ind + 0x5c) = *(float*)(ref + 0x5c);  // size of the regular arrows
    *(float*)(ind + 0x60) = *(float*)(ref + 0x60);
    // No size pulse (play-test 2026-12-11): 0x48 is the press-animation template, its own record animates the scale.
    // open() starts that scale track (item +0xa8 bit 23, run by 0x1801b2940, which writes +0x2c/+0x30 every frame
    // until the record ends, bit 12), so the cue opened large and pulsed until the page's first proc frame, when this
    // write won and it snapped to 0.7. Track off (as 0x1801b5a30 leaves it), then our scale: small from its first
    // drawn frame. The colour track (the glow, bit 21) keeps running.
    *(u32*)(ind + 0xa8) &= ~kScaleTrackOn;
    *(float*)(ind + 0x2c) = kCueScale;
    *(float*)(ind + 0x30) = kCueScale;
    u8* button = LayoutItem(r.layout, 0x32);
    float gap = (button != nullptr && ItemParent(button) == nullptr)
                    ? (RecordY(button) - slotY[kRootSlots - 1]) * 0.5f
                    : (slotY[kRootSlots - 1] - slotY[kRootSlots - 2]) * 0.5f;
    float w = *(float*)(ind + 0x5c);
    if (!(w > 1.0f && w < 256.0f))
        w = 32.0f;
    bool up = g_root.top != 0;
    *(float*)(ind + 0x34) = up ? 3.14159265f : 0.0f;
    *(float*)(ind + 0x20) = RecordX(r.group[0]) - 0.5f * w * kCueScale;
    *(float*)(ind + 0x24) = up ? slotY[0] - gap : slotY[kRootSlots - 1] + gap;
    SetItemHidden(ind, false);

    int pos = g_root.onOpenKami ? kRootOpenKamiEntry : *(int*)((u8*)r.self + 0x50);
    if (!g_cueReady) {
        ((void(*)(void*, u8, u8))ext::FUN_1801b31d0)(r.layout, 0x48, 0x41);
        g_cueReady = true;
    } else if (RootCueGlow(g_cueTop, g_cuePos, g_root.top, pos)) {
        ((void(*)(void*, u8, u8))ext::FUN_1801b31d0)(r.layout, 0x48, 0x48);
    }
    g_cueTop = g_root.top;
    g_cuePos = pos;
}

} // namespace

const uint16_t* EncodeGameText(const char* ascii, uint16_t* buf, size_t cap)
{
    EncodeAsciiToGlyphs(ascii, buf, cap, GameGlyphTableLookup, nullptr);
    return buf;
}

void PlaySystemSe(uint32_t seId)
{
    PlaySe(seId);
}

const uint16_t* LookupOptionStringGlyphs(uint16_t msgId)
{
    // One buffer per message id (0xF000..kMsgEnd - 1), each up to kGlyphs glyphs including the 0x8000 terminator.
    constexpr size_t kGlyphs = 160;
    static uint16_t s_bufs[kMsgEnd - kMsgOpenKamiTitle][kGlyphs];
    int slot = (int)(msgId - kMsgOpenKamiTitle);
    if (slot < 0 || slot >= kMsgEnd - kMsgOpenKamiTitle)
        slot = 0;
    const char* text = ResolveMsgAscii(msgId);
    EncodeAsciiToGlyphs(text, s_bufs[slot], kGlyphs, GameGlyphTableLookup, nullptr);
    return s_bufs[slot];
}

void* GetSettingsPageObject(void* optionParent)
{
    if (g_settingsPage == nullptr)
        g_settingsPage = new (g_settingsPageStorage) OpenKamiSettingsPage();
    g_settingsPage->initForParent(optionParent);
    return g_settingsPage;
}

int RootGroupSlot(const RootListState& st, int group)
{
    if (st.top == 0)
        return group;
    return group == 0 ? kRootSlots - 1 : group - 1;
}

void RootListAfterInput(RootListState& st, int prevRow, int* row, bool upOrDown, bool up)
{
    if (!st.onOpenKami && upOrDown) {
        bool downFromLast = !up && prevRow == kRootSlots - 1 && *row == kRootButtonsRow;
        bool upFromButtons = up && prevRow == kRootButtonsRow && *row == kRootSlots - 1;
        if (downFromLast || upFromButtons) {
            st.onOpenKami = true;
            *row = 0;
        }
    }
    if (st.onOpenKami)
        st.top = 1;
    else if (*row == 0)
        st.top = 0;
}

RootOkInput RootListOpenKamiInput(bool decide, bool busy, bool upOrDown, bool up, bool cancelOr41)
{
    if (decide)
        return kRootOkOpen;
    if (busy)
        return kRootOkIdle;
    if (upOrDown)
        return up ? kRootOkUp : kRootOkDown;
    if (cancelOr41)
        return kRootOkDelegate;
    return kRootOkIdle;
}

bool RootCueGlow(int prevTop, int prevPos, int top, int pos)
{
    if (top != prevTop)
        return true;   // the list scrolled: the cue for the other side appears
    if (pos == prevPos)
        return false;
    // the cursor arrived on the visible entry next to the cue: the last slot at top 0, the first at top 1
    return top == 0 ? pos == kRootSlots - 1 : pos == 1;
}

bool HandleRootMenuScroll(void* cOptionSelf)
{
    u8* p = (u8*)cOptionSelf;
    if (!IsRootOption(p))
        return false;
    g_rootPrevRow = *(int*)(p + 0x50);
    g_rootPrevBtn = *(int*)(p + 0x54);
    g_rootUp = TestActionBit(ext::DAT_180b6ad58, 0x4c);
    g_rootUpDown = g_rootUp || TestActionBit(ext::DAT_180b6ad58, 0x4d);
    int selfTestPage = UiSelfTestTakeSwitch();
    if (selfTestPage >= 0) {
        // OPENKAMI_UI_SELFTEST=optionspage: a page switch from inside the page's proc, as a launcher's Decide.
        ((void(*)(void*, int))ext::FUN_18014a690)(*(void**)(p + 0x10), selfTestPage);
        return true;
    }
    if (!g_root.onOpenKami)
        return false;

    bool decide = TestActionBit(ext::DAT_180b6ad20, 0x4a);
    bool cancelOr41 = TestActionBit(ext::DAT_180b6ad20, 0x4b) || TestActionBit(ext::DAT_180b6ad20, 0x41);
    RootOkInput in = RootListOpenKamiInput(decide, RootInputBusy(p), g_rootUpDown, g_rootUp, cancelOr41);
    if (in == kRootOkDelegate) {
        // Row 0 is current: the original's Cancel / 0x41 path moves the cursor to the button row.
        g_root.onOpenKami = false;
        return false;
    }
    // What the row handler does for its own row every frame (cursor shown on its anchor; group 0 is the OpenKami slot).
    RootShowCursorAt(p, 5);
    if (in == kRootOkOpen) {
        // Like the original launchers (Sound .. Controls: 0x18040a2a0 ...): page switch only, no sound of their own.
        ((void(*)(void*, int))ext::FUN_18014a690)(*(void**)(p + 0x10), kOpenKamiPageId);
    } else if (in == kRootOkUp || in == kRootOkDown) {
        // The original's Up/Down (cOption::proc): cursor sound, row -1/+1, button 1 on reaching the button row.
        PlaySe(0x83u);
        g_root.onOpenKami = false;
        if (in == kRootOkUp) {
            *(int*)(p + 0x50) = kRootSlots - 1;
        } else {
            *(int*)(p + 0x50) = kRootButtonsRow;
            *(int*)(p + 0x54) = 1;
        }
        *(u64*)(p + 0x5c) = 0;
        *(int*)(p + 0x58) = 0;
    }
    return true;
}

void RootMenuAfterInput(void* cOptionSelf)
{
    u8* p = (u8*)cOptionSelf;
    if (!IsRootOption(p))
        return;
    int row = *(int*)(p + 0x50);
    bool wasOnOpenKami = g_root.onOpenKami;
    RootListAfterInput(g_root, g_rootPrevRow, &row, g_rootUpDown, g_rootUp);
    if (g_root.onOpenKami && !wasOnOpenKami) {
        *(int*)(p + 0x50) = row;
        *(int*)(p + 0x54) = g_rootPrevBtn;  // Down onto the button row selected button 1; we did not land there
    }
}

void ApplyRootMenuLayout(void* cOptionSelf)
{
    u8* p = (u8*)cOptionSelf;
    if (!IsRootOption(p) || !RootLayoutReady(p))
        return;
    RootRefs r;
    if (!GetRootRefs(p, r))
        return;
    const bool scrolled = g_root.top != 0;
    float slotY[kRootSlots];
    float anchorY[kRootSlots];
    for (int s = 0; s < kRootSlots; ++s) {
        slotY[s] = RecordY(r.group[s]);
        anchorY[s] = RecordY(r.anchor[s]);
    }
    // The whole list moves: each row group, with everything in it, and its cursor anchor go to the row's slot.
    for (int g = 0; g < kRootSlots; ++g) {
        int s = RootGroupSlot(g_root, g);
        *(float*)(r.group[g] + 0x24) = slotY[s];
        *(float*)(r.anchor[g] + 0x24) = anchorY[s];
    }
    *(float*)(r.arrowGroup[1] + 0x24) = scrolled ? RecordY(r.arrowGroup[0]) : RecordY(r.arrowGroup[1]);

    if (scrolled) {
        HideRow0Extras(r);
        ((void(*)(void*, u32, u16))ext::FUN_18040b3a0)(p, 0x16, kMsgOpenKamiTitle);
        ((void(*)(void*, u8, u8))ext::FUN_1801b3650)(r.layout, 0x60, 0x51);  // never "modified" (Camera's state)
        if (g_root.onOpenKami && ((*(u32*)ext::DAT_180b6b2ac >> 7) & 1) == 0) {
            // Footer guide as updateDisp shows it for the launcher rows 2..5.
            ((void(*)(void*, u8, char))ext::FUN_1801b63b0)(r.layout, 0x50, 1);
            for (u8 id = 0x54; id <= 0x56; id += 2) {
                u8* item = LayoutItem(r.layout, id);
                if (item != nullptr)
                    ((void(*)(void*, u8, u32))ext::FUN_1801b6b50)(r.layout, id, (*(u32*)(item + 0x38) & 0xffffffu) | 0x80000000u);
            }
        }
    } else {
        RestoreRow0Extras(p);
    }

    // The cursor was copied from its anchor before the anchors moved (row handler, open): copy it again.
    int row = *(int*)(p + 0x50);
    int group = g_root.onOpenKami ? 0 : ((row >= 0 && row < kRootSlots) ? row : -1);
    if (group >= 0 && (scrolled || g_rootTopDrawn != g_root.top))
        ((void(*)(void*, u8, u8))ext::FUN_1801b36f0)(r.layout, 4, (u8)(5 + group));
    g_rootTopDrawn = g_root.top;

    UpdateRootScrollIndicator(r, slotY);
}

void OnRootMenuOpen(void* cOptionSelf)
{
    if (!IsRootOption((u8*)cOptionSelf))
        return;
    // open() rebuilds the layout from the .idd: nothing of ours is in it any more.
    g_rootApplied = false;
    g_rootHiddenCount = 0;
    g_rootTopDrawn = 0;
    g_cueReady = false;
}

void ResetRootMenuScroll()
{
    g_root.top = 0;
    g_root.onOpenKami = false;
    g_rootApplied = false;
    g_rootHiddenCount = 0;
    g_rootTopDrawn = 0;
    g_cueReady = false;
}

} // namespace openkami
