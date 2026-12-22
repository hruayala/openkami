#pragma once
// utf8: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utf8 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u8 pad_e36[0x14e];
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
    u8 pad_f8c[0x124];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x20];
    u8 m_10d8;  // +0x10d8
    u8 pad_10d9[0x1f];
    u8 m_10f8;  // +0x10f8
};
}
#pragma pack(pop)
