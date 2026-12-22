#pragma once
// esp29: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp29 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x184];
    float m_2c4;  // +0x2c4
    float m_2c8;  // +0x2c8
    short m_2cc;  // +0x2cc
    u8 m_2ce;  // +0x2ce
    u8 m_2cf;  // +0x2cf
    s64 m_2d0;  // +0x2d0
    u8 pad_2d8[0x8];
    u32 m_2e0;  // +0x2e0
    u32 m_2e4;  // +0x2e4
    u32 m_2e8;  // +0x2e8
    u8 pad_2ec[0x4];
    u8 m_2f0;  // +0x2f0
};
}
#pragma pack(pop)
