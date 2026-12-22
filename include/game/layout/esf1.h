#pragma once
// esf1: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esf1 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x277];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x20];
    u8 m_10d8;  // +0x10d8
};
}
#pragma pack(pop)
