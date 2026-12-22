#pragma once
// gt1b: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt1b {
    u8 pad_00[0xa8];
    d2cVec *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    char m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0x1f8];
    int m_1080;  // +0x1080
    u8 pad_1084[0x4];
    u32 m_1088;  // +0x1088
};
}
#pragma pack(pop)
