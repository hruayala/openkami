#pragma once
// utbf: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utbf {
    s64 m_00;  // +0x0
    u8 pad_08[0xac];
    u32 m_b4;  // +0xb4
    u8 pad_b8[0xc88];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 m_e35;  // +0xe35
    u8 pad_e36[0x2];
    u8 m_e38;  // +0xe38
    u8 pad_e39[0x277];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x20];
    u32 m_10d8;  // +0x10d8
    u32 m_10dc;  // +0x10dc
    u8 m_10e0;  // +0x10e0
};
}
#pragma pack(pop)
