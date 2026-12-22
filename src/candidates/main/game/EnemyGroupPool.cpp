// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EnemyGroupPool.cpp. Not built.

// NONMATCHING: object flag tests and traversal register allocation differ.
// CANDIDATE: MAIN 0x18023d7b0
void FUN_18023d7b0(void*, unsigned char clear)
{
    unsigned char** it = g_unk_1809C6DA8->begin;
    if (clear) {
        for (; it != g_unk_1809C6DA8->end; ++it) {
            unsigned char* object = *it;
            unsigned char* data = *(unsigned char**)(object + 0xED8);
            if ((data[8] >> 2) & 1) *(unsigned int*)(object + 0xD40) &= ~0x4000u;
        }
    } else {
        for (; it != g_unk_1809C6DA8->end; ++it) {
            unsigned char* object = *it;
            unsigned char* data = *(unsigned char**)(object + 0xED8);
            if ((data[8] >> 2) & 1) *(unsigned int*)(object + 0xD40) |= 0x4000;
        }
    }
}

// NONMATCHING: loop counter initialization and instruction order differ.
// CANDIDATE: MAIN 0x18023e170
int FUN_18023e170(EnemyGroupNode* group)
{
    const signed char* entry = (const signed char*)group->data + 0x68;
    int count = 0;
    for (__int64 remaining = 4; remaining; --remaining) {
        count += *entry;
        entry -= 0x18;
    }
    return count;
}

