#pragma once
// uta0: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta0 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u32 m_d70;  // +0xd70
    u8 pad_d74[0x10];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    int m_e38;  // +0xe38
    u8 pad_e3c[0x234];
    s64 m_1070;  // +0x1070
    u8 pad_1078[0x40];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x48];
    u8 m_1108;  // +0x1108
};
}
#pragma pack(pop)
