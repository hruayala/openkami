#pragma once
// SystemDataSaver: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct SystemDataSaver {
    u8 pad_00[0x10];
    int m_10;  // +0x10
    u8 pad_14[0x8];
    u32 m_1c;  // +0x1c
    u8 pad_20[0x8];
    s64 m_28;  // +0x28
    u8 pad_30[0x6c];
    u32 m_9c;  // +0x9c
};
}
#pragma pack(pop)
