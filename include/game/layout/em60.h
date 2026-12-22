#pragma once
// em60: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em60 {
    u8 pad_00[0xe88];
    int m_e88;  // +0xe88
    u8 pad_e8c[0x73c];
    s64 *m_15c8;  // +0x15c8
};
}
#pragma pack(pop)
