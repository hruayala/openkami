#pragma once
// em62: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em62 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x253];
    u32 m_1088;  // +0x1088
    u8 pad_108c[0x4];
    s64 m_1090;  // +0x1090
    u8 pad_1098[0xc4];
    u32 m_115c;  // +0x115c
};
}
#pragma pack(pop)
