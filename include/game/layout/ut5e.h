#pragma once
// ut5e: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut5e {
    s64 m_00;  // +0x0
    u8 pad_08[0xd68];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x9];
    u16 m_e3e;  // +0xe3e
    u8 pad_e40[0x270];
    u64 m_10b0;  // +0x10b0
    u8 pad_10b8[0x24];
    u32 m_10dc;  // +0x10dc
};
}
#pragma pack(pop)
