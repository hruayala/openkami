// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EnemySpawn.cpp. Not built.

// CANDIDATE: MAIN 0x18023b790
void* FUN_18023b790(int id, const cVec* position, const cVec* rotation, u32 flags,
                    u8 index, EnemyGroupNode* group, char slot,
                    float scaleX, float scaleY, float scaleZ)
{
    cVec angles;
    if (!rotation) { angles.x = 0; angles.y = 0; angles.z = 0; }
    else angles = *rotation;
    u32 i = 0;
    void* object = FUN_1802da050(id, position, &angles, flags, scaleX, scaleY, scaleZ,
                               0, 0, 0, 0, 0, 1000, 0, 0);
    if (object) {
        char* p = (char*)object;
        *(u8*)(p + 0x1146) = index;
        *(EnemyGroupNode**)(p + 0x1098) = group;
        *(char*)(p + 0x10A0) = slot;
        FUN_1801b8ef0(g_unk_1809A7BF0, id);
        FUN_18044bb50(g_unk_180B4DFF0, id);
        if (group) {
            int multiplier = FUN_18023e130(group, slot);
            int health = (int)((*(int*)(p + 0xE44) * (float)multiplier) / 10.0f);
            *(int*)(p + 0xE44) = health;
            *(int*)(p + 0x1020) = health;
        }
        if (id == 0x206) FUN_1802597c0(object);
        else {
            void** entry = g_unk_1809C1F58;
            do {
                if (!*entry) {
                    g_unk_1809C1F58[i] = object;
                    ++g_unk_1809C1F50;
                    return object;
                }
                ++i; ++entry;
            } while (i < 32);
        }
    }
    return object;
}

