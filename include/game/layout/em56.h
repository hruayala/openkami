#pragma once
// em56: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em56 {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xda0];
    float m_e50;  // +0xe50
    u8 pad_e54[0x22c];
    float m_1080;  // +0x1080
    u8 pad_1084[0x348];
    u8 m_13cc;  // +0x13cc
    u8 pad_13cd[0x1f3];
    float m_15c0;  // +0x15c0
};
}
#pragma pack(pop)
