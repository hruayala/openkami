#pragma once
// ut9c: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ut9c {
    s64 m_00;  // +0x0
    u8 pad_08[0xac];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    char m_e34;  // +0xe34
    u8 pad_e35[0x13b];
    s64 m_f70;  // +0xf70
    u8 pad_f78[0x110];
    s64 m_1088;  // +0x1088
};
}
#pragma pack(pop)
