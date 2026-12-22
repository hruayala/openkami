#include "game/EnemyGroupPool.h"

extern EnemyGroupNode* g_unk_1809C2190;
extern unsigned char g_unk_1809C2230[];
extern int g_unk_1809C4730[4];
struct EnemyGroupObjectList { unsigned char** begin; unsigned char** end; };
extern EnemyGroupObjectList* g_unk_1809C6DA8;

void FUN_18023d7b0(void*, unsigned char clear);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18023d850
void FUN_18023d850(EnemyGroupNode* group, unsigned int flags)
{
    group->next = 0;
    if (!g_unk_1809C2190) g_unk_1809C2190 = group;
    else {
        EnemyGroupNode* last = g_unk_1809C2190;
        while (last->next) last = last->next;
        last->next = group;
    }
    group->flags |= flags;
}

// FUNCTION: MAIN 0x18023d8a0
void FUN_18023d8a0(EnemyGroupNode* group)
{
    group->next = 0;
    if (!g_unk_1809C2190) g_unk_1809C2190 = group;
    else {
        EnemyGroupNode* last = g_unk_1809C2190;
        while (last->next) last = last->next;
        last->next = group;
    }
    *(unsigned __int64*)((unsigned char*)group + 0x18) = 0;
}

// FUNCTION: MAIN 0x18023d8f0
void FUN_18023d8f0() {}

// FUNCTION: MAIN 0x18023d900
void FUN_18023d900(void* group, int index)
{
    ++*(int*)((unsigned char*)group + 0x10);
    ++g_unk_1809C4730[index];
}

EnemyGroupNode* FUN_18023e0e0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18023e120
void FUN_18023e120() {}

int FUN_18023e130(EnemyGroupNode* group, int index);  // lifted (src/main/lifted); hand-written: src/candidates/main

int FUN_18023e170(EnemyGroupNode* group);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: pool scan sign test, pointer comparison and registers differ.
// FUNCTION: MAIN 0x18023e0e0
EnemyGroupNode* FUN_18023e0e0()
{
    int index = 0;
    unsigned char* flags = g_unk_1809C2230 + 0x24;
    do {
        if (!(*(unsigned int*)flags >> 31))
            return (EnemyGroupNode*)(g_unk_1809C2230 + (__int64)index * 0x50);
        ++index;
        flags += 0x50;
    } while (flags < g_unk_1809C2230 + 0x2284);
    return 0;
}

// NONMATCHING: clamp comparison and byte return sequence differ.
// FUNCTION: MAIN 0x18023e130
// int: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
int FUN_18023e130(EnemyGroupNode* group, int index)
{
    unsigned char result = 10;
    if (group->data) {
        result = group->data[0x23 + (__int64)index * 0x18];
        if (!result) return 10;
        if (result > 99) result = 99;
    }
    return result;
}
