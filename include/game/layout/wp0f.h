#pragma once
// wp0f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp0f {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u16 m_e36;  // +0xe36
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x8];
    u32 m_e44;  // +0xe44
    u8 pad_e48[0x8];
    float m_e50;  // +0xe50
    u8 pad_e54[0x2c];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0xe4];
    s64 m_1070;  // +0x1070
    u8 pad_1078[0x50];
    u64 m_10c8;  // +0x10c8
    u8 pad_10d0[0x31];
    u8 m_1101;  // +0x1101
};
}
#pragma pack(pop)
