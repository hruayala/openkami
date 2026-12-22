// The bitmap text renderer (main.dll 0x1803db150..0x1803dc370): glyph and button-icon quads batched into render nodes
// of the model renderer (src/main/game/ModelRenderer.cpp). Its own translation unit: it calls the renderer's node
// functions (FUN_1803e5590/5e20/54e0) instead of inlining them. Types in include/game/TextRenderer.h.
#include "game/TextRenderer.h"
#include "hx/RefCounter.h"
#include "hx/Singleton.h"
#include "m2/input/ControllerManager.h"
#include "m2/input/KeyBinding.h"

// Text tables (TODO(names)): FUN_1801c8a80 returns table `index` as an array of glyph codes (bit 15 ends a string).
struct Unk_18079BEF8;
extern Unk_18079BEF8* g_unk_18079BEF8;
unsigned short* FUN_1801c8a80(Unk_18079BEF8* tables, int index);
// Texture table (cOption screens use it too): FUN_1801b8750(table, group, id) returns a texture.
struct Unk_18079BA28;
extern Unk_18079BA28* g_unk_18079BA28;
void* FUN_1801b8750(Unk_18079BA28* table, int group, unsigned int index);
// Resource archive of the current map and its lookup by type ("DDS", "MSA").
extern void* g_unk_180B6B238;
void* FUN_1801b1770(void* archive, const char* type, int index);
// The system font archive: word 0 is the index of the entry offset to use; the entry holds 64-bit offsets (relative
// to the archive) of two header/texture pairs at +0x10.
extern unsigned int* g_unk_180B6AC30;
extern int g_unk_180B6AC48;             // language (4: no 8-pixel space)
extern void* g_unk_1807A8B38;           // fallback texture
extern int g_unk_1807A8A18;             // screen width in 2D units
extern int g_unk_1807A8A20;             // screen height in 2D units
extern int g_unk_1809C8BBC;             // vertical screen offset
// Draws a textured quad from fixed-point (x 1/16, y 1/16, z) corner pairs.
void FUN_1803e7a50(const int* xs, const int* ys, const int* zs, unsigned int color, const float* u, const float* v);

// Corner pairs of a screen rectangle in the fixed-point format of FUN_1803e7a50.
static __forceinline void QuadCorners(float x0, float y0, float x1, float y1, float z, int* xs, int* ys, int* zs)
{
    float corner0[4] = { x0, y0, z, 1.0f };
    float corner1[4] = { x1, y1, z, 1.0f };
    wk::math::cVec scaled;
    wk::math::cVec::Scale(scaled, *(const wk::math::cVec*)corner0, 16.0f);
    wk::math::cVec fixed0;
    wk::math::cVec::FtoI(fixed0, scaled);
    wk::math::cVec scaled1;
    wk::math::cVec::Scale(scaled1, *(const wk::math::cVec*)corner1, 16.0f);
    wk::math::cVec fixed1;
    wk::math::cVec::FtoI(fixed1, scaled1);
    int left = (0x800 - g_unk_1807A8A18 / 2) * 16;
    xs[0] = fixed0.ix + left;
    xs[1] = fixed1.ix + left;
    ys[0] = fixed0.iy + g_unk_1809C8BBC * 16;
    ys[1] = fixed1.iy + g_unk_1809C8BBC * 16;
    zs[0] = fixed0.iz >> 4;
    zs[1] = fixed1.iz >> 4;
}

// FUNCTION: MAIN 0x1803db7e0
void cTextRenderer::setColor(unsigned int value)
{
    color = value;
}

// Queues the open batch as a node of the current render list (the batch stays marked open).
// FUNCTION: MAIN 0x1803db7f0
void cTextRenderer::endBatch()
{
    if (batchOpen) {
        cModelRenderNode* node = g_unk_1809CF240.FUN_1803e5e20(4, 3);
        g_unk_1809CF240.FUN_1803e54e0(node, mode, priority);
    }
}

// Sets the render list priority; -1 picks the default for the current list (3 for list 7, else 1).
// FUNCTION: MAIN 0x1803dbe00
void cTextRenderer::setPriority(int value)
{
    if (value == -1) {
        value = 1;
        if (mode != 5) {
            priority = mode != 7 ? 1 : 3;
            return;
        }
    }
    priority = value;
}

// FUNCTION: MAIN 0x1803dbe40
void cTextRenderer::setMode(int value)
{
    mode = value;
    if (value != 5) {
        priority = value != 7 ? 1 : 3;
        return;
    }
    priority = 1;
}

