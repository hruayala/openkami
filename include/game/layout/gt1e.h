#pragma once
// gt1e: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt1e {
    u8 pad_00[0xa8];
    float *m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    u32 m_e34;  // +0xe34
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x257];
    u8 m_1093;  // +0x1093
};
}
#pragma pack(pop)
