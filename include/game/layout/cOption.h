#pragma once
// cOption: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOption {
    u8 pad_00[0x8];
    int m_08;  // +0x8
    u8 pad_0c[0x3c];
    u32 m_48;  // +0x48
    u8 pad_4c[0x4];
    u32 m_50;  // +0x50
    u8 pad_54[0xc];
    u32 m_60;  // +0x60
    u32 m_64;  // +0x64
    s32 m_68;  // +0x68
    u8 pad_6c[0x4];
    u64 *m_70;  // +0x70
};
}
#pragma pack(pop)
