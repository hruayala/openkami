#pragma once
// hm1f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hm1f {
    u8 pad_00[0x11c0];
    u32 m_11c0;  // +0x11c0
    u8 pad_11c4[0x28];
    u32 m_11ec;  // +0x11ec
    u8 pad_11f0[0x4];
    u32 m_11f4;  // +0x11f4
};
}
#pragma pack(pop)
