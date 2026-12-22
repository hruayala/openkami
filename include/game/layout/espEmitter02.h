#pragma once
// espEmitter02: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct espEmitter02 {
    u8 pad_00[0x110];
    s64 m_110;  // +0x110
    s64 m_118;  // +0x118
    u8 pad_120[0x1c];
    float m_13c;  // +0x13c
    float m_140;  // +0x140
    float m_144;  // +0x144
    float m_148;  // +0x148
    float m_14c;  // +0x14c
    float m_150;  // +0x150
    u8 pad_154[0x56];
    short m_1aa;  // +0x1aa
    u8 pad_1ac[0xa4];
    u32 m_250;  // +0x250
    u32 m_254;  // +0x254
    u32 m_258;  // +0x258
    float m_25c;  // +0x25c
    u8 pad_260[0x4];
    u8 m_264;  // +0x264
};
}
#pragma pack(pop)
