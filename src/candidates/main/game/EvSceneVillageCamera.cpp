// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageCamera.cpp. Not built.

// NONMATCHING: playback flag-test widths and stack/register allocation differ.
// CANDIDATE: MAIN 0x1804ec0c0
void FUN_1804ec0c0()
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ec2b0, 0, -1, 1);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B487C), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
    wait(60);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_18067D598), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x1024, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804e9d50, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

