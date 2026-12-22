#pragma once
// cSubScrItem: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrItem {
    u8 pad_00[0x8];
    s64 m_08;  // +0x8
    u8 pad_10[0x40];
    char m_50;  // +0x50
    u8 pad_51[0xf];
    u8 m_60;  // +0x60
    u8 pad_61[0x7];
    u64 m_68;  // +0x68
    u8 pad_70[0x1c8];
    s64 m_238;  // +0x238
};
}
#pragma pack(pop)
