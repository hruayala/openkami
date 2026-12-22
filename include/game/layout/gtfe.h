#pragma once
// gtfe: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gtfe {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u8 pad_e36[0x43];
    u8 m_e79;  // +0xe79
    u8 pad_e7a[0x30e];
    u32 m_1188;  // +0x1188
    u8 pad_118c[0x1c];
    char m_11a8;  // +0x11a8
};
}
#pragma pack(pop)
