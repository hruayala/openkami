#pragma once
// em8f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em8f {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xc88];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x3a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2];
    char m_e76;  // +0xe76
    u8 pad_e77[0x221];
    s64 m_1098;  // +0x1098
    u8 pad_10a0[0x114];
    u8 m_11b4;  // +0x11b4
    u8 pad_11b5[0x2b];
    s64 m_11e0;  // +0x11e0
    u8 pad_11e8[0x8];
    s64 m_11f0;  // +0x11f0
    u8 pad_11f8[0x428];
    s64 m_1620;  // +0x1620
};
}
#pragma pack(pop)
