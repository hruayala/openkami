#pragma once
// vt17: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt17 {
    u8 pad_00[0xd20];
    u64 m_d20;  // +0xd20
    u32 m_d28;  // +0xd28
    u8 pad_d2c[0x10c];
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x2b3];
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0xc];
    float m_10fc;  // +0x10fc
    u8 pad_1100[0x10];
    u8 m_1110;  // +0x1110
    u8 m_1111;  // +0x1111
    short m_1112;  // +0x1112
    u8 pad_1114[0x9c];
    u16 *m_11b0;  // +0x11b0
    u8 pad_11b8[0x40];
    u64 m_11f8;  // +0x11f8
};
}
#pragma pack(pop)
