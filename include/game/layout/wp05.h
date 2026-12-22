#pragma once
// wp05: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp05 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2e];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0xc0];
    u32 m_e34;  // +0xe34
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x44];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0xf8];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
};
}
#pragma pack(pop)
