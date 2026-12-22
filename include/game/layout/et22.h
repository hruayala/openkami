#pragma once
// et22: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et22 {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    u32 m_e34;  // +0xe34
    int m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1fc];
    float m_1084;  // +0x1084
};
}
#pragma pack(pop)
