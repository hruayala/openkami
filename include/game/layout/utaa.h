#pragma once
// utaa: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utaa {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1b];
    float m_e50;  // +0xe50
    u8 pad_e54[0x21c];
    s64 m_1070;  // +0x1070
    u8 pad_1078[0x1c];
    u32 m_1094;  // +0x1094
    u8 pad_1098[0x28];
    u64 m_10c0;  // +0x10c0
};
}
#pragma pack(pop)
