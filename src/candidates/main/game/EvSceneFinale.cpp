// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneFinale.cpp. Not built.

// NONMATCHING: flag-test operand width and instruction scheduling differ.
// CANDIDATE: MAIN 0x1804fb050
void FUN_1804fb050()
{
    FUN_1803f4900(MGR);
    waitFrames(30);
    void* obj = FUN_1803f0110(g_unk_180AF7EE0, 3, 1);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6fb0, 0, -1, 1);
    motion(obj, 0x88, 20);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    unsigned short dialog = FUN_1803f3640(MGR, 0x102a, obj, obj, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 1) waitFrames(1);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_18067D594), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 >> 1 & 1)) waitFrames(1);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 2) waitFrames(1);
    FUN_1801c9150(g_unk_18079BEF8, dialog);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 5) waitFrames(1);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 4);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180152200(FUN_180151aa0(), 2, 12, 0, 0, 0, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x480), 2);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: frame saves, flag tests and register allocation differ.
// CANDIDATE: MAIN 0x1804fb360
void FUN_1804fb360()
{
    void* obj = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f4900(MGR);
    FUN_1803ed170(g_unk_180AF75A0, 24);
    FUN_180496d30(g_unk_1807AB210, 0x4e);
    FUN_180496d30(g_unk_1807AB210, 0x4f);
    FUN_180496d30(g_unk_1807AB210, 0x50);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f7050, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    unsigned short dialog = FUN_1803f3640(MGR, 0x103e, obj, obj, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 1) waitFrames(1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 14999.0f, -9988.0f, 10271.0f, -3.12f);
    FUN_1803f3970(MGR, dialog, 0);
    waitFrames(30);
    AtomicOrWord((volatile unsigned int*)((unsigned char*)obj + 0x11e8), 0x1000);
    FUN_18044e470(g_unk_180B4DFF0, 3, 0x1a1, -1, 0xffff, 0, 0, 0);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_18067D598), 0, 0, 0.0f, 0, 0);
    field<unsigned int>(FUN_1802dbac0(), 0xe34) = 0x504;
    archive(FUN_1802dbac0());
    void* e = entry(g_unk_180B6B238, 0x178);
    field<void*>(FUN_1802dbac0(), 0xf38) = e;
    archive(FUN_1802dbac0());
    field<void*>(FUN_1802dbac0(), 0xf40) = 0;
    field<int>(FUN_1802dbac0(), 0xf50) = 5;
    field<int>(FUN_1802dbac0(), 0xf48) = 0;
    field<unsigned short>(FUN_1802dbac0(), 0xf4c) = 0;
    field<float>(FUN_1802dbac0(), 0xf54) = 1.0f;
    sharedMotion(obj, 0x190, 0, 5, 0x504);
    FUN_180198bb0(1, 7, FUN_1802dbac0(), 0, -1);
    waitFrames(200);
    FUN_1804f81a0();
    while (!(g_unk_180B66574 >> 1 & 1)) waitFrames(1);
    waitFrames(30);
    AtomicAndWord((volatile unsigned int*)((unsigned char*)obj + 0x11e8), 0xffffefff);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    dialog = FUN_1803f3640(MGR, 0x103f, obj, obj, 0);
    field<unsigned int>(FUN_1802dbac0(), 0xe34) = 0x104;
    unsigned char* a = archive(FUN_1802dbac0());
    e = entry(a, 0x18);
    field<void*>(FUN_1802dbac0(), 0xf38) = e;
    archive(FUN_1802dbac0());
    field<void*>(FUN_1802dbac0(), 0xf40) = 0;
    field<int>(FUN_1802dbac0(), 0xf50) = 0;
    field<int>(FUN_1802dbac0(), 0xf48) = 0;
    field<unsigned short>(FUN_1802dbac0(), 0xf4c) = 0;
    field<float>(FUN_1802dbac0(), 0xf54) = 1.0f;
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 14999.0f, -9988.0f, 10271.0f, -3.12f);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_18044e470(g_unk_180B4DFF0, 3, 0x1a0, -1, 0xffff, 0, 0, 0);
    AtomicOrWord(&g_unk_180B6B2AC, 0x20000000);
    field<unsigned int>(FUN_18020cfd0(obj, 22), 0x110) &= 0xffffffe7;
    waitFrames(1);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B4798), 0, 0, 0.0f, 0, 0);
    field<unsigned int>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xe34) = 0x104;
    archive(FUN_1803f0110(g_unk_180AF7EE0, 3, 0));
    obj = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    field<void*>(obj, 0xf38) = entry(g_unk_180B6B238, 0x188);
    archive(FUN_1803f0110(g_unk_180AF7EE0, 3, 0));
    field<void*>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xf40) = 0;
    field<int>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xf50) = 0;
    field<int>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xf48) = 0;
    field<unsigned short>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xf4c) = 0;
    field<float>(FUN_1803f0110(g_unk_180AF7EE0, 3, 0), 0xf54) = 1.0f;
    FUN_1803f5e80(MGR, FUN_1803f0110(g_unk_180AF7EE0, 3, 0));
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    obj = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f34b0(MGR, 0x1040, obj, obj, 0, 1, 0, 0.0f, 0.0f, 0.0f, -1);
    AtomicAndWord(&g_unk_180B6B2AC, 0xdfffffff);
    waitFrames(1);
    waitFrames(1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0x20000000);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x480), 1);
    FUN_180305180(obj);
    FUN_1802f7990();
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

