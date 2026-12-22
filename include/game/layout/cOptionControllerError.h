#pragma once
// cOptionControllerError: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOptionControllerError {
    s64 m_00;  // +0x0
    u8 pad_08[0x8];
    s64 m_10;  // +0x10
    u8 pad_18[0x38];
    u32 m_50;  // +0x50
};
}
#pragma pack(pop)
