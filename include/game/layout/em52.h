#pragma once
// em52: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em52 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    float m_e50;  // +0xe50
    u8 pad_e54[0x26c];
    u8 m_10c0;  // +0x10c0
    u8 pad_10c1[0xdf];
    code *m_11a0;  // +0x11a0
    u8 pad_11a8[0x9a];
    u16 m_1242;  // +0x1242
    u8 pad_1244[0x94];
    u8 m_12d8;  // +0x12d8
};
}
#pragma pack(pop)
