#pragma once
// cCockHappyPoint: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockHappyPoint {
    u8 pad_00[0x38];
    u32 m_38;  // +0x38
    u32 m_3c;  // +0x3c
    u32 m_40;  // +0x40
    u32 m_44;  // +0x44
    u32 m_48;  // +0x48
    u32 m_4c;  // +0x4c
    u8 pad_50[0x8];
    u16 m_58;  // +0x58
    u8 pad_5a[0x3];
    char m_5d;  // +0x5d
    u8 pad_5e[0x10a];
    int m_168;  // +0x168
    u32 m_16c;  // +0x16c
    u64 m_170;  // +0x170
    u32 m_178;  // +0x178
    u16 m_17c;  // +0x17c
    u8 m_17e;  // +0x17e
    char m_17f;  // +0x17f
};
}
#pragma pack(pop)
