#pragma once
// et9f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et9f {
    u8 pad_00[0xa8];
    u64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2e];
    short m_d72;  // +0xd72
    u8 pad_d74[0xc0];
    char m_e34;  // +0xe34
};
}
#pragma pack(pop)
