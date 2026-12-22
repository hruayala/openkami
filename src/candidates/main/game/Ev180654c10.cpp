// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180654c10.cpp. Not built.

// NONMATCHING: wait flag tests, timed-effect branches, saved registers, and final call placement differ.
// CANDIDATE: MAIN 0x180654c10
void FUN_180654c10()
{
    FUN_1804567c0(Field<void*>(MGR, 0x30), 30);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -192.2f, -23.7f, -1911.0f, -2.22f);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653b20, 0, -1, 1);
    FUN_18044c200(&g_unk_180B4DFF0, 2, g_unk_180B6B240);
    FUN_180655200(1);
    FUN_1801989f0(1, 1, 0, 0, 0, -1);
    g_unk_180B4DFF0.FUN_18044e470(3, 0x1a0, -1, -1, 0, 0, 0);
    if (g_unk_1806BE658) {
        while (!((g_unk_180B66574 >> 1) & 1)) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    }
    FUN_180198670(0, 0, 2);
    void* camera = FindCmpEntry(g_unk_1806B4798);
    FUN_180481a10(g_unk_180B661E0, camera, 0, 0, 0.0f, 0, 0);
    FUN_1801989f0(1, 2, 0, 0, 1, -1);
    FUN_1804567c0(Field<void*>(MGR, 0x30), 90);
    g_unk_180B4DFF0.FUN_18044a160(11, 0);
    FUN_1802dfe00(1, false);
    FUN_18045ae30(1, 1);
    FUN_1802dfe00(2, true);
    FUN_180467bc0(2, 1);
    FUN_1804567c0(Field<void*>(MGR, 0x30), 60);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_180482240(g_unk_180B661E0, actor, 0);
    FUN_1804567c0(Field<void*>(MGR, 0x30), 30);
    AtomicOrWord(&Field<unsigned int>(actor, 0x11e8), 0x20000000);
    FUN_1803f57d0(MGR, 0x103f, actor, actor, 0);
    Field<unsigned int>(actor, 0xe34) = 0x104;
    Field<void*>(actor, 0xf38) = Entry(ActorArchive(actor), 0x88);
    ActorArchive(actor);
    cVec* position = Field<cVec*>(actor, 0xa8);
    Field<void*>(actor, 0xf40) = 0;
    Field<unsigned int>(actor, 0xf50) = 10;
    Field<unsigned int>(actor, 0xf48) = 0;
    Field<unsigned short>(actor, 0xf4c) = 0;
    Field<float>(actor, 0xf54) = 1.0f;
    cVec above(position->x, position->y + 20.0f, position->z, 1.0f);
    unsigned int duration = FUN_18043a730(50);
    FUN_1803f2e10(MGR, &above, 0, duration);
    FUN_1803f57d0(MGR, 0x1040, actor, actor, 0);
    AtomicAndWord(&Field<unsigned int>(actor, 0x11e8), 0xdfffffff);
    FUN_1803f57d0(MGR, 0x1041, actor, actor, 0);
    position = Field<cVec*>(actor, 0xa8);
    FUN_1803f3bc0(MGR, actor, position->x, position->y, position->z, 2.72f);
    cVec target(-981.0f, -58.2f, -2258.0f, 1.0f);
    Field<unsigned int>(actor, 0xe34) = 0x204;
    Field<void*>(actor, 0xf38) = Entry(ActorArchive(actor), 0xf0);
    Field<void*>(actor, 0xf40) = Entry(ActorArchive(actor), 0xf8);
    Field<unsigned int>(actor, 0xf50) = 10;
    Field<unsigned int>(actor, 0xf48) = 0;
    Field<unsigned short>(actor, 0xf4c) = 0;
    Field<float>(actor, 0xf54) = 1.0f;
    Field<cVec>(actor, 0x1050) = target;
    Field<float>(actor, 0x1060) = 0.5f;
    for (int frame = 0; frame < 120; ++frame) {
        float angle;
        float scale;
        if (frame == 5 || frame == 20) {
            angle = FUN_18013f2e0(Field<float>(actor, 0xb4) + 3.14f);
            scale = 3.0f;
        } else if (frame == 10) {
            angle = FUN_18013f2e0(Field<float>(actor, 0xb4) - 1.8f);
            scale = 4.0f;
        } else if (frame == 15) {
            angle = FUN_18013f2e0(Field<float>(actor, 0xb4) + 2.14f);
            scale = 4.0f;
        } else goto nextFrame;
        FUN_1804971c0(g_unk_1807AB210, 0x21, Field<cVec*>(actor, 0xa8), -1.22173047f, angle, scale);
    nextFrame:
        FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    }
    FUN_1803f35f0(MGR, 0x1042, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180653b20();
}

