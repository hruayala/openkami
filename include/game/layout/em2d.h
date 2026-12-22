#pragma once
// em2d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em2d {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x370];
    code *m_11a8;  // +0x11a8
    int m_11b0;  // +0x11b0
    u8 pad_11b4[0x8e];
    u16 m_1242;  // +0x1242
    u8 pad_1244[0x128c];
    char m_24d0;  // +0x24d0
};
}
#pragma pack(pop)
