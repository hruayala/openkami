#pragma once
// esp12: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp12 {
    s64 m_00;  // +0x0
    u8 pad_08[0x10c];
    u32 m_114;  // +0x114
    s64 m_118;  // +0x118
    s64 m_120;  // +0x120
    u8 pad_128[0x9c];
    u64 m_1c4;  // +0x1c4
    u64 m_1cc;  // +0x1cc
    u8 pad_1d4[0x90];
    short m_264;  // +0x264
    u8 pad_266[0x2];
    s64 m_268;  // +0x268
    u8 pad_270[0x50];
    s64 m_2c0;  // +0x2c0
    s64 m_2c8;  // +0x2c8
    s64 m_2d0;  // +0x2d0
    float m_2d8;  // +0x2d8
    float m_2dc;  // +0x2dc
    s64 m_2e0;  // +0x2e0
};
}
#pragma pack(pop)
