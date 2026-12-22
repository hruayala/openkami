#pragma once
// em00: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em00 {
    u8 pad_00[0xc4];
    u32 m_c4;  // +0xc4
    u8 pad_c8[0xd6c];
    char m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u8 pad_e36[0x3c];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0x24c];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0xe7];
    u64 m_1218;  // +0x1218
    u8 pad_1220[0x80];
    u64 m_12a0;  // +0x12a0
    u8 pad_12a8[0x11];
    u8 m_12b9;  // +0x12b9
};
}
#pragma pack(pop)
