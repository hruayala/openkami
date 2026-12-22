#pragma once
// pl03: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct pl03 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc70];
    float m_d20;  // +0xd20
    float m_d24;  // +0xd24
    float m_d28;  // +0xd28
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x48];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0x13];
    int m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    char m_e34;  // +0xe34
    u8 pad_e35[0x12b3];
    s64 m_20e8;  // +0x20e8
    u8 pad_20f0[0x10];
    s64 m_2100;  // +0x2100
    u8 pad_2108[0x148];
    u8 m_2250;  // +0x2250
};
}
#pragma pack(pop)
