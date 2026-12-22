// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180658800.cpp. Not built.

// NONMATCHING: scene-selection branches, task argument scheduling, and saved registers differ.
// CANDIDATE: MAIN 0x180658800
void FUN_180658800()
{
    g_unk_180B759D0 = (int*)FUN_1803f30b0(MGR, 4);
    g_unk_180B759D8 = FUN_1804379a0(g_unk_180B321C0);
    FUN_1803f1e20(MGR, (void*)FUN_1806587d0, 0);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807D75D0);
    FUN_1803f5430(MGR, g_unk_1807D6DA0);
    void* first = FindCmpEntry(g_unk_1806B48B0);
    void* second = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, second, first);
    g_unk_180B6B274 = 100;
    g_unk_180AF8070 = SceneArchiveEntry(0xd8);
    FUN_1802dfe60(~0u, 15);
    FUN_1803ed0e0(g_unk_180AF75A0, 0, -1, 0, (void*)FUN_180659700, 0, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0x40000000);
    (*(cObj**)(MGR + 0x198))->m_E38 = 1;
    FUN_180497170(g_unk_1807AB210, 0xa63, SceneArchiveEntry(0xf8));
    if (!(SCENE_FLAGS(0x9dc) & 0x40000000)) {
        FUN_1802dfe00(5, false);
        FUN_18045ae30(5, 1);
        FUN_1802dfe00(7, false);
    } else {
        FUN_1802dfe00(4, false);
        FUN_18045ae30(4, 1);
    }
    if (SCENE_FLAGS(0xd3c) & 0x8000000) FUN_1803edf90(g_unk_180AF75A0, 0x201);
    unsigned int ready = SCENE_FLAGS(0x9dc) & 0x40000000;
    unsigned int index;
    if (!ready && !(SCENE_FLAGS(0x980) & 0x8000)) index = 1;
    else {
        if (ready && !(SCENE_FLAGS(0x980) & 0x8000)) {
            FUN_1801993f0(g_unk_180799B50, 0, 0);
            FUN_1801993f0(g_unk_180799B50, 1, 0);
            FUN_1804aec20(g_unk_180B699B0, 0, 5, 0);
            FUN_1804aec20(g_unk_180B699B0, 1, 6, 0);
            FUN_1804aec20(g_unk_180B699B0, 2, 7, 0);
            FUN_1804aec20(g_unk_180B699B0, 3, 8, 0);
            FUN_1804aec20(g_unk_180B699B0, 4, 9, 1);
            goto installed;
        }
        index = 0;
    }
    FUN_1801993f0(g_unk_180799B50, index, 0);
    FUN_1801993f0(g_unk_180799B50, 2, 0);
    FUN_1801993f0(g_unk_180799B50, 6, 0);
    FUN_180446490(0, 1);
installed:
    if (!(SCENE_FLAGS(0xd3c) & 0x20000000))
        FUN_1803ed0e0(g_unk_180AF75A0, 1, -1, 1, (void*)FUN_180659f50, 0, 0);
    if (!(g_unk_180B205C0[0xb5c] & 0x20)) {
        FUN_1802dfe00(1, false);
        FUN_18045ae30(1, 1);
        FUN_1802dfe00(2, false);
        FUN_18045ae30(2, 1);
        ((ute9*)*(void**)(MGR + 0x198))->visible(0);
        (*(cModel**)(MGR + 0x1a0))->m_flags |= 2;
        FUN_1803ef340(g_unk_180AF75A0, 6, 0);
        FUN_18044ae30(&g_unk_180B4DFF0, 0, 2);
    } else {
        FUN_1802dfe00(3, false);
        FUN_18045ae30(3, 1);
        FUN_1803f3bc0(MGR, *(void**)(MGR + 0x198), 504.0f, 279.769f, -2530.332f, -1.7037205696105957f);
        FUN_18044ae30(&g_unk_180B4DFF0, 0, 1);
        FUN_18044ae30(&g_unk_180B4DFF0, 1, 2);
        if (!(SCENE_FLAGS(0xd3c) & 0x4000000)) {
            FUN_18044c200(&g_unk_180B4DFF0, 0, g_unk_180B6B240);
            FUN_180170830(0x4f0005);
            FUN_180170830(0x4f0006);
            AtomicOrWord(&g_unk_180B6ACC4, 0x100);
            unsigned char* mgr = MGR;
            FUN_1803f4900(mgr);
            unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_18065a470, -1);
            FUN_1803f3170(mgr, task);
        }
        FUN_1803edf90(g_unk_180AF75A0, 0x200);
    }
    if ((SCENE_FLAGS(0x9dc) & 0x40000000) && !(SCENE_FLAGS(0xd3c) & 0x200000) &&
        !(g_unk_180B205C0[0xb5c] & 0x20)) {
        FUN_180170830(0x4f000a);
        unsigned char* mgr = MGR;
        unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_18065a270, -1);
        FUN_1803f3170(mgr, task);
    }
    if (!(SCENE_FLAGS(0xd40) & 0x800)) FUN_1803edef0(g_unk_180AF75A0, 0x200, (void*)FUN_180659400, 0);
    else FUN_1803ee160(g_unk_180AF75A0, 0x200, 0x1036);
    if (!(SCENE_FLAGS(0xd40) & 0x400)) {
        FUN_1803edef0(g_unk_180AF75A0, 0x201, (void*)FUN_180659450, 0);
        return;
    }
    FUN_1803ee160(g_unk_180AF75A0, 0x201, 0x1038);
}

// NONMATCHING: scene-state branches are emitted in reverse order.
// CANDIDATE: MAIN 0x180658e30
void FUN_180658e30(unsigned char cancelled)
{
    FUN_1803ee0a0(g_unk_180AF75A0, 0);
    if (*g_unk_180B759D0 != 2) {
        cObj* player = FUN_1802dbac0();
        FUN_1803f3bc0(MGR, player, -255.3f, -84.2f, 1508.7f, 2.53f);
        FUN_180481cc0(&g_unk_180B661E0, 0);
        FUN_1803f48d0(MGR, 1);
        return;
    }
    if (!cancelled) {
        AtomicOrWord(&g_unk_180B6ACC4, 0x100);
        AtomicOrWord(&g_unk_180B6B2AC, 0x20);
    }
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f4730(MGR, 0);
    FUN_1803ed010(g_unk_180AF75A0, 0);
    FUN_1803ed1c0(g_unk_180AF75A0, 0);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

// NONMATCHING: the camera-restoration branches are emitted in reverse order.
// CANDIDATE: MAIN 0x180658f50
void FUN_180658f50(unsigned char completed)
{
    if (completed) {
        FUN_180439d60(CTRL9C20);
        while (CTRL9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd3c), 0x8000000);
    void* first = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    void* second = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_180305180(first);
    FUN_180305180(second);
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 4) FUN_1802dfe00(7, false);
    FUN_1803edf90(g_unk_180AF75A0, 0x201);
    AtomicAndWord(g_unk_180B6B2C4, 0xbfffffff);
    if (!completed) FUN_180481b20(&g_unk_180B661E0);
    else {
        FUN_180481cc0(&g_unk_180B661E0, 0);
        FUN_180439e90(CTRL9C20);
    }
    FUN_1803f48d0(MGR, 1);
}

