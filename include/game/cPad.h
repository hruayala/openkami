// cPad: the game's pad object (main.dll, tu_split run 11). Only what other code needs so far.
// TODO(names): fields and unexported members are named by offset/address until run 11 is decompiled.
#pragma once

#include "m2/input/ActionBits.h"

enum ControllType {};

// The pad's per-frame action state (cPad +0x220).
struct cPadWork {
    unsigned char m_00[0xB0];
    m2::LargeBitValue<JOY_ACTIDX, 121> m_hold;      // +0xB0 (TODO(names): held?)
    unsigned char m_C0[0x10];
    m2::LargeBitValue<JOY_ACTIDX, 121> m_trigger;   // +0xD0 (TODO(names): pressed this frame?)
    unsigned char m_E0[0x2C0 - 0xE0];
    struct Sub2C0 {
        void FUN_18013c6d0();
        void FUN_18013c730();
    } m_2C0;                                       // +0x2C0

    void FUN_18013c350();
    void FUN_18013c510(bool);
};

class cPad {
public:
    void setControlltype(ControllType type, int a, int b);
    void ActSet(unsigned int action, unsigned int value);   // rumble/vibration request (TODO(names))

    unsigned char m_000[0x20C];
    unsigned short m_controlType;                   // +0x20C (TODO(names): compared with 5/6, bit 2 tested)
    unsigned char m_20E[0x220 - 0x20E];
    cPadWork* m_work;                               // +0x220
};

cPad& GetGlobalPad();

// Action bit sets kept outside the pad (TODO(names)).
extern m2::LargeBitValue<JOY_ACTIDX, 121> g_unk_180B6AD20;
extern m2::LargeBitValue<JOY_ACTIDX, 121> g_unk_180B6B0A0;
extern m2::LargeBitValue<JOY_ACTIDX, 121> g_unk_180B6B0D0;

// Converts a position (TODO(names): pad cursor / screen coordinates?).
struct UnkPoint2 {
    float x;
    float y;
};
void FUN_18013c3b0(float x, float y, UnkPoint2* out);
void FUN_18013ecd0();
