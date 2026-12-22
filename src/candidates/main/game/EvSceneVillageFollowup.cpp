// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageFollowup.cpp. Not built.

// NONMATCHING: playback flag-test widths and call-argument scheduling differ.
// CANDIDATE: MAIN 0x1804eaf20
void FUN_1804eaf20()
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804eb2d0, 0, -1, 1);
    void* speaker = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B4B0C), 0, 0, 0.0f, 0, 0);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80ffffff, 0xffffff, 30);
    FUN_180437210(g_unk_1807A9C08);
    playback();
    while (g_unk_1807A9C20[0x25]) wait(1);
    FUN_1803f35f0(MGR, 0x1013, 0, 0, 0);
    FUN_1804ad5a0(g_unk_180B699B0, 0x1f);
    setFlag(0x45c, 0x4000);
    wait(1);
    FUN_1803f57d0(MGR, 0x1014, speaker, speaker, 0);
    field<u32>(speaker, 0xe34) = 0x104;
    ((void(*)(void*))(*(void***)speaker)[14])(speaker);
    unsigned char* archive = g_unk_180B6B238;
    field<void*>(speaker, 0xf38) = archive + field<u64>(archive, (size_t)field<u32>(archive, (size_t)field<u32>(archive, 0) * 4) + 0xc8);
    ((void(*)(void*))(*(void***)speaker)[14])(speaker);
    field<u64>(speaker, 0xf40) = 0;
    field<u32>(speaker, 0xf50) = 0;
    field<u32>(speaker, 0xf48) = 0;
    field<u16>(speaker, 0xf4c) = 0;
    field<float>(speaker, 0xf54) = 1.0f;
    field<unsigned char>(speaker, 0x16d3) = 1;
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B5488), (u64)speaker, 0, 0.0f, 0, 0);
    playback();
    FUN_1804ad5d0(g_unk_180B699B0);
    setFlag(0x45c, 0x2000);
    FUN_1803f57d0(MGR, 0x1015, actor, actor, 0);
    unsigned int effect = FUN_18043a730(30);
    FUN_1803f2e10(MGR, field<wk::math::cVec*>(actor, 0xa8), 0, effect);
    setFlag(0x35c, 8);
    FUN_180481b20(g_unk_180B661E0);
    g_unk_180B663B0 = 65.0f;
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: compiler narrows the playback flag test to a byte; argument scheduling differs.
// CANDIDATE: MAIN 0x1804eade0
void FUN_1804eade0()
{
    dialogue((void*)FUN_1804eaef0, g_unk_1806B5490, 0x103f);
}

// NONMATCHING: compiler narrows the playback flag test to a byte; argument scheduling differs.
// CANDIDATE: MAIN 0x1804eacc0
void FUN_1804eacc0()
{
    dialogue((void*)FUN_1804eadb0, g_unk_1806B548C, 0);
}

// NONMATCHING: compiler narrows the playback flag test to a byte; argument scheduling differs.
// CANDIDATE: MAIN 0x1804eaba0
void FUN_1804eaba0()
{
    dialogue((void*)FUN_1804eac90, g_unk_1806B42A8, 0);
}

