// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami: extra sprites and texts from copies of a layout's items (include/openkami/LayoutDraw.h). OpenKami's own
// code; the item fields and the draws are the original's (FUN_1801b8260 draws each item with FUN_1801b3e90 (sprite)
// or FUN_1801b3a30 (text); neither looks at where the item lives, only at its fields).
#include "openkami/LayoutDraw.h"

#include <stdarg.h>
#include <stdio.h>
#include <string.h>

#include "auto/d2auto.h"
#include "m2/Platform.h"
#include "openkami/SettingsPage.h"

namespace ext {
extern u8 DAT_1809c15a0[];   // the layout text context
extern u8 DAT_180b6ac48[];   // language (int)
void FUN_1801b3e90();        // sprite item draw (layout, sprite context, item)
void FUN_1801b3a30();        // text item draw (layout, item)
void FUN_1803e0260();        // sprite context defaults
void FUN_1801cbef0();        // text context font
void FUN_1801ca2f0();        // text extent of a glyph string
} // namespace ext

namespace openkami {

bool RectInside(const LRect& in, const LRect& out, float eps)
{
    return in.x0 >= out.x0 - eps && in.y0 >= out.y0 - eps && in.x1 <= out.x1 + eps && in.y1 <= out.y1 + eps;
}

bool RectsOverlap(const LRect& a, const LRect& b, float eps)
{
    return a.x0 < b.x1 - eps && b.x0 < a.x1 - eps && a.y0 < b.y1 - eps && b.y0 < a.y1 - eps;
}

namespace {

// The three spans of one axis: [lo, lo + e], [lo + e, hi - e], [hi - e, hi] with source shares [0, s], [s, 1 - s],
// [1 - s, 1]; e = the end's native size, at most half the span.
int Spans(float lo, float hi, float native, float share, float d[4], float f[4])
{
    float e = native * share;
    if (!(share > 0.0f) || !(e > 0.0f)) {
        d[0] = lo; d[1] = hi;
        f[0] = 0.0f; f[1] = 1.0f;
        return 1;
    }
    if (e * 2.0f > hi - lo)
        e = (hi - lo) * 0.5f;
    d[0] = lo; d[1] = lo + e; d[2] = hi - e; d[3] = hi;
    f[0] = 0.0f; f[1] = share; f[2] = 1.0f - share; f[3] = 1.0f;
    return 3;
}

} // namespace

int SliceSprite(const LRect& dst, float srcW, float srcH, float endU, float endV, SlicePiece out[9])
{
    if (out == nullptr || !(dst.W() > 0.0f) || !(dst.H() > 0.0f))
        return 0;
    float dx[4], fx[4], dy[4], fy[4];
    int nx = Spans(dst.x0, dst.x1, srcW, endU, dx, fx);
    int ny = Spans(dst.y0, dst.y1, srcH, endV, dy, fy);
    int n = 0;
    for (int j = 0; j < ny; ++j) {
        for (int i = 0; i < nx; ++i) {
            if (!(dx[i + 1] - dx[i] > 0.0f) || !(dy[j + 1] - dy[j] > 0.0f))
                continue;
            SlicePiece& p = out[n++];
            p.dst = { dx[i], dy[j], dx[i + 1], dy[j + 1] };
            p.fu0 = fx[i];
            p.fu1 = fx[i + 1];
            p.fv0 = fy[j];
            p.fv1 = fy[j + 1];
        }
    }
    return n;
}

float FitTextScale(float w1, float h1, float maxW, float maxH, float maxScale)
{
    if (!(w1 > 0.0f) || !(h1 > 0.0f) || !(maxW > 0.0f) || !(maxH > 0.0f) || !(maxScale > 0.0f))
        return 0.0f;
    float s = maxScale;
    if (s * w1 > maxW)
        s = maxW / w1;
    if (s * h1 > maxH)
        s = maxH / h1;
    return s;
}

uint32_t ScaleColour(uint32_t c, float rgb)
{
    uint32_t out = c & 0xff000000u;
    for (int k = 0; k < 3; ++k) {
        float v = (float)((c >> (8 * k)) & 0xff) * rgb;
        uint32_t b = v < 0.0f ? 0u : (v > 255.0f ? 255u : (uint32_t)v);
        out |= b << (8 * k);
    }
    return out;
}

uint32_t OpaqueColour(uint32_t c)
{
    if ((c & 0x00ffffffu) == 0)
        c = 0x808080u;
    return (c & 0x00ffffffu) | 0x80000000u;
}

// ---- Game side ---------------------------------------------------------------------------------------------------

bool ItemDrawnRect(const uint8_t* it, LRect* r)
{
    if (it == nullptr || r == nullptr)
        return false;
    float w = *(const float*)(it + 0x44) * *(const float*)(it + 0x5c);
    float h = *(const float*)(it + 0x48) * *(const float*)(it + 0x60);
    float x = *(const float*)(it + 0x3c);
    float y = *(const float*)(it + 0x40);
    if (!(w > 0.0f) || !(h > 0.0f))
        return false;
    switch (it[0x85]) {
    case 1: x += w * 0.5f; y += h * 0.5f; break;
    case 2: x -= w * 0.5f; y += h * 0.5f; break;
    case 3: x += w * 0.5f; y -= h * 0.5f; break;
    case 4: x -= w * 0.5f; y -= h * 0.5f; break;
    default: break;
    }
    *r = { x - w * 0.5f, y - h * 0.5f, x + w * 0.5f, y + h * 0.5f };
    return true;
}

bool MeasureItemText(const uint8_t* item, const char* ascii, float* w, float* h)
{
    *w = 0.0f;
    *h = 0.0f;
    if (item == nullptr || ascii == nullptr || ascii[0] == '\0')
        return false;
    uint16_t glyphs[64];
    EncodeGameText(ascii, glyphs, 64);
    alignas(16) u8 ctx[0x100];
    memcpy(ctx, ext::DAT_1809c15a0, sizeof(ctx));
    *(float*)(ctx + 0x5c) = 0.98f;   // FUN_1801cc0a0 at scale 1
    *(float*)(ctx + 0x60) = 0.98f;
    const u8* rec = *(const u8* const*)(item + 0x90);
    if (rec != nullptr) {
        int lang = *(const int*)ext::DAT_180b6ac48;
        *(float*)(ctx + 0x44) = (float)((lang != 0) + 1) * *(const float*)(rec + 0x2e4);
        *(float*)(ctx + 0x48) = lang == 0 ? 4.0f : 0.0f;
    }
    ctx[0xf0] = 0;
    ctx[0xf1] = 0;
    ctx[0xf2] = 0;
    ((void(*)(void*, const uint16_t*, float*, float*))ext::FUN_1801ca2f0)(ctx, glyphs, w, h);
    return *w > 0.0f && *h > 0.0f;
}

// ---- The UI log: <user data>/trophy_ui.log (the folder of trophies.txt), new each session ------------------------

namespace {
bool g_uiLogStarted = false;
}

void UiLog(const char* fmt, ...)
{
    char path[512];
    const char* root = m2::GetLocalUserDataRootDirectory();
    if (root == nullptr)
        return;
    snprintf(path, sizeof(path), "%s/trophy_ui.log", root);
    FILE* f = fopen(path, g_uiLogStarted ? "ab" : "wb");
    if (f == nullptr)
        return;
    g_uiLogStarted = true;
    char line[640];
    va_list ap;
    va_start(ap, fmt);
    int n = vsnprintf(line, sizeof(line) - 1, fmt, ap);
    va_end(ap);
    if (n < 0)
        n = 0;
    if (n > (int)sizeof(line) - 2)
        n = (int)sizeof(line) - 2;
    line[n++] = '\n';
    fwrite(line, 1, (size_t)n, f);   // fwrite / fopen / fclose: the CRT calls main.dll already links
    fclose(f);
}

namespace {

// What the draw will see of a copy (logged on the first frame of a toast or a book view).
void LogItem(const char* what, const u8* it)
{
    const void* tex = *(void* const*)(it + 0xa0);
    UiLog("  %s kind %d tex %s (idd %d/%d) colour %08x alpha %02x flags %08x anchor %d rect x %.1f y %.1f w %.1f h %.1f"
          " uv %.3f,%.3f..%.3f,%.3f depth %.0f msg %04x scale %.2f key %d/%d", what, it[0x84], tex != nullptr ? "set" : "null",
          it[0x7c], it[0x7d], *(const u32*)(it + 0x50), it[0x53], *(const u32*)(it + 0xa8), it[0x85],
          *(const float*)(it + 0x3c), *(const float*)(it + 0x40), *(const float*)(it + 0x44) * *(const float*)(it + 0x5c),
          *(const float*)(it + 0x48) * *(const float*)(it + 0x60), *(const float*)(it + 0x64), *(const float*)(it + 0x68),
          *(const float*)(it + 0x6c), *(const float*)(it + 0x70), *(const float*)(it + 0x28), *(const u16*)(it + 0x78),
          *(const float*)(it + 0x44), it[0x80], *(const s16*)(it + 0x7a));
}

// Flags a copy must not carry from its source: hidden (bit 29) and the draw loop's other skip bit (27).
constexpr u32 kSkipFlags = 0x28000000u;

} // namespace

// Deferred pieces (one LayoutDrawer at a time: the HUD and the options page draw on the game thread). Zero-init.
constexpr int kMaxQueued = 320;
alignas(16) u8 g_queue[kMaxQueued][kItemSize];

void LayoutDrawer::Begin(void* layout)
{
    m_log = false;
    m_deferred = false;
    m_keyList = -1;
    m_keyPriority = 0;
    m_queued = 0;
    m_layout = layout;
    memset(m_ctx, 0, sizeof(m_ctx));
    ((void(*)(void*))ext::FUN_1803e0260)(m_ctx);   // as FUN_1801b8260 prepares its sprite context
}

void LayoutDrawer::ApplyKey(u8* it) const
{
    if (m_keyList < 0)
        return;
    it[0x80] = (u8)m_keyList;
    *(s16*)(it + 0x7a) = (s16)m_keyPriority;
}

void LayoutDrawer::Submit(u8* it)
{
    if (it[0x84] == 2) {
        // As FUN_1801b8260 before each item: reset once per frame by the layout's draw; the font of this item.
        ((void(*)(void*, int))ext::FUN_1801cbef0)(ext::DAT_1809c15a0, 2);
        int font = *(const int*)(it + 0xb8);
        if (font != 6)
            ((void(*)(void*, int))ext::FUN_1801cbef0)(ext::DAT_1809c15a0, font);
        ((void(*)(void*, void*))ext::FUN_1801b3a30)(m_layout, it);
    } else {
        ((void(*)(void*, void*, void*))ext::FUN_1801b3e90)(m_layout, m_ctx, it);
    }
}

void LayoutDrawer::Queue(u8* it)
{
    if (!m_deferred) {
        Submit(it);
        return;
    }
    if (m_queued < kMaxQueued)
        memcpy(g_queue[m_queued++], it, kItemSize);
}

void LayoutDrawer::End()
{
    if (m_layout == nullptr)
        return;
    if (m_log && m_queued > 0)
        UiLog("  (%d pieces submitted last-first: drawn in the order queued, the first furthest back)", m_queued);
    for (int i = m_queued - 1; i >= 0; --i)
        Submit(g_queue[i]);
    m_queued = 0;
}

void LayoutDrawer::Piece(const uint8_t* src, const SlicePiece& p, uint32_t colour, void* texture, float rotation)
{
    if (m_layout == nullptr || src == nullptr)
        return;
    alignas(16) u8 it[kItemSize];
    memcpy(it, src, sizeof(it));
    float u0 = *(const float*)(src + 0x64), v0 = *(const float*)(src + 0x68);
    float u1 = *(const float*)(src + 0x6c), v1 = *(const float*)(src + 0x70);
    if (texture != nullptr) {
        *(void**)(it + 0xa0) = texture;
        u0 = 0.0f; v0 = 0.0f; u1 = 1.0f; v1 = 1.0f;
    }
    it[0x84] = 0;                                     // a sprite
    it[0x85] = 0;                                     // centred
    *(float*)(it + 0x3c) = p.dst.Cx();
    *(float*)(it + 0x40) = p.dst.Cy();
    *(float*)(it + 0x44) = 1.0f;
    *(float*)(it + 0x48) = 1.0f;
    *(float*)(it + 0x4c) = rotation;                  // 0: upright
    *(float*)(it + 0x5c) = p.dst.W();
    *(float*)(it + 0x60) = p.dst.H();
    *(float*)(it + 0x64) = u0 + (u1 - u0) * p.fu0;
    *(float*)(it + 0x68) = v0 + (v1 - v0) * p.fv0;
    *(float*)(it + 0x6c) = u0 + (u1 - u0) * p.fu1;
    *(float*)(it + 0x70) = v0 + (v1 - v0) * p.fv1;
    *(uint32_t*)(it + 0x50) = colour;
    *(uint32_t*)(it + 0xa8) &= ~kSkipFlags;
    ApplyKey(it);
    if (m_log)
        LogItem("sprite", it);
    Queue(it);
}

void LayoutDrawer::Sliced(const uint8_t* src, const LRect& dst, float endU, float endV, uint32_t colour)
{
    LRect s;
    if (!ItemDrawnRect(src, &s))
        return;
    SlicePiece pieces[9];
    int n = SliceSprite(dst, s.W(), s.H(), endU, endV, pieces);
    for (int i = 0; i < n; ++i)
        Piece(src, pieces[i], colour);
}

void LayoutDrawer::Picture(const uint8_t* src, void* texture, const LRect& dst, uint32_t colour)
{
    if (texture == nullptr)
        return;
    SlicePiece p = { dst, 0.0f, 0.0f, 1.0f, 1.0f };
    Piece(src, p, colour, texture);
}

void LayoutDrawer::Text(const uint8_t* src, uint16_t msg, float cx, float cy, float scale)
{
    if (m_layout == nullptr || src == nullptr || !(scale > 0.0f))
        return;
    alignas(16) u8 it[kItemSize];
    memcpy(it, src, sizeof(it));
    it[0x84] = 2;                                     // text
    it[0x85] = 0;                                     // centred (FUN_1801b3a30 mode 3)
    *(uint16_t*)(it + 0x78) = msg;
    *(float*)(it + 0x3c) = cx;
    *(float*)(it + 0x40) = cy;
    *(float*)(it + 0x44) = scale;
    *(float*)(it + 0x48) = scale;
    *(uint32_t*)(it + 0xbc) = 0;                      // no width limit
    *(uint32_t*)(it + 0xa8) &= ~kSkipFlags;
    ApplyKey(it);
    if (m_log)
        LogItem("text", it);
    Queue(it);
}

void LogLayoutItems(const char* what, const void* layout)
{
    const u8* l = (const u8*)layout;
    if (l == nullptr || *(const u8* const*)(l + 8) == nullptr || *(const u8* const*)(l + 0x18) == nullptr)
        return;
    const u8* items = *(const u8* const*)(l + 8);
    const u8* ids = *(const u8* const*)(l + 0x18);
    int count = *(const int*)(l + 0x20);
    UiLog("%s: layout items drawn (id kind key=list/priority loop depth colour flags rect)", what);
    for (int id = 0; id < 0x100; ++id) {
        int idx = ids[id];
        if (idx == 0xff || idx >= count)
            continue;
        const u8* it = items + idx * kItemSize;
        u32 flags = *(const u32*)(it + 0xa8);
        if ((flags & 0x80000000u) == 0 || (flags & kSkipFlags) != 0)
            continue;
        UiLog("  item %02x kind %d key %d/%d loop %d depth %.0f colour %08x flags %08x rect %.1f,%.1f %.1f x %.1f%s",
              id, it[0x84], it[0x80], *(const s16*)(it + 0x7a), (int)(s8)it[0x7e], *(const float*)(it + 0x28),
              *(const u32*)(it + 0x50), flags, *(const float*)(it + 0x3c), *(const float*)(it + 0x40),
              *(const float*)(it + 0x44) * *(const float*)(it + 0x5c), *(const float*)(it + 0x48) * *(const float*)(it + 0x60),
              *(const void* const*)(it + 0xa0) != nullptr ? " tex" : "");
    }
}

} // namespace openkami
