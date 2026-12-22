#pragma once
// cItemObj: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cItemObj {
    u8 pad_00[0xb0];
    u32 m_b0;  // +0xb0
    u32 m_b4;  // +0xb4
    u8 pad_b8[0x10f4];
    u32 m_11ac;  // +0x11ac
};
}
#pragma pack(pop)
