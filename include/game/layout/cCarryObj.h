#pragma once
// cCarryObj: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCarryObj {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x32];
    u8 m_d76;  // +0xd76
    u8 pad_d77[0x209];
    u32 m_f80;  // +0xf80
    u64 m_f84;  // +0xf84
    u8 pad_f8c[0x240];
    u32 m_11cc;  // +0x11cc
    u32 m_11d0;  // +0x11d0
    u32 m_11d4;  // +0x11d4
    u32 m_11d8;  // +0x11d8
    u8 pad_11dc[0x4];
    u32 m_11e0;  // +0x11e0
};
}
#pragma pack(pop)
