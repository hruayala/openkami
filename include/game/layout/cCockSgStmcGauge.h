#pragma once
// cCockSgStmcGauge: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockSgStmcGauge {
    u8 pad_00[0x68];
    u64 m_68;  // +0x68
    u8 pad_70[0x4];
    float m_74;  // +0x74
    u32 m_78;  // +0x78
    u16 m_7c;  // +0x7c
    u8 m_7e;  // +0x7e
};
}
#pragma pack(pop)
