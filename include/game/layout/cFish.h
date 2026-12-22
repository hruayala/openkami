#pragma once
// cFish: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cFish {
    u8 pad_00[0xc0];
    float m_c0;  // +0xc0
    u8 pad_c4[0xc68];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x104];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x50];
    int m_e88;  // +0xe88
    u8 pad_e8c[0x4];
    s64 m_e90;  // +0xe90
    u8 pad_e98[0x258];
    s64 m_10f0;  // +0x10f0
};
}
#pragma pack(pop)
