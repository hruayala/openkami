#pragma once
// wp49: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp49 {
    u8 pad_00[0xe34];
    u8 m_e34;  // +0xe34
    u8 m_e35;  // +0xe35
    u16 m_e36;  // +0xe36
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x8];
    u32 m_e44;  // +0xe44
    u8 pad_e48[0x8];
    u32 m_e50;  // +0xe50
    u8 pad_e54[0x2c];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
};
}
#pragma pack(pop)
