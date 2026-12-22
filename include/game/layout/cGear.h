#pragma once
// cGear: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cGear {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    int m_e38;  // +0xe38
    u8 pad_e3c[0x3e];
    u8 m_e7a;  // +0xe7a
    u8 pad_e7b[0x1f9];
    u32 m_1074;  // +0x1074
    float m_1078;  // +0x1078
};
}
#pragma pack(pop)
