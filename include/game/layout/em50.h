#pragma once
// em50: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em50 {
    u8 pad_00[0xe30];
    u32 m_e30;  // +0xe30
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x1c];
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x28];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1f8];
    float m_1080;  // +0x1080
    u8 pad_1084[0x3c];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0x107];
    u64 m_1238;  // +0x1238
    u32 m_1240;  // +0x1240
    u8 pad_1244[0x28];
    float m_126c;  // +0x126c
};
}
#pragma pack(pop)
