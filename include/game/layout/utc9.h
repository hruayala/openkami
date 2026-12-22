#pragma once
// utc9: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utc9 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0x18];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
};
}
#pragma pack(pop)
