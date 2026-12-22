#pragma once
// ut33: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut33 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc7c];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x33];
    u8 m_d77;  // +0xd77
    u8 pad_d78[0xbc];
    char m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u8 pad_e36[0x23a];
    s64 m_1070;  // +0x1070
};
}
#pragma pack(pop)
