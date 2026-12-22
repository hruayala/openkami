#pragma once
// et0b: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et0b {
    s64 m_00;  // +0x0
    u8 pad_08[0xd18];
    u32 m_d20;  // +0xd20
    u32 m_d24;  // +0xd24
    u32 m_d28;  // +0xd28
    u8 pad_d2c[0x14];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x12];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    char m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
