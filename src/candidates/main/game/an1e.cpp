// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an1e.cpp. Not built.

// CANDIDATE: MAIN 0x1801fc8c0
void FUN_1801fc8c0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x30, 10); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 20.0f + 40.0f)); ++p->m_motionStep;
    case 1:
        FUN_180204a40(p, 0.10471976f); FUN_1804b9c80(p);
        if (--af<short>(p, 0xe3c) == 0) reset(p, 3);
    }
}

// NONMATCHING: state-select branches, reset scheduling and tail merging differ.
// CANDIDATE: MAIN 0x1801fca30
void FUN_1801fca30(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0x70, 4, 2.0f); af<float>(p, 0xe54) = 2.0f;
        cObj* player = FUN_1802dbac0();
        af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
        float a = player->angleTo(p);
        if (-0.17453292f >= a) af<float>(p, 0xb4) *= -1.0f;
        else if (!(a >= 0.17453292f) && (FUN_1801bd480() & 1)) af<float>(p, 0xb4) = 0;
        af<float>(p, 0xb4) = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4));
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 30.0f + 60.0f)); ++p->m_motionStep;
    }
    case 1:
        FUN_1804b9c80(p);
        if (--af<short>(p, 0xe3c) == 0 && af<float>(p, 0xe50) >= p->m_worldPos->y + af<float>(p, 0xe54)) {
            if (FUN_1801bd480() & 1) reset(p, 1);
            else if (FUN_1801bd480() & 1) af<unsigned int>(p, 0xe34) = 0x901;
            else af<unsigned int>(p, 0xe34) = 0x401;
        }
        FUN_180203890(p);
    }
}

// NONMATCHING: random conversion, state-select branches and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fce20
void FUN_1801fce20(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x100, 2); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2:
        frameStart(p, 0x138, 0, 3);
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 10.0f)); ++p->m_motionStep;
    case 3: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: start(p, 0x140, 0); ++p->m_motionStep;
    case 5:
        if (FUN_1804b9c80(p)) {
            if (ext::FUN_1801bd6d0() & 3) af<unsigned int>(p, 0xe34) = 0x201;
            else if (FUN_1801bd480() & 1) af<unsigned int>(p, 0xe34) = 0x901;
            else af<unsigned int>(p, 0xe34) = 0x401;
        }
    }
}

// NONMATCHING: state-machine block placement, motion-start temporaries and registers differ.
// CANDIDATE: MAIN 0x1801fd040
void FUN_1801fd040(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        af<unsigned int>(p, 0x10fc) &= ~0x20U;
        if (play(p, 0x20, 8)) af<unsigned int>(p, 0xe34) = (ext::FUN_1801bd6d0() & 3) ? 0x201 : 0x101;
        break;
    case 1:
        switch (p->m_E37) {
        case 0:
            start(p, 0xa8, 4, FUN_1801bd590() * 0.3f + 1.0f); ++p->m_E37; af<unsigned char>(p, 0x1230) = 0;
        case 1:
            af<unsigned int>(p, 0x10fc) |= 0x20;
            if (FUN_1804b9c80(p)) p->m_E37 = (FUN_1801bd480() & 1) ? 2 : 4;
            break;
        case 2:
            if (!af<unsigned char>(p, 0x1230)) start(p, 0xb0, 8);
            else start(p, 0xc8, 8);
            ++p->m_E37;
        case 3:
            af<unsigned int>(p, 0x10fc) &= ~0x20U;
            if (FUN_1804b9c80(p) && !(ext::FUN_1801bd6d0() & 3)) p->m_E37 = af<unsigned char>(p, 0x1230) ? 6 : 8;
            break;
        case 4: start(p, 0xb8, 2); ++p->m_E37; af<unsigned char>(p, 0x1230) = 1;
        case 5: if (FUN_1804b9c80(p)) p->m_E37 = 2; break;
        case 6: start(p, 0xd0, 2); ++p->m_E37;
        case 7: if (FUN_1804b9c80(p)) ++p->m_E37; break;
        case 8: start(p, 0xd8, 4); ++p->m_E37;
        case 9: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x101;
        }
        break;
    case 2:
        af<unsigned int>(p, 0x10fc) |= 0x20;
        if (play(p, 0x28, 8)) af<unsigned int>(p, 0xe34) = (ext::FUN_1801bd6d0() & 3) ? 0x101 : 0x801;
        break;
    case 3:
        switch (p->m_E37) {
        case 0:
            start(p, 0x38, 12, FUN_1801bd590() * 0.3f + 1.0f); ++p->m_E37; af<int>(p, 0x1170) = 0;
        case 1:
            af<unsigned int>(p, 0x10fc) |= 0x20;
            if (FUN_1804b9c80(p)) ++p->m_E37;
            break;
        case 2:
            start(p, 0x40, 8, FUN_1801bd590() * 0.3f + 1.0f); af<int>(p, 0x1170) = 0;
            af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 60.0f + 30.0f)); ++p->m_E37;
        case 3:
            af<unsigned int>(p, 0x10fc) &= ~0x20U; FUN_1804b9c80(p);
            if (--af<short>(p, 0xe3c) == 0) af<unsigned int>(p, 0xe34) = (FUN_1801bd480() & 1) ? 0x40001 : 0x20101;
        }
        break;
    case 4:
        af<unsigned int>(p, 0x10fc) |= 0x20;
        switch (p->m_E37) {
        case 0:
            if (FUN_1801bd480() & 1) start(p, 0x48, 12, FUN_1801bd590() * 0.3f + 1.0f);
            else start(p, 0x50, 12, FUN_1801bd590() * 0.3f + 1.0f);
            af<short>(p, 0xe3c) = FUN_1801bd480() & 1; ++p->m_E37;
        case 1:
            if (FUN_1804b9c80(p)) {
                if (af<short>(p, 0xe3c) == 0) af<unsigned int>(p, 0xe34) = 0x2030001;
                else --af<short>(p, 0xe3c);
            }
        }
    }
}

