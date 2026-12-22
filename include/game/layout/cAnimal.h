#pragma once
// cAnimal: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cAnimal {
    s64 m_00;  // +0x0
    u8 pad_08[0xe28];
    u32 m_e30;  // +0xe30
    u8 pad_e34[0x4c];
    s64 m_e80;  // +0xe80
};
}
#pragma pack(pop)
