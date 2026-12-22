// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an1b.cpp. Not built.

// NONMATCHING: register allocation, initialization scheduling and random-state branches differ.
// CANDIDATE: MAIN 0x1801fa100
void FUN_1801fa100(cObj* p)
{
    FUN_180204180(p);
    af<unsigned int>(p, 0xd40) |= 0x100;
    af<float>(p, 0xf80) = 10.0f;
    af<__int64>(p, 0xf84) = 0x41a00000;
    af<cObjAtari>(p, 0x1070).Set_EX(p, 0, 16, 16, 1, 0, -10, -10, 0);
    reinterpret_cast<cObjBase*>(p)->dropToGround();
    FUN_180205a60(p, 6, 15, 35, 0.2f);
    reinterpret_cast<cObjBase*>(p)->setShadowSize(reinterpret_cast<unsigned char*>(p) + 0x1134, 18.0f, 45.0f);
    af<unsigned int>(p, 0x10fc) |= 0x4000;
    af<float>(p, 0x1158) = -6.0f;
    af<UnkHitSensor>(p, 0x1088).FUN_180167110(20, 0x4000, 0, -7, 0xfff9, &p->getBone(0)->m_world, p);
    af<unsigned __int64>(p, 0x10c8) |= 0x41fff0;
    af<unsigned int>(p, 0x1104) &= 0xfffbfffd;
    af<UnkBoneTrail>(p, 0x1230).FUN_1801baf70(p, 29, 2.0f);
    af<unsigned int>(p->getBone(29), 0x110) |= 8;
    af<unsigned int>(p->getBone(29), 0x110) |= 16;
    af<float>(p, 0x12a8) = 0.5f;
    af<float>(p, 0x12a4) = 0.2f;
    af<float>(p, 0x12ac) = 3.1415927f;
    af<float>(p, 0x12b4) = 1.5707964f;
    af<unsigned short>(p, 0x10f0) = 0x20c;
    if (ext::FUN_1804af670(ext::DAT_180b6a9b0, 4)) af<unsigned int>(p, 0xe34) = 0x601;
    else if (ext::FUN_1801bd6d0() & 1) af<unsigned int>(p, 0xe34) = 0x101;
    else {
        unsigned char state = FUN_1801bd480() & 3;
        af<unsigned short>(p, 0xe34) = 1; p->m_motionStep = state; p->m_E37 = 0;
    }
}

