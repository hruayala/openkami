#pragma once
// vt4a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt4a {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x106];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x5];
    short m_e3c;  // +0xe3c
};
}
#pragma pack(pop)
