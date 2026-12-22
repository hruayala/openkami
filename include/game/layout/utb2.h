#pragma once
// utb2: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utb2 {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    float m_e50;  // +0xe50
    u8 pad_e54[0x1e];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2];
    char m_e76;  // +0xe76
    u8 pad_e77[0x1f9];
    u32 m_1070;  // +0x1070
    float m_1074;  // +0x1074
    u8 pad_1078[0x48];
    u64 m_10c0;  // +0x10c0
};
}
#pragma pack(pop)
