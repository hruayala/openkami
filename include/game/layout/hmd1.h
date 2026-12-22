#pragma once
// hmd1: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hmd1 {
    u8 pad_00[0x11e8];
    u32 m_11e8;  // +0x11e8
    u8 pad_11ec[0x6c];
    int m_1258;  // +0x1258
    u8 pad_125c[0xb4];
    float m_1310;  // +0x1310
};
}
#pragma pack(pop)
