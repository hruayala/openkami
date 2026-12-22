// Enemy group pool/list helpers; unknown public names retain their addresses.
#pragma once
#include "game/EnemyGroupManager.h"

void FUN_18023d7b0(void* unused, unsigned char clear);
void FUN_18023d850(EnemyGroupNode* group, unsigned int flags);
void FUN_18023d8a0(EnemyGroupNode* group);
void FUN_18023d8f0();
void FUN_18023d900(void* group, int index);
EnemyGroupNode* FUN_18023e0e0();
void FUN_18023e120();
int FUN_18023e130(EnemyGroupNode* group, int index);   // 0..255, zero-extended (callers read eax)
int FUN_18023e170(EnemyGroupNode* group);
