#pragma once
// em02: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em02 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x3a];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x192];
    u16 m_101a;  // +0x101a
    u8 pad_101c[0x29e];
    u8 m_12ba;  // +0x12ba
};
}
#pragma pack(pop)
