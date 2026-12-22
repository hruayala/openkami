#pragma once
// ut0a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut0a {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x55b];
    u8 m_1390;  // +0x1390
};
}
#pragma pack(pop)
