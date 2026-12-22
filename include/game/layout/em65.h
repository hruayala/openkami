#pragma once
// em65: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em65 {
    u8 pad_00[0xe44];
    u32 m_e44;  // +0xe44
    u8 pad_e48[0x40];
    int m_e88;  // +0xe88
    u8 pad_e8c[0x2bc];
    u32 m_1148;  // +0x1148
    u8 pad_114c[0x5dc];
    s64 *m_1728;  // +0x1728
    s64 m_1730;  // +0x1730
    u8 pad_1738[0x4];
    float m_173c;  // +0x173c
    s64 m_1740;  // +0x1740
};
}
#pragma pack(pop)
