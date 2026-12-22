#pragma once
// pl01: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct pl01 {
    u8 pad_00[0xe30];
    u32 m_e30;  // +0xe30
    u8 pad_e34[0x4];
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
