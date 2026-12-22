#pragma once
// em87: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em87 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0xc];
    int m_e44;  // +0xe44
    u8 pad_e48[0x2a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2d4];
    int m_1148;  // +0x1148
    u8 pad_114c[0x54];
    u32 m_11a0;  // +0x11a0
    u8 pad_11a4[0x4180];
    u32 m_5324;  // +0x5324
    u8 pad_5328[0xd];
    char m_5335;  // +0x5335
    u8 pad_5336[0x82];
    s64 *m_53b8;  // +0x53b8
};
}
#pragma pack(pop)
