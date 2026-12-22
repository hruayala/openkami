#pragma once
// esp07: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp07 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x13];
    u8 m_153;  // +0x153
    u8 pad_154[0x16c];
    float m_2c0;  // +0x2c0
    float m_2c4;  // +0x2c4
    u8 pad_2c8[0x8];
    float m_2d0;  // +0x2d0
    float m_2d4;  // +0x2d4
};
}
#pragma pack(pop)
