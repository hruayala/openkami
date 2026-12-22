// em8f helpers and enemy/object queries (0x1802da790..0x1802dff90).
#include <math.h>
#include <emmintrin.h>
#include "game/EnemyRegistry.h"
#include "game/GameFlags.h"
#include "game/cObj.h"
#include "game/cEm.h"
#include "game/SetManager.h"
#include "game/FileLoader.h"
typedef unsigned char u8;   // F6Rd.h types (same as auto/d2auto.h)
typedef unsigned int u32;
#include "game/F6Rd.h"

using wk::math::cVec;
using wk::math::cMatrix;

extern unsigned char g_unk_1809C1F50[];
extern unsigned char* g_unk_180B205C0;
extern unsigned short g_unk_180B6B240;
extern unsigned char g_unk_1809C2222;
struct ObjList2 { unsigned char** begin; unsigned char** end; };
extern ObjList2* g_unk_1809C6DA8;
#define g_listB ((ObjList2*)g_unk_1809C6DB0)
extern ObjList2* g_unk_1809C6C18;
extern unsigned char g_unk_180B321C0[];
float FUN_18023b6d0(void*);
void FUN_18035af90(void*, unsigned char);
void FUN_180437b90(void*);
void FUN_180437dd0(void*, unsigned char);
void FUN_1802daaa0(unsigned char);
unsigned char FUN_18043abe0();
unsigned char FUN_18043b5d0();
extern int g_unk_1807A8A18, g_unk_1807A8A20;
extern UnkBlendMode g_unk_180AF7574;

static inline float AbsF(float x)
{
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));
}

