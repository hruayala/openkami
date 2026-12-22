#pragma once
// esp27: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp27 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x194];
    float m_2d4;  // +0x2d4
    float m_2d8;  // +0x2d8
    float m_2dc;  // +0x2dc
};
}
#pragma pack(pop)
