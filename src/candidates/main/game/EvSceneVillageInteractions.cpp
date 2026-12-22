// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageInteractions.cpp. Not built.

// NONMATCHING: flag-test widths, playback argument scheduling and CAS loop layout differ.
// CANDIDATE: MAIN 0x1804ec400
void FUN_1804ec400()
{
    int state = field<int>(field<void*>(g_unk_180B6D768, 0x20), 0x1070);
    FUN_1803f4900(MGR);
    AtomicOrWord(&g_unk_180B6B2C4, 0x40000);
    AtomicOrWord(&g_unk_180B6B2C4, 0x2000000);
    play(state == 1 ? g_unk_1806B4798 : g_unk_1806B5470);
    while (!(g_unk_180B6B2C4 & 0x10000)) wait(1);
    AtomicAndWord(&g_unk_180B6B2C4, 0xfffeffff);
    wait(60);
    AtomicOrWord(&g_unk_180B6B2C4, 0x20000000);
    wait(5);
    if (state == 1) {
        play(g_unk_1806B4794);
        waitPlayback();
        void* player = FUN_1802dbac0();
        float playerY = field<float>(field<void*>(player, 0xa8), 4);
        float actorY = field<float>(field<void*>(field<void*>(g_unk_180B6D768, 0x20), 0xa8), 4);
        if (playerY >= actorY) {
            AtomicOrWord(&g_unk_180B6B2C4, 0x10000000);
            play(g_unk_1806B42AC);
            waitPlayback();
        }
    } else if (state == 2) {
        play(g_unk_1806B5474);
        wait(10);
        waitPlayback();
        void* player = FUN_1802dbac0();
        float playerY = field<float>(field<void*>(player, 0xa8), 4);
        float actorY = field<float>(field<void*>(field<void*>(g_unk_180B6D768, 0x20), 0xa8), 4);
        if (playerY >= actorY) {
            AtomicOrWord(&g_unk_180B6B2C4, 0x10000000);
            play(g_unk_18067D594);
            waitPlayback();
        }
    }
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: compiler narrows the playback flag test to a byte; argument scheduling differs.
// CANDIDATE: MAIN 0x1804ec7e0
void FUN_1804ec7e0()
{
    void* player = FUN_1802dbac0();
    void* bone = FUN_18020cfd0(field<void*>(g_unk_180B6D768, 0x20), 0);
    wk::math::cVec position(*field<wk::math::cVec*>(bone, 0xa8));
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ecae0, 0, -1, 1);
    play(g_unk_1806B5498);
    AtomicOrWord(&g_unk_180B6B2C4, 0x800);
    AtomicOrWord(&g_unk_180B6B2B8, 0x2000000);
    field<u32>(player, 0xe30) |= 2;
    FUN_1803f3bc0(MGR, player, position.x + 2.0f, position.y + 1.0f, position.z + 2.0f, 0.0f);
    field<u32>(player, 0xe34) = 0x304;
    ((void(*)(void*))(*(void***)player)[14])(player);
    unsigned char* archive = g_unk_180B6B238;
    field<void*>(player, 0xf38) = archive + field<u64>(archive, (size_t)field<u32>(archive, (size_t)field<u32>(archive, 0) * 4) + 0xd0);
    ((void(*)(void*))(*(void***)player)[14])(player);
    field<u64>(player, 0xf40) = 0;
    field<u32>(player, 0xf50) = 0;
    field<u32>(player, 0xf48) = 0;
    field<u16>(player, 0xf4c) = 0;
    field<float>(player, 0xf54) = 1.0f;
    while (!FUN_1803f33a0(MGR, player)) wait(1);
    AtomicAndWord(&g_unk_180B6B2B8, 0xfdffffff);
    field<u32>(player, 0xe30) &= 0xfffffffd;
    FUN_1803f3bc0(MGR, player, position.x + 2.0f, position.y + 1.0f, position.z + 2.0f, 0.0f);
    FUN_1803aeb50(player);
    field<u32>(player, 0xe54) = 0;
    waitPlayback();
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(&g_unk_180B6B2C4, 0xffffefff);
    FUN_1803f48d0(MGR, 1);
}

