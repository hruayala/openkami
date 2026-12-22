#pragma once
// ut4c: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut4c {
    u8 pad_00[0xd72];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0xc0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x278];
    u64 m_10b0;  // +0x10b0
};
}
#pragma pack(pop)
