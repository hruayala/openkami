#pragma once
// utb1: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utb1 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0x10];
    float m_c0;  // +0xc0
    float m_c4;  // +0xc4
    u8 pad_c8[0xc78];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u16 m_d72;  // +0xd72
    u8 pad_d74[0x10];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    u32 m_e50;  // +0xe50
    u8 pad_e54[0x25c];
    u64 m_10b0;  // +0x10b0
};
}
#pragma pack(pop)
