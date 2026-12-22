// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an20.cpp. Not built.

// NONMATCHING: random conversion, color-store order and home slots differ.
// CANDIDATE: MAIN 0x1801ff0f0
void FUN_1801ff0f0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float((ext::FUN_1801bd480() & 3) << 2);
        FUN_1804ba080(p, motion(a, i, 0xd0), motion(a, i, 0x198), 4, 1.0f, frame, 0);
        FUN_1801989f0(2, 0x70, p, 0, -1, -1);
        ++p->m_motionStep;
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.2f;
    }
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: start(p, 0xc8, 10); ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) {
            af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 1.0f;
            reset(p, 1);
        } else {
            af<float>(p, 0xd20) += 0.015f;
            if (af<float>(p, 0xd20) > 1.0f) af<float>(p, 0xd20) = 1.0f;
            af<float>(p, 0xd24) += 0.015f;
            if (af<float>(p, 0xd24) > 1.0f) af<float>(p, 0xd24) = 1.0f;
            af<float>(p, 0xd28) += 0.015f;
            if (af<float>(p, 0xd28) > 1.0f) af<float>(p, 0xd28) = 1.0f;
        }
        unsigned int frame = int(af<float>(p, 0xf48)) - 4U;
        if (frame <= 32 && !(frame & 7)) FUN_1801989f0(2, 0x71, p, 0, -1, -1);
    }
}

// NONMATCHING: state block placement and home-slot allocation differ.
// CANDIDATE: MAIN 0x1801ff370
void FUN_1801ff370(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        af<short>(p, 0xe3c) = FUN_1801bd480() & 3;
        p->m_E37 = FUN_1801bd480() & 1;
        if (p->m_E37) { start(p, 0x28, 4); p->m_motionStep = 3; }
        else { start(p, 0xd0, 8); p->m_motionStep = 1; }
    case 1:
        if (FUN_1804b9c80(p)) ++p->m_motionStep;
        if (!p->m_E37) return;
        break;
    case 2: {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = FUN_1801bd590() * 0.3f + 1.0f;
        FUN_1804ba080(p, motion(a, i, 0x28), motion(a, i, 0xf0), 2, 1.0f, frame, 0);
        ++p->m_motionStep;
    }
    case 3:
        if (FUN_1804b9c80(p)) {
            if (af<short>(p, 0xe3c) == 0) {
                reset(p, 1);
            } else --af<short>(p, 0xe3c);
        }
        break;
    default: return;
    }
    FUN_180203890(p);
}

// NONMATCHING: random conversion, registers and branch layout differ.
// CANDIDATE: MAIN 0x1801ff560
void FUN_1801ff560(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0xc0, 2);
        float t = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
        af<short>(p, 0xe3c) = short(int(t * 20.0f + 30.0f)); af<short>(p, 0xe3e) = 100;
    }
    case 1:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        p->m_E37 = FUN_1801bd480() & 1;
        if (p->m_E37) start(p, 0x28, 4, 2.0f);
        else {
            unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
            float frame = float((ext::FUN_1801bd480() & 3) << 2);
            FUN_1804ba080(p, motion(a, i, 0xd0), motion(a, i, 0x198), 4, 1.0f, frame, 0);
        }
        af<unsigned int>(p, 0x1170) = 0;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 60.0f)); ++p->m_motionStep;
    case 3: {
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        bool done = FUN_1804b9c80(p);
        if (p->m_E37) {
            if (done) p->turnToward(af<cVec>(p, 0x1160), 0.2617994f);
            else p->turnToward(af<cVec>(p, 0x1160), 0.13962634f);
            if (p->m_E37) FUN_180203890(p);
        }
        if (--af<short>(p, 0xe3c) == 0) {
            reset(p, 3);
        }
    }
    }
    FUN_180203c70(p, 42);
}

// NONMATCHING: shared countdown block, tail call and jump-table layout differ.
// CANDIDATE: MAIN 0x1801ff800
void FUN_1801ff800(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        randomStart(p, 0xd0, 8, 0); ++p->m_motionStep; af<short>(p, 0xe3c) = 30;
    case 1:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        start(p, 0xc0, 2);
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 30.0f + 45.0f));
        if (FUN_180169620(&g_unk_1808909C0)) af<short>(p, 0xe3c) += 45;
        ++p->m_motionStep;
    case 3:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: start(p, 0xc8, 10); ++p->m_motionStep;
    case 5:
        if (FUN_1804b9c80(p)) { reset(p, 3); }
        FUN_180203c70(p, 32);
    }
}

