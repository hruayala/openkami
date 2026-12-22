#pragma once
#include "ok_nonzero_bool.h"
// cOptionScreenSetting: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOptionScreenSetting {
    s64 m_00;  // +0x0
    int m_08;  // +0x8
    u8 pad_0c[0x4];
    s64 m_10;  // +0x10
    u8 pad_18[0x38];
    u32 m_50;  // +0x50
    u8 pad_54[0x2c];
    u32 m_80;  // +0x80
    u8 pad_84[0x4];
    u32 m_88;  // +0x88
    u8 m_8c;  // +0x8c
    u8 pad_8d[0xb];
    s64 m_98;  // +0x98
    u8 pad_a0[0x10];
    u32 m_b0;  // +0xb0
    u8 pad_b4[0x4];
    u32 m_b8;  // +0xb8
    OK_BOOL_FIELD m_bc;  // +0xbc
    u64 m_bd;  // +0xbd
    u32 m_c5;  // +0xc5
    u8 pad_c9[0x7];
    s64 m_d0;  // +0xd0
};
}
#pragma pack(pop)
