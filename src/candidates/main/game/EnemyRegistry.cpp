// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EnemyRegistry.cpp. Not built.

// CANDIDATE: MAIN 0x18023ac70
cEm* EnemyRegistry::findNearest(int id, cEm* excluded, float range)
{
    cEm* result = 0;
    float nearest = range;
    for (__int64 i = 0; i < 32; ++i) {
        cEm* enemy = enemies[i];
        if (!enemy || (((unsigned char*)enemy)[0xE72] & 0x10) || enemy == excluded) continue;
        if (enemy->getE88() != id) continue;
        if (enemy->m_state == 1 && enemy->m_motionMode == 10 &&
            *(cEm**)((char*)enemy + 0x11B8) != excluded) continue;
        void* helper = *(void**)((char*)enemy + 0x11C0);
        if (!helper || !FUN_180259af0(helper)) continue;
        cVec delta = *excluded->m_worldPos - *enemy->m_worldPos;
        float distance = sqrtf(delta.z * delta.z + delta.x * delta.x);
        if (distance <= range && distance <= nearest) { result = enemy; nearest = distance; }
    }
    return result;
}

// CANDIDATE: MAIN 0x18023b710
unsigned char EnemyRegistry::groupFlag13() { if (!group) return 0; return (group->flags >> 13) & 1; }

// CANDIDATE: MAIN 0x18023b730
unsigned char EnemyRegistry::groupEnabled() { if (!group) return 0; return (~(group->flags >> 7)) & 1; }

// CANDIDATE: MAIN 0x18023b630
unsigned int EnemyRegistry::add(cEm* enemy)
{
    for (unsigned int i = 0; i < 32; ++i) {
        if (!g_unk_1809C1F58[i]) {
            g_unk_1809C1F58[i] = enemy;
            ++*(short*)g_unk_1809C1F50;
            return i;
        }
    }
    return ~0u;
}

// CANDIDATE: MAIN 0x18023aba0
void EnemyRegistry::resetSlow()
{
    const unsigned int slowFlag = 0x200000;
    volatile unsigned int* flags = &g_unk_180B6B2BC;
    if (*flags & slowFlag) FUN_180167fc0(g_unk_1808909C0);
    unsigned int old;
    do { old = *flags; } while (!casFlag(flags, old, old & ~slowFlag));
    if (g_unk_1809C2182 < 0) {
        *(volatile unsigned int*)&g_unk_1809C2182 = 0x10000;
    }
}

// NONMATCHING: reset inlining and atomic retry instruction sequence differ.
// CANDIDATE: MAIN 0x18023adb0
void EnemyRegistry::init()
{
    for (__int64 i = 0; i < 32; ++i) { enemies[i] = 0; sorted[i] = 0; }
    count = 0;
    *(unsigned int*)&timer = 0;
    group = 0;
    value = 0;
    *(unsigned __int64*)&position.x = 0;
    position.z = 0;
    resetSlow();
}