int FUN_1802da790(float* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802da870(unsigned char* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802dab30(const cVec* a, float r1, const cVec* b, float r2, float* dist, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dacb0(const float* from, float angle, const float* to, float limit);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802dae60(void*, float from, float to, float limit);  // lifted (src/main/lifted); hand-written: src/candidates/main

cObj* FUN_1802db310(int id, const cVec* from, float range);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dbca0
cObj* FUN_1802dbca0(int id)
{
    ObjList2** listp = id == 0 ? &g_unk_1809C6DA8 : (ObjList2**)&g_unk_1809C6DB0;
    unsigned char** it = (*listp)->begin;
    if (it != (*listp)->end) {
        do {
            if (((cObj*)*it)->getE88() == id && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0) return (cObj*)*it;
            ++it;
        } while (it != (*listp)->end);
    }
    return 0;
}

static inline unsigned __int64 ListN(unsigned char** begin, unsigned char** end)
{
    unsigned __int64 n = (unsigned __int64)((__int64)end + (7 - (__int64)begin)) >> 3;
    if (end < begin) n = 0;
    return n;
}

unsigned char* FUN_1802db640(unsigned char* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802dbec0(const cVec* p1, const cVec* p2, float r1, const cVec* pt, float r2, float* dist, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802daa00(unsigned int id, unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802daaa0(unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802dabe0(const cVec* a, float r1, float h, const cVec* b, float r2, float* dist, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dada0
float FUN_1802dada0(const float* from, float angle, const float* to)
{
    float dx = to[0] - from[0];
    float dz = to[2] - from[2];
    float a;
    if (dz == 0.0f) {
        if (dx > 0.0f) a = 1.5707964f;
        else a = -1.5707964f;
    } else {
        a = atanf(dx / dz);
        if (dz < 0.0f) a += -3.1415927f;
    }
    a -= angle;
    if (3.1415927f < a) a += -6.2831855f;
    if (a < -3.1415927f) a += 6.2831855f;
    return a;
}

// FUNCTION: MAIN 0x1802daeb0
unsigned char* FUN_1802daeb0(unsigned char* self, const cVec* from, float range)
{
    unsigned char* result = 0;
    unsigned char** it = g_unk_1809C6C18->begin;
    if (it != g_unk_1809C6C18->end) {
        do {
            if (self != *it && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0) {
                cVec d = *from - **(cVec**)(*it + 0xA8);
                if (d.squareMag() < range * range) {
                    const float* oy = (const float*)(*(unsigned char**)(*it + 0xA8) + 4);
                    if (from->y - 3.0f > *oy) {
                        range = cVec::GetDistance(*from, **(cVec**)(*it + 0xA8));
                        result = *it;
                    }
                }
            }
            ++it;
        } while (it != g_unk_1809C6C18->end);
    }
    return result;
}

void FUN_1802dafa0(unsigned char* self, float radius);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802db0e0(cEm* em, unsigned int flags, int value);  // lifted (src/main/lifted); hand-written: src/candidates/main

unsigned char* FUN_1802db480(int* index, unsigned int* total);  // lifted (src/main/lifted); hand-written: src/candidates/main

unsigned char* FUN_1802db560(unsigned int mask, const cVec* from, float range);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802db900(unsigned int* flags);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802db970
void FUN_1802db970(const cVec* world, float* outX, float* outY, float* outZ, int mode)
{
    cVec p;
    cMatrix::Apply(p, g_unk_180B661E0, *world);
    if (mode == 0) {
        *outX = p.x / p.w - (float)(0x800 - g_unk_1807A8A18 / 2);
        *outY = p.y / p.w - (float)(0x800 - g_unk_1807A8A20 / 2);
    } else {
        *outX = p.x / p.w - 2048.0f;
        *outY = p.y / p.w - 2048.0f;
    }
    *outZ = p.z / p.w;
}

int FUN_1802dbb60(const float* p, const short* q);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dbd10
cObj* FUN_1802dbd10(int id, int state)
{
    ObjList2** listp = id == 0 ? &g_unk_1809C6DA8 : (ObjList2**)&g_unk_1809C6DB0;
    unsigned char** it = (*listp)->begin;
    if (it != (*listp)->end) {
        do {
            if (((cObj*)*it)->getE88() == id && *(int*)(*it + 0xE38) == state &&
                (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0)
                return (cObj*)*it;
            ++it;
        } while (it != (*listp)->end);
    }
    return 0;
}

// FUNCTION: MAIN 0x1802dbe40
void FUN_1802dbe40(int, int, int, int value)
{
    unsigned char** it = g_listB->begin;
    if (it != g_listB->end) {
        do {
            if (((cObj*)*it)->getE88() >= 0x200) {
                if (((cObj*)*it)->getE88() <= 0x2FF && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0)
                    ((cEm*)*it)->damageScaled(value);
            }
            ++it;
        } while (it != g_listB->end);
    }
}

float FUN_1802dc2d0(const cVec* a, const cVec* b, const cVec* c);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802dc3b0(char mode, unsigned char* obj, short cur, short max, short span);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dc570
unsigned char* FUN_1802dc570(unsigned char* self, float range)
{
    unsigned char* result = 0;
    unsigned char** it = g_listB->begin;
    if (it != g_listB->end) {
        do {
            unsigned char* o = *it;
            if (self != o && (o[0xE30] & 0x40) != 0 && (*(unsigned int*)(o + 0xD40) & 0xE0000002) == 0) {
                float d = cVec::GetDistance(**(cVec**)(self + 0xA8), **(cVec**)(o + 0xA8));
                if (d < range) {
                    result = *it;
                    range = d;
                }
            }
            ++it;
        } while (it != g_listB->end);
    }
    return result;
}

// FUNCTION: MAIN 0x1802dc610
unsigned char* FUN_1802dc610(const cVec* from, unsigned int need, unsigned int forbid, float range)
{
    unsigned char* result = 0;
    unsigned char** it = g_listB->begin;
    if (it != g_listB->end) {
        do {
            unsigned int f = *(unsigned int*)(*it + 0xD40);
            if ((need & f) != 0 && (forbid & f) == 0 && (f & 0xE0000000) == 0) {
                float d = cVec::GetDistance(*from, **(cVec**)(*it + 0xA8));
                if (d < range) {
                    result = *it;
                    range = d;
                }
            }
            ++it;
        } while (it != g_listB->end);
    }
    return result;
}

// FUNCTION: MAIN 0x1802dc6c0
void FUN_1802dc6c0(unsigned char* self, const unsigned int* pos)
{
    *(unsigned int*)(self + 0x80) = pos[0];
    *(unsigned int*)(self + 0x84) = pos[1];
    *(unsigned int*)(self + 0x88) = pos[2];
    cMatrix::Apply(**(cVec**)(self + 0xA8), *(cMatrix*)(self + 0x50), *(cVec*)(self + 0xEA0));
    const unsigned int* p = *(unsigned int**)(self + 0xA8);
    *(unsigned int*)(self + 0x80) = p[0];
    *(unsigned int*)(self + 0x84) = p[1];
    *(unsigned int*)(self + 0x88) = p[2];
}

// FUNCTION: MAIN 0x1802dc730
void FUN_1802dc730(unsigned char* self, const unsigned int* pos)
{
    *(unsigned int*)(self + 0x80) = pos[0];
    *(unsigned int*)(self + 0x84) = pos[1];
    *(unsigned int*)(self + 0x88) = pos[2];
    float keep = *(float*)(*(unsigned char**)(self + 0xA8) + 4);
    cMatrix::Apply(**(cVec**)(self + 0xA8), *(cMatrix*)(self + 0x50), *(cVec*)(self + 0xEA0));
    *(float*)(*(unsigned char**)(self + 0xA8) + 4) = keep;
    const unsigned int* p = *(unsigned int**)(self + 0xA8);
    *(unsigned int*)(self + 0x80) = p[0];
    *(unsigned int*)(self + 0x84) = p[1];
    *(unsigned int*)(self + 0x88) = p[2];
}

unsigned char* FUN_1802ddbf0(void*, unsigned char* obj, float flag);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802ddd40(const unsigned int* bits);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802dddb0(const unsigned int* bits);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_1802dde20(cObj* obj, const cVec* from, float range);  // lifted (src/main/lifted); hand-written: src/candidates/main

float FUN_1802ddf90(const float* from, float angle, const float* to, float limit);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802de0a0(const cVec* a, float yaw, float pitch, const cVec* b, float limitYaw, float limitPitch, float* outYaw, float* outPitch);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802de640(unsigned int id);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802de6b0(unsigned int id, char on);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802de700
void FUN_1802de700(unsigned char* self, cVec* out)
{
    *(unsigned __int64*)out = 0;
    *((unsigned int*)out + 2) = 0;
    cVec force;
    g_unk_1809C1E40.getForce((float*)&force, *(cVec**)(self + 0xA8));
    *out += force;
}

bool FUN_1802de760(unsigned char* self, const cVec* from, float range, unsigned char** outObj);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802de940(unsigned char* self, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802df030
void FUN_1802df030(cVec* out, unsigned char* self, const float* pos)
{
    cMatrix m;
    cMatrix::Copy(m, *(cMatrix*)(self + 0x50));
    m._41 = pos[0];
    m._42 = pos[1];
    m._43 = pos[2];
    cMatrix::Apply(*out, m, *(cVec*)(self + 0xEA0));
}

unsigned char FUN_180437770(void*);

__declspec(safebuffers) bool FUN_1802df0e0(cVec* arg);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dea10(unsigned char* self, const cVec* from, float range, unsigned int mask, unsigned char* target, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dec30(const cVec* from, unsigned char* target, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dede0(unsigned char* self, const cVec* from, float range, unsigned int mask, unsigned char** outObj, cVec* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802df550(float* m);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18035d8d0(void*, unsigned char, unsigned char);
unsigned char FUN_1804378a0(void*, unsigned char);
void FUN_1802df7f0(unsigned char);

unsigned char* FUN_1802df660(int id, char tag, int index);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802df720(unsigned int id, float value);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802df760(unsigned int id, char mode, unsigned char extra);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802df7f0(unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern int g_unk_1809C47E8, g_unk_1809C47EC;
extern void* g_unk_180B6C398;
extern void* g_unk_180B6C3A0;
extern unsigned char g_unk_180792020[];
int FUN_18043abd0();
int FUN_18043abf0();
unsigned char FUN_18043ae10(int);
void FUN_18043b020(unsigned char);
void FUN_18043b030(unsigned char);
void FUN_180140bf0(void*, int);
void FUN_180140ec0(void*, int, void*, int, int);
void FUN_18035d980(void*, unsigned char, unsigned char, unsigned int);

bool FUN_1802df8a0(int id);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802df9f0();  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dfb30(int id);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_1802dfc50();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802dfd70(unsigned int id, unsigned char a, unsigned char b, unsigned int c);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18035dfb0(void*, unsigned char);
void FUN_1802dff00(unsigned char);

void FUN_1802dfe00(unsigned int id, char on);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802dfe60(unsigned int id, unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802dff00(unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1802dab30
int FUN_1802dab30(const cVec* a, float r1, const cVec* b, float r2, float* dist, cVec* out)
{
    cVec d = *a - *b;
    float len = sqrtf(d.y * d.y + d.x * d.x + d.z * d.z);
    if (len < r1 + r2) {
        if (dist) *dist = len;
        if (out) *out = *a;
        return 1;
    }
    return 0;
}

// FUNCTION: MAIN 0x1802dabe0
int FUN_1802dabe0(const cVec* a, float r1, float h, const cVec* b, float r2, float* dist, cVec* out)
{
    cVec d = *a - *b;
    if (!(-(h + r2) > d.y) && !(d.y > h + r2)) {
        float len = sqrtf(d.z * d.z + d.x * d.x);
        if (len < r1 + r2) {
            if (dist) *dist = len;
            if (out) *out = *a;
            return 1;
        }
    }
    return 0;
}

// FUNCTION: MAIN 0x1802dae60
int FUN_1802dae60(void*, float from, float to, float limit)
{
    to = to - from;
    if (3.1415927f < to) to += -6.2831855f;
    if (to < -3.1415927f) to += 6.2831855f;
    float m = AbsF(to);
    float r = limit < m ? limit : m;
    if (r != limit) return 1;
    return 0;
}

// NONMATCHING: list reload and atomic retry layout differ.
// FUNCTION: MAIN 0x1802db900
void FUN_1802db900(unsigned int* flags)
{
    ObjList2* list = g_unk_1809C6DA8;
    unsigned char** it = list->begin;
    if (it != list->end) {
        do {
            unsigned char b = (*it)[0xE7A];
            if (((*it)[0xD40] & 2) != 0) {
                volatile unsigned int* word = &flags[b >> 5];
                unsigned int old;
                do {
                    old = *word;
                } while (!casFlag(word, old, 0x80000000u >> (b & 0x1F) | old));
                list = g_unk_1809C6DA8;
            }
            ++it;
        } while (it != list->end);
    }
}

// NONMATCHING: comparison operand order of the first edge test differs.
// FUNCTION: MAIN 0x1802dbb60
int FUN_1802dbb60(const float* p, const short* q)
{
    float x0 = (float)(int)q[0];
    float dx = p[0] - x0;
    float y0 = (float)(int)q[1];
    float dz = p[2] - y0;
    if (((float)(int)q[3] - y0) * dx <= ((float)(int)q[2] - x0) * dz) {
        if (((float)(int)q[6] - x0) * dz <= ((float)(int)q[7] - y0) * dx) {
            float x1 = (float)(int)q[4];
            float y1 = (float)(int)q[5];
            float ex = p[0] - x1;
            float ez = p[2] - y1;
            if (((float)(int)q[2] - x1) * ez <= ((float)(int)q[3] - y1) * ex &&
                ((float)(int)q[7] - y1) * ex <= ((float)(int)q[6] - x1) * ez) {
                return 1;
            }
        }
    }
    return 0;
}

// NONMATCHING: operand order of the fade arithmetic differs.
// FUNCTION: MAIN 0x1802dc3b0
void FUN_1802dc3b0(char mode, unsigned char* obj, short cur, short max, short span)
{
    float a, b, c;
    if (mode == 0) {
        obj[0xD78] = 0xFF;
        return;
    }
    if (!F6RTick30())
        return;     // F6: the fade byte steps per 30 Hz frame (a byte cannot hold half steps)
    if (mode == 1) {
        if (cur < max) {
            a = 0.7f - (float)((int)max - (int)cur) * (0.7f / (float)(int)span);
            b = 0.0f > a ? 0.0f : a;
            a = (float)obj[0xD78] / 255.0f;
            a = a + (b - a) * 0.3f;
            if (b == 0.0f && a < 0.003921569f) a = 0.0f;
            c = (float)obj[0xD78] - 8.0f;
            a = a * 255.0f;
            b = 0.0f > c ? 0.0f : c;
            if (!(b > a)) {
                obj[0xD78] = (char)(__int64)b;
                return;
            }
        } else {
            c = (float)obj[0xD78] / 255.0f;
            b = (1.0f - c) * 0.3f;
            a = 0.003921569f > b ? 0.003921569f : b;
            a = a + c;
            b = 1.0f < a ? 1.0f : a;
            obj[0xD78] = (char)(__int64)(b * 255.0f);
            return;
        }
    } else {
        if (cur < max) {
            a = 0.4f;
            if (mode == 3) a = 0.2f;
            b = (float)obj[0xD78] / 255.0f;
            obj[0xD78] = (char)(__int64)(((a - b) * 0.3f + b) * 255.0f);
            return;
        }
        b = (float)obj[0xD78] / 255.0f;
        b = (1.0f - b) * 0.3f + b;
        a = 1.0f < b ? 1.0f : b;
        a = a * 255.0f;
    }
    obj[0xD78] = (char)(__int64)a;
}

// FUNCTION: MAIN 0x1802ddd40
void FUN_1802ddd40(const unsigned int* bits)
{
    unsigned char** it = g_unk_1809C6DA8->begin;
    if (it != g_unk_1809C6DA8->end) {
        do {
            unsigned char* o = *it;
            if ((bits[o[0xE78] >> 5] & (0x80000000u >> (o[0xE78] & 0x1F))) == 0)
                *(unsigned int*)(o + 0xD40) &= 0xFFFF7FFF;
            else
                *(unsigned int*)(o + 0xD40) |= 0x8000;
            ++it;
        } while (it != g_unk_1809C6DA8->end);
    }
}

// FUNCTION: MAIN 0x1802dddb0
void FUN_1802dddb0(const unsigned int* bits)
{
    unsigned char** it = g_unk_1809C6DA8->begin;
    if (it != g_unk_1809C6DA8->end) {
        do {
            unsigned char* o = *it;
            if ((bits[o[0xE7A] >> 5] & (0x80000000u >> (o[0xE7A] & 0x1F))) == 0)
                *(unsigned int*)(o + 0xD40) &= 0xFFFFFFFD;
            else
                *(unsigned int*)(o + 0xD40) |= 2;
            ++it;
        } while (it != g_unk_1809C6DA8->end);
    }
}

// NONMATCHING: operand evaluation order differs.
// FUNCTION: MAIN 0x1802ddf90
float FUN_1802ddf90(const float* from, float angle, const float* to, float limit)
{
    float dx = to[0] - from[0];
    float dz = to[2] - from[2];
    float a;
    if (dx == 0.0f) {
        if (dz == 0.0f) return 0.0f;
    } else if (dz == 0.0f) {
        if (dx > 0.0f) a = 1.5707964f;
        else a = -1.5707964f;
        goto have;
    }
    a = atanf(dx / dz);
    if (dz < 0.0f) a += -3.1415927f;
have:
    a -= angle;
    if (3.1415927f < a) a += -6.2831855f;
    if (a < -3.1415927f) a += 6.2831855f;
    float sign;
    if (a > 0.0f) sign = 1.0f;
    else sign = -1.0f;
    float m = AbsF(a);
    if (!(limit < m)) limit = m;
    return limit * sign;
}

// NONMATCHING: operand evaluation order and register allocation differ.
// FUNCTION: MAIN 0x1802de0a0
void FUN_1802de0a0(const cVec* a, float yaw, float pitch, const cVec* b, float limitYaw, float limitPitch,
                   float* outYaw, float* outPitch)
{
    float bx = b->x;
    float ax = a->x;
    float by = b->y;
    float ay = a->y;
    float dz = b->z - a->z;
    float dxz = cVec::GetDistanceXZ(*a, *b);
    float h = 1.5707964f;
    float r;
    if (dz == 0.0f) {
        if (bx - ax > 0.0f) r = 1.5707964f;
        else r = -1.5707964f;
    } else {
        r = atanf((bx - ax) / dz);
        if (dz < 0.0f) r += -3.1415927f;
    }
    r -= yaw;
    if (3.1415927f < r) r += -6.2831855f;
    if (r < -3.1415927f) r += 6.2831855f;
    float one = 1.0f;
    float sign;
    if (r > 0.0f) sign = 1.0f;
    else sign = -1.0f;
    float m = AbsF(r);
    if (!(limitYaw < m)) limitYaw = m;
    *outYaw = limitYaw * sign;
    if (dxz == 0.0f) {
        if (!(by - ay > 0.0f)) h = -1.5707964f;
    } else {
        h = atanf(-((by - ay) / dxz));
        if (dxz < 0.0f) h += -3.1415927f;
    }
    h -= pitch;
    if (3.1415927f < h) h += -6.2831855f;
    if (h < -3.1415927f) h += 6.2831855f;
    if (!(h > 0.0f)) one = -1.0f;
    m = AbsF(h);
    if (!(limitPitch < m)) limitPitch = m;
    *outPitch = limitPitch * one;
}

// FUNCTION: MAIN 0x1802de6b0
void FUN_1802de6b0(unsigned int id, char on)
{
    unsigned char** it = g_unk_1809C6DA8->begin;
    if (it != g_unk_1809C6DA8->end) {
        do {
            unsigned char* o = *it;
            if (id == o[0xE78]) {
                if (on == 0) *(unsigned int*)(o + 0xD40) |= 2;
                else *(unsigned int*)(o + 0xD40) &= 0xFFFFFFFD;
            }
            ++it;
        } while (it != g_unk_1809C6DA8->end);
    }
}

// NONMATCHING: comparison and square-length evaluation order differ.
// FUNCTION: MAIN 0x1802de940
void FUN_1802de940(unsigned char* self, cVec* out)
{
    *(unsigned __int64*)out = 0;
    *((unsigned int*)out + 2) = 0;
    float vx = *(float*)(self + 0xFE0);
    if (vx * vx + *(float*)(self + 0xFE8) * *(float*)(self + 0xFE8) < 0.80999994f) {
        out->x = vx;
        float vz = *(float*)(self + 0xFE8);
        out->z = vz;
        float len = sqrtf(vx * vx + vz * vz);
        out->y = (len / *(float*)(self + 0xFE4)) * len * -1.0f;
    }
    cVec force;
    g_unk_1809C1E40.getForce((float*)&force, *(cVec**)(self + 0xA8));
    *out += force;
}

// NONMATCHING: register allocation and local layout differ.
// FUNCTION: MAIN 0x1802dec30
bool FUN_1802dec30(const cVec* from, unsigned char* target, cVec* out)
{
    bool found = false;
    float best = 3000.0f;
    if ((target[0xE72] & 0x50) == 0 && (*(unsigned int*)(target + 0xD40) & 0xE0000000) == 0) {
        for (cObjAtari* a = ((cObj*)target)->m_atari; a != 0; a = a->m_next) {
            if ((a->m_flags & 0x29) == 1) {
                unsigned char r = a->m_atR;
                cVec v((float)(int)a->m_x, (float)(int)a->m_y, (float)(int)a->m_z, 1.0f);
                if (a->m_bone == 0xFF) {
                    v = v * *(cMatrix*)(target + 0x50);
                } else {
                    v = v * *(cMatrix*)((unsigned char*)((cObj*)target)->getBone((char)a->m_bone) + 0x50);
                }
                float d = cVec::GetDistance(*from, v);
                if ((float)r != 0.0f && d < best) {
                    *out = v;
                    found = true;
                    best = d;
                }
            }
        }
    }
    return found;
}

// NONMATCHING: operand scheduling differs.
// FUNCTION: MAIN 0x1802df550
void FUN_1802df550(float* m)
{
    float x = m[0];
    float y = m[1];
    float z = m[2];
    float inv = 1.0f / sqrtf(x * x + y * y + z * z);
    m[0] = x * inv;
    float u = m[4];
    m[2] = z * inv;
    float v = m[5];
    m[1] = y * inv;
    float w = m[6];
    inv = 1.0f / sqrtf(u * u + v * v + w * w);
    m[4] = u * inv;
    m[5] = v * inv;
    m[6] = w * inv;
    cVec::Cross(*(cVec*)(m + 8), *(cVec*)m, *(cVec*)(m + 4));
}

// NONMATCHING: register allocation and list reload differ.
// FUNCTION: MAIN 0x1802df720
void FUN_1802df720(unsigned int id, float value)
{
    ObjList2* list = g_unk_1809C6DA8;
    unsigned char** it = list->begin;
    if (it != list->end) {
        do {
            if ((*it)[0xE7A] == id) {
                *(float*)(*it + 0xD2C) = value;
                list = g_unk_1809C6DA8;
            }
            ++it;
        } while (it != list->end);
    }
}

// NONMATCHING: branch layout differs.
// FUNCTION: MAIN 0x1802df760
void FUN_1802df760(unsigned int id, char mode, unsigned char extra)
{
    if (mode == 15) {
        mode = 15;
    } else if ((int)id >= 0) {
        ObjList2* list = g_unk_1809C6DA8;
        unsigned char** it = list->begin;
        if (it != list->end) {
            do {
                if ((*it)[0xE7A] == id) {
                    FUN_18035d8d0(*it, mode, extra);
                    list = g_unk_1809C6DA8;
                }
                ++it;
            } while (it != list->end);
        }
    }
    FUN_1802df7f0(mode);
}

// NONMATCHING: select and register allocation differ.
// FUNCTION: MAIN 0x1802dfb30
bool FUN_1802dfb30(int id)
{
    cObj* player = g_unk_180B6B2D0;
    if (g_fileLoader.getStatus(g_unk_1809C47EC) == 0) {
        unsigned char u = FUN_18043ae10(id);
        FUN_18043b030(u);
        if (id != 0) {
            FUN_180140bf0(g_unk_180792020, 11);
            FUN_180140ec0(g_unk_180792020, 11, g_unk_180B6C3A0, 0, 0);
            if (player != 0) {
                int use = 0x630;
                if (id != 0xFFFF) use = id;
                cObj* eff = FUN_1802da050(use, *(cVec**)((unsigned char*)player + 0xA8), (cVec*)((unsigned char*)player + 0xB0), 0,
                                          1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
                *(cObj**)((unsigned char*)player + 0x1468) = eff;
            }
        }
        return true;
    }
    return false;
}

// NONMATCHING: branch layout differs.
// FUNCTION: MAIN 0x1802dfc50
bool FUN_1802dfc50()
{
    int id = FUN_18043abf0();
    cObj* player = g_unk_180B6B2D0;
    if (id != 0) {
        if (id == 0xFFFF) id = 0x630;
        if (g_fileLoader.getStatus(g_unk_1809C47EC) != 0) return false;
        FUN_180140bf0(g_unk_180792020, 11);
        FUN_180140ec0(g_unk_180792020, 11, g_unk_180B6C3A0, 0, 0);
        if (player != 0) {
            cObj* eff = FUN_1802da050(id, *(cVec**)((unsigned char*)player + 0xA8), (cVec*)((unsigned char*)player + 0xB0), 0,
                                      1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
            *(cObj**)((unsigned char*)player + 0x1468) = eff;
        }
    }
    return true;
}

// FUNCTION: MAIN 0x1802dfe00
void FUN_1802dfe00(unsigned int id, char on)
{
    unsigned char** it = g_unk_1809C6DA8->begin;
    if (it != g_unk_1809C6DA8->end) {
        do {
            unsigned char* o = *it;
            if (o[0xE7A] == id) {
                if (on == 0) *(unsigned int*)(o + 0xD40) |= 2;
                else *(unsigned int*)(o + 0xD40) &= 0xFFFFFFFD;
            }
            ++it;
        } while (it != g_unk_1809C6DA8->end);
    }
}

// FUNCTION: MAIN 0x1802dfe60
void FUN_1802dfe60(unsigned int id, unsigned char mode)
{
    if (mode != 15) {
        if ((int)id >= 0) {
            ObjList2* list = g_unk_1809C6DA8;
            unsigned char** it = list->begin;
            if (it != list->end) {
                do {
                    if ((*it)[0xE7A] == id) {
                        FUN_18035dfb0(*it, mode);
                        list = g_unk_1809C6DA8;
                    }
                    ++it;
                } while (it != list->end);
            }
        }
        FUN_1802dff00(mode);
        FUN_180437dd0(g_unk_180B321C0, mode);
    } else {
        FUN_1802dff00(15);
        FUN_180437b90(g_unk_180B321C0);
    }
}

// FUNCTION: MAIN 0x1802dff00
void FUN_1802dff00(unsigned char mode)
{
    unsigned char** it = g_unk_1809C6C18->begin;
    if (it != g_unk_1809C6C18->end) {
        do {
            if ((((cObj*)*it)->getE88() & 0xF00) == 0xB00) {
                unsigned char* o = *it;
                if ((o[0xE79] & 0xF) == mode) {
                    if ((o[0xE79] & 0x40) == 0) {
                        *(unsigned int*)(o + 0xD40) &= 0xFFFFFFFD;
                        *(unsigned int*)(*it + 0xE34) = 0x10201;
                    } else {
                        *(unsigned int*)(o + 0xE34) = 0x10301;
                    }
                }
            }
            ++it;
        } while (it != g_unk_1809C6C18->end);
    }
}

// FUNCTION: MAIN 0x1802dc2d0
float FUN_1802dc2d0(const cVec* a, const cVec* b, const cVec* c)
{
    cVec d1 = *a - *b;
    cVec d2 = *c - *b;
    cVec::Normalize4(d1, d1);
    cVec::Normalize4(d2, d2);
    float ang = sinf(acosf(cVec::Dot(d1, d2)));
    float len = sqrtf(d1.y * d1.y + d1.x * d1.x + d1.z * d1.z);
    return ang * len;
}

// NONMATCHING: loop counter and register allocation differ.
// FUNCTION: MAIN 0x1802df660
unsigned char* FUN_1802df660(int id, char tag, int index)
{
    if (id == 0) {
        for (unsigned char** it = g_unk_1809C6DA8->begin; it != g_unk_1809C6DA8->end; ++it) {
            int next = index;
            if ((char)(*it)[0xE7A] == tag && (next = index - 1, index == 0)) return *it;
            index = next;
        }
    } else {
        unsigned char** it = g_listB->begin;
        if (it != g_listB->end) {
            do {
                if (((cObj*)*it)->getE88() == id && (char)(*it)[0xE7A] == tag) {
                    bool zero = index == 0;
                    index = index - 1;
                    if (zero) return *it;
                }
                ++it;
            } while (it != g_listB->end);
        }
    }
    return 0;
}

// NONMATCHING: branch order of the range<0 tests and register allocation differ.
// FUNCTION: MAIN 0x1802db310
cObj* FUN_1802db310(int id, const cVec* from, float range)
{
    ObjList2** listp = id == 0 ? &g_unk_1809C6DA8 : (ObjList2**)&g_unk_1809C6DB0;
    unsigned char** it = (*listp)->begin;
    cObj* result;
    if (!from) {
        if (it != (*listp)->end) {
            do {
                if (((cObj*)*it)->getE88() == id && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0) return (cObj*)*it;
                ++it;
            } while (it != (*listp)->end);
        }
        result = 0;
    } else {
        result = 0;
        if (range < 0.0f) {
            float best = -1.0f;
            if (it != (*listp)->end) {
                do {
                    if (((cObj*)*it)->getE88() == id && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0) {
                        float dist = cVec::GetDistance(*from, **(cVec**)(*it + 0xA8));
                        if (best < 0.0f || dist < best) {
                            result = (cObj*)*it;
                            best = dist;
                        }
                    }
                    ++it;
                } while (it != (*listp)->end);
            }
        } else if (it != (*listp)->end) {
            do {
                if (((cObj*)*it)->getE88() == id && (*(unsigned int*)(*it + 0xD40) & 0xE0000000) == 0) {
                    float dist = cVec::GetDistance(*from, **(cVec**)(*it + 0xA8));
                    if (dist < range) {
                        result = (cObj*)*it;
                        range = dist;
                    }
                }
                ++it;
            } while (it != (*listp)->end);
        }
    }
    return result;
}
