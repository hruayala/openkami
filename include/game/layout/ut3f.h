#pragma once
// ut3f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut3f {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    char m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x228];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x28];
    u32 m_10e0;  // +0x10e0
};
}
#pragma pack(pop)
