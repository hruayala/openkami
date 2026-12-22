#pragma once
// utc6: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utc6 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x4c];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x1];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x49];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
    u64 m_1078;  // +0x1078
    u8 m_1080;  // +0x1080
    u8 pad_1081[0x7];
    u64 m_1088;  // +0x1088
    u8 pad_1090[0x1];
    u16 m_1091;  // +0x1091
    u8 pad_1093[0x1];
    u32 m_1094;  // +0x1094
    u8 m_1098;  // +0x1098
};
}
#pragma pack(pop)
