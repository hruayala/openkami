// The bitmap text renderer (main.dll object 0x1803db150..0x1803dc370, src/main/game/TextRenderer.cpp): glyphs from up
// to six font pages, drawn as batches of render nodes through the model renderer (g_unk_1809CF240). A glyph code is
// page << 12 | index; pages 4 and 5 hold the button icons.
// TODO(names): every name is ours; no RTTI or exports name this object.
#pragma once
#include "ok_nonzero_bool.h"

#include "game/cModel.h"

// Header of a font page ("MSA" resource): texture size, cell size, then one word per glyph (bits 8-13: first and
// bits 20-25: last pixel column of the glyph in its cell).
struct cFontHeader {
    short m_00;                     // must be non-zero
    short texWidth;                 // +0x02
    short texHeight;                // +0x04
    unsigned char cellWidth;        // +0x06
    unsigned char cellHeight;       // +0x07
    unsigned int glyphs[1];         // +0x08
};

// One font page (0x18 bytes).
struct cFontPage {
    hx::Texture* texture;           // +0x00 ("DDS" resource; first word 0: not loaded)
    const cFontHeader* header;      // +0x08
    short texWidth;                 // +0x10
    short texHeight;                // +0x12
    unsigned short cellWidth;       // +0x14
    unsigned short cellHeight;      // +0x16
};

struct cTextRenderer {
    short drawNumber(int value, short x, short y, int base);
    bool putGlyph(unsigned short glyph, float x, float y);
    void beginGlyph(unsigned short glyph);
    bool drawGlyph(unsigned short glyph, float x, float y);
    void setColor(unsigned int color);
    void endBatch();
    bool putIcon(unsigned short icon, float x, float y);
    void beginIcon(unsigned short icon);
    void drawIcon(unsigned short icon, float x, float y);
    void setPriority(int priority);
    void setMode(int mode);
    void reset();
    unsigned char glyphByte(unsigned short glyph);
    unsigned short glyphHeight(unsigned short glyph);
    int glyphWidth(unsigned short glyph);
    unsigned short tableGlyph(int table, unsigned short index);
    int stringWidth(int table);
    int defaultPriority(int mode, int priority);
    const char* readChar(const char* text, unsigned short* glyph);
    void loadPage2();
    void setPage(int index, hx::Texture* texture, const cFontHeader* header);
    void loadDefaultPages();

    cFontPage pages[6];             // +0x00
    int page;                       // +0x90 page of the open batch
    OK_BOOL_FIELD batchOpen;                 // +0x94
    unsigned int color;             // +0x98
    int mode;                       // +0x9C render list
    int priority;                   // +0xA0
    float scaleX;                   // +0xA4
    float scaleY;                   // +0xA8
    unsigned int align;             // +0xAC bits 1/2: centre/right, bits 4/5: middle/bottom (bits 0/3: as given)
    float depth;                    // +0xB0
    UnkBlendMode blend1;            // +0xB4
    UnkBlendMode blend0;            // +0xB8
    unsigned int defaultColor;      // +0xBC
    unsigned short defaultAlign;    // +0xC0
    float defaultScaleX;            // +0xC4
    float defaultScaleY;            // +0xC8
    float spacing;                  // +0xCC
};
