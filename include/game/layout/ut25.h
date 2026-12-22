#pragma once
// ut25: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut25 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x4c];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0xe8];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1f0];
    u64 m_1078;  // +0x1078
};
}
#pragma pack(pop)
