#pragma once
// cOptionSoundSetting: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOptionSoundSetting {
    u8 pad_00[0x8];
    int m_08;  // +0x8
    u8 pad_0c[0x44];
    u32 m_50;  // +0x50
    u8 pad_54[0x38];
    float m_8c;  // +0x8c
    u8 pad_90[0x4];
    float m_94;  // +0x94
    u8 pad_98[0x4];
    float m_9c;  // +0x9c
    u8 pad_a0[0x5];
    char m_a5;  // +0xa5
    u8 pad_a6[0x2];
    u64 *m_a8;  // +0xa8
};
}
#pragma pack(pop)
