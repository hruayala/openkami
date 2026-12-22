#pragma once
// es39: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct es39 {
    u8 pad_00[0xe80];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x228];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x20];
    s64 *m_10d8;  // +0x10d8
    u32 m_10e0;  // +0x10e0
    u8 pad_10e4[0x3];
    u16 m_10e7;  // +0x10e7
    u8 pad_10e9[0x7];
    u32 m_10f0;  // +0x10f0
    u32 m_10f4;  // +0x10f4
    u32 m_10f8;  // +0x10f8
};
}
#pragma pack(pop)
