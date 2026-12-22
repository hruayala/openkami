#pragma once
// cCockCompas: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockCompas {
    u8 pad_00[0x48];
    float m_48;  // +0x48
    float m_4c;  // +0x4c
    float m_50;  // +0x50
    float m_54;  // +0x54
    u8 pad_58[0x10];
    s64 m_68;  // +0x68
    char m_70;  // +0x70
    char m_71;  // +0x71
    char m_72;  // +0x72
    char m_73;  // +0x73
    float m_74;  // +0x74
};
}
#pragma pack(pop)
