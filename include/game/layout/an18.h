#pragma once
// an18: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an18 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x188];
    u32 m_1010;  // +0x1010
    u8 pad_1014[0xe8];
    u32 m_10fc;  // +0x10fc
    u8 pad_1100[0x130];
    char m_1230;  // +0x1230
};
}
#pragma pack(pop)