// FUNCTION: MAIN 0x1803dbe70
void cTextRenderer::reset()
{
    page = 0;
    color = 0;
    batchOpen = false;
}

// FUNCTION: MAIN 0x1803dbec0
unsigned short cTextRenderer::glyphHeight(unsigned short glyph)
{
    return pages[glyph >> 12].cellHeight;
}

// Width of a glyph in pixels (code 0 is a space: 8, or 4 for language 4).
// FUNCTION: MAIN 0x1803dbf20
int cTextRenderer::glyphWidth(unsigned short glyph)
{
    if (glyph == 0)
        return g_unk_180B6AC48 == 0 ? 8 : 4;
    unsigned int entry = pages[glyph >> 12].header->glyphs[glyph & 0xFFF];
    return ((entry >> 20 & 0x3F) - (entry >> 8 & 0x3F)) + 1;
}

// FUNCTION: MAIN 0x1803dbf70
unsigned short cTextRenderer::tableGlyph(int table, unsigned short index)
{
    return FUN_1801c8a80(g_unk_18079BEF8, table)[index];
}

// A usable page: texture and header present, sizes non-zero.
static __forceinline bool ValidFontPage(const void* texture, const cFontHeader* header)
{
    return texture != NULL && header != NULL && header->m_00 != 0 && header->texWidth != 0 && header->texHeight != 0 &&
           header->cellWidth != 0 && header->cellHeight != 0;
}

static __forceinline void FillFontPage(cFontPage* page, hx::Texture* texture, const cFontHeader* header)
{
    page->texture = texture;
    page->header = header;
    page->texWidth = header->texWidth;
    page->texHeight = header->texHeight;
    page->cellWidth = header->cellWidth;
    page->cellHeight = header->cellHeight;
}

// Page 2 from the map's resource archive (the "DDS" texture and "MSA" header).
// FUNCTION: MAIN 0x1803dc170
void cTextRenderer::loadPage2()
{
    hx::Texture* texture = (hx::Texture*)FUN_1801b1770(g_unk_180B6B238, "DDS", 0);
    const cFontHeader* header = (const cFontHeader*)FUN_1801b1770(g_unk_180B6B238, "MSA", 0);
    if (ValidFontPage(texture, header))
        FillFontPage(&pages[2], texture, header);
}

// FUNCTION: MAIN 0x1803dc210
void cTextRenderer::setPage(int index, hx::Texture* texture, const cFontHeader* header)
{
    if (ValidFontPage(texture, header))
        FillFontPage(&pages[index], texture, header);
}

// A copy of hx::safeRelease emitted in this object (no direct callers in main.dll). [H] The type argument is not
// known; every RefCounter type gives the same code.
// FUNCTION: MAIN 0x1803dc370 ??$safeRelease@VRefCounter@hx@@@hx@@YAXAEAPEAVRefCounter@0@@Z
template void hx::safeRelease<hx::RefCounter>(hx::RefCounter*&);

// Prints `value` in base `base` at (x, y) with the default colour/size/alignment; returns the printed width.
// NONMATCHING: first attempt; same calls in the same order, the original inlines beginGlyph/endBatch into the digit
// loop (and keeps the open-batch test non-short-circuit) while ours calls them.
// FUNCTION: MAIN 0x1803db150
short cTextRenderer::drawNumber(int value, short x, short y, int base)
{
    align = defaultAlign;
    float step = defaultScaleX;
    scaleY = defaultScaleY;
    color = defaultColor;
    scaleX = step;
    page = 0;
    batchOpen = false;
    bool negative = value < 0;
    if (negative)
        value = -value;
    int divisor = 1;
    for (int rest = value; base <= rest; rest = value / divisor)
        divisor *= base;
    float gap = spacing;
    float pos = (float)x;
    if (negative) {
        unsigned short minus = *FUN_1801c8a80(g_unk_18079BEF8, 5);
        beginGlyph(minus);
        drawGlyph(minus, pos, (float)y);
        pos += step * 32.0f * gap;
    }
    for (;;) {
        int digit = value / divisor;
        value = value % divisor;
        if (digit > 9)
            digit = (unsigned short)(digit + 10);
        unsigned short glyph = FUN_1801c8a80(g_unk_18079BEF8, 1)[(unsigned short)digit];
        beginGlyph(glyph);
        drawGlyph(glyph, pos, (float)y);
        if (divisor == 1)
            break;
        divisor /= base;
        pos += step * 32.0f * gap;
    }
    endBatch();
    return (short)(int)pos - x;
}

