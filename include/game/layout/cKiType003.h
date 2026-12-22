#pragma once
// cKiType003: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cKiType003 {
    u8 pad_00[0xd2c];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf2];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x1];
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x3];
    short m_e3c;  // +0xe3c
    u8 pad_e3e[0x34];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x278];
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0x65];
    u8 m_1155;  // +0x1155
};
}
#pragma pack(pop)
