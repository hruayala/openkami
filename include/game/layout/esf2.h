#pragma once
// esf2: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esf2 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x2a0];
    u32 m_10d8;  // +0x10d8
    u8 pad_10dc[0x44];
    u32 m_1120;  // +0x1120
};
}
#pragma pack(pop)
