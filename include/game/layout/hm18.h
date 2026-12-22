#pragma once
// hm18: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hm18 {
    s64 m_00;  // +0x0
    u8 pad_08[0x11b8];
    u32 m_11c0;  // +0x11c0
    u8 pad_11c4[0x334];
    float m_14f8;  // +0x14f8
};
}
#pragma pack(pop)
