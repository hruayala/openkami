#pragma once
// an0b: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an0b {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u64 m_f84;  // +0xf84
    u8 pad_f8c[0x8d];
    u8 m_1019;  // +0x1019
    u8 pad_101a[0xae];
    u64 m_10c8;  // +0x10c8
    u8 pad_10d0[0x20];
    u8 m_10f0;  // +0x10f0
    u8 pad_10f1[0x1];
    u8 m_10f2;  // +0x10f2
    u8 pad_10f3[0x4];
    char m_10f7;  // +0x10f7
    u8 pad_10f8[0x4];
    u32 m_10fc;  // +0x10fc
    u8 pad_1100[0xb8];
    s64 m_11b8;  // +0x11b8
    s64 m_11c0;  // +0x11c0
    s64 m_11c8;  // +0x11c8
    u64 m_11d0;  // +0x11d0
    s64 m_11d8;  // +0x11d8
    s64 m_11e0;  // +0x11e0
    s64 m_11e8;  // +0x11e8
    s64 m_11f0;  // +0x11f0
    u8 pad_11f8[0x8];
    s64 m_1200;  // +0x1200
    u8 pad_1208[0x8];
    s64 m_1210;  // +0x1210
    u16 m_1218;  // +0x1218
};
}
#pragma pack(pop)
