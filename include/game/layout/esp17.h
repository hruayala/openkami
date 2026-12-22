#pragma once
#include "ok_nonzero_bool.h"
// esp17: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp17 {
    u8 pad_00[0x138];
    s64 m_138;  // +0x138
    u8 pad_140[0x20];
    float m_160;  // +0x160
    float m_164;  // +0x164
    float m_168;  // +0x168
    u8 pad_16c[0x154];
    short m_2c0;  // +0x2c0
    u8 pad_2c2[0x2];
    u32 m_2c4;  // +0x2c4
    u32 m_2c8;  // +0x2c8
    u32 m_2cc;  // +0x2cc
    u32 m_2d0;  // +0x2d0
    u8 m_2d4;  // +0x2d4
    u8 pad_2d5[0x7];
    OK_BOOL_FIELD m_2dc;  // +0x2dc
};
}
#pragma pack(pop)
