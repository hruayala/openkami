#pragma once
// esp41: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp41 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    s64 m_140;  // +0x140
    u8 pad_148[0x8];
    u32 m_150;  // +0x150
    u8 pad_154[0x11f];
    char m_273;  // +0x273
    u8 pad_274[0x5c];
    s64 m_2d0;  // +0x2d0
    u8 pad_2d8[0x8];
    s64 m_2e0;  // +0x2e0
    float m_2e8;  // +0x2e8
    u8 pad_2ec[0xc];
    u32 m_2f8;  // +0x2f8
    u8 pad_2fc[0x4];
    u32 m_300;  // +0x300
};
}
#pragma pack(pop)
