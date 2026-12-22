// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an19.cpp. Not built.

// NONMATCHING: state tests, register allocation and dispatch layout differ.
// CANDIDATE: MAIN 0x1801f4300
void FUN_1801f4300(cObj* p)
{
    FUN_180204510(p);
    if (af<unsigned char>(p, 0xe34) != 1 || af<unsigned char>(p, 0xe35) != 3) {
        cObj* player = FUN_1802dbac0();
        cVec d = af<cVec*>(p, 0xa8)->subXZ(*af<cVec*>(player, 0xa8));
        if (af<unsigned char>(p, 0xe34) != 1 || (af<unsigned char>(p, 0xe35) != 4 && af<unsigned char>(p, 0xe35) != 5)) {
            if (d.magnitude() < 80.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 29 &&
                (af<unsigned char>(p, 0xe34) != 1 || af<unsigned char>(p, 0xe35) != 0 || p->m_motionStep != 1)) {
                if (!(40.0f > d.magnitude())) af<unsigned int>(p, 0xe34) = 0x10001;
                else if (static_cast<unsigned char>(ext::FUN_1801bd480()) < 177) af<unsigned int>(p, 0xe34) = 0x501;
                else af<unsigned int>(p, 0xe34) = 0x401;
            }
            if (d.magnitude() < 30.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 3) {
                if (af<unsigned char>(p, 0xe34) == 1 && !af<unsigned char>(p, 0xe35)) af<unsigned int>(p, 0xe34) = 0x401;
                else af<unsigned int>(p, 0xe34) = 0x10001;
            }
        }
        if (d.magnitude() < 40.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 2 && af<signed char>(player, 0x1171) > 2) af<unsigned int>(p, 0xe34) = 0x301;
    }
    switch (af<unsigned char>(p, 0xe35)) {
    case 0: FUN_1801f6bf0(p); break;
    case 1: af<unsigned int>(p, 0x10fc) &= ~0x20u; FUN_1801f6d10(p); break;
    case 2: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f6830(p); break;
    case 3: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f66c0(p); break;
    case 4: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f6570(p); break;
    case 5: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f6a10(p); break;
    case 6: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f6630(p); break;
    case 7: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f6960(p);
    }
    af<unsigned int>(p, 0x10fc) &= ~0x10000u;
}

// CANDIDATE: MAIN 0x1801f4610
void FUN_1801f4610(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x58, 2); FUN_180202c40(p, 6.0f, 3.0f, -1.0f, 3.0f, true); ++p->m_motionStep;
    case 1: if (ext::FUN_180202dc0(p)) ++p->m_motionStep; break;
    case 2: start(p, 0x60, 4); FUN_1801989f0(0, 0x16, p, 0, -1, -1); ++p->m_motionStep; af<float>(p, 0xe54) = 2.5f;
    case 3:
        if (FUN_1804b9c80(p)) ++p->m_motionStep;
        af<float>(af<void*>(p, 0xa8), 0) = af<float>(p, 0xe10) + af<float>(af<void*>(p, 0xa8), 0);
        af<float>(af<void*>(p, 0xa8), 8) = af<float>(p, 0xe18) + af<float>(af<void*>(p, 0xa8), 8);
        af<float>(p, 0xe10) *= 0.97f; af<float>(p, 0xe18) *= 0.97f;
        break;
    case 4: start(p, 0x68, 4); { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 30.0f + 30.0f)); }
    case 5: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 6: start(p, 0x70, 4); ++p->m_motionStep;
    case 7: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 1;
    }
}

