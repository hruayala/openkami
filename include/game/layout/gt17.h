#pragma once
// gt17: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt17 {
    u8 pad_00[0xd70];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    int m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0x200];
    u32 m_1088;  // +0x1088
};
}
#pragma pack(pop)
