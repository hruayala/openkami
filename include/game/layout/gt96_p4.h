#pragma once
// gt96: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt96 {
    u8 pad_00[0xa8];
    u64 m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    int m_e38;  // +0xe38
    u8 pad_e3c[0x24c];
    u32 m_1088;  // +0x1088
};
}
#pragma pack(pop)
