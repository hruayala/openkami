#pragma once
// wp42: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp42 {
    s64 m_00;  // +0x0
    u8 pad_08[0xb8];
    u32 m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xd68];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x17];
    u32 m_e50;  // +0xe50
    u8 pad_e54[0x2c];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0xe4];
    s64 m_1070;  // +0x1070
};
}
#pragma pack(pop)
