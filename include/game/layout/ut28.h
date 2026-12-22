#pragma once
// ut28: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut28 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    char m_e34;  // +0xe34
    u8 pad_e35[0x3d];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x21c];
    s64 m_1090;  // +0x1090
};
}
#pragma pack(pop)