// NONMATCHING: random conversion, register allocation and jump-table layout differ.
// CANDIDATE: MAIN 0x1801ffa50
void FUN_1801ffa50(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x70, 10, 2);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) af<unsigned int>(p, 0xe34) = 1;
        }
        break;
    case 1:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x78, 10, 2);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<short>(p, 0xe3e) = 0;
            af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p); kick(p, 2.0f);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) af<unsigned int>(p, 0xe34) = 0x10001;
        }
        break;
    case 2:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x80, 4, 2);
            af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<float>(p, 0xe54) = 4.0f;
            af<float>(p, 0xe54) = FUN_1801bd580() * 2.0f + af<float>(p, 0xe54);
            ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p);
            if (af<float>(p, 0xe50) >= p->m_worldPos->y + af<float>(p, 0xe54)) ++p->m_E37;
            FUN_1802da410(p, -2.0f); break;
        case 2:
            start(p, 0x88, 8); ++p->m_E37;
        case 3:
            if (FUN_1804b9c80(p)) ++p->m_E37;
            FUN_1802da410(p, -(FUN_1801bd580() * 0.3f * 10.0f)); break;
        case 4:
            start(p, 0x40, 1); af<short>(p, 0xe3e) = 0;
            af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f); ++p->m_E37;
        case 5:
            FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0) && !FUN_180169620(&g_unk_1808909C0)) ++p->m_E37;
            kick(p, 3.0f); break;
        case 6:
            randomStart(p, 0x48, 4, 1); ++p->m_E37;
        case 7:
            if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x10001;
        }
    }
}

// NONMATCHING: home-slot allocation and jump-table bytes differ.
// CANDIDATE: MAIN 0x1802004f0
void FUN_1802004f0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x90, 0); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(FUN_1801bd480() & 3);
        FUN_1804ba080(p, motion(a, i, 0x98), motion(a, i, 0x160), 0, 1.0f, frame, 0);
        float t = FUN_1801bd580(); ++p->m_motionStep;
        af<short>(p, 0xe3c) = short(int(t * 10.0f + 10.0f));
    }
    case 3: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: start(p, 0xa0, 0); ++p->m_motionStep;
    case 5: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x10001;
    }
}

// NONMATCHING: state dispatch and conditional state stores differ.
// CANDIDATE: MAIN 0x1802006d0
void FUN_1802006d0(cObj* p)
{
    unsigned int* a;
    unsigned int i;
    switch (p->m_motionStep) {
    case 0:
        a = af<unsigned int*>(p, 0xe80); af<unsigned int>(p, 0x10fc) &= ~0x20U; i = a[*a];
        ext::FUN_1804b9b70(p, motion(a, i, 0x18), motion(a, i, 0xe0), 8, 1.0f, 0.0f, 0); break;
    case 1:
        a = af<unsigned int*>(p, 0xe80); af<unsigned int>(p, 0x10fc) |= 0x20; i = a[*a];
        if (ext::FUN_1804b9b70(p, motion(a, i, 0xd0), motion(a, i, 0x198), 4, 1.0f, 0.0f, 0))
            af<unsigned int>(p, 0xe34) = (ext::FUN_1801bd6d0() & 3) ? 0x201 : 0x101;
        break;
    case 2: case 3:
        a = af<unsigned int*>(p, 0xe80); af<unsigned int>(p, 0x10fc) |= 0x20; i = a[*a];
        if (ext::FUN_1804b9b70(p, motion(a, i, 0x50), motion(a, i, 0x118), 8, 1.0f, 0.0f, 0) && !(ext::FUN_1801bd6d0() & 3))
            af<unsigned int>(p, 0xe34) = 0x101;
    }
}

// CANDIDATE: MAIN 0x180200960
void FUN_180200960(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xa8, 6); ++p->m_motionStep; af<float>(p, 0xe54) = 0;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: start(p, 0xb8, 2); ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x201;
    }
    if (((af<unsigned int>(p, 0xe88) - 0x51bU) & ~4U) == 0) FUN_180203fe0(p, 40.0f);
    else FUN_180203fe0(p, 28.0f);
}

