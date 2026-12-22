#pragma once
// utfa: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utfa {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 m_e35;  // +0xe35
    u8 pad_e36[0x2];
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x3e];
    u8 m_e7a;  // +0xe7a
    u8 pad_e7b[0x1f6];
    u16 m_1071;  // +0x1071
    u8 pad_1073[0x1];
    u32 m_1074;  // +0x1074
    u32 m_1078;  // +0x1078
    u32 m_107c;  // +0x107c
    u8 pad_1080[0x30];
    u8 m_10b0;  // +0x10b0
    u8 pad_10b1[0x7];
    u64 m_10b8;  // +0x10b8
};
}
#pragma pack(pop)
