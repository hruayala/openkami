#pragma once
// esp80: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp80 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x180];
    u32 m_2c0;  // +0x2c0
    u32 m_2c4;  // +0x2c4
};
}
#pragma pack(pop)
