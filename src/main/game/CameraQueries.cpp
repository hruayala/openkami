// Camera distance/height queries and projection helpers, 0x180475050..0x180475b00.
#include "game/Camera.h"
#include "game/cObj.h"
#include <math.h>
#include <new>

using wk::math::cVec;
using wk::math::cMatrix;
extern unsigned short g_unk_180B6B240;
extern float g_unk_180B65BE4;
extern float g_unk_1809C7CEC;
extern float g_unk_180B6AC38;
extern unsigned char g_unk_180B65DD0[];
extern unsigned char* g_unk_180B65E18;
extern float g_unk_1807AA0D4;
extern float g_unk_1807AA0D8;
extern int g_unk_1807A8A18;
extern int g_unk_1807A8A20;

unsigned int FUN_18020f0b0(const cObj* player);
int FUN_18045b640(cVec* out, const cVec* from, const cVec* to, unsigned int mask,
                  unsigned int* flags, void* info);
int FUN_1804638b0(const cVec* from, cVec* out, int mode, unsigned int mask,
                  unsigned int* flags, void* info);
char FUN_180483d50(void* work, int flag);
void FUN_18017eb90(void* out, const void* in);

#define CAMERA_AT(type, offset) (*(type*)((unsigned char*)camera + (offset)))
#define PLAYER_AT(type, offset) (*(type*)((unsigned char*)player + (offset)))

unsigned char FUN_180475050(cCamera*);  // lifted (src/main/lifted); hand-written: src/candidates/main

static float cameraDistance(cObj* player)
{
    float speed = PLAYER_AT(float, 0xE48);
    float distance;
    if (!(speed <= 4.1f))
        distance = (speed - 4.1f) * g_unk_180B65BE4 + g_unk_1809C7CEC * 0.65f;
    else
        distance = g_unk_1809C7CEC * 0.65f;
    if (PLAYER_AT(unsigned char, 0x1145) != 0 && speed <= g_unk_180B6AC38 * 4.6f)
        distance = g_unk_1809C7CEC * 0.9f;
    return distance;
}

float FUN_180475120();  // lifted (src/main/lifted); hand-written: src/candidates/main

float FUN_1804751e0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

cVec* FUN_1804752f0(cCamera* camera, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

cVec* FUN_1804753c0(cCamera* camera, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

float* FUN_1804754e0(cCamera* camera, float* out, const void* position);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180475590
void* FUN_180475590(cCamera*, void* out, const void* in)
{
    FUN_18017eb90(out, in);
    return out;
}

float FUN_1804755b0(cCamera* camera, const cVec* position);  // lifted (src/main/lifted); hand-written: src/candidates/main

float FUN_1804756e0(cCamera* camera, const cVec* position);  // lifted (src/main/lifted); hand-written: src/candidates/main

float FUN_180475850(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

float FUN_1804758e0(cCamera* camera);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180475a00(cCamera* camera, const cVec* position, short marginX, short marginY);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: ground-height comparison branches and floating-point registers differ.
// FUNCTION: MAIN 0x1804755b0
float FUN_1804755b0(cCamera* camera, const cVec* position)
{
    cVec direction = camera->m_target - camera->m_eye;
    direction = direction.normalize();
    direction.y = 0.0f;
    direction *= 25.0f;
    cVec from = *position + direction;
    from.y = position->y + 30.0f;
    cVec ground;
    FUN_1804638b0(&from, &ground, 0, 0, NULL, NULL);
    if (ground.y <= position->y - 12.0f) ground.y = position->y - 12.0f;
    if (!(ground.y < position->y + 30.0f)) return 0.0f;
    float angle = atan2f(ground.y - position->y, g_unk_1807AA0D4);
    if (angle > 0.0f) return angle * 0.6f;
    return angle;
}

// FUNCTION: MAIN 0x180475a00
bool FUN_180475a00(cCamera* camera, const cVec* position, short marginX, short marginY)
{
    cVec projected;
    cMatrix::Apply(projected, (const cMatrix&)camera->m_view, *position);
    if (projected.w < 0.0f) return false;
    float x = (float)(g_unk_1807A8A18 / 2 - 0x800) + projected.x / projected.w;
    if (x > (float)(g_unk_1807A8A18 - (int)marginX) || (float)marginX + 0.0f > x) return false;
    float y = (float)(g_unk_1807A8A20 / 2 - 0x800) + projected.y / projected.w;
    if (y > (float)(g_unk_1807A8A20 - (int)marginY)) return false;
    return !((float)marginY + 0.0f > y);
}

// NONMATCHING: shared distance helper, stack frame and register allocation differ.
// FUNCTION: MAIN 0x1804751e0
float FUN_1804751e0(cCamera* camera)
{
    cObj* player = FUN_1802dbac0();
    unsigned char mode = FUN_180475050(camera);
    float distance = cameraDistance(player);
    if (mode == 2 || mode == 5) distance = 290.0f;
    if (mode == 7) distance = 200.0f;
    else if (mode == 11) distance = 60.0f;
    if (FUN_180483d50(g_unk_180B65DD0, 7) != 0)
        return *(const float*)(g_unk_180B65E18 + 0x28);
    return distance;
}
