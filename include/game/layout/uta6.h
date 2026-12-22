#pragma once
// uta6: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta6 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x5];
    u8 m_d77;  // +0xd77
    u8 pad_d78[0xc];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
    u8 pad_1078[0x40];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x60];
    u64 m_1120;  // +0x1120
};
}
#pragma pack(pop)
