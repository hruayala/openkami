#pragma once
// ut91: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut91 {
    s64 m_00;  // +0x0
    u8 pad_08[0xe2c];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    int m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u8 m_1070;  // +0x1070
    u8 pad_1071[0x3];
    u64 m_1074;  // +0x1074
    float m_107c;  // +0x107c
    u32 m_1080;  // +0x1080
    u8 pad_1084[0x44];
    u64 m_10c8;  // +0x10c8
};
}
#pragma pack(pop)
