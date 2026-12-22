// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageSetup.cpp. Not built.

// NONMATCHING: flag-test widths, branch layout and register allocation differ.
// CANDIDATE: MAIN 0x1804ef9f0
void FUN_1804ef9f0()
{
    FUN_1804afdc0(g_unk_180B6A9B0, 1, 0, 0);
    setFlag(0x35c, 0x800);
    if (!flag(0x464, 0x1000000) && (g_unk_180B205C0[0x35c] & 8)) FUN_180170830(0x80047);
    if (flag(0x45c, 0x10000)) setFlag(0x45c, 0x8000);
    g_unk_180B6D768 = (unsigned char*)FUN_1803f30b0(MGR, 0x58);
    g_unk_180B6D770 = FUN_1804379a0(g_unk_180B321C0);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807B4030);
    FUN_1803f5430(MGR, g_unk_1807B3050);
    unsigned char* data = g_unk_180B6D768;
    unsigned char* archive = g_unk_180B6B238;
    g_unk_180AF8070 = archive + field<u64>(archive, (size_t)field<u32>(archive, (size_t)field<u32>(archive, 0) * 4) + 0xc0);
    field<void*>(data, 0) = field<void*>(MGR, 0x1a8);
    field<void*>(data, 8) = field<void*>(MGR, 0x1b0);
    void* value = field<void*>(MGR, 0x1b8);
    field<void*>(data, 0x10) = value;
    void* object = field<void*>(MGR, 0x1c0);
    field<void*>(data, 0x18) = object;
    field<void*>(object, 0x1070) = value;
    field<void*>(g_unk_180B6D768, 0x20) = field<void*>(MGR, 0x1c8);
#define SPAWN(ID, SLOT, A, B, C) \
    object = FUN_1802df660(ID, 0, 0); \
    field<void*>(g_unk_180B6D768, SLOT) = object; \
    if (object) { field<void*>(object, 0x11e0) = A; field<void*>(object, 0x11d8) = B; field<void*>(object, 0x11e8) = C; }
    SPAWN(0x385, 0x28, g_unk_1807B3720, g_unk_1807B3840, g_unk_1807B38B8);
    SPAWN(0x386, 0x30, g_unk_1807B38F0, g_unk_1807B3A10, g_unk_1807B3A88);
    SPAWN(0x387, 0x38, g_unk_1807B3AC0, g_unk_1807B3BE0, g_unk_1807B3C58);
    SPAWN(0x388, 0x40, g_unk_1807B3C90, g_unk_1807B3DB0, g_unk_1807B3E28);
    SPAWN(0x389, 0x48, g_unk_1807B3E60, g_unk_1807B3F80, g_unk_1807B3FF8);
