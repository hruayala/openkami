// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami trophy book: a view of the OpenKami page object (same .idd, the Display page's layout 6), opened from its
// Trophies row, laid out as the game's Treasure Tome: a preview panel (the
// selected entry's picture, its name on a plank sized to it, its description, its state, the page tag) above a
// 3 x 5 grid of plates, the selected one highlighted. Nothing of it is in the .idd: the page's own items are hidden
// and copies of them (plate 0x90, bar 0x60, label 0x16) are drawn at our positions after the layout's draw
// (LayoutDraw.h). The picture is the game's own item icon (ICO resource, as the pickup popup and the item message
// window draw it), read at run time from the player's data. OpenKami's own code.
#include "openkami/Trophies.h"

#include <math.h>
#include <stdio.h>

#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180b6ac20[];   // frame counter
extern u8 DAT_180b6ad20[];   // action edges
extern u8 DAT_180b6ad58[];   // action repeats
extern u8 DAT_1807ab210[];   // -> the item resource manager (ICO textures, FUN_180496d50)
extern u8 DAT_180b6ac30[];   // -> the system archive (FUN_180496d50's fallback texture)
void FUN_1801b4a00();        // item by id
void FUN_18040b380();        // show / hide
void FUN_18040b3a0();        // item text
void FUN_180496d50();        // ICO texture by resource id (cached; the system fallback when the id is unknown)
void FUN_1801b6f20();        // item scale (layout, id, x, y)
void FUN_1804085a0();        // item animation (page, id, anim)
extern u8 DAT_180b6b2ac[];   // game state flags (bit 14: title screen)
extern u8 DAT_180799b00[];   // the resident resource table
extern u8 DAT_18089bad0[];   // the area resource table
extern u8 DAT_180672100[];   // the texture entry name in a resource (FUN_1801b1900's key)
void FUN_180189430();        // read a resource into a table without waiting (table, id, 0)
void FUN_180189170();        // true once that read has ended; the first time it also sets up the resource's textures
void FUN_18018a1e0();        // release a table's resource (table, id, whatever its reference count)
void FUN_180188d60();        // a table's reference count for a resource id
void FUN_180189be0();        // a table's buffer for a resource id (also while it is being read)
void FUN_1801b1770();        // named entry in a resource buffer (thunk of FUN_1801b1900)
} // namespace ext

