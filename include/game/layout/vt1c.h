#pragma once
// vt1c: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt1c {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x280];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x98];
    u32 m_1158;  // +0x1158
};
}
#pragma pack(pop)
