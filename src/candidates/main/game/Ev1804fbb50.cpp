// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev1804fbb50.cpp. Not built.

// NONMATCHING: atomic flag loops and global reloads use different registers and block layout.
// CANDIDATE: MAIN 0x1804fbcb0
void FUN_1804fbcb0()
{
    FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    void* player = FUN_1802dbac0();
    unsigned short off = (*(unsigned int*)(g_unk_180B205C0 + 0x35c) & 8) ? 6 : 0;
    unsigned char* a = (unsigned char*)FUN_1802dbac0();
    unsigned char* b = (unsigned char*)FUN_1802dbac0();
    ((wk::math::cVec*)(b + 0x1080))->operator=(**(wk::math::cVec**)(a + 0xa8));
    a = (unsigned char*)FUN_1802dbac0();
    b = (unsigned char*)FUN_1802dbac0();
    *(unsigned int*)(b + 0x1090) = *(unsigned int*)(a + 0xb4);
    while (!FUN_1803f31f0(MGR, 3)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    unsigned int cnt = *(unsigned int*)((unsigned char*)FUN_1803f2e00(MGR, 3) + 0x40) / g_unk_180B6AC44;
    FUN_18023eb30(FUN_1803f2e00(MGR, 3));
    FUN_1803f4e40(MGR, 3, 0);
    FUN_1803f4900(MGR);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f3bc0(MGR, player, -674.93f, -5.5f, 2150.71f, -0.99f);
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_180439e90(g_unk_1807A9C20);
    while (!g_unk_1807A9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f4900(MGR);
    *(unsigned int*)(g_unk_18079BEF8 + 0x2cc) = cnt;
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6c70, cnt < 0x19, -1, 1);
    if (cnt < 0x19) {
        FUN_1803f35f0(MGR, (unsigned short)(0x1084 + off), o, o, 0);
        FUN_180481b20(g_unk_180B661E0);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x80);
        unsigned char* t = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
        const float* p = *(const float**)(t + 0xa8);
        wk::math::cVec v(p[0], p[1] + 10.0f, p[2], 1.0f);
        FUN_1803f2e10(MGR, &v, 0, FUN_18043a730(0xf));
        AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x480), 0xfdffffff);
    } else {
        FUN_1803f35f0(MGR, (unsigned short)(0x1083 + off), o, o, 0);
    }
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    unsigned char* t = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    AtomicAndWord((volatile unsigned int*)(t + 0x11e8), 0xfdffffff);
    FUN_1803ee060(t + 0x1070, 0);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0xffbfffff);
    unsigned char* g = g_unk_180B205C0;
    unsigned char* m = MGR;
    int i = 5;
    do {
        if (i == 5) {
            if (!(*(unsigned int*)(g + 0x47c) & 0x10000000)) goto next;
        } else if (i == 8) {
            if (!(*(unsigned int*)(g + 0x47c) & 0x4000000)) goto next;
        } else if (i == 9 && !(*(unsigned int*)(g + 0x47c) & 0x2000000)) {
            break;
        }
        {
            unsigned char* obj = *(unsigned char**)(m + 0x198 + i * 8);
            if (obj) {
                *(unsigned int*)(obj + 0xd40) &= 0xffff7fff;
                *(unsigned int*)(obj + 0xd40) |= 0x100;
                g = g_unk_180B205C0;
                m = MGR;
            }
        }
    next:
        i++;
    } while (i < 10);
    FUN_1803f48d0(m, 1);
}

