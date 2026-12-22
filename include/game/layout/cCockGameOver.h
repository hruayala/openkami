#pragma once
// cCockGameOver: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockGameOver {
    u8 pad_00[0x61];
    u32 m_61;  // +0x61
    u8 pad_65[0x3];
    u64 m_68;  // +0x68
    u32 m_70;  // +0x70
    u64 m_74;  // +0x74
    u32 m_7c;  // +0x7c
    u8 m_80;  // +0x80
};
}
#pragma pack(pop)
