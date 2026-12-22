#pragma once
// et9a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et9a {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x34];
    u8 m_d78;  // +0xd78
    u8 m_d79;  // +0xd79
    u8 m_d7a;  // +0xd7a
    u8 pad_d7b[0xc1];
    u16 m_e3c;  // +0xe3c
    short m_e3e;  // +0xe3e
    u8 pad_e40[0x18];
    u32 m_e58;  // +0xe58
    u8 pad_e5c[0x274];
    u8 m_10d0;  // +0x10d0
    u8 pad_10d1[0xaf];
    s64 m_1180;  // +0x1180
};
}
#pragma pack(pop)
