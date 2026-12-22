#pragma once
// et71: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et71 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x13c];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x258];
    u32 m_10e0;  // +0x10e0
    u8 pad_10e4[0x1];
    u32 m_10e5;  // +0x10e5
};
}
#pragma pack(pop)
