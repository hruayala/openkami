#pragma once
// cPictureBook: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cPictureBook {
    u8 pad_00[0x50];
    u32 m_50;  // +0x50
    u8 pad_54[0x154];
    u64 m_1a8;  // +0x1a8
    u8 m_1b0;  // +0x1b0
};
}
#pragma pack(pop)
