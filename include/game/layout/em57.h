#pragma once
// em57: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em57 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    char m_e34;  // +0xe34
    char m_e35;  // +0xe35
    char m_e36;  // +0xe36
    u8 pad_e37[0x19];
    float m_e50;  // +0xe50
    u8 pad_e54[0x2c];
    u32 *m_e80;  // +0xe80
    int m_e88;  // +0xe88
    u8 pad_e8c[0xdc];
    s64 m_f68;  // +0xf68
    u8 pad_f70[0x110];
    float m_1080;  // +0x1080
    u8 pad_1084[0x20];
    float m_10a4;  // +0x10a4
    char m_10a8;  // +0x10a8
    u8 pad_10a9[0x17];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x15];
    u8 m_1146;  // +0x1146
    u8 pad_1147[0xd9];
    u32 m_1220;  // +0x1220
    u8 pad_1224[0x15c];
    u64 m_1380;  // +0x1380
    u8 pad_1388[0x14];
    float m_139c;  // +0x139c
    float m_13a0;  // +0x13a0
    u8 pad_13a4[0x4];
    float m_13a8;  // +0x13a8
    u8 pad_13ac[0x4];
    float m_13b0;  // +0x13b0
    u32 m_13b4;  // +0x13b4
    u8 pad_13b8[0xf];
    char m_13c7;  // +0x13c7
    u8 pad_13c8[0x1];
    char m_13c9;  // +0x13c9
    u8 pad_13ca[0x1];
    u8 m_13cb;  // +0x13cb
    u8 m_13cc;  // +0x13cc
    u8 pad_13cd[0x1];
    short m_13ce;  // +0x13ce
    u8 pad_13d0[0x4];
    u32 m_13d4;  // +0x13d4
};
}
#pragma pack(pop)
