#include "game/EnemyRegistry.h"
#include "game/cEm.h"
#include "game/GameFlags.h"
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/F6Hand.h"
#include "game/F6Rd.h"
#endif

using wk::math::cVec;
using wk::math::cMatrix;

// No size on purpose: the compiler would assume 16-byte alignment for a sized array, and this address has only 8.
extern cEm* g_unk_1809C1F58[]; // 32
extern short g_unk_1809C2182;
extern short g_unk_1809C2184;
extern float g_unk_1809C2170;
extern float g_unk_1809C2160[3];
extern unsigned char g_unk_1808909C0[];
extern unsigned int g_unk_180B6B2BC;
void FUN_180167fc0(void*);
unsigned char FUN_180259af0(void*);
cObj* FUN_1802dbac0();
int FUN_180461e60(const cVec*, const cVec*, const cVec*, const cVec*, const cVec*);

// FUNCTION: MAIN 0x18023ab00
void FUN_18023ab00() {}

// FUNCTION: MAIN 0x18023ac00
cEm* EnemyRegistry::findStatus()
{
    for (__int64 i = 0; i < 32; ++i) {
        cEm* enemy = enemies[i];
        if (enemy && !(((unsigned char*)enemy)[0xE72] & 0x10) && enemy->hasStatus()) return enemy;
    }
    return 0;
}

// FUNCTION: MAIN 0x18023ad90
float EnemyRegistry::timeScale() { return mode == 1 ? 0.25f : 1.0f; }

// FUNCTION: MAIN 0x18023b090
int EnemyRegistry::countType(int id)
{
    int count = 0;
    for (__int64 i = 0; i < 32; ++i) {
        cEm* enemy = enemies[i];
        if (enemy && !(((unsigned char*)enemy)[0xE72] & 0x10) && enemy->getE88() == id) ++count;
    }
    return count;
}

// FUNCTION: MAIN 0x18023b110
cEm* EnemyRegistry::findType(int id)
{
    cEm* enemy;
    for (__int64 i = 0; i < 32; ++i) {
        enemy = enemies[i];
        if (enemy && !(((unsigned char*)enemy)[0xE72] & 0x10) && enemy->getE88() == id) break;
    }
    return enemy;
}

// FUNCTION: MAIN 0x18023b180
int EnemyRegistry::inBox(cEm* enemy, const cVec* point, const cVec* offset, float width, float length)
{
    cVec corners[4];
    cVec temporary[2];
    temporary[0] = *enemy->m_worldPos;
    temporary[1] = *offset;
    corners[0].setXYZ(width * -0.5f, 0, 0);
    corners[1].setXYZ(width * -0.5f, 0, length);
    corners[2].setXYZ(width * 0.5f, 0, length);
    corners[3].setXYZ(width * 0.5f, 0, 0);
    cMatrix rotation;
    cMatrix::Identity(rotation);
    cMatrix::RotateY(rotation, rotation, enemy->m_rot.y);
    cMatrix::Apply(temporary[1], rotation, temporary[1]);
    temporary[1] += *enemy->m_worldPos;
    cMatrix::Apply(corners[0], rotation, corners[0]); corners[0] += temporary[1];
    cMatrix::Apply(corners[1], rotation, corners[1]); corners[1] += temporary[1];
    cMatrix::Apply(corners[2], rotation, corners[2]); corners[2] += temporary[1];
    cMatrix::Apply(corners[3], rotation, corners[3]); corners[3] += temporary[1];
    return FUN_180461e60(point, &corners[0], &corners[1], &corners[2], &corners[3]);
}

// FUNCTION: MAIN 0x18023b5a0
void EnemyRegistry::setPosition(float value, const cVec* position)
{
    g_unk_1809C2170 = value;
    g_unk_1809C2160[0] = position->x;
    g_unk_1809C2160[1] = position->y;
    g_unk_1809C2160[2] = position->z;
}

// FUNCTION: MAIN 0x18023b5d0
void EnemyRegistry::extendSlow(short frames)
{
    if (g_unk_1809C2182 < frames) { g_unk_1809C2184 = 1; g_unk_1809C2182 = frames; }
}

// NONMATCHING: decrement instruction differs from the original 16-bit add.
// FUNCTION: MAIN 0x18023ab10
unsigned int EnemyRegistry::remove(cEm* enemy)
{
    for (unsigned int i = 0; i < 32; ++i) {
        if (g_unk_1809C1F58[i] == enemy) {
            g_unk_1809C1F58[i] = 0;
            --*(short*)g_unk_1809C1F50;
            return i;
        }
    }
    return ~0u;
}

