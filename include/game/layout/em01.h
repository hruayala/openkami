#pragma once
// em01: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em01 {
    u8 pad_00[0xa8];
    u64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xc];
    u32 m_c4;  // +0xc4
    u8 pad_c8[0xc78];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xcc];
    float m_e10;  // +0xe10
    u8 pad_e14[0x1c];
    u32 m_e30;  // +0xe30
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x4];
    u16 m_e3c;  // +0xe3c
    u8 pad_e3e[0xa];
    float m_e48;  // +0xe48
    u8 pad_e4c[0x8];
    u32 m_e54;  // +0xe54
    u32 m_e58;  // +0xe58
    u8 pad_e5c[0x16];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2];
    u8 m_e76;  // +0xe76
    u8 pad_e77[0x9];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1f8];
    float m_1080;  // +0x1080
    u8 pad_1084[0x1f];
    u8 m_10a3;  // +0x10a3
    float m_10a4;  // +0x10a4
    u8 pad_10a8[0x200];
    u32 m_12a8;  // +0x12a8
    u32 m_12ac;  // +0x12ac
    u8 pad_12b0[0x205];
    u8 m_14b5;  // +0x14b5
    u8 pad_14b6[0xe];
    u8 m_14c4;  // +0x14c4
};
}
#pragma pack(pop)
