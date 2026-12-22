#pragma once
// et68: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et68 {
    s64 m_00;  // +0x0
    u8 pad_08[0x78];
    int m_80;  // +0x80
    u32 m_84;  // +0x84
    int m_88;  // +0x88
    u8 pad_8c[0x1c];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x33];
    u8 m_d77;  // +0xd77
    u8 pad_d78[0xbc];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u32 m_1070;  // +0x1070
};
}
#pragma pack(pop)
