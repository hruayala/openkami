#pragma once
// uta9: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta9 {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xc88];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0xc];
    u32 m_e44;  // +0xe44
    u8 pad_e48[0x8];
    float m_e50;  // +0xe50
    u8 pad_e54[0x230];
    u32 m_1084;  // +0x1084
    u8 pad_1088[0x28];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x38];
    s64 m_10f0;  // +0x10f0
    s64 m_10f8;  // +0x10f8
};
}
#pragma pack(pop)
