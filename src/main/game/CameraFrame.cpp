// Camera frame dispatch, transition blend and status queries, 0x180475b00..0x1804760e0.
#include "game/Camera.h"
#include "game/cObj.h"
#include "game/GameFlags.h"
#include <stddef.h>
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "auto/d2auto.h"
#include "game/F6Rd.h"
#endif

using wk::math::cVec;
extern float g_unk_1809C7DF0[];
extern unsigned char g_unk_180B6AC45;
extern float g_unk_180B6ACC0;
struct Unk_1807A90B8;
extern Unk_1807A90B8* g_unk_1807A90B8;

void FUN_18018c390(int x, int y, int c, int kind, const char* format, ...);
void FUN_180476b00(cCamera* camera);
void FUN_1804763f0(cCamera* camera);
void FUN_18046cc50(cCamera* camera);
void FUN_1804770d0(cCamera* camera);
void FUN_18047ff90(cCamera* camera);
void FUN_18046fd40(cCamera* camera);
void FUN_180470ae0(cCamera* camera);
void FUN_18046ceb0(cCamera* camera);
void FUN_1804697b0(cCamera* camera);
void FUN_18046a090(cCamera* camera);
void FUN_18046aa00(cCamera* camera);
void FUN_18046b080(cCamera* camera);
void FUN_18046bcd0(cCamera* camera);
void FUN_18046c370(cCamera* camera);
void FUN_18046f2d0(cCamera* camera);
void FUN_18046d5a0(cCamera* camera);
void FUN_1804831b0(cCamera* camera);
void FUN_180476030(cCamera* camera);
unsigned int* FUN_180475ba0(const void* player, unsigned int* result);
unsigned int* FUN_180475c40(const void* work, unsigned int* result);

#define CAMERA_AT(type, offset) (*(type*)((unsigned char*)camera + (offset)))

bool FUN_180475b00(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

unsigned int* FUN_180475ba0(const void* player, unsigned int* result);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180475bc0(cCamera* camera, const void* data);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180475bf0(cCamera* camera, float frame);  // lifted (src/main/lifted); hand-written: src/candidates/main

unsigned int* FUN_180475c40(const void* work, unsigned int* result);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180475c60
void FUN_180475c60() {}

void FUN_180475c70(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180475e60(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180476030
void FUN_180476030(cCamera* camera)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
    float s = F6RStep();
    unsigned char count = camera->m_1F8;
    if (count != 0) {
        if (s == 1.0f) {
            CAMERA_AT(float, 0x1E8) = CAMERA_AT(float, 0x1F0) * CAMERA_AT(float, 0x1E8);
            CAMERA_AT(float, 0x1F4) = FUN_18013f2e0(CAMERA_AT(float, 0x1EC) + CAMERA_AT(float, 0x1F4));
            camera->m_1F8 = count - 1;
        } else {
            CAMERA_AT(float, 0x1E8) = F6CPow(CAMERA_AT(float, 0x1F0), s) * CAMERA_AT(float, 0x1E8);
            CAMERA_AT(float, 0x1F4) = FUN_18013f2e0(CAMERA_AT(float, 0x1EC) * s + CAMERA_AT(float, 0x1F4));
            unsigned int n = F6CN30End();
            camera->m_1F8 = n >= count ? 0 : (unsigned char)(count - n);
        }
    }
    count = CAMERA_AT(unsigned char, 0x1E4);
    if (count != 0) {
        if (s == 1.0f) {
            CAMERA_AT(float, 0x1D4) = CAMERA_AT(float, 0x1DC) * CAMERA_AT(float, 0x1D4);
            CAMERA_AT(float, 0x1E0) = FUN_18013f2e0(CAMERA_AT(float, 0x1D8) + CAMERA_AT(float, 0x1E0));
            CAMERA_AT(unsigned char, 0x1E4) = count - 1;
        } else {
            CAMERA_AT(float, 0x1D4) = F6CPow(CAMERA_AT(float, 0x1DC), s) * CAMERA_AT(float, 0x1D4);
            CAMERA_AT(float, 0x1E0) = FUN_18013f2e0(CAMERA_AT(float, 0x1D8) * s + CAMERA_AT(float, 0x1E0));
            unsigned int n = F6CN30End();
            CAMERA_AT(unsigned char, 0x1E4) = n >= count ? 0 : (unsigned char)(count - n);
        }
    }
#else
    unsigned char count = camera->m_1F8;
    if (count != 0) {
        CAMERA_AT(float, 0x1E8) = CAMERA_AT(float, 0x1F0) * CAMERA_AT(float, 0x1E8);
        CAMERA_AT(float, 0x1F4) = FUN_18013f2e0(CAMERA_AT(float, 0x1EC) + CAMERA_AT(float, 0x1F4));
        camera->m_1F8 = count - 1;
    }
    count = CAMERA_AT(unsigned char, 0x1E4);
    if (count != 0) {
        CAMERA_AT(float, 0x1D4) = CAMERA_AT(float, 0x1DC) * CAMERA_AT(float, 0x1D4);
        CAMERA_AT(float, 0x1E0) = FUN_18013f2e0(CAMERA_AT(float, 0x1D8) + CAMERA_AT(float, 0x1E0));
        CAMERA_AT(unsigned char, 0x1E4) = count - 1;
    }
#endif
}

// NONMATCHING: original clears a temporary 32-bit boolean on the stack.
// FUNCTION: MAIN 0x180475ba0
unsigned int* FUN_180475ba0(const void* player, unsigned int* result)
{
    *result = *(const unsigned int*)((const unsigned char*)player + 0x11E0);
    return result;
}

// FUNCTION: MAIN 0x180475bc0
bool FUN_180475bc0(cCamera* camera, const void* data)
{
    if (camera->m_mode == 2 && CAMERA_AT(const void*, 0x340) == data)
        return ((camera->m_394[0] >> 3) & 1) != 0;
    return false;
}

// NONMATCHING: original clears a temporary 32-bit boolean on the stack.
// FUNCTION: MAIN 0x180475c40
unsigned int* FUN_180475c40(const void* work, unsigned int* result)
{
    *result = *(const unsigned int*)((const unsigned char*)work + 0xF0);
    return result;
}

// FUNCTION: MAIN 0x180475e60
void FUN_180475e60(cCamera* camera)
{
    if ((float)camera->m_478 == -1.0f)
        return;
    short frame = (short)(camera->m_478 + 1);
    camera->m_478 = frame;
    float rate = 1.0f - CAMERA_AT(float, 0x474);
    camera->m_eye.x = (camera->m_450.x - camera->m_eye.x) * rate + camera->m_eye.x;
    camera->m_eye.y = (camera->m_450.y - camera->m_eye.y) * rate + camera->m_eye.y;
    camera->m_eye.z = (camera->m_450.z - camera->m_eye.z) * rate + camera->m_eye.z;
    camera->m_target.x = (camera->m_440.x - camera->m_target.x) * rate + camera->m_target.x;
    camera->m_target.y = (camera->m_440.y - camera->m_target.y) * rate + camera->m_target.y;
    camera->m_target.z = (camera->m_440.z - camera->m_target.z) * rate + camera->m_target.z;
    camera->m_fov = (CAMERA_AT(float, 0x470) - camera->m_fov) * rate + camera->m_fov;
    CAMERA_AT(float, 0x474) += g_unk_1809C7DF0[frame];
    if (frame > 0x1F)
        camera->m_478 = -1;
    camera->m_angles = camera->angles(camera->m_eye, camera->m_target);
    camera->m_up = cVec(0.0f, 1.0f, 0.0f, 1.0f);
    FUN_1804831b0(camera);
}
