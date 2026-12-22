// Placeholders for the game's 2D effect/sprite drawing, named by address (see Unknown.h).
#pragma once
#include "ok_nonzero_bool.h"

#include "wk/Math.h"

// (1, 1, 1, 1) set by an inline constructor (a vector without the kernel's imported cVec constructor).
struct UnkOnes : wk::math::sVec {
    UnkOnes()
    {
        x = 1.0f;
        y = 1.0f;
        z = 1.0f;
        w = 1.0f;
    }
};

// Parameter block of FUN_1801989f0 (0x80 bytes; built on the stack by its callers). Every field is initialised in
// declaration order (us00::init shows the +0x30..+0x50 stores before the +0x60 constructor).
struct UnkEffectParam {
    UnkEffectParam()
        : m_color(1.0f, 1.0f, 1.0f, 1.0f), m_40(1.0f), m_44(0), m_flags(0), m_4C(0xFF0000FF), m_50(0), m_70(0),
          m_74(0), m_76(0), m_78(0)
    {
    }

    wk::math::cVec m_color;     // +0x00
    wk::math::cVec m_10;
    wk::math::cVec m_pos;       // +0x20
    UnkOnes m_30;               // (1, 1, 1, 1); not an array: arrays are /GS buffers
    float m_40;
    int m_44;
    union {
        struct {
            OK_BOOL_FIELD m_48;
            OK_BOOL_FIELD m_49;
            unsigned short m_4A;
        };
        unsigned int m_flags;   // +0x48 as one word (us00 sets bit 4)
    };
    unsigned int m_4C;
    unsigned __int64 m_50;
    unsigned __int64 m_58;      // not initialised (a scalar: a char array would add a /GS cookie)
    wk::math::cVec m_60;
    int m_70;
    unsigned char m_74;
    unsigned short m_76;
    unsigned __int64 m_78;
};

void FUN_1801989f0(int a, int b, void* owner, UnkEffectParam* param, int d, __int64 e);
wk::math::cVec FUN_18017eae0(const wk::math::cVec& pos);
