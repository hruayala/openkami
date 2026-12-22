#pragma once
// em12: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em12 {
    s64 m_00;  // +0x0
    u8 pad_08[0xe2c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0xc];
    int m_e44;  // +0xe44
    u8 pad_e48[0x278];
    u8 m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x17];
    int m_1148;  // +0x1148
    u8 pad_114c[0x54];
    u64 m_11a0;  // +0x11a0
    u8 pad_11a8[0x8];
    short m_11b0;  // +0x11b0
    char m_11b2;  // +0x11b2
};
}
#pragma pack(pop)
