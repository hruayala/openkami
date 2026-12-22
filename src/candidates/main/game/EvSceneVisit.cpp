// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVisit.cpp. Not built.

// NONMATCHING: archive address registers and dialogue branch layout differ.
// CANDIDATE: MAIN 0x1804f3ca0
void FUN_1804f3ca0()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    ++g_unk_180B6D778[0x20];
    field<unsigned int>(actor, 0xe34) = 0x104;
    typedef unsigned char* (*GetArchive)(void*);
    unsigned char* archive = ((GetArchive*)field<void*>(actor, 0))[14](actor);
    unsigned int index = field<unsigned int>(archive, 0);
    unsigned int offset = field<unsigned int>(archive, (unsigned __int64)index * 4);
    field<void*>(actor, 0xf38) = archive + field<unsigned __int64>(archive, (unsigned __int64)offset + 0x1d8);
    ((GetArchive*)field<void*>(actor, 0))[14](actor);
    field<float>(actor, 0xf54) = 1.0f;
    field<unsigned __int64>(actor, 0xf40) = 0;
    field<unsigned int>(actor, 0xf50) = 0;
    field<unsigned int>(actor, 0xf48) = 0;
    field<unsigned short>(actor, 0xf4c) = 0;
    FUN_1803f5e80(MGR, actor);
    unsigned short id;
    if (g_unk_180B6D778[0x20] <= 3) {
        if (g_unk_180B6D778[0x20] == 3) FUN_180170830(0x90047);
        FUN_1804971c0(g_unk_1807AB210, 0x33, field<void*>(actor, 0xa8),
            -1.3962633609771729f, field<float>(actor, 0xb4), 6.0f);
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
        id = 0x1097;
    } else {
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
        id = 0x1098;
    }
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

