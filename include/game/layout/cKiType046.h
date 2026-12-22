#pragma once
// cKiType046: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cKiType046 {
    u8 pad_00[0xd20];
    u32 m_d20;  // +0xd20
    u32 m_d24;  // +0xd24
    u32 m_d28;  // +0xd28
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x35];
    u8 m_d79;  // +0xd79
    u8 pad_d7a[0xba];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x3a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x5];
    u8 m_e79;  // +0xe79
    u8 pad_e7a[0x1f6];
    s64 m_1070;  // +0x1070
    u8 pad_1078[0x68];
    u8 m_10e0;  // +0x10e0
    u8 pad_10e1[0x3];
    u32 m_10e4;  // +0x10e4
    u8 pad_10e8[0x4];
    u32 m_10ec;  // +0x10ec
};
}
#pragma pack(pop)
