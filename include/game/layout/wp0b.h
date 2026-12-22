#pragma once
// wp0b: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp0b {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x7];
    u16 m_e3c;  // +0xe3c
    u16 m_e3e;  // +0xe3e
    u8 pad_e40[0x10];
    float m_e50;  // +0xe50
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x128];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
};
}
#pragma pack(pop)