// NONMATCHING: motion-start temporaries, register allocation and reset scheduling differ.
// CANDIDATE: MAIN 0x1801fd6f0
void FUN_1801fd6f0(cObj* p)
{
    cVec d = p->m_worldPos->subXZ(af<cVec>(p, 0x1160));
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x68, 8); af<int>(p, 0x1170) = 0;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 60.0f + 60.0f));
        af<short>(p, 0xe3e) = short(int(FUN_1801bd580() * 30.0f + 60.0f)); ++p->m_motionStep;
    case 1:
        FUN_1804b9c80(p); ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        p->turnToward(af<cVec>(p, 0x1160), 0.06981317f);
        if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep;
        --af<short>(p, 0xe3e);
        if (d.magnitude() < 20.0f && af<short>(p, 0xe3e) <= 0 && !(ext::FUN_1801bd6d0() & 1)) reset(p, 3);
        break;
    case 2:
        if (FUN_1801bd480() & 1) start(p, 0x58, 12, FUN_1801bd590() * 0.3f + 1.0f);
        else start(p, 0x60, 12, FUN_1801bd590() * 0.3f + 1.0f);
        ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) p->m_motionStep = 0;
    }
}

// NONMATCHING: random conversion, home slots and branch layout differ.
// CANDIDATE: MAIN 0x1801facf0
void FUN_1801facf0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0xf0, 2);
        float t = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
        af<short>(p, 0xe3c) = short(int(t * 20.0f + 30.0f)); af<short>(p, 0xe3e) = 100;
    }
    case 1:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        p->m_E37 = FUN_1801bd480() & 1;
        if (p->m_E37) start(p, 0x70, 4, 2.0f);
        else {
            unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
            float frame = float((ext::FUN_1801bd480() & 3) << 2);
            FUN_1804ba080(p, payload(a, i, 0x108), payload(a, i, 0x230), 4, 1.0f, frame, 0);
        }
        af<unsigned int>(p, 0x1170) = 0;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 60.0f)); ++p->m_motionStep;
    case 3: {
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        bool done = FUN_1804b9c80(p);
        if (p->m_E37) {
            if (done) p->turnToward(af<cVec>(p, 0x1160), 0.2617994f);
            else p->turnToward(af<cVec>(p, 0x1160), 0.13962634f);
        }
        if (--af<short>(p, 0xe3c) == 0) {
            reset(p, 3);
        }
    }
    }
    FUN_180203c70(p, 22);
}

// NONMATCHING: random conversion, home slots and branch layout differ.
// CANDIDATE: MAIN 0x1801fbbb0
void FUN_1801fbbb0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0xf0, 2);
        float t = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
        af<short>(p, 0xe3c) = short(int(t * 20.0f + 30.0f)); af<short>(p, 0xe3e) = 100;
    }
    case 1:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        p->m_E37 = FUN_1801bd480() & 1;
        if (p->m_E37) start(p, 0x70, 4, 2.0f);
        else {
            unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
            float frame = float((ext::FUN_1801bd480() & 3) << 2);
            FUN_1804ba080(p, payload(a, i, 0x108), payload(a, i, 0x230), 4, 1.0f, frame, 0);
        }
        af<unsigned int>(p, 0x1170) = 0;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 60.0f)); ++p->m_motionStep;
    case 3: {
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        bool done = FUN_1804b9c80(p);
        if (p->m_E37) {
            if (done) p->turnToward(af<cVec>(p, 0x1160), 0.2617994f);
            else p->turnToward(af<cVec>(p, 0x1160), 0.13962634f);
        }
        if (--af<short>(p, 0xe3c) == 0) {
            reset(p, 3);
        }
    }
    }
    FUN_180203c70(p, 42);
}

