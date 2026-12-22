#pragma once
// esp18: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp18 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x13];
    u8 m_153;  // +0x153
    u8 pad_154[0x16c];
    float m_2c0;  // +0x2c0
    float m_2c4;  // +0x2c4
    u32 m_2c8;  // +0x2c8
    u32 m_2cc;  // +0x2cc
    u8 pad_2d0[0x8];
    float m_2d8;  // +0x2d8
    float m_2dc;  // +0x2dc
    float m_2e0;  // +0x2e0
    u32 m_2e4;  // +0x2e4
    u8 pad_2e8[0x4];
    float m_2ec;  // +0x2ec
    u8 m_2f0;  // +0x2f0
    u8 m_2f1;  // +0x2f1
    u8 m_2f2;  // +0x2f2
    u8 m_2f3;  // +0x2f3
};
}
#pragma pack(pop)
