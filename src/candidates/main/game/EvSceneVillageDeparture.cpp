// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageDeparture.cpp. Not built.

// NONMATCHING: flag-test widths, argument scheduling and CAS registers differ.
// CANDIDATE: MAIN 0x1804ed210
void FUN_1804ed210()
{
    FUN_1803f4900(MGR);
    void* speaker = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ed7e0, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x100b, speaker, speaker, 0);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x1000000);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B5100), 0, 0, 0.0f, 0, 0);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 9070.0f, -10080.0f, 9760.0f, 3.1f);
    FUN_1802f7930();
    while (!(field<u32>(g_unk_180B205C0, 0x460) & 0x800000)) wait(1);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x400000);
    while (!(g_unk_180B66574 & 2)) wait(1);
    FUN_1803f57d0(MGR, 0x100c, speaker, speaker, 0);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B5110), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
    FUN_18030f770(actor);
    wk::math::cVec position(9058.95f, -10103.96f, 9934.68f, 1.0f);
    *field<wk::math::cVec*>(actor, 0xa8) = position;
    field<float>(actor, 0xb4) = 3.04f;
    wk::math::cVec target(9037.03f, -10080.07f, 9757.97f, 1.0f);
    field<u32>(actor, 0xe34) = 0x204;
    field<void*>(actor, 0xf38) = motion(actor, 0xf0);
    field<void*>(actor, 0xf40) = motion(actor, 0xf8);
    field<u32>(actor, 0xf50) = 10;
    field<u32>(actor, 0xf48) = 0;
    field<u16>(actor, 0xf4c) = 0;
    field<float>(actor, 0xf54) = 1.0f;
    field<wk::math::cVec>(actor, 0x1050) = target;
    field<float>(actor, 0x1060) = 0.1f;
    while (!(5.0f > (field<wk::math::cVec>(actor, 0x1050) - *field<wk::math::cVec*>(actor, 0xa8)).magnitude())) wait(1);
    FUN_18030f770(actor);
    wait(30);
    void* player = FUN_1802dbac0();
    FUN_1803f57d0(MGR, 0x100d, actor, actor, (u64)player);
    FUN_18045ae30(0xc0, 1);
    FUN_18030f770(actor);
    field<float>(actor, 0xb4) = 2.95f;
    wk::math::cVec destination(9100.57f, -10067.34f, 9500.8f, 1.0f);
    field<u32>(actor, 0xe34) = 0x204;
    field<void*>(actor, 0xf38) = motion(actor, 0xf0);
    field<void*>(actor, 0xf40) = motion(actor, 0xf8);
    field<u32>(actor, 0xf50) = 10;
    field<u32>(actor, 0xf48) = 0;
    field<u16>(actor, 0xf4c) = 0;
    field<float>(actor, 0xf54) = 1.0f;
    field<wk::math::cVec>(actor, 0x1050) = destination;
    field<float>(actor, 0x1060) = 0.1f;
    wait(90);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x45c), 0x80000);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_180482240(g_unk_180B661E0, 0, 0);
    FUN_1803f35f0(MGR, 0x100e, 0, 0, 0);
    FUN_1803edf90(g_unk_180AF75A0, 0x200);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

