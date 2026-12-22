#pragma once
// em13: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em13 {
    s64 m_00;  // +0x0
    u8 pad_08[0xe2c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x288];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x6f];
    u64 m_11a0;  // +0x11a0
    u8 pad_11a8[0x5];
    char m_11ad;  // +0x11ad
    u8 pad_11ae[0x2];
    s64 m_11b0;  // +0x11b0
};
}
#pragma pack(pop)
