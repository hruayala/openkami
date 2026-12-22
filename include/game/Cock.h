// The cockpit (HUD) parts: cCockBase and its derived gauges/windows (main.dll code 0x1803f5ed0..0x180407c60,
// one object per class). Each part owns an id layout (cIddLayout at +0x08) and a slide animation from
// (m_x0, m_y0) to (m_x1, m_y1). TODO(names): member names are ours; the class names come from RTTI.
#pragma once

#include "wk/Math.h"

// An effect object of the effect system (FUN_18019d0f0 creates one). TODO(names): everything but the vtable use.
class UnkCockEff {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void release();                 // slot 7

    wk::math::cVec FUN_18018c980();         // position
    void setColor(unsigned char r, unsigned char g, unsigned char b, unsigned char a);

    unsigned char m_008[0x130];
    unsigned char* m_138;                   // +0x138 parameter block (+0xE8..+0xF0 colour, +0xC8 alpha)
    unsigned char m_140[0x82];
    unsigned char m_1C2;                    // +0x1C2 bit 0: colour set
    float m_color[4];                       // +0x1C4
    unsigned char m_1D4[0x74];
    unsigned char m_rgba[4];                // +0x248
    unsigned char m_24C[0x1A];
    short m_266;                            // +0x266 < 0: colour follows the parameter block
    short m_group;                          // +0x268
    unsigned short m_no;                    // +0x26A
};

class cCockBase {
public:
    virtual ~cCockBase();
    virtual void init();                    // slot 1
    virtual void reset();                   // slot 2
    virtual void move();                    // slot 3
    virtual void draw();                    // slot 4

    void setOpen(bool open);
    void start(bool open);

    void* layout() { return m_layout; }

    unsigned char m_layout[0x30];           // +0x08 cIddLayout (only its first 0x30 bytes are the part's)
    float m_x0;                             // +0x38 slide start
    float m_y0;                             // +0x3C
    float m_x1;                             // +0x40 slide end
    float m_y1;                             // +0x44
    float m_x;                              // +0x48 current offset
    float m_y;                              // +0x4C
    unsigned char m_50[8];
    short m_frames;                         // +0x58 slide length
    short m_frame;                          // +0x5A
    unsigned char m_hold;                   // +0x5C
    unsigned char m_sliding;                // +0x5D
    unsigned char m_open;                   // +0x5E slide direction (1: towards the end)
    unsigned char m_5F;
    unsigned char m_visible;                // +0x60
    unsigned char m_61[4];                  // +0x61 (cleared as one unaligned dword)
    unsigned char m_65[3];
};

class cCockAirGauge : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    void updateLayout();
    void setActive(bool active);

    UnkCockEff* m_effects[3];               // +0x68
    void* m_80;
    int m_88;
    unsigned char m_active;                 // +0x8C
    unsigned char m_8D[3];
};

class cCockBattleResult : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    unsigned char m_68[0x1A8 - 0x68];       // +0x120: a second layout
};

class cCockCombo : public cCockBase {
public:
    virtual void init();
    virtual void reset();
    virtual void move();
    virtual void draw();

    void bounce();
    void showLevel(int level);

    unsigned char m_68[0x80 - 0x68];
};

// ---- cIddLayout members used by the parts (declared as functions of the layout pointer) ----
void FUN_1801b5360(void* layout);
void FUN_1801b5380(void* layout, int a, int b);
void FUN_1801b61a0(void* layout, int a);
void FUN_1801b8260(void* layout);
void FUN_1801b54e0(void* layout);
void FUN_1801b63b0(void* layout, int id, bool visible);
void FUN_1801b6d40(void* layout, int id, float x, float y);
unsigned char* FUN_1801b4a00(void* layout, int id);         // cIddLayout::getItem

// Hermite step from a to b (zero tangents); returns *out.
wk::math::cVec FUN_1801bb690(wk::math::cVec* out, const wk::math::cVec* a, const wk::math::cVec* b, float t,
                             float ta, float tb);

extern unsigned char* g_unk_18079BA00;      // HUD settings (+0x2C: HUD on)
struct Unk_1807A9040;
extern Unk_1807A9040* g_unk_1807A9040;      // the cockpit (a cCockBase-derived part at +0)
struct Unk_1807A9C20;
extern Unk_1807A9C20* g_unk_1807A9C20;
struct UnkScreenWork;
extern UnkScreenWork g_unk_180B6AC5C;       // +0x00 bool: respect (4:3) mode off
extern unsigned short g_unk_180B6B240;      // game mode
extern unsigned char* g_unk_180B205C0;      // game state block

// A field of `this` at a byte offset (parts whose members are not named yet).
#define COCK_AT(type, offset) (*(type*)((unsigned char*)this + (offset)))
// Game flag `k` (shift count) of flag word `w` (0x180B6B2A0 + 4 * w), see game/GameFlags.h.
#define COCK_FLAG(w, k) FlagCheck(32 * (w) + 31 - (k))
