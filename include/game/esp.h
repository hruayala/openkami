// esp effect particles (main.dll 0x18018c000..0x1801b0000, RTTI espBase <- espWork <- cNode, 17 vtable slots).
// Only what the hand-written per-frame updates use. TODO(names): every name is ours except the class names.
#pragma once

#include "wk/Math.h"

// Per-effect parameter record (pointed to by espBase::m_params).
struct EspParams {
    unsigned char m_00[0x13C];
    float f13c, f140, f144, f148, f14c, f150;
};

class espBase {
public:
    virtual ~espBase();
    virtual void vf01();                // per-frame update (own slot of most esp classes)
    virtual unsigned char vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual unsigned char vf09();       // true: skip the update
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();

    unsigned char m_08[0x138 - 0x10];
    EspParams* m_params;                // +0x138
    unsigned char m_140[0x160 - 0x140];
    float m_velX, m_velY, m_velZ;       // +0x160
    unsigned char m_16C[0x25C - 0x16C];
    unsigned int m_seed;                // +0x25C random state (FUN_1801bd5e0)
    unsigned char m_260[0x2C0 - 0x260];
    wk::math::cVec m_target;            // +0x2C0
};

wk::math::cVec* FUN_18018c980(espBase* self, wk::math::cVec* out);   // current anchor position
void FUN_18018fe40(espBase* self);
float FUN_1801bd5e0(unsigned int* seed);                              // random float in [-1, 1)
float FUN_1801bd680(float low, float high, unsigned int* seed);       // random float in [low, high)
