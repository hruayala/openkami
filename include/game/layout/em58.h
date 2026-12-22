#pragma once
// em58: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em58 {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    u32 m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    float m_e50;  // +0xe50
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x1a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0x500];
    float m_1388;  // +0x1388
    u32 m_138c;  // +0x138c
};
}
#pragma pack(pop)
