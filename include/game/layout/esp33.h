#pragma once
// esp33: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp33 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x190];
    float m_2d0;  // +0x2d0
};
}
#pragma pack(pop)
