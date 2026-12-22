#pragma once
#include "ok_nonzero_bool.h"
// cScrGear: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cScrGear {
    u8 pad_00[0xb8];
    u32 m_b8;  // +0xb8
    u8 pad_bc[0xc84];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x3];
    u32 m_e38;  // +0xe38
    u8 pad_e3c[0x3e];
    u8 m_e7a;  // +0xe7a
    u8 pad_e7b[0x5];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u32 m_1070;  // +0x1070
    u32 m_1074;  // +0x1074
    float m_1078;  // +0x1078
    OK_BOOL_FIELD m_107c;  // +0x107c
};
}
#pragma pack(pop)