// NONMATCHING: state-selection branches and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fe000
void FUN_1801fe000(cObj* p)
{
    FUN_180204510(p);
    if (af<unsigned char>(p, 0xe34) != 1 || p->m_motionMode != 3) {
        cObj* player = FUN_1802dbac0();
        cVec d = p->m_worldPos->subXZ(*player->m_worldPos);
        if (af<unsigned char>(p, 0xe34) != 1 || p->m_motionMode != 4) {
            if (d.magnitude() < 100.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 29 &&
                (af<unsigned char>(p, 0xe34) != 1 || p->m_motionMode != 0 || p->m_motionStep != 1))
                af<unsigned int>(p, 0xe34) = d.magnitude() < 60.0f ? 0x401 : 0x10001;
            if (d.magnitude() < 30.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 3)
                af<unsigned int>(p, 0xe34) = 0x10001;
        }
        if (d.magnitude() < 40.0f && af<unsigned char>(player, 0xe34) == 1 && player->m_motionMode == 2 &&
            af<signed char>(player, 0x1171) >= 3) af<unsigned int>(p, 0xe34) = 0x301;
    }
    switch (p->m_motionMode) {
    case 0: FUN_1802006d0(p); break;
    case 1: af<unsigned int>(p, 0x10fc) &= ~0x20U; FUN_180200840(p); break;
    case 2: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_180200320(p); break;
    case 3: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_180200160(p); break;
    case 4: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1802004f0(p); break;
    case 5: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1802000d0(p); break;
    case 6: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_180200460(p);
    }
    af<unsigned int>(p, 0x10fc) &= ~0x10000U;
}

// NONMATCHING: shared drift block placement and instruction scheduling differ.
// CANDIDATE: MAIN 0x1801fe2c0
void FUN_1801fe2c0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x30, 2);
        af<cVec>(p, 0xe10) = *p->m_worldPos - af<cVec>(p, 0x11a0);
        cVec::Normalize4(af<cVec>(p, 0xe10), af<cVec>(p, 0xe10));
        ++p->m_motionStep; af<float>(p, 0xe54) = 2.0f;
        af<float>(p, 0xe10) *= 3.0f; af<float>(p, 0xe18) *= 3.0f;
    case 1:
        FUN_1804b9c80(p);
        if (af<float>(p, 0xe50) >= p->m_worldPos->y + af<float>(p, 0xe54)) ++p->m_motionStep;
        goto drift;
    case 2:
        start(p, 0x38, 4); FUN_1801989f0(0, 22, p, 0, -1, -1);
        ++p->m_motionStep; af<float>(p, 0xe54) = 2.0f;
    case 3:
        if (FUN_1804b9c80(p)) ++p->m_motionStep;
    drift:
        p->m_worldPos->x += af<float>(p, 0xe10); p->m_worldPos->z += af<float>(p, 0xe18);
        af<float>(p, 0xe10) *= 0.97f; af<float>(p, 0xe18) *= 0.97f; break;
    case 4:
        start(p, 0x40, 8); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 30.0f + 30.0f)); ++p->m_motionStep;
    case 5:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 6: start(p, 0x48, 4); ++p->m_motionStep;
    case 7: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x301;
    }
}

// NONMATCHING: random conversion, state select and jump-table layout differ.
// CANDIDATE: MAIN 0x1801fe8a0
void FUN_1801fe8a0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float((ext::FUN_1801bd480() & 7) * 6);
        float speed = FUN_1801bd590() * 0.5f + 1.0f;
        FUN_1804ba080(p, motion(a, i, 0xd0), motion(a, i, 0x198), 10, speed, frame, 0); p->m_motionStep = 3;
    }
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4:
        start(p, 0x28, 4);
        af<float>(p, 0x1160) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a0);
        af<float>(p, 0x1164) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a4);
        af<float>(p, 0x1168) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a8);
        af<unsigned int>(p, 0x1170) = (ext::FUN_1801bd480() - 14U) & 31;
        p->m_E37 = 0; ++p->m_motionStep;
    case 5:
        if (cVec::GetDistance(*p->m_worldPos, af<cVec>(p, 0x1160)) < 25.0f) p->m_motionStep = 6;
        if (af<int>(p, 0x1170)-- == 0) {
            af<unsigned int>(p, 0x1170) = (ext::FUN_1801bd480() - 12U) & 31;
            if (p->m_E37 > 4) p->m_motionStep = 6;
            ++p->m_E37;
        }
        p->turnToward(af<cVec>(p, 0x1160), 0.20943952f); FUN_1804b9c80(p); FUN_180203890(p); break;
    case 6: {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(FUN_1801bd480() & 7);
        FUN_1804ba080(p, motion(a, i, 0x50), motion(a, i, 0x118), 10, 1.0f, frame, 0); ++p->m_motionStep;
    }
    case 7:
        if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = (ext::FUN_1801bd6d0() & 3) ? 0x201 : 0x101;
    }
}

