#pragma once
// wp0d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp0d {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x33];
    u8 m_d77;  // +0xd77
    u8 pad_d78[0xbc];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u64 m_e80;  // +0xe80
};
}
#pragma pack(pop)