// NONMATCHING: state selection, register allocation and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fa7f0
void FUN_1801fa7f0(cObj* p)
{
    FUN_180204510(p);
    if (af<unsigned char>(p, 0xe34) != 1 || p->m_motionMode != 3) {
        cObj* player = FUN_1802dbac0(); cVec d = p->m_worldPos->subXZ(*player->m_worldPos);
        if (af<unsigned char>(p, 0xe34) != 1 || (p->m_motionMode != 4 && p->m_motionMode != 5)) {
            if (d.magnitude() < 120.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 29) {
                if (d.magnitude() < 70.0f) af<unsigned int>(p, 0xe34) = 0x501;
                else if (FUN_1801bd480() < 177) af<unsigned int>(p, 0xe34) = 0x301;
                else af<unsigned int>(p, 0xe34) = 0x401;
            }
            if (d.magnitude() < 30.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 3) {
                if (af<unsigned char>(p, 0xe34) == 1 && p->m_motionMode == 0)
                    af<unsigned int>(p, 0xe34) = (FUN_1801bd480() & 1) ? 0x901 : 0x401;
                else af<unsigned int>(p, 0xe34) = 0x10001;
            }
        }
        if (d.magnitude() < 40.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 2 &&
            af<signed char>(player, 0x1171) >= 3) af<unsigned int>(p, 0xe34) = 0x301;
    }
    switch (p->m_motionMode) {
    case 0: FUN_1801fd040(p); break;
    case 1: af<unsigned int>(p, 0x10fc) &= ~0x20U; FUN_1801fd6f0(p); break;
    case 2: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fcc10(p); break;
    case 3: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fca30(p); break;
    case 4: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fc8c0(p); break;
    case 5: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fce20(p); break;
    case 6: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fc9a0(p); break;
    case 7: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fcd70(p); break;
    case 8: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fc800(p); break;
    case 9: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801fc750(p);
    }
    af<unsigned int>(p, 0x10fc) &= ~0x10000U;
}

// NONMATCHING: random conversion, conditional stores and return placement differ.
// CANDIDATE: MAIN 0x1801faf80
void FUN_1801faf80(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x70, 4, 2.0f);
        af<float>(p, 0x1160) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a0);
        af<float>(p, 0x1164) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a4);
        af<float>(p, 0x1168) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a8);
        af<unsigned int>(p, 0x1170) = (ext::FUN_1801bd480() - 14U) & 31; af<unsigned short>(p, 0xe36) = 5;
    case 5:
        if (cVec::GetDistance(*p->m_worldPos, af<cVec>(p, 0x1160)) < 25.0f) p->m_motionStep = 6;
        if (af<int>(p, 0x1170)-- == 0) {
            af<unsigned int>(p, 0x1170) = (ext::FUN_1801bd480() - 12U) & 31;
            if (p->m_E37 > 4) p->m_motionStep = 6;
            ++p->m_E37;
        }
        p->turnToward(af<cVec>(p, 0x1160), 0.20943952f); FUN_1804b9c80(p); break;
    case 6: randomStart(p, 0x60, 10, 4, 0.5f); ++p->m_motionStep;
    case 7:
        if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = (ext::FUN_1801bd6d0() & 3) ? 0x201 : 0x101;
    }
}

// NONMATCHING: random conversion and home-slot allocation differ.
// CANDIDATE: MAIN 0x1801fb1c0
void FUN_1801fb1c0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xf0, 0); FUN_1804b9c80(p); FUN_180204760(p);
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 20.0f + 90.0f)); ++p->m_motionStep;
    case 1: if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2: frameStart(p, 0xf8, 8, 3); FUN_1802033b0(p); ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) reset(p, 3);
        FUN_180203c70(p, 52);
    }
}

