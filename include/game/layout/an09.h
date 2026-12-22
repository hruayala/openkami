#pragma once
// an09: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an09 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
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
    u8 pad_10f1[0xb];
    u32 m_10fc;  // +0x10fc
    u8 pad_1100[0x4];
    u32 m_1104;  // +0x1104
    u8 pad_1108[0x50];
    u32 m_1158;  // +0x1158
    u8 pad_115c[0x5c];
    s64 m_11b8;  // +0x11b8
    s64 m_11c0;  // +0x11c0
    u64 m_11c8;  // +0x11c8
    u64 m_11d0;  // +0x11d0
    s64 m_11d8;  // +0x11d8
    s64 m_11e0;  // +0x11e0
    s64 m_11e8;  // +0x11e8
    s64 m_11f0;  // +0x11f0
    s64 m_11f8;  // +0x11f8
    s64 m_1200;  // +0x1200
    u8 pad_1208[0x8];
    s64 m_1210;  // +0x1210
    u16 m_1218;  // +0x1218
};
}
#pragma pack(pop)
