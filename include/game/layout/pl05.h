#pragma once
// pl05: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct pl05 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0x4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xc74];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x34];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0x13];
    int m_d8c;  // +0xd8c
    u8 pad_d90[0xa0];
    u32 m_e30;  // +0xe30
    char m_e34;  // +0xe34
    u8 pad_e35[0x1];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x19];
    float m_e50;  // +0xe50
    u8 pad_e54[0x4];
    u32 m_e58;  // +0xe58
    u8 pad_e5c[0x24];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x40];
    float m_ec8;  // +0xec8
    u8 pad_ecc[0xb4];
    u32 m_f80;  // +0xf80
    u32 m_f84;  // +0xf84
    u32 m_f88;  // +0xf88
};
}
#pragma pack(pop)
