// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneUpdate.cpp. Not built.

// NONMATCHING: scene-pointer registers, callback selection and atomic-loop scheduling differ.
// CANDIDATE: MAIN 0x1804fe290
void FUN_1804fe290()
{
    if (!(FLAGS(0x488) & 0x80000) && (g_unk_180B205C0[0x35c] & 8)) {
        UnkEffectParam effect;
        effect.m_flags = 0x10;
        FUN_1801989f0(1, 4, WORK(void*, 0xa8), &effect, 0, -1);
        FUN_180170830(0x9006c);
    }
    FUN_1804fce80();
    FUN_1804fd0c0();
    if ((FLAGS(0x484) & 0x20000) && !(FLAGS(0x460) & 0x400000)) {
        wk::math::cVec* player = *(wk::math::cVec**)((unsigned char*)FUN_1802dbac0() + 0xa8);
        if (wk::math::cVec::GetDistance(WORK(wk::math::cVec, 0x10), *player) > 100.0f) {
            unsigned char* target = *(unsigned char**)(MGR + 0x1e8);
            player = *(wk::math::cVec**)((unsigned char*)FUN_1802dbac0() + 0xa8);
            **(wk::math::cVec**)(target + 0xa8) = *player;
        }
        player = *(wk::math::cVec**)((unsigned char*)FUN_1802dbac0() + 0xa8);
        WORK(wk::math::cVec, 0x10) = *player;
    }
    if (!FlagCheck(97) && (g_unk_180B205C0[0x35c] & 8)) {
        if (FUN_18044b8f0(&g_unk_180B4DFF0, 0x108) == 0x80)
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 2);
        else FUN_18044ae30(&g_unk_180B4DFF0, 1, 2);
    }
    FUN_1804f89f0();
    FUN_1804f8b60();
    FUN_1804f85a0();
    if (!(g_unk_180B205C0[0x35c] & 8)) {
        if (FLAGS(0x484) & 0x100000)
            WORK(unsigned char*, 0x50 + WORK(unsigned short, 0x26) * 8)[0xe35] = 0;
        if (!FUN_1803ceb10(WORK(void*, 0xa8))) FUN_1804f7870();
    }
    FUN_1804f8820();
    if (!(FLAGS(0x484) & 0x4000))
        FUN_1803edef0(g_unk_180AF75A0, 0x204, (void*)FUN_1804f89c0, 0);
    FUN_1804f7280();
    FUN_1804f8aa0();
    FUN_1804f83a0();
    FUN_1804f8510();
    if (!FlagCheck(97) && !(FLAGS(0x480) & 0x20000) && !FUN_1803f3380(MGR, 0x2a, 0, 1)) {
        if (FUN_180436530(&g_unk_180B205C0, 1)) FUN_180170830(0x9002e);
        if (FLAGS(0x484) & 0x8000000) FUN_180170830(0x90045);
    }
    FUN_1804fcf60();
    FUN_1804f7530();
    FUN_1804f7aa0();
    if ((FLAGS(0x488) & 0x100000) && FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) != 4 &&
        FUN_1803f3380(MGR, 0x2d, 0, 1)) {
        unsigned char* mgr = MGR;
        unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804fbbb0, -1);
        FUN_1803f3170(mgr, task);
        FUN_1801707c0(0x9006b);
    }
    void* object = FUN_1802df660(0xb11, 0, 0);
    if (!object) FUN_1803edf90(g_unk_180AF75A0, 0x201);
    else {
        FUN_1803ee0a0(g_unk_180AF75A0, 0x201);
        FUN_1803ed470(g_unk_180AF75A0, 0x201, object, -1, 1);
    }
    FUN_1804f7470();
    if (FLAGS(0x484) & 0x8000) {
        FUN_1803edf90(g_unk_180AF75A0, 0x207);
        if (!(FLAGS(0x488) & 0x400000) && (FLAGS(0x47c) & 0x40000000)) FUN_180170830(0x90069);
    }
    FUN_1804a5030(g_unk_1807B4FB8);
    if (WORK(unsigned char, 2)) {
        if (!WORK(unsigned char, 3)) {
            if (FlagCheck(98)) WORK(unsigned char, 3) = 1;
        } else if (!FlagCheck(98)) {
            void* fn = (void*)FUN_1804f7770;
            if (WORK(unsigned short, 0x26) != 4) fn = (void*)FUN_1804f7c00;
            unsigned char* mgr = MGR;
            unsigned int task = FUN_1803ef3c0(mgr + 0x20, fn, -1);
            FUN_1803f3170(mgr, task);
            WORK(unsigned short, 2) = 0;
        }
    }
    if (FLAGS(0x45c) & 0x40000000) {
        unsigned char* rotating = (unsigned char*)FUN_1802df660(0, 0xf1, 0);
        wk::math::cVec rotation(-0.02f, 0.0f, 0.0f, 1.0f);
        wk::math::cVec translation;
        wk::math::cMatrix* world = (wk::math::cMatrix*)(rotating + 0x50);
        translation.x = world->_41;
        translation.y = world->_42;
        translation.z = world->_43;
        translation.w = 1.0f;
        wk::math::cMatrix turn;
        FUN_1801bcfa0(&turn, &rotation, 0);
        wk::math::cMatrix::Multiply(*world, turn, *world);
        wk::math::cMatrix::SetTrans(*world, translation);
    }
    if (!(FLAGS(0x47c) & 0x400)) {
        if (!FUN_1803eecc0(g_unk_180AF75A0, 0x68f, 0, 0)) {
            FUN_1801707c0(0x9006a);
            FUN_1804ad5d0(g_unk_180B699B0);
        } else if (!FUN_1803eecc0(g_unk_180AF75A0, 0x68f, 0, 1)) {
            FUN_1801707c0(0x9006a);
        } else if (!(FLAGS(0x488) & 0x200000)) {
            FUN_1804ad5a0(g_unk_180B699B0, 0x1f);
            FUN_180170830(0x9006a);
        }
    }
    object = FUN_1802df660(0xb11, 0, 0);
    FUN_1803ed470(g_unk_180AF75A0, 0x201, object, -1, 1);
    if (FLAGS(0x35c) & 0x80000) {
        unsigned char* actor = (unsigned char*)FUN_1802df660(0xb2f, 0, 0);
        if (actor) {
            *(unsigned int*)(actor + 0xe34) = 0x104;
            unsigned char* archive = ((unsigned char* (*)(void*))(*(void***)actor)[14])(actor);
            unsigned int index = *(unsigned int*)archive;
            unsigned int offset = ((unsigned int*)archive)[index];
            *(void**)(actor + 0xf38) = archive + *(__int64*)(archive + offset + 0x28);
            ((void* (*)(void*))(*(void***)actor)[14])(actor);
            *(unsigned __int64*)(actor + 0xf40) = 0;
            *(unsigned int*)(actor + 0xf50) = 0;
            *(float*)(actor + 0xf48) = FUN_1804b9c70(*(void**)(actor + 0xf38));
            *(unsigned short*)(actor + 0xf4c) = 0;
        }
    }
    if (!(FLAGS(0x488) & 0x8000)) {
        WORK(unsigned char, 0x20) = 0;
        AtomicOrWord(FLAGWORD(0x488), 0x8000);
    }
}

