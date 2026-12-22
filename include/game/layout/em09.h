#pragma once
// em09: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em09 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf2];
    char m_e36;  // +0xe36
    u8 pad_e37[0x21];
    u32 m_e58;  // +0xe58
    u8 pad_e5c[0x16];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0xc0];
    float m_f48;  // +0xf48
    u8 pad_f4c[0x134];
    float m_1080;  // +0x1080
    u8 pad_1084[0xd8];
    float m_115c;  // +0x115c
    u8 pad_1160[0x120];
    s64 m_1280;  // +0x1280
};
}
#pragma pack(pop)
