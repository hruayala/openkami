#include "game/EnemyGroupManager.h"
#include "game/Common.h"
#include "game/GameFlags.h"

extern const void* g_unk_180B6B238;
extern const char g_unk_18067A45C[];
extern unsigned char g_unk_1809C2220;
extern unsigned char g_unk_1809C2222;
extern unsigned char g_unk_180899FB0[];
extern void* g_unk_1809C1EA0[4];
extern void* g_unk_1809C1E80[4];
struct EnemyObjectList { void** begin; void** end; };
extern EnemyObjectList* g_unk_1809C6C18;

void FUN_18023e0c0();
EnemyGroupNode* FUN_18023e0e0();
void FUN_18023d5a0(EnemyGroupNode*, const int*, unsigned char);
void FUN_18023d8a0(EnemyGroupNode*);
void FUN_18023d700(EnemyGroupNode*);
void FUN_18023eb70(EnemyGroupNode*);
unsigned char FUN_18023e6e0(EnemyGroupNode*);
void FUN_1801886a0(void*);
unsigned char FUN_180188ee0(void*);
unsigned char FUN_180189170(void*, int);
void FUN_180188940(void*);
unsigned char FUN_180189000(void*);
void FUN_1801887d0(void*);
EnemyGroupNode* FUN_1802e5df0(void*);
EnemyGroupNode* FUN_1802e45e0(void*);
void FUN_1802e5fb0(void*, EnemyGroupNode*);
void FUN_1802e4730(void*, EnemyGroupNode*);

// FUNCTION: MAIN 0x18023b950
void EnemyGroupManager::init()
{
    head = 0;
    FUN_18023e0c0();
    g_unk_1809C2222 = 0;
    state = 0;
    g_unk_1809C2220 = 0;
    const int* data = (const int*)DatFindEntry2(g_unk_180B6B238, g_unk_18067A45C, 0);
    if (data) {
        while (*data != -1) {
            EnemyGroupNode* group = FUN_18023e0e0();
            if (!group) break;
            FUN_18023d5a0(group, data, 0);
            FUN_18023d8a0(group);
            group->flags |= 0x20000000;
            data += 0x22;
        }
    }
}

// NONMATCHING: traversal prologue, flag test and return layout differ.
// FUNCTION: MAIN 0x18023c130
EnemyGroupNode* EnemyGroupManager::findGroup(float range)
{
    for (EnemyGroupNode* group = head; group; group = group->next) {
        if (group->distance >= 0.0f && range >= group->distance &&
            (group->flags & 0x800) && FUN_18023e6e0(group)) return group;
    }
    return 0;
}
