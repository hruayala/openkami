#pragma once
// em89: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em89 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xd84];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x472];
    u16 m_12fa;  // +0x12fa
    u8 pad_12fc[0x3ca4];
    u32 m_4fa0;  // +0x4fa0
    u8 pad_4fa4[0x58];
    char m_4ffc;  // +0x4ffc
    u8 pad_4ffd[0x57];
    char m_5054;  // +0x5054
    u8 pad_5055[0x3b];
    s64 m_5090;  // +0x5090
    u8 pad_5098[0x20];
    s64 *m_50b8;  // +0x50b8
};
}
#pragma pack(pop)
