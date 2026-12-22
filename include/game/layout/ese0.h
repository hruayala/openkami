#pragma once
// ese0: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ese0 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf2];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x49];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u32 m_1070;  // +0x1070
    u8 m_1074;  // +0x1074
    u8 pad_1075[0x3];
    u32 m_1078;  // +0x1078
    u16 m_107c;  // +0x107c
    u8 pad_107e[0x2];
    u64 m_1080;  // +0x1080
};
}
#pragma pack(pop)