// NONMATCHING: state dispatch, frame conversion and next-state selection differ.
// CANDIDATE: MAIN 0x1801f4ba0
void FUN_1801f4ba0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: frameStart(p, 0xa0, 10, 7); p->m_motionStep = 3;
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4:
        start(p, 0x48, 4);
        af<float>(p, 0x1160) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a0);
        af<float>(p, 0x1164) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a4);
        af<float>(p, 0x1168) = FUN_1801bd590() * 20.0f + af<float>(p, 0x11a8);
        { unsigned int n = ext::FUN_1801bd480(); p->m_E37 = 0; ++p->m_motionStep; af<unsigned int>(p, 0x1170) = (n - 14) & 31; }
    case 5:
        if (cVec::GetDistance(*af<cVec*>(p, 0xa8), af<cVec>(p, 0x1160)) < 25.0f) p->m_motionStep = 6;
        if (af<int>(p, 0x1170)-- == 0) {
            af<unsigned int>(p, 0x1170) = (ext::FUN_1801bd480() - 12) & 31;
            if (p->m_E37 > 4) p->m_motionStep = 6;
            ++p->m_E37;
        }
        p->turnToward(af<cVec>(p, 0x1160), 0.20943952f); FUN_1804b9c80(p); break;
    case 6: frameStart(p, 0x20, 10, 7); ++p->m_motionStep;
    case 7:
        if (FUN_1804b9c80(p)) {
            if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
            else af<unsigned int>(p, 0xe34) = 0x201;
        }
    }
}

// NONMATCHING: state dispatch, frame conversion and common return layout differ.
// CANDIDATE: MAIN 0x1801f4e60
void FUN_1801f4e60(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xb8, 0); FUN_1804b9c80(p); FUN_180204760(p);
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 20.0f + 90.0f)); }
    case 1: if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2: frameStart(p, 0x80, 0, 3); ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4: frameStart(p, 0xa8, 0, 3); FUN_1802033b0(p); ++p->m_motionStep;
    case 5: if (FUN_1804b9c80(p)) ++p->m_motionStep; FUN_180203c70(p, 0x34); break;
    case 6: start(p, 0xb0, 0); ++p->m_motionStep;
    case 7: if (FUN_1804b9c80(p)) reset(p, 3);
    }
}

// NONMATCHING: yaw branch order and state reset scheduling differ.
// CANDIDATE: MAIN 0x1801f50e0
void FUN_1801f50e0(cObj* p)
{
    cObj* player = FUN_1802dbac0();
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x48, 4, 2.0f);
        if (!p->m_E37) randomYaw(p, player);
        else af<float>(p, 0xb4) = -FUN_18013f2e0(FUN_1802ddf90(af<cVec*>(p, 0xa8), af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), 6.2831855f) + af<float>(p, 0xb4));
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 20.0f + 50.0f)); }
    case 1: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) reset(p, 1); break;
    case 2: start(p, 0x48, 4, 2.0f); if (!p->m_E37) randomYaw(p, player); ++p->m_motionStep;
    case 3:
        FUN_1804b9c80(p);
        if (af<short>(p, 0xe3c)) --af<short>(p, 0xe3c);
        else reset(p, 1);
    }
}

// NONMATCHING: state dispatch, scale stores and frame conversion differ.
// CANDIDATE: MAIN 0x1801f5420
void FUN_1801f5420(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x28, 10); FUN_1801989f0(2, 0x70, p, 0, -1, -1);
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.2f; ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: start(p, 0x80, 0); ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4:
        frameStart(p, 0xa8, 0, 3); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 10.0f));
        g_unk_180B4DFF0.FUN_18044e3c0(0, 0x70, p, 0, 0, 0); ++p->m_motionStep;
    case 5:
        FUN_1804b9c80(p);
        if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep;
        else {
            af<float>(p, 0xd20) += 0.03f; if (af<float>(p, 0xd20) > 1.0f) af<float>(p, 0xd20) = 1.0f;
            af<float>(p, 0xd24) += 0.03f; if (af<float>(p, 0xd24) > 1.0f) af<float>(p, 0xd24) = 1.0f;
            af<float>(p, 0xd28) += 0.03f; if (af<float>(p, 0xd28) > 1.0f) af<float>(p, 0xd28) = 1.0f;
        }
        if (((unsigned int(int(af<float>(p, 0xf48))) - 4) & 0xfffffff7u) == 0) FUN_1801989f0(2, 0x71, p, 0, -1, -1);
        break;
    case 6: start(p, 0xb0, 0); ++p->m_motionStep;
    case 7:
        if (FUN_1804b9c80(p)) { af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 1.0f; reset(p, 1); }
    }
}

