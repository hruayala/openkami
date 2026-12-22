#pragma once
// hx::hxMotionController: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hx__hxMotionController {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    u8 m_a8;  // +0xa8
    u8 pad_a9[0x7];
    u64 m_b0;  // +0xb0
    u64 m_b8;  // +0xb8
    u64 m_c0;  // +0xc0
    u64 m_c8;  // +0xc8
    u8 pad_d0[0x20];
    u8 m_f0;  // +0xf0
    u8 m_f1;  // +0xf1
    u8 pad_f2[0x1d6];
    u8 m_2c8;  // +0x2c8
    u8 pad_2c9[0x3];
    u64 m_2cc;  // +0x2cc
    u32 m_2d4;  // +0x2d4
    u8 pad_2d8[0x4];
    u64 m_2dc;  // +0x2dc
    u64 m_2e4;  // +0x2e4
    u64 m_2ec;  // +0x2ec
    u32 m_2f4;  // +0x2f4
    u32 m_2f8;  // +0x2f8
    u8 pad_2fc[0x4];
    u32 m_300;  // +0x300
    u8 pad_304[0x4];
    u64 m_308;  // +0x308
    u64 m_310;  // +0x310
    u64 m_318;  // +0x318
    u64 m_320;  // +0x320
    u32 m_328;  // +0x328
    u32 m_32c;  // +0x32c
};
}
#pragma pack(pop)
