#pragma once
// ut8a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut8a {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    short m_d70;  // +0xd70
    u8 pad_d72[0xc2];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1];
    u8 m_e36;  // +0xe36
};
}
#pragma pack(pop)
