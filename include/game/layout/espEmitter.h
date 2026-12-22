#pragma once
// espEmitter: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct espEmitter {
    u8 pad_00[0x110];
    s64 m_110;  // +0x110
    s64 m_118;  // +0x118
    s64 m_120;  // +0x120
    u64 m_128;  // +0x128
    u32 m_130;  // +0x130
    u32 m_134;  // +0x134
    u32 m_138;  // +0x138
    float m_13c;  // +0x13c
    float m_140;  // +0x140
    float m_144;  // +0x144
    float m_148;  // +0x148
    float m_14c;  // +0x14c
    float m_150;  // +0x150
    float m_154;  // +0x154
    float m_158;  // +0x158
    float m_15c;  // +0x15c
    float m_160;  // +0x160
    float m_164;  // +0x164
    float m_168;  // +0x168
    float m_16c;  // +0x16c
    float m_170;  // +0x170
    float m_174;  // +0x174
    u8 pad_178[0xc];
    float m_184;  // +0x184
    float m_188;  // +0x188
    float m_18c;  // +0x18c
    float m_190;  // +0x190
    float m_194;  // +0x194
    float m_198;  // +0x198
    u8 pad_19c[0x4];
    float m_1a0;  // +0x1a0
    u8 pad_1a4[0x2];
    short m_1a6;  // +0x1a6
    u8 pad_1a8[0x2];
    short m_1aa;  // +0x1aa
    u16 m_1ac;  // +0x1ac
    u16 m_1ae;  // +0x1ae
    u8 pad_1b0[0x94];
    short m_244;  // +0x244
    u8 pad_246[0x2];
    float m_248;  // +0x248
    u32 m_24c;  // +0x24c
};
}
#pragma pack(pop)