// NONMATCHING: atomic retry registers and condition differ.
// FUNCTION: MAIN 0x18023ab50
void EnemyRegistry::clearFlag(unsigned int flag)
{
    volatile unsigned int* word = &g_unk_180B6B2A0[7 + (flag >> 5)];
    unsigned int mask = ~(0x80000000u >> (flag & 31));
    unsigned int old;
    do { old = *word; } while (!casFlag(word, old, old & mask));
}

// NONMATCHING: traversal, sort loop and register allocation differ.
// FUNCTION: MAIN 0x18023ae60
void EnemyRegistry::update()
{
    cVec offset(0, 0, 15, 1);
    cObj* player = FUN_1802dbac0();
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!FlagCheck(8) && mode == 1) {
        int n = F6RN30();
        if (n > 0) {
            timer = (short)(timer - n);
            if (timer < 1) {
                *(unsigned int*)&timer = 0;
                clearFlag(10);
            }
        }
    }
#else
    if (!FlagCheck(8) && mode == 1 && --timer < 1) {
        *(unsigned int*)&timer = 0;
        clearFlag(10);
    }
#endif
    int active = 0;
    for (__int64 i = 0; i < 32; ++i) {
        sorted[i] = 0;
        if (enemies[i]) {
            cVec delta = *enemies[i]->m_worldPos - *player->m_worldPos;
            cEm* enemy = enemies[i];
            if (!(((unsigned char*)enemy)[0xE72] & 0x10)) {
                enemy->m_range = sqrtf(delta.z * delta.z + delta.x * delta.x);
                if (!(((unsigned char*)enemies[i])[0x112A] & 1)) updateNeighbors(enemies[i]);
                ((unsigned char*)enemies[i])[0x10A2] = (unsigned char)inBox(enemies[i], player->m_worldPos, &offset, 40, 55);
                ++active;
                sorted[i] = enemies[i];
            }
        }
    }
    if (!active) m_224[12] = 0; // +0x230; separate from the float at +0x220.
    for (int remaining = active; remaining > 0; --remaining) {
        cEm** it = sorted;
        for (__int64 j = remaining; j; --j, ++it) {
            cEm* a = *it;
            cEm* b = it[1];
            if (a && b && a->m_range > b->m_range) { *it = b; it[1] = a; }
        }
    }
    unsigned char rank = 0;
    for (__int64 i = 0; i < 32; ++i)
        if (sorted[i]) ((unsigned char*)sorted[i])[0x10A3] = rank++;
}

// NONMATCHING: neighbor traversal uses a different loop counter and register allocation.
// FUNCTION: MAIN 0x18023b3a0
void EnemyRegistry::updateNeighbors(cEm* enemy)
{
    *(unsigned int*)&enemy->m_10A8[0] = 0;
    for (__int64 i = 0; i < 32; ++i) {
        cEm* other = g_unk_1809C1F58[i];
        if (other != enemy && other) {
            cVec offset(0, 0, 5, 1);
            if (inBox(enemy, other->m_worldPos, &offset, 30, 80)) ++enemy->m_10A8[0];
            offset.setXYZ(0, 0, -85);
            if (inBox(enemy, other->m_worldPos, &offset, 30, 80)) ++enemy->m_10A8[1];
            offset.setXYZ(40, 0, 0);
            if (inBox(enemy, other->m_worldPos, &offset, 60, 30)) ++enemy->m_10A8[2];
            offset.setXYZ(-40, 0, 0);
            if (inBox(enemy, other->m_worldPos, &offset, 60, 30)) ++enemy->m_10A8[3];
        }
    }
}

// NONMATCHING: atomic retry registers differ.
// FUNCTION: MAIN 0x18023b5f0
void EnemyRegistry::startSlow(short frames)
{
    if (g_unk_1809C2182 < frames) { g_unk_1809C2184 = 1; g_unk_1809C2182 = frames; }
    FlagOn(234);
}

// FUNCTION: MAIN 0x18023b670
int EnemyRegistry::getPosition(cVec* out)
{
    if (!group) *out = position;
    else {
        const short* data = (const short*)group->data;
        out->setXYZ((float)data[2], (float)data[3], (float)data[4]);
    }
    return 1;
}
