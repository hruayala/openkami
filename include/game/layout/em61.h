#pragma once
// em61: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em61 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd24];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x2f];
    s64 m_d70;  // +0xd70
    u8 m_d78;  // +0xd78
    u8 m_d79;  // +0xd79
    u8 m_d7a;  // +0xd7a
    u8 pad_d7b[0xb9];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    s64 m_e38;  // +0xe38
    u8 pad_e40[0x10];
    float m_e50;  // +0xe50
    u8 pad_e54[0x2c];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1f8];
    float m_1080;  // +0x1080
    u8 pad_1084[0x4];
    u32 m_1088;  // +0x1088
    u8 pad_108c[0x34];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x6];
    char m_1137;  // +0x1137
    u8 pad_1138[0x2c8];
    u64 m_1400;  // +0x1400
    u64 m_1408;  // +0x1408
    u8 pad_1410[0x5];
    u8 m_1415;  // +0x1415
    u8 pad_1416[0x2];
    u8 m_1418;  // +0x1418
};
}
#pragma pack(pop)
