#pragma once
// em8a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em8a {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xd80];
    u32 m_e30;  // +0xe30
    u8 pad_e34[0x34];
    u32 m_e68;  // +0xe68
    u8 pad_e6c[0x6];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2];
    char m_e76;  // +0xe76
    u8 pad_e77[0x9];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x2c8];
    u32 m_1150;  // +0x1150
    u32 m_1154;  // +0x1154
    u32 m_1158;  // +0x1158
    u32 m_115c;  // +0x115c
    u8 pad_1160[0x68];
    s64 m_11c8;  // +0x11c8
};
}
#pragma pack(pop)
