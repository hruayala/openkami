#pragma once
#include "ok_nonzero_bool.h"
// cOptionPairing: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOptionPairing {
    u8 pad_00[0x10];
    s64 m_10;  // +0x10
    u8 pad_18[0x70];
    u8 m_88;  // +0x88
    u8 pad_89[0x3];
    u32 m_8c;  // +0x8c
    OK_BOOL_FIELD m_90;  // +0x90
};
}
#pragma pack(pop)
