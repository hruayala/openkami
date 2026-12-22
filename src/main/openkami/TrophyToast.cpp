// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami trophy toast: one entry in the game's item-pickup popup (cCockGetItemInfo).
// Also the game-side clock and the debug test trigger. OpenKami's own code; the
// popup's fields are the original's (FUN_1803fd760 add, 0x1803fd370 vfunction4), read and written as it does.
#include "openkami/Trophies.h"
#include "openkami/LayoutDraw.h"

#include <stdio.h>
#include <string.h>

#include "auto/d2auto.h"

#if defined(__linux__)
#include <stdlib.h>
#include "linux_win_types.h"
extern "C" void GetSystemTime(LPSYSTEMTIME st);   // the game image's Win32 layer (UTC)
#else
#include <windows.h>
#endif

namespace ext {
extern u8 DAT_180b6b2ac[];   // game state flags
extern u8 DAT_180b6b2a8[];   // draw flags (FUN_1801b8260)
extern u8 DAT_180b6b2b4[];
extern u8 DAT_180b6b240[];   // stage id (u16)
extern u8 DAT_18079ba00[];   // -> HUD state (+0x2c: HUD shown, as cCockGetItemInfo::vfunction5 tests)
extern u8 DAT_1807ab228[];   // item table, 12 bytes per item (+0: pickup popup style)
void FUN_1801b4a00();        // cIddLayout item by id
} // namespace ext

