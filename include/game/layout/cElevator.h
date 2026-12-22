#pragma once
// cElevator: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cElevator {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x334];
    int m_1078;  // +0x1078
    u8 pad_107c[0x28];
    char m_10a4;  // +0x10a4
    u8 pad_10a5[0x3];
    int m_10a8;  // +0x10a8
};
}
#pragma pack(pop)
