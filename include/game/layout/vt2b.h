#pragma once
// vt2b: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt2b {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x14];
    u32 m_e50;  // +0xe50
    u8 pad_e54[0x26];
    u8 m_e7a;  // +0xe7a
    u8 pad_e7b[0x23d];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x24];
    u32 m_10e4;  // +0x10e4
    u8 pad_10e8[0x4];
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0xc];
    float m_10fc;  // +0x10fc
    u8 pad_1100[0x10];
    u8 m_1110;  // +0x1110
    u8 m_1111;  // +0x1111
    u16 m_1112;  // +0x1112
    u8 pad_1114[0x44];
    u32 m_1158;  // +0x1158
};
}
#pragma pack(pop)