namespace openkami {

namespace {

TrophyGridModel g_grid;
char g_cellBuf[TrophyGridModel::kPerPage][8];
char g_stateBuf[32];
char g_pageBuf[32];
int g_loggedIndex = -1;
int g_drawCount = 0;      // book draws (UI self-test state log)
bool g_logView = false;   // the next drawn frame goes to the UI log, piece by piece (set when the view opens)

void Show(void* page, u8 id, bool visible) { ((void(*)(void*, u8, char))ext::FUN_18040b380)(page, id, visible ? 1 : 0); }
void Text(void* page, u32 id, u16 msg) { ((void(*)(void*, u32, u16))ext::FUN_18040b3a0)(page, id, msg); }
const u8* Item(void* layout, u8 id) { return (const u8*)((u64(*)(void*, u32))ext::FUN_1801b4a00)(layout, id); }

bool Bit(const u8* bits, int bit) { return (((const u64*)bits)[bit >> 6] >> (bit & 63)) & 1; }

// The ICO texture of item `itemId` (as FUN_180496f60 names it: id | 0xa00), or null when the player's data has
// none loaded here (FUN_180496d50 then returns the system archive's fallback texture, which is not an icon).
// The item pictures are ICO textures in the item resources (id | 0xa00). The game loads one only for areas that need it,
// so the OpenKami page requests the trophies' picture when it opens, and releases it when it closes. It is used once it
// has been read completely, and straight from its buffer: FUN_180496d50 would cache the texture past the release.
// The request must not wait: the usual one (FUN_180495090) puts the main task to sleep until the file is read, nothing
// is drawn in that frame, and the background colour shows as a blue flash. The other one needs FUN_180189170 afterwards,
// as the game does (0x180210c90): before it the buffer holds the file's form of the texture, not a usable one (HXTX).
constexpr int kEntrySize = 0x48;   // resource table entry: +0 state, +4 references, +8 flags (bit 0: reading), +0x10
                                   // buffer, +0x24 resource id (FUN_180189be0, FUN_180189340, FUN_1801898e0)

// A table holds the resource, read completely: state 2 (read) or 3 (requested again), not reading, with a buffer.
// `reading`: or it is still being read (state 1).
bool TableHas(const u8* table, int res, bool reading)
{
    int n = *(const int*)(table + 0x10);
    const u8* e = *(const u8* const*)(table + 0x18);
    for (int k = 0; e != nullptr && k < n; ++k, e += kEntrySize) {
        if (*(const int*)(e + 0x24) != res)
            continue;
        int state = *(const int*)e;
        if (reading && state >= 1 && state <= 3)
            return true;
        if ((state == 2 || state == 3) && (*(const u32*)(e + 8) & 1) == 0 && *(const void* const*)(e + 0x10) != nullptr)
            return true;
    }
    return false;
}

bool TableHasLoaded(const u8* table, int res) { return TableHas(table, res, false); }

bool IsHxtx(const void* tex) { return tex != nullptr && *(const u32*)tex == 0x58545848u; }   // "HXTX"

int g_iconRequested = 0;   // the resource id we requested (0: none)
bool g_iconReady = false;
bool g_iconClosing = false;   // the page closed while the picture was being read: release it afterwards

void* IconTexture(int itemId)
{
    u8* mgr = *(u8**)ext::DAT_1807ab210;
    const int* arc = *(const int**)ext::DAT_180b6ac30;
    if (mgr == nullptr || arc == nullptr || itemId <= 0)
        return nullptr;
    const int res = itemId | 0xa00;
    if (res == g_iconRequested) {
        if (!g_iconReady)
            return nullptr;   // still being read
        void* buf = ((void*(*)(void*, u32))ext::FUN_180189be0)(ext::DAT_180799b00, (u32)res);
        void* own = buf != nullptr ? ((void*(*)(void*, void*, int))ext::FUN_1801b1770)(buf, ext::DAT_180672100, 0) : nullptr;
        return IsHxtx(own) ? own : nullptr;
    }
    if (!TableHasLoaded(ext::DAT_18089bad0, res) && !TableHasLoaded(ext::DAT_180799b00, res))
        return nullptr;
    const u8* base = (const u8*)arc;
    const u8* fallback = base + *(const u64*)(base + (u32)arc[arc[0]] + 0x30);
    void* tex = (void*)((u64(*)(void*, int))ext::FUN_180496d50)(mgr, res);
    if (tex == (const void*)fallback || !IsHxtx(tex))
        return nullptr;
    return tex;
}

int g_firstDrawLogged = 0;

// The page's items the book is drawn from (hidden; the layout update keeps their drawn fields current).
constexpr u8 kPlate = 0x90;      // value plate of row 0: only its drawn rect (the canvas's right edge)
constexpr u8 kBar = 0x60;        // bar of row 0: every plank (name, cells, page tag)
constexpr u8 kBar1 = 0x61;       // bar of row 1: the row pitch
constexpr u8 kLabel = 0x16;      // label of row 0: every text
constexpr u8 kExitButton = 0x33; // the settings pages' bottom button (OK there), its text 0x23: "Close Trophies"
constexpr u8 kExitText = 0x23;
constexpr u8 kCursorItem = 4;    // the page cursor: anim 0x0e puts it on that button, as the settings view does
constexpr float kBarEndU = 0.04f;                         // the bar's frame ends
constexpr float kCanvasRows = 6.1f;                       // canvas height in row pitches (the five rows took 4.8)
constexpr float kCanvasMargin = 8.0f;                     // canvas inset from the rows' left edge (each side)
constexpr float kLayoutWidth = 512.0f;                    // the layout's coordinate width (centred canvas)
constexpr float kLockedShade = 0.4f;                      // a locked cell: 40 % brightness
constexpr u32 kIconColour = 0x80808080u;
constexpr u32 kSilhouette = 0x50181818u;                  // the panel's picture of a locked entry: faint, dark
constexpr float kSelectGrow = 0.075f;                     // the selected cell: 15 % larger (7.5 % each side)

// The selected cell: brighter, a little toward red (bytes r g b a; 0x80 = the texture as is).
u32 SelectedColour(u32 c)
{
    const float f[3] = { 1.80f, 1.25f, 1.10f };
    u32 out = c & 0xff000000u;
    for (int k = 0; k < 3; ++k) {
        float v = (float)((c >> (8 * k)) & 0xff) * f[k] + (k == 0 ? 24.0f : 8.0f);
        out |= (v > 255.0f ? 255u : (u32)v) << (8 * k);
    }
    return out;
}

} // namespace

const char* TrophyViewMsgAscii(uint16_t msgId)
{
    int id = g_grid.Index() + 1;
    if (msgId == kMsgTrophyTitle)
        return "Trophies";
    if (msgId == kMsgTrophyName)
        return TrophyShownName(id);
    if (msgId == kMsgTrophyDesc)
        return TrophyShownDesc(id);
    if (msgId == kMsgTrophyState)
        return TrophyStateText(id, g_stateBuf, sizeof(g_stateBuf));
    if (msgId == kMsgTrophyPage)
        return TrophyPageText(g_grid.Page(), g_pageBuf, sizeof(g_pageBuf));
    if (msgId >= kMsgTrophyCell0 && msgId < kMsgTrophyCell0 + TrophyGridModel::kPerPage) {
        int c = msgId - kMsgTrophyCell0;
        int idx = g_grid.IndexAtCell(c);
        return idx < 0 ? "" : TrophyCellText(idx + 1, g_cellBuf[c], sizeof(g_cellBuf[c]));
    }
    return nullptr;
}

void TrophyViewOpen(void* page, void* layout)
{
    (void)layout;
    g_grid.Open();
    g_loggedIndex = -1;
    g_logView = true;
    Show(page, 0x29, true);   // the page frame
    // The rows, cursor, buttons, message window and footer: hidden (the book draws copies of the row items).
    for (int s = 0; s < 5; ++s) {
        Show(page, (u8)(0x60 + s), false);
        Show(page, (u8)(0x90 + s), false);
        Show(page, (u8)(0x40 + 2 * s), false);
        Show(page, (u8)(0x41 + 2 * s), false);
        Show(page, (u8)(0x16 + 2 * s), false);
        Show(page, (u8)(0x17 + 2 * s), false);
    }
    Show(page, kCursorItem, false);
    Show(page, 0x32, false);
    Show(page, 0x22, false);
    // The exit button: the settings view's bottom button, labelled for this page.
    Show(page, kExitButton, true);
    Show(page, kExitText, true);
    Text(page, kExitText, kMsgTrophyClose);
    g_firstDrawLogged = 0;
    Show(page, 0x28, false);
    Show(page, 0, false);
    Show(page, 0x50, false);
    Text(page, 0x15, kMsgTrophyTitle);
}

bool TrophyViewProc(void* page, void* layout)
{
    PageInput in = {};
    in.decide = Bit(ext::DAT_180b6ad20, 0x4a);
    in.cancel = Bit(ext::DAT_180b6ad20, 0x4b);
    in.left = Bit(ext::DAT_180b6ad20, 0x4e);
    in.right = Bit(ext::DAT_180b6ad20, 0x4f);
    in.upRep = Bit(ext::DAT_180b6ad58, 0x4c);
    in.downRep = Bit(ext::DAT_180b6ad58, 0x4d);
    in.leftRep = Bit(ext::DAT_180b6ad58, 0x4e);
    in.rightRep = Bit(ext::DAT_180b6ad58, 0x4f);
    int testMove = UiSelfTestTakeMove();   // OPENKAMI_UI_SELFTEST: 1 Right, 2 Down, 3 Back (moves on repeat bits)
    if (testMove == 1) {
        in.right = true;
        in.rightRep = true;
    } else if (testMove == 2) {
        in.downRep = true;
    } else if (testMove == 3) {
        in.cancel = true;
    }
    PageEvent ev = g_grid.Input(in);
    if (testMove != 0)
        UiLog("selftest: %s -> entry %d (page %d, cell %d)%s", testMove == 1 ? "Right" : testMove == 2 ? "Down" : "Back", g_grid.Index() + 1,
              g_grid.Page() + 1, g_grid.Cell(), g_grid.OnExit() ? ", exit button selected" : "");
    if (ev.se != 0)
        PlaySystemSe(ev.se);
    if (ev.leave)
        return true;
    TrophyViewUpdateDisp(page, layout);
    return false;
}

// As the settings view's updateDisp for its buttons: the selected button pulses and the cursor (anim 0x0e) sits on it.
void TrophyViewUpdateDisp(void* page, void* layout)
{
    Text(page, 0x15, kMsgTrophyTitle);
    Text(page, kExitText, kMsgTrophyClose);
    float scale = 1.0f;
    if (g_grid.OnExit()) {
        u32 fc = *(u32*)ext::DAT_180b6ac20;
        scale = sinf((float)((fc * 10u) % 360u) * 0.017453292f) * 0.01f + 1.01f;
    }
    ((void(*)(void*, u8, float, float))ext::FUN_1801b6f20)(layout, kExitButton, scale, scale);
    Show(page, kCursorItem, g_grid.OnExit());
    if (g_grid.OnExit())
        ((void(*)(void*, u8, u8))ext::FUN_1804085a0)(page, kCursorItem, 0x0e);
}

int TrophyViewDrawCount() { return g_drawCount; }

// After the layout's draw (OpenKamiSettingsPage::refresh): the whole book, from copies of the hidden row items.
// Round 7 (designer review of self-test 2): only the row bar's texture (the soft plank behind the row labels); the
// row plate's texture has black concave ends that do not slice. No panel box; text lines on one centre line; cells
// are bar planks (2:1, the grid 85 % of the width), locked ones at 40 %; the selected one brighter, redder and 15 %
// larger (round 8: no cursor arrow, it overlapped the neighbour); the page tag a plank sized to its text.
void TrophyViewDraw(void* page, void* layout)
{
    (void)page;
    const u8* bar = Item(layout, kBar);
    const u8* bar1 = Item(layout, kBar1);
    const u8* plate = Item(layout, kPlate);
    const u8* label = Item(layout, kLabel);
    LRect rb0, rb1, rp;
    if (bar == nullptr || bar1 == nullptr || label == nullptr || plate == nullptr || !ItemDrawnRect(bar, &rb0) ||
        !ItemDrawnRect(bar1, &rb1) || !ItemDrawnRect(plate, &rp))
        return;
    float pitch = rb1.Cy() - rb0.Cy();
    if (!(pitch > 0.0f))
        return;
    // The canvas: the rows' left edge to the same margin on the right of the 512-wide layout space (centred).
    float x0 = rb0.x0 + kCanvasMargin;
    LRect canvas = { x0, rb0.y0, kLayoutWidth - x0, rb0.y0 + kCanvasRows * pitch };
    LRect rbtn;
    const u8* button = Item(layout, kExitButton);
    if (button != nullptr && ItemDrawnRect(button, &rbtn) && rbtn.y0 - 0.15f * pitch < canvas.y1 &&
        rbtn.y0 - 0.15f * pitch > canvas.y0 + 3.0f * pitch)
        canvas.y1 = rbtn.y0 - 0.15f * pitch;   // the book ends above the exit button
    const int sel = g_grid.Index(), id = sel + 1;
    const bool unlocked = IsTrophyUnlocked(id);
    void* icon = IconTexture(TrophyIconItem(id));
    BookGeom g;
    if (!ComputeBookGeom(canvas, &g, icon != nullptr))
        return;
    const u32 barColour = OpaqueColour(*(const u32*)(bar + 0x50));
    const float barEnd = rb0.W() * kBarEndU;

    // Order (LayoutDraw.h): every piece takes the label's key and the pieces are drawn in the order queued.
    const int keyList = label[0x80];
    const int keyPriority = *(const s16*)(label + 0x7a);
    ++g_drawCount;
    if (!g_firstDrawLogged) {
        g_firstDrawLogged = 1;
        UiLog("trophy book: first draw at frame %u; pictures %s", *(u32*)ext::DAT_180b6ac20,
              IconTexture(TrophyIconItem(1)) != nullptr ? "loaded" : "not loaded yet");
    }
    LayoutDrawer d;
    d.Begin(layout);
    d.SetKey(keyList, keyPriority);
    d.SetDeferred(true);
    if (g_logView) {
        g_logView = false;
        d.SetLog(true);
        LogLayoutItems("trophy book page", layout);
        UiLog("trophy book: order key %d/%d (the label's); canvas %.1f,%.1f..%.1f,%.1f pitch %.1f; bar %08x flags %08x;"
              " entry %d, icon %s", keyList, keyPriority, canvas.x0, canvas.y0, canvas.x1,
              canvas.y1, pitch, *(const u32*)(bar + 0x50), *(const u32*)(bar + 0xa8), id, icon != nullptr ? "set" : "null");
    }

    // The panel: no box. The picture (only when the game has it loaded), the name on a plank sized to it, the
    // description and the state, all on the same centre line.
    if (icon != nullptr)
        d.Picture(bar, icon, g.icon, unlocked ? kIconColour : kSilhouette);
    float w1, h1;
    float logName = 0.0f;
    if (MeasureItemText(label, TrophyShownName(id), &w1, &h1)) {
        float padX = barEnd + 0.30f * g.nameBox.H();
        float s = FitTextScale(w1, h1, g.nameBox.W() - 2.0f * padX, 0.62f * g.nameBox.H(), 1.0f);
        LRect plank = PlankForText(g.nameBox, s * w1, g.nameBox.H(), padX, 0.0f);
        d.Sliced(bar, plank, kBarEndU, 0.0f, barColour);
        d.Text(label, kMsgTrophyName, plank.Cx(), plank.Cy(), s);
        logName = s;
    }
    if (MeasureItemText(label, TrophyShownDesc(id), &w1, &h1))
        d.Text(label, kMsgTrophyDesc, g.descBox.Cx(), g.descBox.Cy(),
               FitTextScale(w1, h1, g.descBox.W(), g.descBox.H(), 0.85f));
    if (MeasureItemText(label, TrophyStateText(id, g_stateBuf, sizeof(g_stateBuf)), &w1, &h1))
        d.Text(label, kMsgTrophyState, g.stateBox.Cx(), g.stateBox.Cy(),
               FitTextScale(w1, h1, g.stateBox.W(), g.stateBox.H(), 0.75f));

    // The page tag: a plank around its measured text (the text first fitted to the tag's box minus the margins).
    if (MeasureItemText(label, TrophyPageText(g_grid.Page(), g_pageBuf, sizeof(g_pageBuf)), &w1, &h1)) {
        float padX = barEnd + 0.40f * g.pageBox.H();
        float s = FitTextScale(w1, h1, g.pageBox.W() - 2.0f * padX, 0.60f * g.pageBox.H(), 0.6f);
        LRect tag = PlankForText(g.pageBox, s * w1, g.pageBox.H(), padX, 0.0f);
        d.Sliced(bar, tag, kBarEndU, 0.0f, ScaleColour(barColour, 0.9f));
        d.Text(label, kMsgTrophyPage, tag.Cx(), tag.Cy(), s);
    }

    // The grid: one plank per entry, locked ones darker; the selected one brighter, redder and larger.
    u32 fc = *(u32*)ext::DAT_180b6ac20;
    float pulse = sinf((float)((fc * 10u) % 360u) * 0.017453292f) * 0.15f + 1.0f;
    for (int c = 0; c < TrophyGridModel::kPerPage; ++c) {
        int idx = g_grid.IndexAtCell(c);
        if (idx < 0)
            continue;
        LRect cell = g.cells[c];
        bool on = IsTrophyUnlocked(idx + 1);
        u32 colour = on ? barColour : ScaleColour(barColour, kLockedShade);
        if (idx == sel && !g_grid.OnExit()) {   // the exit button has the focus: no cell highlighted
            float mx = cell.W() * kSelectGrow * pulse, my = cell.H() * kSelectGrow * pulse;
            cell = { cell.x0 - mx, cell.y0 - my, cell.x1 + mx, cell.y1 + my };
            colour = SelectedColour(colour);
        }
        float end = barEnd < 0.25f * cell.W() ? barEnd : 0.25f * cell.W();
        d.Sliced(bar, cell, end / (rb0.W() > 0.0f ? rb0.W() : 1.0f), 0.0f, colour);
        void* cellIcon = on ? IconTexture(TrophyIconItem(idx + 1)) : nullptr;
        CellGeom cg = ComputeCellGeom(cell, cellIcon != nullptr);
        if (cellIcon != nullptr)
            d.Picture(bar, cellIcon, cg.icon, kIconColour);
        if (MeasureItemText(label, TrophyCellText(idx + 1, g_cellBuf[c], sizeof(g_cellBuf[c])), &w1, &h1))
            d.Text(label, (uint16_t)(kMsgTrophyCell0 + c), cg.number.Cx(), cg.number.Cy(),
                   FitTextScale(w1, h1, cg.number.W(), cg.number.H(), 1.0f));
    }
    d.End();
    d.SetLog(false);

    if (g_loggedIndex != sel) {
        // One line per selection for the play-test report.
        g_loggedIndex = sel;
        UiLog("trophy book: entry %d page %d, name scale %.2f, icon %s (canvas %.0f,%.0f..%.0f,%.0f pitch %.0f)", id,
              g_grid.Page() + 1, logName, icon != nullptr ? "set" : "null",
              canvas.x0, canvas.y0, canvas.x1, canvas.y1, pitch);
    }
}

// The OpenKami page opens: request the trophies' picture, unless the game has it in a table already.
void TrophyIconOpen()
{
    const int res = TrophyIconItem(1) | 0xa00;
    g_iconClosing = false;   // opened again before the read ended: keep it
    if (g_iconRequested != 0 || TableHas(ext::DAT_18089bad0, res, true) || TableHas(ext::DAT_180799b00, res, true))
        return;
    g_iconReady = false;
    if (((bool(*)(void*, int, u64))ext::FUN_180189430)(ext::DAT_180799b00, res, 0))
        g_iconRequested = res;
    UiLog("trophy book: picture %03x %s at frame %u", res, g_iconRequested ? "requested" : "refused", *(u32*)ext::DAT_180b6ac20);
}

static void ReleaseIcon()
{
    // A reference is the game's (our request adds none): then the resource stays, and the game releases it.
    if (((int(*)(void*, int))ext::FUN_180188d60)(ext::DAT_180799b00, g_iconRequested) == 0)
        ((void(*)(void*, int, int))ext::FUN_18018a1e0)(ext::DAT_180799b00, g_iconRequested, 1);
    g_iconRequested = 0;
    g_iconReady = false;
    g_iconClosing = false;
}

// Start of every frame.
void TrophyIconFrame()
{
    if (g_iconRequested == 0 || g_iconReady)
        return;
    if (!TableHas(ext::DAT_180799b00, g_iconRequested, true)) {   // the game emptied its table
        g_iconRequested = 0;
        g_iconClosing = false;
        return;
    }
    g_iconReady = ((bool(*)(void*, int))ext::FUN_180189170)(ext::DAT_180799b00, g_iconRequested);
    if (g_iconReady) {
        UiLog("trophy book: picture %03x read at frame %u: %s", g_iconRequested, *(u32*)ext::DAT_180b6ac20,
              IconTexture(TrophyIconItem(1)) != nullptr ? "usable" : "NO TEXTURE");
        if (g_iconClosing)
            ReleaseIcon();
    }
}

// The page closes. The table frees a released buffer within a few frames, read or not, so a release waits for the read.
void TrophyIconClose()
{
    if (g_iconRequested == 0)
        return;
    if (g_iconReady)
        ReleaseIcon();
    else
        g_iconClosing = true;
}

} // namespace openkami
