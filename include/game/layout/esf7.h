#pragma once
// esf7: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esf7 {
    u8 pad_00[0x12f0];
    float m_12f0;  // +0x12f0
    float m_12f4;  // +0x12f4
    float m_12f8;  // +0x12f8
    float m_12fc;  // +0x12fc
    float m_1300;  // +0x1300
    float m_1304;  // +0x1304
    float m_1308;  // +0x1308
    float m_130c;  // +0x130c
    float m_1310;  // +0x1310
    float m_1314;  // +0x1314
    float m_1318;  // +0x1318
    float m_131c;  // +0x131c
    float m_1320;  // +0x1320
    float m_1324;  // +0x1324
    float m_1328;  // +0x1328
    float m_132c;  // +0x132c
};
}
#pragma pack(pop)
