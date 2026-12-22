#include "game/EnemyGroupManager.h"
#include "wk/Math.h"

using wk::math::cVec;
typedef unsigned char u8;
typedef unsigned int u32;

void* FUN_1802da050(int, const cVec*, const cVec*, u32, float, float, float,
                  u8, u8, u8, u8, u8, unsigned short, int, void*);
void FUN_1801b8ef0(void*, int);
void FUN_18044bb50(void*, int);
int FUN_18023e130(EnemyGroupNode*, int);
void FUN_1802597c0(void*);
extern u8 g_unk_1809A7BF0[], g_unk_180B4DFF0[];
extern void* g_unk_1809C1F58[]; // 32, no size: see EnemyRegistry.cpp
extern short g_unk_1809C1F50;

void* FUN_18023b790(int id, const cVec* position, const cVec* rotation, u32 flags, u8 index, EnemyGroupNode* group, char slot, float scaleX, float scaleY, float scaleZ);  // lifted (src/main/lifted); hand-written: src/candidates/main
