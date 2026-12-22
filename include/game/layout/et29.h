#pragma once
// et29: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et29 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
    u8 pad_1078[0x30];
    u8 m_10a8;  // +0x10a8
};
}
#pragma pack(pop)
