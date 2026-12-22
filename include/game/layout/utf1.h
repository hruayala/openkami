#pragma once
// utf1: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utf1 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x1];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x49];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
    u8 pad_1078[0x40];
    u64 m_10b8;  // +0x10b8
    u8 pad_10c0[0x20];
    u16 m_10e0;  // +0x10e0
    u8 m_10e2;  // +0x10e2
    u32 m_10e3;  // +0x10e3
};
}
#pragma pack(pop)
