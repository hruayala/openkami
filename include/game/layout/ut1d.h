#pragma once
// ut1d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut1d {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0x10];
    u32 m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xc74];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x31];
    u8 m_d75;  // +0xd75
    u8 pad_d76[0x1a];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x6];
    u16 m_e3e;  // +0xe3e
    u16 m_e40;  // +0xe40
    u8 pad_e42[0x38];
    u8 m_e7a;  // +0xe7a
    u8 pad_e7b[0x5];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u32 m_1070;  // +0x1070
    u8 pad_1074[0x4];
    s64 m_1078;  // +0x1078
    u32 m_1080;  // +0x1080
};
}
#pragma pack(pop)
