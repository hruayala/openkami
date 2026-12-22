#pragma once
// esp32: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp32 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x10];
    u32 m_150;  // +0x150
    u8 pad_154[0x11f];
    char m_273;  // +0x273
    u8 pad_274[0x5c];
    s64 m_2d0;  // +0x2d0
    s64 m_2d8;  // +0x2d8
    s64 m_2e0;  // +0x2e0
    float m_2e8;  // +0x2e8
    u8 pad_2ec[0x8];
    u32 m_2f4;  // +0x2f4
    u32 m_2f8;  // +0x2f8
    u8 pad_2fc[0x4];
    u32 m_300;  // +0x300
    u32 m_304;  // +0x304
    u32 m_308;  // +0x308
    u8 pad_30c[0x4];
    float m_310;  // +0x310
};
}
#pragma pack(pop)