#undef SPAWN
    FUN_1803f1e20(MGR, (void*)FUN_1804e97c0, 0);
    setFlag(0x35c, 0x80000);
    FUN_1803edf90(g_unk_180AF75A0, 3);
    if (flag(0x484, 0x20000)) {
        FUN_1803ee0a0(g_unk_180AF75A0, 3);
        if (!flag(0x460, 0x400000)) FUN_1802f7990();
    }
    if (!flag(0x45c, 0x1000)) FUN_1803f0ee0(g_unk_180AF8780, field<void*>(MGR, 0x1e8));
    if (!flag(0x45c, 0x400)) FUN_1803f0ee0(g_unk_180AF8780, field<void*>(MGR, 0x1f0));
    FUN_1803f50f0(MGR, 0, 1, 0);
    FUN_1803f50f0(MGR, 1, 2, 0);
    FUN_1803f50f0(MGR, 2, 3, 0);
    FUN_1803f50f0(MGR, 3, 4, 0);
    FUN_1803f50f0(MGR, 4, 5, 0);
    FUN_1803f50f0(MGR, 5, 6, 0);
    object = FUN_1803f2e00(MGR, 0);
    field<u32>(object, 0x24) |= 0x4000000;
    field<u32>(object, 0x4c) = 1;
    if (field<void*>(MGR, 0x1e8)) FUN_18033e270(field<void*>(MGR, 0x1e8), (void*)FUN_1804ee2c0, 3, 0);
    if (field<void*>(MGR, 0x1f0)) FUN_18033e270(field<void*>(MGR, 0x1f0), (void*)FUN_1804ee2c0, 3, 0);
    FUN_1803ed470(g_unk_180AF75A0, 0x201, field<void*>(MGR, 0x1b8), -1, 2);
    FUN_1803ed470(g_unk_180AF75A0, 0x202, field<void*>(MGR, 0x1b8), -1, 2);
    FUN_1804a01b0(field<void*>(g_unk_180B6D768, 8), 0, 10, -1, 0x207);
    field<u32>(g_unk_180B6D768, 0x50) = 0;
    if (!flag(0x460, 0x10000000)) { FUN_1802dfe00(0xe0, 0); FUN_1802dfe00(0x21, 0); FUN_1802dfe00(0x20, 0); }
    else FUN_1802dfe00(0xe0, 0);
    if (!flag(0x460, 0x10000000)) {
        FUN_1802dfe00(0xb0, 1); FUN_1802dfe00(0xb1, 1); FUN_1802dfe00(0xb2, 1);
        FUN_1802dfe00(0xb3, 0); FUN_1802dfe00(0xb4, 0); FUN_1802dfe00(0xb5, 0);
    } else {
        FUN_1802dfe00(0xb0, 0); FUN_1802dfe00(0xb1, 0); FUN_1802dfe00(0xb2, 0);
        FUN_1802dfe00(0xb3, 1); FUN_1802dfe00(0xb4, 1); FUN_1802dfe00(0xb5, 1);
    }
    if (!flag(0x460, 0x10000000)) {
        FUN_1804aec20(g_unk_180B699B0, 0, 5, 0); FUN_1804aec20(g_unk_180B699B0, 1, 6, 0);
        FUN_1804aec20(g_unk_180B699B0, 2, 7, 0); FUN_1804aec20(g_unk_180B699B0, 3, 8, 0);
        FUN_1804aec20(g_unk_180B699B0, 4, 9, 0);
        FUN_1803ef370(g_unk_180AF75A0, 0xc0, 1); FUN_1803ef370(g_unk_180AF75A0, 0xc1, 0);
    } else {
        FUN_1804aec20(g_unk_180B699B0, 0, 0, 0); FUN_1804aec20(g_unk_180B699B0, 1, 1, 0);
        FUN_1804aec20(g_unk_180B699B0, 2, 2, 0); FUN_1804aec20(g_unk_180B699B0, 3, 3, 0);
        FUN_1804aec20(g_unk_180B699B0, 4, 4, 0);
        if (!flag(0x364, 0x8000)) { FUN_1803ef370(g_unk_180AF75A0, 0xc0, 0); FUN_1803ef370(g_unk_180AF75A0, 0xc1, 1); }
        else { FUN_1803ef370(g_unk_180AF75A0, 0xc0, 0); FUN_1803ef370(g_unk_180AF75A0, 0xc1, 0); }
    }
    FUN_18045ae30(0xc1, 1); FUN_18045ae30(0xc2, 1);
    if (flag(0x460, 0x400000)) FUN_18045ae30(0xc0, 1);
    FUN_1801993f0(g_unk_180799B50, 0x1e, flag(0x460, 0x10000000));
    if (!flag(0x51c, 0x4000000)) { FUN_1801993f0(g_unk_180799B50, 0, 1); FUN_1801993f0(g_unk_180799B50, 2, 0); }
    else { FUN_1801993f0(g_unk_180799B50, 2, 1); FUN_1801993f0(g_unk_180799B50, 0, 0); }
    if (flag(0x51c, 0x4000000)) FUN_1803edf90(g_unk_180AF75A0, 0xe);
    if (flag(0x45c, 0x8000)) FUN_18044ae30(g_unk_180B4DFF0, 1, 8);
    if (flag(0x460, 0x10000000)) { FUN_18044ae30(g_unk_180B4DFF0, 0, 0); FUN_18044ae30(g_unk_180B4DFF0, 1, 1); FUN_18044ae30(g_unk_180B4DFF0, 1, 5); }
    FUN_1803edf90(g_unk_180AF75A0, 8);
    if (!flag(0x45c, 0x10000) && flag(0x51c, 0x4000000) && !(g_unk_180B205C0[0x35c] & 8)) {
        FUN_180170830(0x8000f);
        AtomicOrWord(&g_unk_180B6ACC4, 0x100);
        unsigned char* mgr = MGR;
        FUN_1803f4900(mgr);
        unsigned int id = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804eaf20, -1);
        FUN_1803f3170(mgr, id);
    }
    FUN_18020d1d0(FUN_1802dbac0());
    if (g_unk_180B205C0[0x35c] & 8) field<u32>(FUN_1803f2e00(MGR, 0), 0x24) |= 0x8000;
    if (flag(0x460, 0x400000)) FUN_1803edf90(g_unk_180AF75A0, 0x200);
    if (flag(0x45c, 0x800)) FUN_1803edf90(g_unk_180AF75A0, 0x203);
    if (flag(0x45c, 0x200)) FUN_1803edf90(g_unk_180AF75A0, 0x206);
    if (flag(0x460, 0x10000000)) {
        FUN_1803edf90(g_unk_180AF75A0, 0x204);
        FUN_1803ee160(g_unk_180AF75A0, 0x201, 0x1054); FUN_1803ee160(g_unk_180AF75A0, 0x202, 0x1054);
    }
    if (flag(0x460, 0x200000)) FUN_1803edf90(g_unk_180AF75A0, 0x208);
    if (flag(0x464, 0x400000)) { FUN_1803edf90(g_unk_180AF75A0, 0x201); FUN_1803edf90(g_unk_180AF75A0, 0x202); }
}

