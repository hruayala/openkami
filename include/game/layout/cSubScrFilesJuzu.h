#pragma once
// cSubScrFilesJuzu: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrFilesJuzu {
    u8 pad_00[0x50];
    u32 m_50;  // +0x50
    u8 pad_54[0x14];
    char m_68;  // +0x68
};
}
#pragma pack(pop)
