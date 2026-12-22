#pragma once
// espBase: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct espBase {
    u8 pad_00[0x113];
    char m_113;  // +0x113
    u8 pad_114[0x24];
    s64 m_138;  // +0x138
    s64 m_140;  // +0x140
    u8 pad_148[0x8];
    u32 m_150;  // +0x150
    u8 pad_154[0xc];
    float m_160;  // +0x160
    float m_164;  // +0x164
    float m_168;  // +0x168
    u8 pad_16c[0x4];
    float m_170;  // +0x170
    float m_174;  // +0x174
    float m_178;  // +0x178
    u8 pad_17c[0x1];
    char m_17d;  // +0x17d
    u8 pad_17e[0x10a];
    float m_288;  // +0x288
    float m_28c;  // +0x28c
    float m_290;  // +0x290
    float m_294;  // +0x294
    float m_298;  // +0x298
};
}
#pragma pack(pop)
