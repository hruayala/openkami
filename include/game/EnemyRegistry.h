// Provisional layout of the enemy registry at 0x1809C1F50.
#pragma once
#include "game/EnemyGroupManager.h"
#include "wk/Math.h"

class cEm;
class EnemyRegistry {
public:
    static unsigned int remove(cEm* enemy);
    static unsigned int add(cEm* enemy);
    static void clearFlag(unsigned int flag);
    static void resetSlow();
    static void setPosition(float value, const wk::math::cVec* position);
    static void extendSlow(short frames);
    static void startSlow(short frames);
    cEm* findStatus();
    cEm* findNearest(int id, cEm* excluded, float range);
    float timeScale();
    void init();
    void update();
    int countType(int id);
    cEm* findType(int id);
    static int inBox(cEm* enemy, const wk::math::cVec* point, const wk::math::cVec* offset,
                     float width, float length);
    void updateNeighbors(cEm* enemy);
    int getPosition(wk::math::cVec* position);
    unsigned char groupFlag13();
    unsigned char groupEnabled();

    short count;
    unsigned char m_02[6];
    cEm* enemies[32];                       // +0x08
    cEm* sorted[32];                        // +0x108
    EnemyGroupNode* group;                  // +0x208
    wk::math::cVec position;                // +0x210
    float value;                           // +0x220
    unsigned char m_224[14];
    short timer, mode;                     // +0x232/+0x234
};
