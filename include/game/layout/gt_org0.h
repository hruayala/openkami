#pragma once
// gt_org0: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt_org0 {
    u8 pad_00[0xa8];
    u64 m_a8;  // +0xa8
    u8 pad_b0[0xcc2];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0xc0];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x23b];
    int m_1070;  // +0x1070
};
}
#pragma pack(pop)
