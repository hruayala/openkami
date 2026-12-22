#pragma once
// et17: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et17 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x14b];
    u32 m_f80;  // +0xf80
    u64 m_f84;  // +0xf84
    u8 pad_f8c[0x13c];
    u64 m_10c8;  // +0x10c8
};
}
#pragma pack(pop)
