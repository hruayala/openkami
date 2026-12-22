#pragma once
// et67: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et67 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x4c];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0xe8];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0xe4];
    s64 m_1070;  // +0x1070
    u8 pad_1078[0xc8];
    u64 m_1140;  // +0x1140
    u8 pad_1148[0x8];
    u32 m_1150;  // +0x1150
};
}
#pragma pack(pop)
