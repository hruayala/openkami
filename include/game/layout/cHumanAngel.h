#pragma once
// cHumanAngel: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cHumanAngel {
    u8 pad_00[0xe80];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x358];
    u32 m_11e0;  // +0x11e0
    u8 pad_11e4[0x8];
    u32 m_11ec;  // +0x11ec
    u8 pad_11f0[0x4];
    u32 m_11f4;  // +0x11f4
};
}
#pragma pack(pop)
