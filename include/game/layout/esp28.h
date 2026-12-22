#pragma once
// esp28: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp28 {
    u8 pad_00[0x2c0];
    u32 m_2c0;  // +0x2c0
    u64 m_2c4;  // +0x2c4
    u32 m_2cc;  // +0x2cc
    u8 pad_2d0[0x8];
    u32 m_2d8;  // +0x2d8
};
}
#pragma pack(pop)
