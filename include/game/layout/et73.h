#pragma once
// et73: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et73 {
    u8 pad_00[0xc0];
    u32 m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xc74];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x27f];
    u64 m_10b8;  // +0x10b8
};
}
#pragma pack(pop)