// FUNCTION: MAIN 0x1803db3b0
bool cTextRenderer::putGlyph(unsigned short glyph, float x, float y)
{
    beginGlyph(glyph);
    drawGlyph(glyph, x, y);
    return true;
}

// Opens a node batch for the glyph's page unless one is already open for it.
// FUNCTION: MAIN 0x1803db400
void cTextRenderer::beginGlyph(unsigned short glyph)
{
    int glyphPage = glyph >> 12;
    if ((page != glyphPage) | !batchOpen) {
        if (batchOpen)
            endBatch();
        void* texture = pages[glyphPage].texture;
        if (*(int*)texture == 0)
            texture = g_unk_1807A8B38;
        g_unk_1809CF240.FUN_1803e5590(blend0, blend1, g_unk_180AF7588, texture, 0);
        batchOpen = true;
        page = glyphPage;
    }
}

// FUNCTION: MAIN 0x1803dbe90
unsigned char cTextRenderer::glyphByte(unsigned short glyph)
{
    return *(const unsigned char*)&pages[glyph >> 12].header->glyphs[glyph & 0xFFF];
}

// Width of text table `table` at the default size (each glyph plus two spacing units).
// NONMATCHING: first attempt; same loop and arithmetic, register and float scheduling differ.
// FUNCTION: MAIN 0x1803dbf90
int cTextRenderer::stringWidth(int table)
{
    float width = 0.0f;
    for (const unsigned short* p = FUN_1801c8a80(g_unk_18079BEF8, table); !(*p & 0x8000); p++) {
        unsigned short glyph = *p;
        short glyphWidth;
        if (glyph == 0) {
            glyphWidth = g_unk_180B6AC48 == 0 ? 8 : 4;
        } else {
            unsigned int entry = pages[glyph >> 12].header->glyphs[glyph & 0xFFF];
            glyphWidth = (((unsigned short)(entry >> 20) & 0x3F) - ((unsigned short)(entry >> 8) & 0x3F)) + 1;
        }
        float scale = defaultScaleX;
        width = width + (scale + scale) * spacing + (float)glyphWidth * scale;
    }
    return (int)width;
}

// Reads one character of ASCII text as a glyph code (digits, upper/lower case letters, '+', '-' through text tables
// 1-5; bytes with bit 7 set start a two-byte code, mapped to the first glyph of table 0).
// NONMATCHING: same tables and branches; the original keeps the character in one register through the range checks
// (unsigned char text, `< 10` / `<= 9` range checks and the sign test on the masked value tried).
// FUNCTION: MAIN 0x1803dc090
const char* cTextRenderer::readChar(const char* text, unsigned short* glyph)
{
    unsigned short c = *text & 0xFF;
    if ((char)c < 0) {
        *glyph = *FUN_1801c8a80(g_unk_18079BEF8, 0);
        return text + 2;
    }
    int table;
    if ((unsigned short)(c - '0') <= 9) {
        table = 1;
        c -= '0';
    } else if ((unsigned short)(c - 'A') <= 25) {
        table = 2;
        c -= 'A';
    } else if ((unsigned short)(c - 'a') <= 25) {
        table = 3;
        c -= 'a';
    } else if (c == '+') {
        table = 4;
        c = 0;
    } else if (c == '-') {
        table = 5;
        c = 0;
    } else {
        table = 0;
        c = 0;
    }
    *glyph = FUN_1801c8a80(g_unk_18079BEF8, table)[c];
    return text + 1;
}

// Pages 0 and 1 from the system font archive.
// NONMATCHING: first attempt; same loads and checks, the original re-reads the archive pointer for each page.
// FUNCTION: MAIN 0x1803dc280
void cTextRenderer::loadDefaultPages()
{
    unsigned char* base = (unsigned char*)g_unk_180B6AC30;
    const unsigned char* entry = base + g_unk_180B6AC30[*g_unk_180B6AC30];
    const cFontHeader* header = (const cFontHeader*)(*(const unsigned __int64*)(entry + 0x10) + base);
    hx::Texture* texture = (hx::Texture*)(*(const unsigned __int64*)(entry + 0x18) + base);
    if (ValidFontPage(texture, header))
        FillFontPage(&pages[0], texture, header);
    entry = base + g_unk_180B6AC30[*g_unk_180B6AC30];
    header = (const cFontHeader*)(*(const unsigned __int64*)(entry + 0x20) + base);
    texture = (hx::Texture*)(*(const unsigned __int64*)(entry + 0x28) + base);
    if (ValidFontPage(texture, header))
        FillFontPage(&pages[1], texture, header);
}
