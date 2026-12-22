#pragma once
// em16: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em16 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x3a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x2];
    char m_e76;  // +0xe76
    u8 pad_e77[0x11];
    int m_e88;  // +0xe88
    u8 pad_e8c[0x1f4];
    float m_1080;  // +0x1080
    u8 pad_1084[0x11c];
    u32 m_11a0;  // +0x11a0
    u8 pad_11a4[0xadc];
    float m_1c80;  // +0x1c80
    u8 pad_1c84[0x3d];
    char m_1cc1;  // +0x1cc1
    u8 pad_1cc2[0x1e];
    s64 *m_1ce0;  // +0x1ce0
};
}
#pragma pack(pop)
