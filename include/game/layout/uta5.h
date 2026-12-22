#pragma once
// uta5: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta5 {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u32 m_d70;  // +0xd70
    u8 pad_d74[0x10];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x278];
    u64 m_10b0;  // +0x10b0
};
}
#pragma pack(pop)