namespace openkami {

namespace {

// cCockGetItemInfo (HUD widget at [0x1807a9040] + 0x708): +8 its cIddLayout, +0x68 four entries of 0x14 bytes
// (+0 item id, +4 y, +8 velocity, +0xc timer, +0x10 style byte), +0xc8 entry count, +0xcc line step, +0xd4 top y.
constexpr int kLayout = 0x08;
constexpr int kEntries = 0x68;
constexpr int kEntrySize = 0x14;
constexpr int kCount = 0xc8;
constexpr int kStep = 0xcc;
constexpr int kTopY = 0xd4;
constexpr int kMaxEntries = 4;
constexpr int kTextItem0 = 0x11;          // entry i's name item: 0x11 - i, a sprite (+0xa0 hx::Texture*)
constexpr int kMarker = 0x800;            // item ids are bytes: 0x800 | trophy marks ours (still a valid lookup)
constexpr u32 kToastTimer = 0xb4;         // 6 s in 30 Hz frames (items: 0x78); the popup counts it F6-scaled
constexpr int kStrayBeadItem = 0xcc;      // the toast takes the stray-bead pickup's style
constexpr u32 kToastSe = 0x91;            // the pickup chime (FUN_180499950), here 2D

bool g_envRead = false;
int g_styleOverride = 0;

bool ReadEnv(const char* name, char* out, size_t cap)
{
    out[0] = '\0';
#if defined(__linux__)
    const char* v = getenv(name);
    if (v == nullptr || v[0] == '\0')
        return false;
    snprintf(out, cap, "%s", v);
    return true;
#else
    typedef DWORD(WINAPI * GetEnvAFn)(LPCSTR, LPSTR, DWORD);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    GetEnvAFn fn = k32 != NULL ? (GetEnvAFn)(void*)GetProcAddress(k32, "GetEnvironmentVariableA") : NULL;
    if (fn == NULL)
        return false;
    DWORD n = fn(name, out, (DWORD)cap);
    if (n == 0 || n >= cap) {
        out[0] = '\0';
        return false;
    }
    return true;
#endif
}

u32 GameFlags() { return *(u32*)ext::DAT_180b6b2ac; }

// The popup's own gate (vfunction4): no menu / event lock, not stage 0xc00.
bool PopupRuns()
{
    return (GameFlags() & 0x6e000000u) == 0 && *(u16*)ext::DAT_180b6b240 != 0xc00;
}

// What vfunction5 needs to draw it: the HUD shown and flag bit 26 clear.
bool HudShown()
{
    const u8* hud = *(u8**)ext::DAT_18079ba00;
    return hud != nullptr && hud[0x2c] != 0 && ((GameFlags() >> 26) & 1) == 0;
}

u8 ToastStyle()
{
    int style = g_styleOverride;
    if (style < 1 || style > 7)
        style = ext::DAT_1807ab228[kStrayBeadItem * 12];
    return (u8)((style >= 1 && style <= 7) ? style : 1);
}

} // namespace

bool ReadOpenKamiEnv(const char* name, char* out, size_t cap) { return ReadEnv(name, out, cap); }

bool TrophyToastCanShow() { return PopupRuns() && HudShown(); }

// UTC. Windows: GetSystemTimeAsFileTime (an import main.dll already has); the Linux game image's Win32 layer has
// GetSystemTime.
int TrophyToday()
{
#if defined(__linux__)
    SYSTEMTIME st;
    memset(&st, 0, sizeof(st));
    GetSystemTime(&st);
    return PackTrophyDate(st.wYear, st.wMonth, st.wDay);
#else
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    return DateFromFileTime(((uint64_t)ft.dwHighDateTime << 32) | ft.dwLowDateTime);
#endif
}

void ApplyTrophyTestOnce()
{
    if (g_envRead)
        return;
    g_envRead = true;
    char v[256];
    if (ReadEnv("OPENKAMI_TROPHY_TOAST_STYLE", v, sizeof(v)))
        g_styleOverride = v[0] - '0';
    if (!ReadEnv("OPENKAMI_TROPHY_TEST", v, sizeof(v)))
        return;
    uint64_t bits = 0;
    ParseTrophyTestList(v, &bits);
    for (int id = kTrophyFirst; id <= kTrophyLast; ++id) {
        if ((bits >> id) & 1)
            SetTrophyTestUnlocked(id);
    }
    fprintf(stderr, "OPENKAMI_TROPHY_TEST: test unlocks for this session (nothing saved)\n");
}

// Entry of vfunction4: one waiting toast becomes a popup entry, as FUN_1803fd760 adds an item while a slot is free.
void TrophyToastFeed(void* popup)
{
    ApplyTrophyTestOnce();
    u8* p = (u8*)popup;
    if (p == nullptr || !HasTrophyToast() || !PopupRuns() || !HudShown())
        return;
    int n = *(int*)(p + kCount);
    if (n < 0 || n >= kMaxEntries)
        return;
    int id = TakeTrophyToast();
    if (id == 0)
        return;
    u8* e = p + kEntries + n * kEntrySize;
    *(int*)(e + 0x00) = kMarker | id;
    *(u8*)(e + 0x10) = ToastStyle();
    *(float*)(e + 0x08) = 0.0f;
    *(u32*)(e + 0x0c) = kToastTimer;
    float step = *(float*)(p + kStep);
    *(float*)(e + 0x04) = n > 0 ? *(float*)(e - kEntrySize + 0x04) - step * 1.5f : *(float*)(p + kTopY) - step;
    *(int*)(p + kCount) = n + 1;
    PlaySystemSe(kToastSe);
}

// Before vfunction4's layout update (after its loop stored each entry's "ICO" texture in item 0x11 - i + 0xa0): our
// entries draw as text items (SetToastItem: kind 2, message kMsgTrophyToast0 + i, +0xa0 null); slots that no longer
// hold ours get their item back. Never write text into +0xa0: the sprite draw passes it to the renderer as a texture.
void TrophyToastText(void* popup)
{
    u8* p = (u8*)popup;
    if (p == nullptr)
        return;
    int n = *(int*)(p + kCount);
    for (int i = 0; i < kMaxEntries; ++i) {
        int id = 0;
        if (i < n) {
            int itemId = *(int*)(p + kEntries + i * kEntrySize);
            if ((itemId & kMarker) != 0 && (itemId & ~kMarker) >= kTrophyFirst && (itemId & ~kMarker) <= kTrophyLast)
                id = itemId & ~kMarker;
        }
        if (id == 0 && !ToastItemActive(i))
            continue;
        u8* item = (u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(p + kLayout, (u32)(kTextItem0 - i));
        if (item == nullptr)
            continue;
        if (id != 0)
            SetTrophyToastSlot(i, id);
        SetToastItem(item, i, id != 0 ? (uint16_t)(kMsgTrophyToast0 + i) : (uint16_t)0);
    }
}
namespace {

constexpr int kBarItem0 = 0x19;           // entry i's bar (the scroll): 0x16 + 3 - i
constexpr int kFrameItem0 = 0x15;         // entry i's frame: 0x12 + 3 - i (round 5 left its roller tips showing)

int g_measuredId[kToastSlots];
float g_textW[kToastSlots];
float g_textH[kToastSlots];
bool g_active[kToastSlots];               // this frame's strip is ours to draw
ToastScroll g_scroll[kToastSlots];
float g_cy[kToastSlots];
u32 g_barColour[kToastSlots];             // the bar's drawn colour before we made it transparent
bool g_zeroed[kToastSlots];
LRect g_lastRect[kToastSlots];
int g_loggedId[kToastSlots];              // the toast whose first drawn frame went to the UI log
int g_clearLoggedId[kToastSlots];         // the toast whose cleared items went to the UI log
u8* g_roller[kToastSlots][2];             // the entry's rollers (left, right): null when the layout has none
u32 g_rollerColour[kToastSlots][2];       // their drawn colour before we made them transparent
LRect g_rollerOrig[kToastSlots][2];       // their drawn rects (on the original bar)

u8* PopupItem(u8* p, int id) { return (u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(p + kLayout, (u32)id); }

bool HasAncestor(const u8* it, const u8* a)
{
    for (int depth = 0; it != nullptr && depth < 16; ++depth) {
        if (it == a)
            return true;
        it = *(const u8* const*)(it + 0x98);
    }
    return false;
}

// The entry's rollers: of the items ClearEntryScroll clears (the frame item and everything under the frame or the
// bar, not the bar, not the name), the leftmost and rightmost drawn sprites (SelectToastRollers). The frame item is
// the left roller itself; round 9 skipped it and found only the right one.
void FindRollers(u8* p, const u8* frame, const u8* bar, const u8* name, u8* out[2])
{
    u8* layout = p + kLayout;
    u8* items = *(u8**)(layout + 8);
    int count = *(int*)(layout + 0x20);
    out[0] = out[1] = nullptr;
    constexpr int kMax = 16;
    u8* cand[kMax];
    LRect rects[kMax];
    bool drawn[kMax];
    int n = 0;
    for (int k = 0; items != nullptr && k < count && n < kMax; ++k) {
        u8* it = items + k * kItemSize;
        if (it == name || it == bar)
            continue;
        if (!HasAncestor(it, bar) && (frame == nullptr || !HasAncestor(it, frame)))
            continue;
        cand[n] = it;
        drawn[n] = it[0x84] == 0 && ItemDrawnRect(it, &rects[n]);
        if (!drawn[n])
            rects[n] = { 0.0f, 0.0f, 0.0f, 0.0f };
        ++n;
    }
    int sel[2];
    SelectToastRollers(rects, drawn, n, sel);
    if (sel[0] >= 0) {
        out[0] = cand[sel[0]];
        out[1] = cand[sel[1]];
    }
}

// Makes the entry's original scroll transparent for this frame: the frame item, the bar, and every item under
// either (the roller tips), except the name item. Their +0x50 is recomputed by every layout update, so nothing
// stays changed once the entry is no longer ours. Returns how many items were cleared.
int ClearEntryScroll(u8* p, u8* frame, u8* bar, const u8* name, bool log)
{
    u8* layout = p + kLayout;
    u8* items = *(u8**)(layout + 8);
    int count = *(int*)(layout + 0x20);
    int n = 0;
    for (int k = 0; items != nullptr && k < count; ++k) {
        u8* it = items + k * kItemSize;
        if (it == name || it == bar)
            continue;   // the bar keeps its own colour handling (Place)
        if (!HasAncestor(it, bar) && (frame == nullptr || !HasAncestor(it, frame)))
            continue;
        if (log)
            UiLog("  cleared item #%d (kind %d, key %d/%d, colour %08x, %.1f x %.1f at %.1f,%.1f)", k, it[0x84], it[0x80],
                  *(const s16*)(it + 0x7a), *(const u32*)(it + 0x50), *(const float*)(it + 0x44) * *(const float*)(it + 0x5c),
                  *(const float*)(it + 0x48) * *(const float*)(it + 0x60), *(const float*)(it + 0x3c),
                  *(const float*)(it + 0x40));
        *(u32*)(it + 0x50) &= 0x00ffffffu;
        ++n;
    }
    return n;
}

bool SameRect(const LRect& a, const LRect& b) { return a.x0 == b.x0 && a.y0 == b.y0 && a.x1 == b.x1 && a.y1 == b.y1; }

} // namespace

// After vfunction4's layout update (drawn positions, scales, colours are fresh; the draw comes later in the frame):
// measure the name once, fit the strip, place the name item on it (the layout draws the name itself, after our strip:
// the order that showed the name in play-tests 2 and 3), and make the layout's own bar transparent for this frame.
void TrophyToastPlace(void* popup)
{
    u8* p = (u8*)popup;
    if (p == nullptr)
        return;
    int n = *(int*)(p + kCount);
    for (int i = 0; i < kMaxEntries; ++i) {
        int itemId = i < n ? *(int*)(p + kEntries + i * kEntrySize) : 0;
        u8* item = nullptr;
        u8* bar = nullptr;
        if (i < n && ToastItemActive(i) && (itemId & kMarker) != 0) {
            item = PopupItem(p, kTextItem0 - i);
            bar = PopupItem(p, kBarItem0 - i);
        }
        LRect r;
        if (item == nullptr || bar == nullptr || !ItemDrawnRect(bar, &r)) {
            g_active[i] = false;   // not ours (any more): the game's bar as the update left it
            g_zeroed[i] = false;
            g_measuredId[i] = 0;
            g_loggedId[i] = 0;
            g_clearLoggedId[i] = 0;
            continue;
        }
        int id = itemId & ~kMarker;
        if (g_measuredId[i] != id) {
            if (!MeasureItemText(item, GetTrophyText(id).name, &g_textW[i], &g_textH[i]))
                g_textW[i] = g_textH[i] = 0.0f;
            g_measuredId[i] = id;
        }
        u8* frame = PopupItem(p, kFrameItem0 - i);
        if (frame == item)
            frame = nullptr;
        // The rollers, before they are made transparent: their colour (kept over a frame without an update, which
        // leaves our transparent colour in place) and drawn rects.
        FindRollers(p, frame, bar, item, g_roller[i]);
        float reach = 0.0f;
        if (g_roller[i][0] != nullptr) {
            for (int k = 0; k < 2; ++k) {
                u32 rc = *(u32*)(g_roller[i][k] + 0x50);
                if ((rc >> 24) != 0)
                    g_rollerColour[i][k] = rc;
                ItemDrawnRect(g_roller[i][k], &g_rollerOrig[i][k]);
            }
            reach = ToastRollerReach(r, g_rollerOrig[i]);
        }
        g_scroll[i] = FitToastScroll(r.x0, r.x1, r.H(), g_textW[i], g_textH[i], reach);
        g_cy[i] = r.Cy();
        // A frame without an update leaves our transparent colour in place: keep the colour from before.
        u32 c = *(u32*)(bar + 0x50);
        if (!(g_zeroed[i] && (c >> 24) == 0 && SameRect(r, g_lastRect[i])))
            g_barColour[i] = c;
        *(u32*)(bar + 0x50) = g_barColour[i] & 0x00ffffffu;
        bool log = g_clearLoggedId[i] != id;
        if (log) {
            g_clearLoggedId[i] = id;
            UiLog("trophy toast %d (slot %d): the original scroll's items made transparent:", id, i);
        }
        ClearEntryScroll(p, frame, bar, item, log);
        g_zeroed[i] = true;
        g_lastRect[i] = r;
        // The name: centred on the strip at the fitted scale (anchor 0 = centred, SetToastItem).
        *(float*)(item + 0x3c) = g_scroll[i].textCx;
        *(float*)(item + 0x40) = g_cy[i];
        *(float*)(item + 0x44) = g_scroll[i].textScale;
        *(float*)(item + 0x48) = g_scroll[i].textScale;
        g_active[i] = true;
    }
}

// The HUD's draw loop (0x180405100), AFTER each widget's draw: for the pickup popup, under the conditions its draw
// (vfunction5, FUN_1801b8260) has, each trophy entry's paper strip. Submitted after the name with an order key no
// further forward than the name's, it is drawn behind it (LayoutDraw.h: a later submission in the same ordering
// slot is drawn first). Round 5 submitted the strip first, which put it over the name.
void TrophyToastDraw(void* cock, void* hud)
{
    u8* p = (u8*)cock;
    if (p == nullptr || hud == nullptr || p != (u8*)hud + 0x708)
        return;
    if (*(int*)(p + 200) == 0 || (*(u8**)ext::DAT_18079ba00)[0x2c] == 0 || ((*(u32*)ext::DAT_180b6b2ac >> 0x1a) & 1) != 0)
        return;
    u8* layout = p + kLayout;
    if (layout[0x2e] == 0 || ((*(u32*)ext::DAT_180b6b2a8 >> 0x14) & 1) != 0 || layout[0x2d] != 0 ||
        *(u64*)(layout + 8) == 0)
        return;
    int kind = *(int*)(layout + 0x28);
    if (((*(u32*)ext::DAT_180b6b2b4 >> 0x1c) & 1) != 0 && kind != 0x1b && (u32)(kind - 0x23) >= 7u)
        return;
    LayoutDrawer d;
    bool begun = false;
    int n = *(int*)(p + kCount);
    for (int i = 0; i < kMaxEntries; ++i) {
        if (!g_active[i])
            continue;
        u8* bar = PopupItem(p, kBarItem0 - i);
        u8* item = PopupItem(p, kTextItem0 - i);
        if (bar == nullptr || item == nullptr)
            continue;
        if (!begun) {
            d.Begin(layout);
            begun = true;
        }
        const ToastScroll& s = g_scroll[i];
        float h = g_lastRect[i].H();
        int id = i < n ? (*(int*)(p + kEntries + i * kEntrySize) & ~kMarker) : 0;
        bool log = g_loggedId[i] != id;
        if (log) {
            g_loggedId[i] = id;
            UiLog("trophy toast %d (slot %d): bar %.1f..%.1f x %.1f colour %08x, name %.1f x %.1f at scale 1 -> strip"
                  " %.1f..%.1f, scale %.2f, name centre %.1f,%.1f", id, i, g_lastRect[i].x0, g_lastRect[i].x1, h,
                  g_barColour[i], g_textW[i], g_textH[i], s.left, s.right, s.textScale, s.textCx, g_cy[i]);
        }
        // Order key: the bar's list; the priority of the bar or the name, whichever is further back.
        int list = bar[0x80];
        int prio = *(const s16*)(bar + 0x7a);
        if (item[0x80] == bar[0x80] && *(const s16*)(item + 0x7a) > prio)
            prio = *(const s16*)(item + 0x7a);
        d.SetKey(list, prio);
        if (log)
            LogLayoutItems("trophy toast popup", layout);
        d.SetLog(log);
        SlicePiece strip = { { s.left, g_cy[i] - h * 0.5f, s.right, g_cy[i] + h * 0.5f }, kToastPaperU0, 0.0f,
                             kToastPaperU1, 1.0f };
        // Strip, then the rollers on its ends (queued in that order: drawn in that order, all behind the name).
        d.SetDeferred(true);
        d.Piece(bar, strip, g_barColour[i]);   // the bar's own drawn colour (the popup's fade included)
        if (g_roller[i][0] != nullptr) {
            LRect rr[2];
            PlaceToastRollers(s, g_cy[i], g_lastRect[i], g_rollerOrig[i], rr);
            for (int k = 0; k < 2; ++k) {
                SlicePiece whole = { rr[k], 0.0f, 0.0f, 1.0f, 1.0f };
                // The roller's colour at the bar's alpha (the popup's fade).
                u32 rc = (g_rollerColour[i][k] & 0x00ffffffu) | (g_barColour[i] & 0xff000000u);
                d.Piece(g_roller[i][k], whole, rc);
            }
            if (log)
                UiLog("  strip %.1f,%.1f..%.1f,%.1f; rollers %.1f,%.1f..%.1f,%.1f and %.1f,%.1f..%.1f,%.1f (from %.1f..%.1f"
                      " and %.1f..%.1f on the bar), reach %.1f; name %.1f..%.1f", s.left, g_cy[i] - h * 0.5f, s.right,
                      g_cy[i] + h * 0.5f, rr[0].x0, rr[0].y0, rr[0].x1, rr[0].y1, rr[1].x0, rr[1].y0, rr[1].x1, rr[1].y1,
                      g_rollerOrig[i][0].x0, g_rollerOrig[i][0].x1, g_rollerOrig[i][1].x0, g_rollerOrig[i][1].x1, s.end,
                      s.textCx - s.textScale * g_textW[i] * 0.5f, s.textCx + s.textScale * g_textW[i] * 0.5f);
        } else if (log) {
            UiLog("  no rollers found under the entry's frame or bar");
        }
        d.End();
        if (log) {
            UiLog("  name item (drawn by the popup before the strip was submitted):");
            alignas(16) u8 copy[kItemSize];
            memcpy(copy, item, sizeof(copy));
            // LogItem is private to LayoutDraw: the fields the text draw reads.
            UiLog("  text kind %d msg %04x anchor %d at %.1f,%.1f scale %.2f flags %08x depth %.0f key %d/%d (bar key %d/%d,"
                  " strip key %d/%d)",
                  copy[0x84], *(const u16*)(copy + 0x78), copy[0x85], *(const float*)(copy + 0x3c),
                  *(const float*)(copy + 0x40), *(const float*)(copy + 0x44), *(const u32*)(copy + 0xa8),
                  *(const float*)(copy + 0x28), copy[0x80], *(const s16*)(copy + 0x7a), bar[0x80], *(const s16*)(bar + 0x7a),
                  list, prio);
        }
        d.SetLog(false);
    }
}

} // namespace openkami
