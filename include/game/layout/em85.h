#pragma once
// em85: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em85 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0xc];
    int m_e44;  // +0xe44
    u8 pad_e48[0x2a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2d4];
    int m_1148;  // +0x1148
    u8 pad_114c[0x13e];
    u16 m_128a;  // +0x128a
    u8 pad_128c[0x21b8];
    u32 m_3444;  // +0x3444
    u8 pad_3448[0x78];
    s64 *m_34c0;  // +0x34c0
};
}
#pragma pack(pop)
