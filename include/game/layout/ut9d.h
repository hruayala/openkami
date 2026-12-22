#pragma once
// ut9d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut9d {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    char m_e34;  // +0xe34
    u8 pad_e35[0x3];
    u32 m_e38;  // +0xe38
};
}
#pragma pack(pop)
