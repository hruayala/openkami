#pragma once
// uta2: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta2 {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x4f];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    char m_e34;  // +0xe34
    u8 pad_e35[0x3];
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x14];
    float m_e50;  // +0xe50
    float m_e54;  // +0xe54
    u8 pad_e58[0x28];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1ec];
    float m_1074;  // +0x1074
    u64 m_1078;  // +0x1078
};
}
#pragma pack(pop)
