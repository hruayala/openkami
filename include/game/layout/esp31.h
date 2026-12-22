#pragma once
// esp31: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp31 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x10];
    u32 m_150;  // +0x150
    u8 pad_154[0x11f];
    char m_273;  // +0x273
    u8 pad_274[0x5c];
    s64 m_2d0;  // +0x2d0
    u8 pad_2d8[0x8];
    s64 m_2e0;  // +0x2e0
    float m_2e8;  // +0x2e8
    u8 pad_2ec[0x14];
    u32 m_300;  // +0x300
    u32 m_304;  // +0x304
    u32 m_308;  // +0x308
    u8 pad_30c[0x4];
    void *m_310;  // +0x310
    u32 m_318;  // +0x318
    u32 m_31c;  // +0x31c
    float m_320;  // +0x320
    float m_324;  // +0x324
    float m_328;  // +0x328
    float m_32c;  // +0x32c
    float m_330;  // +0x330
    char m_334;  // +0x334
    u8 pad_335[0x3];
    float m_338;  // +0x338
};
}
#pragma pack(pop)
