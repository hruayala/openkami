#pragma once
// vt1d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct vt1d {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x148];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
};
}
#pragma pack(pop)