// CANDIDATE: MAIN 0x1801f57a0
void FUN_1801f57a0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        if (ext::FUN_1801bd480() & 1) { start(p, 0x48, 4); af<short>(p, 0xe3c) = ext::FUN_1801bd480() & 3; p->m_motionStep = 1; }
        else { start(p, 0x28, 8); af<short>(p, 0xe3c) = ext::FUN_1801bd480() & 1; p->m_motionStep = 3; }
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2:
        start(p, 0x28, 1);
        af<float>(p, 0xb4) = -FUN_18013f2e0(FUN_1802ddf90(af<cVec*>(p, 0xa8), af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), 6.2831855f) + af<float>(p, 0xb4));
        ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) { if (!af<short>(p, 0xe3c)) af<unsigned int>(p, 0xe34) = 0x301; else --af<short>(p, 0xe3c); }
    }
}

// NONMATCHING: state dispatch, frame conversion and common return layout differ.
// CANDIDATE: MAIN 0x1801f5be0
void FUN_1801f5be0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        { float speed = FUN_1801bd590() * 0.2f + 1.0f; frameStart(p, 0x28, 6, 3, 1, speed); }
        ++p->m_motionStep; af<short>(p, 0xe3c) = 30; af<unsigned char>(p, 0x11b3) = 0;
    case 1: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        start(p, 0xb8, 2); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 30.0f + 30.0f));
        if (FUN_180169620(&g_unk_1808909C0)) af<short>(p, 0xe3c) += 60;
        ++p->m_motionStep;
    case 3: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: frameStart(p, 0x80, 0, 3); ++p->m_motionStep;
    case 5: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 6: frameStart(p, 0xa8, 0, 3); ++p->m_motionStep;
    case 7: if (FUN_1804b9c80(p)) ++p->m_motionStep; FUN_180203c70(p, 0x20); break;
    case 8: start(p, 0xb0, 0); ++p->m_motionStep;
    case 9: if (FUN_1804b9c80(p)) reset(p, 3);
    }
}

// NONMATCHING: nested state dispatch, register allocation and frame conversion differ.
// CANDIDATE: MAIN 0x1801f5f20
void FUN_1801f5f20(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        switch (p->m_E37) {
        case 0: randomStart(p, 0x50, 10); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f); ++p->m_E37;
        case 1: turn(p); FUN_1804b9c80(p); break;
        default: return;
        }
        if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) af<unsigned int>(p, 0xe34) = 1;
        break;
    case 1:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x78, 10); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<short>(p, 0xe3e) = 0; af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f); ++p->m_E37;
        case 1: turn(p); FUN_1804b9c80(p); kick(p, 2.0f); break;
        default: return;
        }
        if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) af<unsigned int>(p, 0xe34) = 1;
        break;
    case 2:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0x58, 10); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<float>(p, 0xe54) = 5.0f;
            { float n = FUN_1801bd580(); ++p->m_E37; af<float>(p, 0xe54) = n * 2.0f + af<float>(p, 0xe54); }
        case 1:
            FUN_1804b9c80(p); if (float(FUN_180168f50(&g_unk_1808909C0, 6, 0)) <= 150.0f) ++p->m_E37;
            FUN_1802da410(p, -2.0f); break;
        case 2: start(p, 0x60, 1); ++p->m_E37;
        case 3:
            if (FUN_1804b9c80(p)) ++p->m_E37;
            FUN_1802da410(p, -(FUN_1801bd580() * 0.3f * 10.0f)); break;
        case 4:
            randomStart(p, 0x68, 1); af<short>(p, 0xe3e) = 0;
            { float n = FUN_1801bd580(); ++p->m_E37; af<float>(p, 0xe48) = -(n * 2.5f); }
        case 5:
            FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0) && !FUN_180169620(&g_unk_1808909C0)) ++p->m_E37;
            kick(p, 3.0f); break;
        case 6:
            { unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
              float frame = float((ext::FUN_1801bd480() & 3) * 2); float speed = FUN_1801bd590() * 0.3f + 1.0f;
              FUN_1804ba080(p, payload(a, i, 0x70), payload(a, i, 0x118), 8, speed, frame, 0); }
            ++p->m_E37;
        case 7: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 1;
        }
    }
}

