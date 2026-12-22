#pragma once
// em88: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em88 {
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
    u8 pad_11a4[0x2720];
    u32 m_38c4;  // +0x38c4
    u8 pad_38c8[0x60];
    s64 *m_3928;  // +0x3928
    s64 *m_3930;  // +0x3930
    s64 *m_3938;  // +0x3938
};
}
#pragma pack(pop)
