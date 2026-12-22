// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami: extra sprites and texts drawn from copies of a cIddLayout's own items.
// A copy of an item (200 bytes) with our position, size, UV sub-rectangle, colour or message, handed to
// the game's own item draws (sprite FUN_1801b3e90, text FUN_1801b3a30) right after the layout's draw (FUN_1801b8260):
// any number of pieces at any position, in the layout's own textures and font. OpenKami's own code.
#pragma once

#include <stddef.h>
#include <stdint.h>

namespace openkami {

// ---- Pure geometry (unit-tested) ---------------------------------------------------------------------------------

struct LRect {
    float x0, y0, x1, y1;
    float W() const { return x1 - x0; }
    float H() const { return y1 - y0; }
    float Cx() const { return (x0 + x1) * 0.5f; }
    float Cy() const { return (y0 + y1) * 0.5f; }
};
bool RectInside(const LRect& inner, const LRect& outer, float eps = 0.01f);
bool RectsOverlap(const LRect& a, const LRect& b, float eps = 0.01f);

// One piece of a sliced sprite: where it goes and which part of the source (UV fractions 0..1 of the source's own UV
// range).
struct SlicePiece {
    LRect dst;
    float fu0, fv0, fu1, fv1;
};
// Nine-slice (three-slice with endV 0): the source's ends (endU of its width at each side, endV of its height) keep
// their size srcW * endU / srcH * endV; only the middle stretches. A target smaller than its two ends shrinks the ends
// to half of it each. Empty pieces are left out. Returns the number of pieces (<= 9).
int SliceSprite(const LRect& dst, float srcW, float srcH, float endU, float endV, SlicePiece out[9]);

// The largest scale <= maxScale at which a text of extent (w1, h1) at scale 1 fits (maxW, maxH); 0 for bad input.
float FitTextScale(float w1, float h1, float maxW, float maxH, float maxScale);

// ---- Game side ---------------------------------------------------------------------------------------------------

constexpr int kItemSize = 200;

// The drawn rectangle of an item (+0x3c/+0x40 drawn position, +0x44/+0x48 drawn scale x +0x5c/+0x60 size, +0x85
// anchor: 0 centre, 1 top left, 2 top right, 3 / 4 bottom left / right).
bool ItemDrawnRect(const uint8_t* item, LRect* out);

// Text extent at scale 1 of `ascii` as text item `item` would draw it (FUN_1801ca2f0 on a copy of the text context,
// set up as FUN_1801b3a30 sets it: scale 1, the item record's letter spacing).
bool MeasureItemText(const uint8_t* item, const char* ascii, float* w, float* h);

// Draw order: a sprite or text piece is not drawn when it is
// submitted but linked into one of the renderer's ordering tables (Unk_1809CF240::m_lists[item +0x80], a
// cModelDrawList, 0x1803df4c0) at slot (capacity - item +0x7a): the slots are drawn from 0 up, so a larger +0x7a
// is further back, and inside one slot a node is pushed at the head, so the LATER submission is drawn FIRST (behind).
// Copies therefore take an explicit order key (list, priority) and, when deferred, are submitted in reverse.
class LayoutDrawer {
public:
    // Call right after the layout's own draw (FUN_1801b8260), in the same frame.
    void Begin(void* layout);
    // Every following piece gets this order key (item +0x80 list, +0x7a priority) instead of its source's.
    void SetKey(int list, int priority) { m_keyList = list; m_keyPriority = priority; }
    // Deferred: pieces are queued and End() submits them last-first, so that inside one ordering slot they are drawn
    // in the order queued (the first queued furthest back): queue back to front, as a painter draws.
    void SetDeferred(bool on) { m_deferred = on; }
    void End();
    // A piece of sprite item `src` (its texture, colour bits, depth); colour as the item's +0x50 (bytes r g b a,
    // 0x80 = full). texture: null keeps the source's. rotation: the drawn rotation (+0x4c, radians; 0 upright).
    void Piece(const uint8_t* src, const SlicePiece& p, uint32_t colour, void* texture = nullptr, float rotation = 0.0f);
    // Sprite `src` sliced into dst (SliceSprite with the source's drawn size).
    void Sliced(const uint8_t* src, const LRect& dst, float endU, float endV, uint32_t colour);
    // The whole texture `texture` (an hx::Texture*) in dst, drawn as sprite `src` draws.
    void Picture(const uint8_t* src, void* texture, const LRect& dst, uint32_t colour);
    // Text item `src` with message `msg` centred on (cx, cy) at `scale`.
    void Text(const uint8_t* src, uint16_t msg, float cx, float cy, float scale);

    void SetLog(bool on) { m_log = on; }   // log every piece to the UI log (UiLog)

private:
    void Submit(uint8_t* it);
    void Queue(uint8_t* it);
    void ApplyKey(uint8_t* it) const;
    bool m_log;
    bool m_deferred;
    int m_keyList;       // -1: the source's
    int m_keyPriority;
    int m_queued;
    void* m_layout;
    alignas(16) uint8_t m_ctx[0x100];
};

// One line per item of `layout` that its draw would draw (not hidden or skipped): id, kind, order key (+0x80 list,
// +0x7a priority), loop priority +0x7e, depth, colour, flags, drawn rect. Diagnostics for the UI log.
void LogLayoutItems(const char* what, const void* layout);

uint32_t ScaleColour(uint32_t colour, float rgb);   // rgb bytes times rgb (alpha kept)
// A colour for a copy: the source's rgb (grey 0x80 when it has none) at full alpha (0x80). Row items rest at alpha 0
// until their page's colour animation runs; a copy must not inherit that.
uint32_t OpaqueColour(uint32_t sourceColour);
// One line to <user data>/trophy_ui.log (the folder of trophies.txt; the file starts new each session).
void UiLog(const char* fmt, ...);

} // namespace openkami