// CANDIDATE: MAIN 0x1801f66c0
void FUN_1801f66c0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x48, 4, 2.0f);
        { cObj* player = FUN_1802dbac0(); af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
          float angle = player->angleTo(p);
          if (angle <= -0.17453292f) af<float>(p, 0xb4) *= -1.0f;
          else if (!(angle >= 0.17453292f) && (ext::FUN_1801bd480() & 1)) af<float>(p, 0xb4) = 0;
          af<float>(p, 0xb4) = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4)); }
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 20.0f)); }
    case 1: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) reset(p, 1);
    }
}

// NONMATCHING: state dispatch and random-frame conversion differ.
// CANDIDATE: MAIN 0x1801f6a10
void FUN_1801f6a10(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x80, 0); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: frameStart(p, 0xa8, 0, 3);
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 10.0f)); }
    case 3: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: start(p, 0xb0, 0); ++p->m_motionStep;
    case 5: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x10001;
    }
}

// NONMATCHING: motion argument scheduling and conditional state stores differ.
// CANDIDATE: MAIN 0x1801f6bf0
void FUN_1801f6bf0(cObj* p)
{
    bool end;
    switch (p->m_motionStep) {
    case 0: af<unsigned int>(p, 0x10fc) &= ~0x20u; end = play(p, 0x18, 4); break;
    case 1: af<unsigned int>(p, 0x10fc) |= 0x20; end = play(p, 0x28, 4); break;
    case 2: af<unsigned int>(p, 0x10fc) |= 0x20; end = play(p, 0x20, 4); break;
    case 3: af<unsigned int>(p, 0x10fc) |= 0x20; end = play(p, 0x30, 4); break;
    default: return;
    }
    if (end) {
        if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
        else af<unsigned int>(p, 0xe34) = 0x201;
    }
}

// NONMATCHING: state dispatch and random-frame argument conversion differ.
// CANDIDATE: MAIN 0x1801f48f0
void FUN_1801f48f0(cObj* p) { follow(p, 0x16, true); }

void FUN_1801f4ba0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f4e60(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

static __forceinline void randomYaw(cObj* p, cObj* player)
{
    af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
    if (ext::FUN_1801bd480() & 1) af<float>(p, 0xb4) *= -1.0f;
    af<float>(p, 0xb4) = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4));
}

// NONMATCHING: state dispatch and random-frame argument conversion differ.
// CANDIDATE: MAIN 0x1801f5960
void FUN_1801f5960(cObj* p) { follow(p, 0x2a, false); }

void FUN_1801f5be0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

static __forceinline void turn(cObj* p)
{ af<float>(p, 0xb4) = FUN_1802da510(af<float>(p, 0xe14), af<float>(p, 0xb4), 0.15f); }
static __forceinline void kick(cObj* p, float scale)
{
    if (--af<short>(p, 0xe3e) <= 0) {
        FUN_1802da410(p, af<float>(p, 0xe48)); af<float>(p, 0xe48) *= 0.95f;
        if (af<float>(p, 0xe48) >= -0.2) {
            af<float>(p, 0xe48) = -(FUN_1801bd580() * scale);
            af<unsigned short>(p, 0xe3e) = (ext::FUN_1801bd480() & 15) + 6;
        }
    }
}

