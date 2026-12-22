#pragma once
// cSceTaskManager: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSceTaskManager {
    u8 pad_00[0x8];
    s64 m_08;  // +0x8
    u8 pad_10[0xc];
    u16 m_1c;  // +0x1c
};
}
#pragma pack(pop)
