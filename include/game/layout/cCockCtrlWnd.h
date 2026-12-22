#pragma once
// cCockCtrlWnd: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockCtrlWnd {
    u8 pad_00[0x38];
    u32 m_38;  // +0x38
    u32 m_3c;  // +0x3c
    u32 m_40;  // +0x40
    u32 m_44;  // +0x44
    u8 pad_48[0x10];
    u16 m_58;  // +0x58
    u8 pad_5a[0xe];
    u32 m_68;  // +0x68
    u32 m_6c;  // +0x6c
    u32 m_70;  // +0x70
    u32 m_74;  // +0x74
    u64 m_78;  // +0x78
    u64 m_80;  // +0x80
    u64 m_88;  // +0x88
    u64 m_90;  // +0x90
    u32 m_98;  // +0x98
    u16 m_9c;  // +0x9c
    char m_9e;  // +0x9e
};
}
#pragma pack(pop)
