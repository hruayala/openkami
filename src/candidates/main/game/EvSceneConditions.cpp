// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneConditions.cpp. Not built.

// NONMATCHING: the two task selection branches use a different block order.
// CANDIDATE: MAIN 0x1804f8b60
void FUN_1804f8b60()
{
    if (!FlagCheck(97)) {
        if (!FUN_1803ceb10(FUN_1802dbac0())) {
            if (FUN_1803f3380(MGR, 0, 0, 1)) FUN_180404760(g_unk_1807A9040, 0, 15);
            if (FUN_1803f3380(MGR, 0, 4, 1)) startTask(MGR, (void*)FUN_1804f5200);
        } else if (FUN_1803f3380(MGR, 0x1b, 6, 1)) {
            unsigned char* mgr = MGR;
            FUN_1803f4900(mgr);
            startTask(mgr, (void*)FUN_1804fc740);
        }
    }
}

// CANDIDATE: MAIN 0x1804f89f0
void FUN_1804f89f0()
{
    if (field<unsigned int>(g_unk_180B205C0, 0x460) & 0x400000) return;
    if (!FUN_1803f3380(MGR, 0x18, 0, 1)) return;
    void* fn;
    if (!(field<unsigned char>(g_unk_180B205C0, 0x47c) & 0x20)) fn = (void*)FUN_1804fc220;
    else {
        if (field<short>(g_unk_180B6D778, 0x2c) != 4 && !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000)) return;
        fn = (void*)FUN_1804fc540;
    }
    startTask(MGR, fn);
    FUN_180170830(0x9004d);
}

// NONMATCHING: byte sign comparison replaces the final test of bit 7.
// CANDIDATE: MAIN 0x1804f8820
void FUN_1804f8820()
{
    if ((field<unsigned int>(g_unk_180B205C0, 0x45c) & 0x40000000) && !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x2000)) {
        FUN_180170830(0x90052);
        FUN_1803ee160(g_unk_180AF75A0, 0x200, 1);
    }
    if ((field<unsigned char>(g_unk_180B205C0, 0x480) & 4) && !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x1000)) {
        FUN_180170830(0x90053);
        FUN_1803ee160(g_unk_180AF75A0, 0x200, 2);
    }
    if ((field<unsigned int>(g_unk_180B205C0, 0x45c) & 0x40000000) && !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x800)) {
        FUN_180170830(0x90054);
        FUN_1803ee160(g_unk_180AF75A0, 0x202, 5);
    }
    unsigned int f = field<unsigned int>(g_unk_180B205C0, 0x484);
    if ((f >> 14 & 1) && !(f >> 9 & 1) && !(field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x08000000) && !(f >> 8 & 1)) {
        FUN_180170830(0x90056);
        FUN_1803ee160(g_unk_180AF75A0, 0x204, 8);
    }
    if (FUN_1804ff2b0(field<void*>(g_unk_180B6D778, 0x38)) && !(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x100)) {
        FUN_180170830(0x90057);
        FUN_1803edf90(g_unk_180AF75A0, 0x204);
    }
    if ((field<unsigned int>(g_unk_180B205C0, 0x45c) & 0x40000000) && !(field<unsigned char>(g_unk_180B205C0, 0x484) & 0x80)) {
        FUN_180170830(0x90058);
        FUN_1803ee160(g_unk_180AF75A0, 0x205, 10);
    }
}

// NONMATCHING: branch order and byte sign test differ.
// CANDIDATE: MAIN 0x1804f86c0
void FUN_1804f86c0()
{
    if (field<unsigned int>(g_unk_180B205C0, 0x45c) & 0x40000000) {
        FUN_1803ef370(g_unk_180AF75A0, 0x8e, 0);
        FUN_1803ef370(g_unk_180AF75A0, 0x8f, 0);
        if (field<unsigned char>(g_unk_180B205C0, 0x47c) & 0x80) FUN_180170830(0x90048);
        if (field<unsigned char>(g_unk_180B205C0, 0x35c) & 8) {
            UnkEffectParam param;
            param.m_flags = 16;
            FUN_1801989f0(1, 4, field<void*>(g_unk_180B6D778, 0xa8), &param, 0, -1);
            if (!(field<unsigned char>(g_unk_180B205C0, 0x47c) & 0x10)) {
                FUN_180170830(0x9001b);
                startTask(MGR, (void*)FUN_1804fc690);
            }
        }
        return;
    }
    FUN_1802dfe00(2, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x35c), 0x80000);
    FUN_1804f71e0();
}

