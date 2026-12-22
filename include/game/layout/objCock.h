#pragma once
// objCock: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct objCock {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x30];
    u32 m_e0;  // +0xe0
    u32 m_e4;  // +0xe4
    u32 m_e8;  // +0xe8
    u8 pad_ec[0xc54];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x7];
    short m_e3c;  // +0xe3c
    u8 pad_e3e[0x6];
    u32 m_e44;  // +0xe44
    u8 pad_e48[0x228];
    s64 m_1070;  // +0x1070
    u32 m_1078;  // +0x1078
};
}
#pragma pack(pop)
