#pragma once
// cSubScrMap: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrMap {
    u8 pad_00[0x8];
    s64 m_08;  // +0x8
    u8 pad_10[0x3c];
    u64 m_4c;  // +0x4c
    u8 pad_54[0xc];
    s64 m_60;  // +0x60
    s64 m_68;  // +0x68
    s64 m_70;  // +0x70
    s64 m_78;  // +0x78
    u8 pad_80[0x18];
    s64 m_98;  // +0x98
    s64 m_a0;  // +0xa0
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x8];
    s64 m_b8;  // +0xb8
    s64 m_c0;  // +0xc0
    u8 pad_c8[0x60];
    s64 m_128;  // +0x128
    s64 m_130;  // +0x130
    u32 m_138;  // +0x138
    u64 m_13c;  // +0x13c
    u64 m_144;  // +0x144
    u64 m_14c;  // +0x14c
    u64 m_154;  // +0x154
    u64 m_15c;  // +0x15c
    u64 m_164;  // +0x164
    u64 m_16c;  // +0x16c
    u8 pad_174[0x4];
    s64 m_178;  // +0x178
    u8 m_180;  // +0x180
    u32 m_181;  // +0x181
    u16 m_185;  // +0x185
    u8 pad_187[0x1];
    u32 m_188;  // +0x188
    u64 m_18c;  // +0x18c
    u32 m_194;  // +0x194
    u32 m_198;  // +0x198
    u8 pad_19c[0x2];
    u8 m_19e;  // +0x19e
    u8 pad_19f[0x1];
    s64 m_1a0;  // +0x1a0
    u32 m_1a8;  // +0x1a8
    u16 m_1ac;  // +0x1ac
    char m_1ae;  // +0x1ae
    u16 m_1af;  // +0x1af
    u8 pad_1b1[0x1];
    u8 m_1b2;  // +0x1b2
};
}
#pragma pack(pop)
