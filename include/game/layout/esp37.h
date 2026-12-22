#pragma once
// esp37: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp37 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x10];
    u32 m_150;  // +0x150
    u8 pad_154[0x16c];
    s64 m_2c0;  // +0x2c0
    u32 m_2c8;  // +0x2c8
    u8 m_2cc;  // +0x2cc
    u8 pad_2cd[0x3];
    u32 m_2d0;  // +0x2d0
    u8 pad_2d4[0x4];
    float m_2d8;  // +0x2d8
    float m_2dc;  // +0x2dc
    short m_2e0;  // +0x2e0
    u8 m_2e2;  // +0x2e2
    u8 m_2e3;  // +0x2e3
    u8 pad_2e4[0x4];
    s64 m_2e8;  // +0x2e8
    u32 m_2f0;  // +0x2f0
    u32 m_2f4;  // +0x2f4
    u32 m_2f8;  // +0x2f8
    u8 pad_2fc[0x4];
    u8 m_300;  // +0x300
    u8 m_301;  // +0x301
};
}
#pragma pack(pop)
