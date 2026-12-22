#pragma once
// em80: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em80 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xc0];
    float m_f48;  // +0xf48
    u8 pad_f4c[0x175];
    u8 m_10c1;  // +0x10c1
    u8 pad_10c2[0x3fa];
    short m_14bc;  // +0x14bc
};
}
#pragma pack(pop)
