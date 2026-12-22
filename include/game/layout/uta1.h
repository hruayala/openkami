#pragma once
// uta1: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct uta1 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x104];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1b];
    u32 m_e50;  // +0xe50
};
}
#pragma pack(pop)
