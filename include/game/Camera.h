// The game camera (main.dll code 0x180464230..0x180483900, no RTTI): one global instance at 0x180B661E0
// (0x490 bytes; its first matrix is the world-to-view matrix other objects read as g_unk_180B661E0).
// TODO(names): every name in this file is ours; members are named by offset until their use is known.
#pragma once

#include "wk/Math.h"

struct cCamera {
    cCamera();
    void reset();
    wk::math::cVec angles(const wk::math::cVec& eye, const wk::math::cVec& target);

    wk::math::sMatrix m_view;               // +0x000 world to view
    wk::math::sMatrix m_040[5];             // +0x040
    unsigned char m_mode;                   // +0x180 camera mode (9, 10: ..., 11..18: ...)
    unsigned char m_181;                    // +0x181
    unsigned char m_182;                    // +0x182
    unsigned char m_183;                    // +0x183
    unsigned char m_184[0xC];
    wk::math::cVec m_target;                // +0x190
    wk::math::cVec m_eye;                   // +0x1A0
    wk::math::cVec m_angles;                // +0x1B0
    wk::math::cVec m_1C0;                   // +0x1C0
    float m_fov;                            // +0x1D0 (65)
    unsigned char m_1D4[0x14];
    void* m_1E8;                            // +0x1E8
    void* m_1F0;                            // +0x1F0
    unsigned char m_1F8;                    // +0x1F8
    unsigned char m_1F9[0x17];
    wk::math::cVec m_210;                   // +0x210
    wk::math::cVec m_220;                   // +0x220
    wk::math::cVec m_230;                   // +0x230
    unsigned char m_240[8];
    float m_248;                            // +0x248
    unsigned char m_24C[0x24];
    wk::math::cVec m_270;                   // +0x270
    wk::math::cVec m_280;                   // +0x280
    unsigned char m_290[0x10];
    wk::math::cVec m_2A0;                   // +0x2A0
    wk::math::cVec m_2B0;                   // +0x2B0
    wk::math::cVec m_2C0;                   // +0x2C0
    unsigned char m_2D0[0xC];
    unsigned char m_2DC;                    // +0x2DC
    unsigned char m_2DD[0xB];
    short m_2E8;                            // +0x2E8
    unsigned char m_2EA[0x16];
    wk::math::cVec m_300;                   // +0x300 saved target
    wk::math::cVec m_310;                   // +0x310 saved eye
    wk::math::cVec m_320;                   // +0x320 saved angles
    float m_330;                            // +0x330 saved fov
    unsigned char m_334[4];                 // +0x334
    unsigned char m_338[4];                 // +0x338 copy of m_mode..m_183
    unsigned char m_33C[0x24];
    wk::math::cVec m_360;                   // +0x360
    wk::math::cVec m_370;                   // +0x370
    wk::math::cVec m_up;                    // +0x380
    int m_390;                              // +0x390
    unsigned char m_394[6];
    unsigned char m_39A;                    // +0x39A
    unsigned char m_39B[0x35];
    wk::math::cVec m_3D0;                   // +0x3D0
    unsigned char m_3E0[0x10];
    wk::math::cVec m_3F0;                   // +0x3F0
    wk::math::cVec m_400;                   // +0x400
    unsigned char m_410[0x10];
    int m_420;                              // +0x420
    unsigned char m_424[0x1C];
    wk::math::cVec m_440;                   // +0x440
    wk::math::cVec m_450;                   // +0x450
    wk::math::cVec m_460;                   // +0x460
    unsigned char m_470[8];
    short m_478;                            // +0x478
    unsigned char m_47A;                    // +0x47A
    unsigned char m_47B;                    // +0x47B
    unsigned char m_47C[0x14];
};

// The camera instance; other objects declare the same symbol as a cMatrix (its first member).
extern cCamera g_unk_180B661E0;

void FUN_18047f8c0(cCamera* camera);
void FUN_18047f8d0(cCamera* camera);

void FUN_180468030(cCamera* camera, unsigned char mode);
void FUN_180468070(cCamera* camera, unsigned char stopA, unsigned char stopB, float minAngle, float maxAngle);
void FUN_180468d10(cCamera* camera);

void FUN_18046d110(cCamera* camera);
void FUN_18046d2e0(cCamera* camera);
void FUN_18046e890(cCamera* camera);
void FUN_18046ef40(cCamera* camera);
