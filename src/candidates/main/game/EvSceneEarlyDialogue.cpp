// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneEarlyDialogue.cpp. Not built.

// NONMATCHING: dialogue branch layout, companion flag updates and register allocation differ.
// CANDIDATE: MAIN 0x1804f4120
void FUN_1804f4120()
{
    if (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x400000) FUN_1803f48d0(MGR, 1);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f4900(MGR);
    unsigned char* state = g_unk_180B205C0;
    if (field<unsigned int>(state, 0x47c) & 0x400) {
        unsigned int completed = field<unsigned int>(state, 0x47c) & 0x40000000;
        unsigned short id = completed ? 0x102e : 0x102b;
        if (!(field<unsigned int>(state, 0x480) & 0x40000000) || completed) {
            FUN_180170830(0x90021);
            dialogue(id, actor);
        } else {
            FUN_1803ed170(g_unk_180AF75A0, 0x18);
            FUN_180170830(0x90001);
            FUN_1804965d0(g_unk_1807AB210, 0x42, 1);
            if (field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x8000000) FUN_180170830(0x9000f);
            if (field<unsigned int>(g_unk_180B205C0, 0x484) & 0x8000) FUN_180170830(0x90069);
            if (field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x200) FUN_180170830(0x90010);
            field<unsigned short>(g_unk_180B6D778, 0x24) = 0;
            FUN_1803f5170(MGR, 1, (void*)FUN_1804f66f0, 0, -1, 1);
            FUN_180482240(g_unk_180B661E0, actor, 0);
            unsigned short token = FUN_1803f3640(MGR, 0x102c, actor, actor, 0);
            while (FUN_1801c8a20(g_unk_18079BEF8, token) != 5) waitFrames(1);
            FUN_18044ae30(g_unk_180B4DFF0, 0, 4);
            FUN_18044ae30(g_unk_180B4DFF0, 1, 5);
            FUN_1803f3970(MGR, token, 0);
            FUN_1802eaa80(field<void*>(g_unk_180B6D778, 0x40), 1);
            while (FUN_1802eaaf0(field<void*>(g_unk_180B6D778, 0x40))) waitFrames(1);
            FUN_1803f57d0(MGR, 0x102d, actor, actor, 0);
            FUN_1802eaa80(field<void*>(g_unk_180B6D778, 0x40), 0);
            FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
            waitFrames(30);
            FUN_18044ae30(g_unk_180B4DFF0, 0, 5);
        }
    } else {
        unsigned char* obj = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
        AtomicOrWord((volatile unsigned int*)(obj + 0x11e8), 0x2000000);
        FUN_1803edf40(obj + 0x1070, 0);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0x400000);
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f65d0, 0, -1, 1);
        FUN_1803f57d0(MGR, 0x1028, actor, actor, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
        if (!(field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x1000)) {
            int camera = FUN_180496e80(g_unk_1807AB210);
            FUN_18048c720(g_unk_180B65ED0, 0xa1);
            if (!camera) FUN_1804971a0(g_unk_1807AB210, 0);
            state = g_unk_180B205C0;
            for (unsigned int i = 5; (int)i <= 9; ++i) {
                if (i == 5) {
                    if (!(field<unsigned int>(state, 0x47c) & 0x10000000)) continue;
                } else if (i == 8) {
                    if (!(field<unsigned int>(state, 0x47c) & 0x4000000)) continue;
                } else if (i == 9 && !(field<unsigned int>(state, 0x47c) & 0x2000000)) break;
                void* companion = field<void*>(MGR, 0x198 + (unsigned __int64)i * 8);
                if (companion) {
                    field<unsigned int>(companion, 0xd40) = (field<unsigned int>(companion, 0xd40) & ~0x100u) | 0x8000;
                    state = g_unk_180B205C0;
                }
            }
            FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1750.57f, 403.5f, 3151.63f, -0.81f);
            FUN_1803f5b00(MGR, 0, 1);
            FUN_180439e90(g_unk_1807A9C20);
            FUN_180481cc0(g_unk_180B661E0, 0);
            unsigned char* mgr = MGR;
            unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804f8c30, -1);
            FUN_1803f3170(mgr, task);
        }
    }
    FUN_1803f48d0(MGR, 1);
}

