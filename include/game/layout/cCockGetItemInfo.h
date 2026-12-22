#pragma once
// cCockGetItemInfo: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockGetItemInfo {
    u8 pad_00[0x6c];
    u32 m_6c;  // +0x6c
    u8 pad_70[0x10];
    u32 m_80;  // +0x80
    u8 pad_84[0x10];
    float m_94;  // +0x94
    u8 pad_98[0xc];
    int m_a4;  // +0xa4
    float m_a8;  // +0xa8
    u32 m_ac;  // +0xac
    u32 m_b0;  // +0xb0
    u8 m_b4;  // +0xb4
    u8 pad_b5[0x13];
    u32 m_c8;  // +0xc8
    float m_cc;  // +0xcc
    float m_d0;  // +0xd0
    u32 m_d4;  // +0xd4
    char m_d8;  // +0xd8
};
}
#pragma pack(pop)
