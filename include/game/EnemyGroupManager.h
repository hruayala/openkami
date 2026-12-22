// Provisional names for the enemy group manager at 0x18023b950.
#pragma once

struct EnemyGroupNode {
    const unsigned char* data;
    EnemyGroupNode* next;
    unsigned char m_10[0x14];
    unsigned int flags;                    // +0x24
    unsigned char m_28[0x1C];
    float distance;                        // +0x44
    unsigned char m_48[8];
};

struct EnemyGroupChoice {
    EnemyGroupNode* group;
    float distance;
    unsigned int padding;
};

class EnemyGroupManager {
public:
    void init();
    void update();
    void selectGroups();
    void resume();
    EnemyGroupNode* findGroup(float range);
    void pause();

    EnemyGroupNode* head;
    EnemyGroupChoice first[4];
    EnemyGroupChoice second[4];
    unsigned char state;                   // +0x88
};
