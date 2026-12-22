#pragma once
// et00: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et00 {
    u8 pad_00[0xc0];
    float m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xc74];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x32f];
    char m_1070;  // +0x1070
};
}
#pragma pack(pop)
