#pragma once
// vt53: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt53 {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0x14];
    float m_c4;  // +0xc4
    u8 pad_c8[0xdaa];
    u8 m_e72;  // +0xe72
    u8 pad_e73[0x279];
    u8 m_10ec;  // +0x10ec
};
}
#pragma pack(pop)
