#pragma once
// cSubScrFilesInfoFort: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrFilesInfoFort {
    u8 pad_00[0x50];
    char m_50;  // +0x50
    u8 pad_51[0x67];
    char m_b8;  // +0xb8
    u8 pad_b9[0x3];
    u32 m_bc;  // +0xbc
    u16 m_c0;  // +0xc0
    u8 m_c2;  // +0xc2
};
}
#pragma pack(pop)
