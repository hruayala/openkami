// The game camera and its neighbours (main.dll code 0x180464230..0x180483900, no RTTI; see include/game/Camera.h):
// camera constructor/reset and small helpers. Most of the object
// (camera modes, 0x180464a80.., 0x180476b00..) is not written yet.
// TODO(names): every name in this file is ours.
#include <math.h>
#include <string.h>
#include <stddef.h>
#include <new>

#include "game/Camera.h"
#include "game/AkEntry.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/Unknown.h"
#include "game/cParts.h"

using wk::math::cMatrix;
using wk::math::cVec;
using wk::math::sVec;

static_assert(sizeof(cCamera) == 0x490, "cCamera size");
static_assert(offsetof(cCamera, m_target) == 0x190, "cCamera::m_target");
static_assert(offsetof(cCamera, m_2E8) == 0x2E8, "cCamera::m_2E8");
static_assert(offsetof(cCamera, m_up) == 0x380, "cCamera::m_up");
static_assert(offsetof(cCamera, m_478) == 0x478, "cCamera::m_478");

// ---- small helpers ----

void FUN_1804bd280(void* obj, const cVec* axis, const sVec* origin, float angle);

void FUN_180466180(void* obj, const cVec* dir);

// FUNCTION: MAIN 0x1804678d0
unsigned int FUN_1804678d0(const unsigned char* p)
{
    return *(const unsigned int*)(p + 0x1014) & 0x1F;
}

void* FUN_180165a30();
char FUN_180165070(void* pad, unsigned short port, unsigned int buttons);
extern unsigned char* g_unk_180B205C0;

int FUN_18046f220(const unsigned char* p);

// ---- the camera ----

// FUNCTION: MAIN 0x180467e80
cCamera::cCamera()
{
    cMatrix::Identity((cMatrix&)m_view);
    cMatrix::Identity((cMatrix&)m_040[0]);
    cMatrix::Identity((cMatrix&)m_040[1]);
    cMatrix::Identity((cMatrix&)m_040[2]);
    cMatrix::Identity((cMatrix&)m_040[3]);
    cMatrix::Identity((cMatrix&)m_040[4]);
    reset();
    m_248 = 0.34906584f;
}

// Euler angles (x: pitch, y: yaw, z = 0) of the direction from `target` to `eye`.
// FUNCTION: MAIN 0x180472cc0
cVec cCamera::angles(const cVec& eye, const cVec& target)
{
    cVec d = eye - target;
    cVec out;
    if (d.x == 0.0f && d.z == 0.0f)
        out.y = 0.0f;
    else
        out.y = atan2f(d.x, d.z);
    cMatrix rotation;
    cMatrix::MakeRotateY(rotation, -out.y);
    d *= rotation;
    if (d.y == 0.0f && d.z == 0.0f)
        out.x = 0.0f;
    else
        out.x = -atan2f(d.y, d.z);
    out.z = 0.0f;
    return out;
}

// Rotates `obj` so that its up axis points along `dir`.
// NONMATCHING: the original has a GS cookie and different local layout; same calls.
// FUNCTION: MAIN 0x180466180
void FUN_180466180(void* obj, const cVec* dir)
{
    sVec up = { 0.0f, 1.0f, 0.0f, 1.0f };
    sVec origin = { 0.0f, 0.0f, 0.0f, 1.0f };
    sVec axis;
    cVec::Cross((cVec&)axis, (const cVec&)up, *dir);
    FUN_1804bd280(obj, (const cVec*)&axis, &origin, acosf(cVec::Dot((const cVec&)up, *dir)));
}

// NONMATCHING: register allocation / branch layout of the zero-float test.
// FUNCTION: MAIN 0x18046f220
int FUN_18046f220(const unsigned char* p)
{
    if (FUN_180165070(FUN_180165a30(), 0, 0x40000000) != 0)
        return 2;
    if ((*(const unsigned int*)(g_unk_180B205C0 + 0x364) & 0x10000) == 0 && *(const float*)(p + 0x1B0) <= 0.0f)
        return 0;
    return 1;
}

// NONMATCHING: FUN_1801bcfa0's order is a byte in the original (shared int declaration); zero-store scheduling.
// FUNCTION: MAIN 0x18047f5f0
void cCamera::reset()
{
    memset(&g_unk_180B661E0, 0, sizeof(cCamera));
    m_target = cVec(0.0f, 0.0f, 0.0f, 1.0f);
    m_target.w = 1.0f;
    m_eye = cVec(28.0f, 21.0f, 28.0f, 1.0f);
    m_eye.w = 1.0f;
    m_angles = angles(m_eye, m_target);
    m_angles.w = 1.0f;
    cMatrix rotation;
    FUN_1801bcfa0(&rotation, &m_angles, 4);
    cVec up(0.0f, 1.0f, 0.0f, 1.0f);
    up.w = 1.0f;
    m_up = up * rotation;
    m_338[0] = m_mode;
    m_338[1] = m_181;
    m_338[2] = m_182;
    m_338[3] = m_183;
    m_478 = -1;
    m_390 = 0;
    m_fov = 65.0f;
    m_39A = 0;
    m_420 = 0;
    *(int*)&m_mode = 0;
    m_2DC = 0;
    m_47B = 0;
    m_1F0 = NULL;
    m_1E8 = NULL;
    m_1F8 = 0;
    FlagOff(21);
}
