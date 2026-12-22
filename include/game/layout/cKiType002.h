#pragma once
// cKiType002: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cKiType002 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xca8];
    short m_d58;  // +0xd58
    u8 pad_d5a[0x1e];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0x373];
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0xb0];
    u8 m_11a0;  // +0x11a0
    u8 m_11a1;  // +0x11a1
};
}
#pragma pack(pop)
