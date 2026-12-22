#pragma once
// an07: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an07 {
    u8 pad_00[0xa8];
    u64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x4];
    u16 m_e3c;  // +0xe3c
    u8 pad_e3e[0x16];
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x28];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
