#pragma once
// cSubScrFude: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrFude {
    u8 pad_00[0x48];
    u32 m_48;  // +0x48
    u32 m_4c;  // +0x4c
    char m_50;  // +0x50
    u8 pad_51[0x9f];
    u32 m_f0;  // +0xf0
    s32 m_f4;  // +0xf4
};
}
#pragma pack(pop)
