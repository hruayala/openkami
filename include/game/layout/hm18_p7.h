#pragma once
// hm18: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hm18 {
    u8 pad_00[0x11ec];
    u32 m_11ec;  // +0x11ec
    u8 pad_11f0[0x68];
    s64 m_1258;  // +0x1258
};
}
#pragma pack(pop)
