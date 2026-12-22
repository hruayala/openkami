// Camera override cancellation, snapshot restore and reset, 0x18047f8c0..0x18047ff90.
#include "game/Camera.h"
#include "game/GameFlags.h"
#include <stddef.h>

using wk::math::cVec;
extern unsigned short g_unk_180B6B240;
extern unsigned char g_unk_180B65DD0[];
void FUN_180481b20(cCamera* camera);
void FUN_1804819b0(cCamera* camera, unsigned short mode);
void FUN_180483900(void* work);
void FUN_1804831b0(cCamera* camera);

#define CAMERA_AT(type, offset) (*(type*)((unsigned char*)camera + (offset)))

// FUNCTION: MAIN 0x18047f8c0
void FUN_18047f8c0(cCamera* camera)
{
    if (camera->m_mode == 9)
        FUN_180481b20(camera);
}

// FUNCTION: MAIN 0x18047f8d0
void FUN_18047f8d0(cCamera* camera)
{
    if (camera->m_mode == 10)
        FUN_180481b20(camera);
}

#define SET_CAMERA_MODE(value) \
    camera->m_338[0] = camera->m_mode; \
    camera->m_338[1] = camera->m_181; \
    camera->m_338[2] = camera->m_182; \
    camera->m_338[3] = camera->m_183; \
    CAMERA_AT(unsigned int, 0x180) = (value); \
    return

void FUN_18047f8e0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18047fb80
void FUN_18047fb80(cCamera* camera)
{
    FUN_180481b20(camera);
}

void FUN_18047fb90(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18047fd00
void FUN_18047fd00(cCamera* camera)
{
    camera->m_1F0 = NULL;
    camera->m_1E8 = NULL;
    camera->m_1F8 = 0;
    CAMERA_AT(unsigned __int64, 0x1DC) = 0;
    CAMERA_AT(unsigned __int64, 0x1D4) = 0;
    CAMERA_AT(unsigned char, 0x1E4) = 0;
}

void FUN_18047fd30(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18047fdd0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18047fe50(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18047fed0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18047ff60(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18047fd30
void FUN_18047fd30(cCamera* camera)
{
    camera->m_target = camera->m_300;
    camera->m_eye = camera->m_310;
    camera->m_angles = camera->m_320;
    camera->m_fov = camera->m_330;
    camera->m_181 = camera->m_334[1];
    camera->m_182 = camera->m_334[2];
    camera->m_183 = camera->m_334[3];
    camera->m_mode = camera->m_334[0];
    if (camera->m_mode == 0)
        FUN_180483900(g_unk_180B65DD0);
}

// FUNCTION: MAIN 0x18047fe50
void FUN_18047fe50(cCamera* camera)
{
    camera->m_angles = camera->m_320;
    camera->m_fov = camera->m_330;
    camera->m_181 = camera->m_334[1];
    camera->m_182 = camera->m_334[2];
    camera->m_183 = camera->m_334[3];
    camera->m_mode = camera->m_334[0];
    if (camera->m_mode == 0)
        FUN_180483900(g_unk_180B65DD0);
}

// NONMATCHING: up-vector temporary and final update tail call differ.
// FUNCTION: MAIN 0x18047fed0
void FUN_18047fed0(cCamera* camera)
{
    camera->m_angles = camera->m_320;
    camera->m_fov = camera->m_330;
    camera->m_target = camera->m_300;
    camera->m_eye = camera->m_310;
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}

// NONMATCHING: final zero store uses an immediate instead of rax.
// FUNCTION: MAIN 0x18047ff60
void FUN_18047ff60(cCamera* camera)
{
    camera->reset();
    CAMERA_AT(unsigned __int64, 0x2E8) = 0xFFFF;
    CAMERA_AT(unsigned __int64, 0x2F0) = 0;
}
