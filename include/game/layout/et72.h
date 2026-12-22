#pragma once
// et72: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et72 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xcc0];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1b];
    float m_e50;  // +0xe50
    u8 pad_e54[0x2ad];
    char m_1101;  // +0x1101
};
}
#pragma pack(pop)
