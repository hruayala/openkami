#pragma once
// an0c: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an0c {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x10];
    float m_e48;  // +0xe48
    float m_e4c;  // +0xe4c
    float m_e50;  // +0xe50
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x28];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xcc];
    float m_f54;  // +0xf54
    u8 pad_f58[0x19f];
    char m_10f7;  // +0x10f7
    u8 pad_10f8[0x4];
    u32 m_10fc;  // +0x10fc
    u8 pad_1100[0x130];
    u8 m_1230;  // +0x1230
};
}
#pragma pack(pop)
