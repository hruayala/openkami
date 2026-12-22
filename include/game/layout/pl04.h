#pragma once
// pl04: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct pl04 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd18];
    u32 m_d20;  // +0xd20
    u32 m_d24;  // +0xd24
    u32 m_d28;  // +0xd28
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x48];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0x13];
    int m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    char m_e34;  // +0xe34
    char m_e35;  // +0xe35
    u8 pad_e36[0x32b2];
    s64 m_40e8;  // +0x40e8
    s64 m_40f0;  // +0x40f0
    s64 m_40f8;  // +0x40f8
    u8 pad_4100[0x30];
    s64 m_4130;  // +0x4130
    s64 m_4138;  // +0x4138
    s64 m_4140;  // +0x4140
};
}
#pragma pack(pop)
