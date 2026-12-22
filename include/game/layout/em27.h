#pragma once
// em27: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em27 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0xc];
    int m_e44;  // +0xe44
    u8 pad_e48[0xc];
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x10];
    u32 m_e68;  // +0xe68
    u8 pad_e6c[0x6];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    u32 *m_e80;  // +0xe80
    int m_e88;  // +0xe88
    u8 pad_e8c[0x234];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x17];
    int m_1148;  // +0x1148
    u8 pad_114c[0x54];
    u32 m_11a0;  // +0x11a0
    u8 pad_11a4[0xf];
    char m_11b3;  // +0x11b3
    u8 pad_11b4[0x21c];
    u64 m_13d0;  // +0x13d0
    u8 pad_13d8[0x10];
    float m_13e8;  // +0x13e8
    u8 pad_13ec[0x2c];
    short m_1418;  // +0x1418
    u16 m_141a;  // +0x141a
    u8 pad_141c[0xc];
    u64 m_1428;  // +0x1428
    u8 pad_1430[0x4];
    char m_1434;  // +0x1434
};
}
#pragma pack(pop)
