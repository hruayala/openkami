// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EnemyGroupManager.cpp. Not built.

// NONMATCHING: switch layout and object-list traversal register allocation differ.
// CANDIDATE: MAIN 0x18023b9f0
void EnemyGroupManager::update()
{
    switch (state) {
    case 0:
        if (!FlagCheck(36) && head) {
            for (EnemyGroupNode* group = head; group; group = group->next)
                FUN_18023d700(group);
            selectGroups();
        }
        break;
    case 1: break;
    case 2:
        FUN_1801886a0(g_unk_180899FB0);
        ++state;
        // fall through
    case 3:
        if (FUN_180188ee0(g_unk_180899FB0)) {
            if (g_unk_1809C6C18 && (int)(g_unk_1809C6C18->end - g_unk_1809C6C18->begin) != 0) {
                for (void** it = g_unk_1809C6C18->begin; it != g_unk_1809C6C18->end; ++it) {
                    void* obj = *it;
                    void** vtable = *(void***)obj;
                    int id = ((int (*)(void*))vtable[12])(obj);
                    if (FUN_180189170(g_unk_180899FB0, id))
                        ((void (*)(void*))(*(void***)obj)[13])(obj);
                }
            }
            FUN_180188940(g_unk_180899FB0);
            ++state;
        }
        break;
    case 4:
    case 5:
        ++state;
        break;
    case 6:
        for (EnemyGroupNode* group = head; group; group = group->next)
            FUN_18023eb70(group);
        ++state;
        // fall through
    case 7:
        if (FUN_180189000(g_unk_180899FB0)) {
            FUN_1801887d0(g_unk_180899FB0);
            state = 1;
        }
        break;
    }
}

// NONMATCHING: selection loops and temporary register allocation differ.
// CANDIDATE: MAIN 0x18023bb90
void EnemyGroupManager::selectGroups()
{
    if (!head) return;
    first[0].group = second[0].group = 0;
    first[1].group = second[1].group = 0;
    first[2].group = second[2].group = 0;
    first[3].group = second[3].group = 0;
    int firstCount = 0, secondCount = 0;
    float firstMin = -1.0f, firstMax = -1.0f;
    float secondMin = -1.0f, secondMax = -1.0f;
    for (EnemyGroupNode* group = head; group; group = group->next) {
        float distance = group->distance;
        if (!(distance >= 0.0f)) continue;
        if ((group->flags & 0x400) && FUN_18023e6e0(group)) {
            if (firstMin < 0.0f || distance < firstMin) firstMin = distance;
            if (firstCount == 4) {
                if (distance < firstMax) {
                    float max = 0.0f;
                    for (int i = 0; i < 4; ++i) {
                        if (first[i].distance == firstMax) {
                            first[i].distance = distance;
                            first[i].group = group;
                        }
                        max = first[i].distance > max ? first[i].distance : max;
                    }
                    firstMax = max;
                }
            } else {
                bool added = false;
                float max = 0.0f;
                for (int i = 0; i < 4; ++i) {
                    if (!added && !first[i].group) {
                        first[i].distance = distance;
                        first[i].group = group;
                        ++firstCount;
                        added = true;
                    }
                    max = first[i].distance > max ? first[i].distance : max;
                }
                firstMax = max;
            }
        }
        if ((group->flags & 0x800) && FUN_18023e6e0(group)) {
            if (secondMin < 0.0f || distance < secondMin) secondMin = distance;
            if (secondCount == 4) {
                if (!(secondMax > distance)) continue;
                float max = 0.0f;
                for (int i = 0; i < 4; ++i) {
                    if (second[i].distance == secondMax) {
                        second[i].distance = distance;
                        second[i].group = group;
                    }
                    max = second[i].distance > max ? second[i].distance : max;
                }
                secondMax = max;
            } else {
                bool added = false;
                float max = 0.0f;
                for (int i = 0; i < 4; ++i) {
                    if (!added && !second[i].group) {
                        second[i].distance = distance;
                        second[i].group = group;
                        ++secondCount;
                        added = true;
                    }
                    max = second[i].distance > max ? second[i].distance : max;
                }
                secondMax = max;
            }
        }
    }

    char used[4] = {};
    for (int i = 0; i < 4; ++i) {
        if (!g_unk_1809C1EA0[i]) goto secondCategory;
        EnemyGroupNode* old = FUN_1802e5df0(g_unk_1809C1EA0[i]);
        if (old) {
            for (int j = 0; j < 4; ++j) {
                if (old == first[j].group) { used[i] = 1; first[j].group = 0; break; }
            }
        }
    }
    for (int j = 0; j < 4; ++j) {
        if (first[j].group) {
            for (int i = 0; i < 4; ++i) {
                if (!used[i]) {
                    FUN_1802e5fb0(g_unk_1809C1EA0[i], first[j].group);
                    used[i] = 1;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < 4; ++i)
        if (!used[i]) FUN_1802e5fb0(g_unk_1809C1EA0[i], 0);

secondCategory:
    used[0] = used[1] = used[2] = used[3] = 0;
    for (int i = 0; i < 4; ++i) {
        if (!g_unk_1809C1E80[i]) return;
        EnemyGroupNode* old = FUN_1802e45e0(g_unk_1809C1E80[i]);
        if (old) {
            for (int j = 0; j < 4; ++j) {
                if (old == second[j].group) { used[i] = 1; second[j].group = 0; break; }
            }
        }
    }
    for (int j = 0; j < 4; ++j) {
        if (second[j].group) {
            for (int i = 0; i < 4; ++i) {
                if (!used[i]) {
                    FUN_1802e4730(g_unk_1809C1E80[i], second[j].group);
                    used[i] = 1;
                    break;
                }
            }
        }
    }
    for (int i = 0; i < 4; ++i)
        if (!used[i]) FUN_1802e4730(g_unk_1809C1E80[i], 0);
}

// NONMATCHING: atomic retry condition uses a different instruction sequence.
// CANDIDATE: MAIN 0x18023c0d0
void EnemyGroupManager::resume() { state = 0; FlagOff(36); }

// NONMATCHING: atomic retry registers and final branch layout differ.
// CANDIDATE: MAIN 0x18023c1c0
void EnemyGroupManager::pause() { FlagOn(36); if (!state) state = 2; }

