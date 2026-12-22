#pragma once
// cCockStomachGauge: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockStomachGauge {
    u8 pad_00[0x38];
    u32 m_38;  // +0x38
    u32 m_3c;  // +0x3c
    u32 m_40;  // +0x40
    u32 m_44;  // +0x44
    u8 pad_48[0x10];
    u16 m_58;  // +0x58
    u8 pad_5a[0x3];
    char m_5d;  // +0x5d
    u8 pad_5e[0x3];
    char m_61;  // +0x61
    u8 pad_62[0x6];
    u64 m_68;  // +0x68
    int m_70;  // +0x70
    float m_74;  // +0x74
    u32 m_78;  // +0x78
    u16 m_7c;  // +0x7c
    u8 m_7e;  // +0x7e
    char m_7f;  // +0x7f
};
}
#pragma pack(pop)