// NONMATCHING: random conversion, home slots and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fb6a0
void FUN_1801fb6a0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x30, 10); FUN_1801989f0(2, 0x70, p, 0, -1, -1);
        af<float>(p, 0xd20) = 0.2f; af<float>(p, 0xd24) = 0.2f; af<float>(p, 0xd28) = 0.2f;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 15.0f + 30.0f)); ++p->m_motionStep;
    case 1: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        frameStart(p, 0xf8, 8, 3); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 20.0f + 30.0f));
        g_unk_180B4DFF0.FUN_18044e3c0(0, 0x70, p, 0, 0, 0); ++p->m_motionStep;
    case 3:
        FUN_1804b9c80(p);
        if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep;
        else {
            af<float>(p, 0xd20) += 0.03f; if (af<float>(p, 0xd20) > 1.0f) af<float>(p, 0xd20) = 1.0f;
            af<float>(p, 0xd24) += 0.03f; if (af<float>(p, 0xd24) > 1.0f) af<float>(p, 0xd24) = 1.0f;
            af<float>(p, 0xd28) += 0.03f; if (af<float>(p, 0xd28) > 1.0f) af<float>(p, 0xd28) = 1.0f;
        }
        if (((int(af<float>(p, 0xf48)) - 4U) & 0xffffffe7) == 0) FUN_1801989f0(2, 0x71, p, 0, -1, -1);
        break;
    case 4: start(p, 0x108, 10); ++p->m_motionStep;
    case 5:
        if (FUN_1804b9c80(p)) { af<float>(p, 0xd20) = 1; af<float>(p, 0xd24) = 1; af<float>(p, 0xd28) = 1; reset(p, 1); }
    }
}

// CANDIDATE: MAIN 0x1801fba00
void FUN_1801fba00(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        if (FUN_1801bd480() & 1) { start(p, 0x70, 4); af<short>(p, 0xe3c) = FUN_1801bd480() & 3; p->m_motionStep = 1; }
        else { start(p, 0x30, 8); af<short>(p, 0xe3c) = FUN_1801bd480() & 1; p->m_motionStep = 3; }
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2:
        start(p, 0x30, 0);
        af<float>(p, 0xb4) = -FUN_18013f2e0(FUN_1802ddf90(p->m_worldPos, af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), 6.2831855f) + af<float>(p, 0xb4));
        ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) {
            if (af<short>(p, 0xe3c) == 0) af<unsigned int>(p, 0xe34) = 0x301;
            else --af<short>(p, 0xe3c);
        }
    }
}

// NONMATCHING: random conversion, home slots and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fbe40
void FUN_1801fbe40(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: randomStart(p, 0x108, 6, 1); af<short>(p, 0xe3c) = 30; ++p->m_motionStep; goto countdown;
    case 2:
        start(p, 0xf0, 2); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 30.0f + 30.0f));
        if (FUN_180169620(&g_unk_1808909C0)) af<short>(p, 0xe3c) += 60;
        ++p->m_motionStep;
    case 1: case 3:
    countdown:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: randomStart(p, 0xf8, 8, 3); ++p->m_motionStep;
    case 5:
        if (FUN_1804b9c80(p)) reset(p, 3);
        FUN_180203c70(p, 32);
    }
}

// NONMATCHING: random conversion, registers and shared state-machine blocks differ.
// CANDIDATE: MAIN 0x1801fc080
void FUN_1801fc080(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0xe0, 10, 4);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) { if (FUN_1801bd480() & 1) af<unsigned int>(p, 0xe34) = 0x101; else reset(p, 3); }
        }
        break;
    case 1:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x128, 10, 4);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<short>(p, 0xe3e) = 0;
            af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p); kick(p, 2.0f);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) reset(p, 3);
        }
        break;
    case 2:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0xe8, 4, 4);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<float>(p, 0xe54) = 5.0f;
            af<float>(p, 0xe54) = FUN_1801bd580() + af<float>(p, 0xe54);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p);
            if (af<float>(p, 0xe50) >= p->m_worldPos->y + af<float>(p, 0xe54)) ++p->m_E37;
            FUN_1802da410(p, -2.0f); break;
        case 2:
            start(p, 0x130, 8); FUN_1801989f0(0, 22, p, 0, -1, -1); ++p->m_E37;
        case 3:
            if (FUN_1804b9c80(p)) ++p->m_E37;
            FUN_1802da410(p, -(FUN_1801bd580() * 0.3f * 10.0f)); break;
        case 4:
            randomStart(p, 0x88, 1, 4); af<short>(p, 0xe3e) = 0;
            af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f); ++p->m_E37;
        case 5:
            FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0) && !FUN_180169620(&g_unk_1808909C0)) ++p->m_E37;
            kick(p, 3.0f); break;
        case 6:
            randomStart(p, 0x90, 8, 2); ++p->m_E37;
        case 7:
            if (FUN_1804b9c80(p)) { if (FUN_1801bd480() & 1) af<unsigned int>(p, 0xe34) = 0x101; else reset(p, 3); }
        }
    }
}

