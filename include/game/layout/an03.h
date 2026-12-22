#pragma once
// an03: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an03 {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    float m_b0;  // +0xb0
    float m_b4;  // +0xb4
    float m_b8;  // +0xb8
    u8 pad_bc[0xcb6];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0xc1];
    char m_e35;  // +0xe35
    u8 pad_e36[0x12];
    u64 m_e48;  // +0xe48
    u8 pad_e50[0x278];
    u64 m_10c8;  // +0x10c8
    u8 pad_10d0[0x2c];
    u32 m_10fc;  // +0x10fc
    u8 pad_1100[0x84];
    short m_1184;  // +0x1184
    u8 pad_1186[0xaa];
    float m_1230;  // +0x1230
};
}
#pragma pack(pop)
