#pragma once
// wp2a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp2a {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x144];
    int m_e88;  // +0xe88
    u8 pad_e8c[0x1e8];
    u32 m_1074;  // +0x1074
    u8 pad_1078[0x99];
    u8 m_1111;  // +0x1111
    u8 pad_1112[0xb4e];
    u8 m_1c60;  // +0x1c60
    u8 pad_1c61[0x2];
    u8 m_1c63;  // +0x1c63
};
}
#pragma pack(pop)
