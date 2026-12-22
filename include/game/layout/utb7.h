#pragma once
// utb7: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utb7 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x42];
    u16 m_d72;  // +0xd72
    u8 pad_d74[0xc0];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1b];
    float m_e50;  // +0xe50
    u8 pad_e54[0x25c];
    u64 m_10b0;  // +0x10b0
};
}
#pragma pack(pop)
