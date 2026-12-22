#pragma once
// em4e: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em4e {
    u8 pad_00[0xe30];
    u32 m_e30;  // +0xe30
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x1c];
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x28];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0x1f8];
    float m_1080;  // +0x1080
    u8 pad_1084[0x3c];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x13];
    u32 m_10d4;  // +0x10d4
    u32 m_10d8;  // +0x10d8
    u32 m_10dc;  // +0x10dc
    u32 m_10e0;  // +0x10e0
    u32 m_10e4;  // +0x10e4
    u32 m_10e8;  // +0x10e8
    u64 m_10ec;  // +0x10ec
    u32 m_10f4;  // +0x10f4
    u32 m_10f8;  // +0x10f8
    u32 m_10fc;  // +0x10fc
    u32 m_1100;  // +0x1100
    u32 m_1104;  // +0x1104
    u32 m_1108;  // +0x1108
    u32 m_110c;  // +0x110c
    u8 pad_1110[0x20];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0xd7];
    u64 m_1208;  // +0x1208
    u8 pad_1210[0x28];
    u64 m_1238;  // +0x1238
    u32 m_1240;  // +0x1240
    u32 m_1244;  // +0x1244
    u8 pad_1248[0x24];
    float m_126c;  // +0x126c
};
}
#pragma pack(pop)
