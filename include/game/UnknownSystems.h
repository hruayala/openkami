// Placeholders for game systems used by several objects (split out of Unknown.h so files that cannot include all of
// Unknown.h can use them). TODO(names).
#pragma once

#include "ok_nonzero_bool.h"

namespace wk { namespace math { class cVec; } }

// 0x180B6AC5C: screen layout state shared by the PC port and the game's 2D code. FUN_1803e60a0 / FUN_1803e6650
// (ModelRenderer.cpp) set it up from GXPacket::isWideMonitor(); RespectControl and WindowControl write parts of it.
struct UnkScreenValue {
    int i;
    float f;
};

struct UnkScreenBand {
    UnkScreenValue v[3];
};

struct UnkScreenWork {
    OK_BOOL_FIELD m_00;         // RespectControl: true when the respect (4:3) mode is off
    OK_BOOL_FIELD m_01;
    OK_BOOL_FIELD m_fullScreen; // mirrors WindowControl::isFullScreen()
    OK_BOOL_FIELD m_borderless; // mirrors WindowControl::isBorderless()
    UnkScreenBand m_bands[4];   // +0x04
};

extern UnkScreenWork g_unk_180B6AC5C;

// A game system with save/restore of a 16-bit state (TODO(names)).
struct UnkHitSensor;
struct UnkBrushResult;
struct Unk_1808909C0 {
    int FUN_180169490(int id);
    void FUN_18016aa00();
    void* FUN_180169740();
    float FUN_180168cf0(int id);           // brush direction
    unsigned short FUN_180170bb0(int value);
    bool FUN_18017ec90();
    void FUN_180167f10();
    void FUN_18017e740();
    void FUN_180168a90(int a);
    int FUN_180169000();
    void* FUN_180169030();
    int FUN_180169040();
    int FUN_180169df0();
    UnkHitSensor* FUN_180169de0(int index);
    int FUN_1801690c0(UnkBrushResult* result, int index, const wk::math::cVec* position);
    int FUN_180169ec0();
};
extern Unk_1808909C0 g_unk_1808909C0;

// Sound player (TODO(names)): play returns a handle.
struct Unk_180B4DFF0 {
    unsigned int FUN_18044ea00(int sound, void* obj, int a, int b);
    unsigned int FUN_18044e470(int a, unsigned short se, short b, short c, int d, int e, int f);
    void FUN_18044fc70(unsigned int handle, int a);
    void FUN_18044fca0(unsigned int handle, int a);
    void FUN_18044a160(int id, int a);                          // play a jingle/event sound
    unsigned int FUN_18044e3c0(int a, unsigned short se, void* obj, int b, int c, int d);   // play at an object
    unsigned int FUN_18044e530(int a, unsigned short se, const wk::math::cVec* position, int b, int c, int d);
    void FUN_18044ef80(unsigned int handle, int fade);            // stop a sound
};
extern Unk_180B4DFF0 g_unk_180B4DFF0;

struct Unk_1807A9C20 {
    unsigned char m_00[0x22];
    OK_BOOL_FIELD m_22;
    OK_BOOL_FIELD m_23;
    OK_BOOL_FIELD m_24;
    OK_BOOL_FIELD m_25;
};
extern Unk_1807A9C20* g_unk_1807A9C20;

struct Unk_1807AA148 {
    bool FUN_18048ae50(int a);
    bool FUN_18048ae30();
    // ---- used by FileLoader ----
    void FUN_18048a260(int a);
    void FUN_18048a1e0(int a, int b);
    bool FUN_18048ae40();
    void FUN_18048a370(int a);
};
extern Unk_1807AA148* g_unk_1807AA148;

// Screen work (FUN_1803da8c0 / FUN_1803da120 run once per frame).
struct Unk_1809C8BE0;
extern Unk_1809C8BE0 g_unk_1809C8BE0;
void FUN_1803da120(Unk_1809C8BE0* self);
