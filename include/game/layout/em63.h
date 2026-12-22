#pragma once
// em63: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em63 {
    u8 pad_00[0xc0];
    u32 m_c0;  // +0xc0
    u32 m_c4;  // +0xc4
    u32 m_c8;  // +0xc8
    u8 pad_cc[0xc74];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2e];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0x8];
    u8 m_d7c;  // +0xd7c
    u8 pad_d7d[0x1b];
    s64 m_d98;  // +0xd98
    u8 pad_da0[0x94];
    u32 m_e34;  // +0xe34
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x3db];
    u32 m_1214;  // +0x1214
    u32 m_1218;  // +0x1218
    u32 m_121c;  // +0x121c
    u8 pad_1220[0x4];
    u32 m_1224;  // +0x1224
};
}
#pragma pack(pop)
