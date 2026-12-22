#pragma once
// cCockInkGauge: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockInkGauge {
    u8 pad_00[0x38];
    u32 m_38;  // +0x38
    u32 m_3c;  // +0x3c
    u32 m_40;  // +0x40
    u32 m_44;  // +0x44
    u8 pad_48[0x10];
    u16 m_58;  // +0x58
    u8 pad_5a[0x6];
    u8 m_60;  // +0x60
    u8 pad_61[0x7];
    u32 m_68;  // +0x68
    u32 m_6c;  // +0x6c
    u64 m_70;  // +0x70
    u64 m_78;  // +0x78
    u32 m_80;  // +0x80
    short m_84;  // +0x84
    u16 m_86;  // +0x86
    u8 m_88;  // +0x88
    u8 pad_89[0x1];
    u32 m_8a;  // +0x8a
    u16 m_8e;  // +0x8e
    u8 m_90;  // +0x90
    char m_91;  // +0x91
};
}
#pragma pack(pop)
