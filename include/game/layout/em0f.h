#pragma once
// em0f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em0f {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x10];
    u32 m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xc74];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x17];
    u32 m_e50;  // +0xe50
    u8 pad_e54[0x1e];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0x116];
    u8 m_10a2;  // +0x10a2
    u8 pad_10a3[0x1];
    float m_10a4;  // +0x10a4
    u8 pad_10a8[0x18];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x6f];
    u64 m_11a0;  // +0x11a0
    u8 pad_11a8[0x58];
    u64 m_1200;  // +0x1200
};
}
#pragma pack(pop)
