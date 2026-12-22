#pragma once
// wp47: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp47 {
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
    u8 pad_1078[0x40];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x28];
    float m_10e8;  // +0x10e8
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0x5];
    u8 m_10f5;  // +0x10f5
    u32 m_10f6;  // +0x10f6
};
}
#pragma pack(pop)