// NONMATCHING: random conversion and home-slot allocation differ.
// CANDIDATE: MAIN 0x1801feb80
void FUN_1801feb80(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xc0, 0); FUN_1804b9c80(p); FUN_180204760(p);
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 20.0f + 90.0f)); ++p->m_motionStep;
    case 1: if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        randomStart(p, 0xc8, 4, 0); FUN_1802033b0(p); ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) { reset(p, 3); }
        FUN_180203c70(p, 52);
    }
}

// NONMATCHING: shared motion-start paths and state dispatch differ.
// CANDIDATE: MAIN 0x1801fed30
void FUN_1801fed30(cObj* p)
{
    cObj* player = FUN_1802dbac0(); float speed = FUN_1801bd590();
    if (p->m_E37) {
        switch (p->m_motionStep) {
        case 0: {
            unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
            float frame = float(FUN_1801bd480() & 3);
            FUN_1804ba080(p, motion(a, i, 0xd0), motion(a, i, 0x198), 8, speed * 0.3f + 1.0f, frame, 0);
            ++p->m_motionStep;
        }
        case 1:
            if (FUN_1804b9c80(p)) {
                if (af<short>(p, 0xe3c)) --af<short>(p, 0xe3c);
                else { unsigned char state = (FUN_1801bd480() & 1) + 2; af<unsigned short>(p, 0xe34) = 1; p->m_E37 = 0; p->m_motionStep = state; }
            }
        }
        return;
    }
    switch (p->m_motionStep) {
    case 0: case 2: {
        unsigned char state = p->m_motionStep;
        start(p, 0x28, 4, 2.0f);
        if (state == 0 || !p->m_E37) {
            af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
            if (FUN_1801bd480() & 1) af<float>(p, 0xb4) *= -1.0f;
            af<float>(p, 0xb4) = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4));
        }
        af<short>(p, 0xe3c) = (FUN_1801bd480() & 3) + (state == 0 ? 2 : 1); ++p->m_motionStep;
    }
    case 1: case 3:
        if (FUN_1804b9c80(p)) {
            if (af<short>(p, 0xe3c)) --af<short>(p, 0xe3c);
            else { reset(p, 1); }
        }
        FUN_180203890(p);
    }
}

// NONMATCHING: random conversion, registers and branch layout differ.
// CANDIDATE: MAIN 0x1801fe600
void FUN_1801fe600(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0xc0, 2);
        float t = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
        af<short>(p, 0xe3c) = short(int(t * 20.0f + 30.0f)); af<short>(p, 0xe3e) = 100;
    }
    case 1:
        FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        p->m_E37 = FUN_1801bd480() & 1;
        if (p->m_E37) start(p, 0x28, 4, 2.0f);
        else {
            unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
            float frame = float((ext::FUN_1801bd480() & 3) << 2);
            FUN_1804ba080(p, motion(a, i, 0xd0), motion(a, i, 0x198), 4, 1.0f, frame, 0);
        }
        af<unsigned int>(p, 0x1170) = 0;
        af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 60.0f)); ++p->m_motionStep;
    case 3: {
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        bool done = FUN_1804b9c80(p);
        if (p->m_E37) {
            if (done) p->turnToward(af<cVec>(p, 0x1160), 0.2617994f);
            else p->turnToward(af<cVec>(p, 0x1160), 0.13962634f);
            if (p->m_E37) FUN_180203890(p);
        }
        if (--af<short>(p, 0xe3c) == 0) {
            reset(p, 3);
        }
    }
    }
    FUN_180203c70(p, 22);
}

