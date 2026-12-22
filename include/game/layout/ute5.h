#pragma once
// ute5: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ute5 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd68];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x29b];
    u64 m_10d0;  // +0x10d0
    u8 pad_10d8[0x10];
    u64 m_10e8;  // +0x10e8
};
}
#pragma pack(pop)
