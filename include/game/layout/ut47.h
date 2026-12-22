#pragma once
// ut47: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut47 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0x10];
    float m_c0;  // +0xc0
    u8 pad_c4[0xcac];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 m_e35;  // +0xe35
    u8 pad_e36[0x4a];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0xe4];
    u8 m_1070;  // +0x1070
    u16 m_1071;  // +0x1071
    u8 pad_1073[0x1];
    u32 m_1074;  // +0x1074
    u8 m_1078;  // +0x1078
    u8 pad_1079[0x1];
    u16 m_107a;  // +0x107a
    u32 m_107c;  // +0x107c
    u32 m_1080;  // +0x1080
    float m_1084;  // +0x1084
    u8 pad_1088[0x4];
    float m_108c;  // +0x108c
    u8 pad_1090[0x60];
    u64 m_10f0;  // +0x10f0
};
}
#pragma pack(pop)
