// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an1a.cpp. Not built.

// NONMATCHING: state tests, register allocation and dispatch layout differ.
// CANDIDATE: MAIN 0x1801f6fc0
void FUN_1801f6fc0(cObj* p)
{
    FUN_180204510(p);
    if (af<unsigned char>(p, 0xe34) != 1 || af<unsigned char>(p, 0xe35) != 3) {
        cObj* player = FUN_1802dbac0();
        cVec delta = af<cVec*>(p, 0xa8)->subXZ(*af<cVec*>(player, 0xa8));
        if (af<unsigned char>(p, 0xe34) != 1 || (af<unsigned char>(p, 0xe35) != 4 && af<unsigned char>(p, 0xe35) != 5)) {
            if (delta.magnitude() < 80.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 29 &&
                (af<unsigned char>(p, 0xe34) != 1 || af<unsigned char>(p, 0xe35) != 4)) {
                if (delta.magnitude() >= 80.0f) af<unsigned int>(p, 0xe34) = 0x10001;
                else af<unsigned int>(p, 0xe34) = 0x401;
            }
            if (delta.magnitude() < 30.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 3) reset(p, 1);
        }
        if (delta.magnitude() < 40.0f && af<unsigned char>(player, 0xe34) == 1 && af<unsigned char>(player, 0xe35) == 2 && af<signed char>(player, 0x1171) > 2) reset(p, 1);
    }
    switch (af<unsigned char>(p, 0xe35)) {
    case 0: FUN_1801f9970(p); break;
    case 1: af<unsigned int>(p, 0x10fc) &= ~0x20u; FUN_1801f9e50(p); break;
    case 2: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f9140(p); break;
    case 3: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f8fc0(p); break;
    case 4: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f8e80(p); break;
    case 5: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f9330(p); break;
    case 6: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f8f30(p); break;
    case 7: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f9280(p); break;
    case 8: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f9530(p); break;
    case 9: af<unsigned int>(p, 0x10fc) |= 0x20; FUN_1801f8d20(p);
    }
    if (af<unsigned char>(p, 0xe34) != 1 || af<unsigned char>(p, 0xe35) != 8) af<unsigned int>(p, 0x10fc) &= ~0x10000u;
}

// NONMATCHING: state dispatch and random-frame argument conversion differ.
// CANDIDATE: MAIN 0x1801f7810
void FUN_1801f7810(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xa8, 0); FUN_1804b9c80(p); FUN_180204760(p);
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 20.0f + 90.0f)); }
    case 1: if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2:
        frameStart(p, 0xb0, 8, 3); FUN_1802033b0(p); ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) reset(p, 3);
        FUN_180203c70(p, 0x34);
    }
}

// NONMATCHING: state dispatch and random-frame argument conversion differ.
// CANDIDATE: MAIN 0x1801f7c10
void FUN_1801f7c10(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xb8, 4); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: frameStart(p, 0x28, 6, 7); ++p->m_motionStep;
    case 3:
        FUN_1804b9c80(p);
        if (FUN_180168f50(&g_unk_1808909C0, 16, 0)) return;
        if (ext::FUN_1801bd6d0() & 3) af<unsigned int>(p, 0xe34) = 0x201;
        else af<unsigned int>(p, 0xe34) = 0x801;
    }
}

// NONMATCHING: state dispatch, scale initialization and frame conversion differ.
// CANDIDATE: MAIN 0x1801f7d80
void FUN_1801f7d80(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xb8, 10); FUN_1801989f0(2, 0x70, p, 0, -1, -1);
        af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.2f;
        ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: start(p, 0xf0, 0); ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4: frameStart(p, 0xf8, 0, 3); ++p->m_motionStep;
    case 5: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 6:
        frameStart(p, 0xb0, 0, 3); g_unk_180B4DFF0.FUN_18044e3c0(0, 0x70, p, 0, 0, 0); ++p->m_motionStep;
    case 7:
        if (!FUN_1804b9c80(p)) {
            af<float>(p, 0xd20) += 0.03f; if (af<float>(p, 0xd20) > 1.0f) af<float>(p, 0xd20) = 1.0f;
            af<float>(p, 0xd24) += 0.03f; if (af<float>(p, 0xd24) > 1.0f) af<float>(p, 0xd24) = 1.0f;
            af<float>(p, 0xd28) += 0.03f; if (af<float>(p, 0xd28) > 1.0f) af<float>(p, 0xd28) = 1.0f;
        } else { af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 1.0f; reset(p, 1); }
        { unsigned int n = int(af<float>(p, 0xf48)) - 4;
          if (n < 33 && !(n & 7)) FUN_1801989f0(2, 0x71, p, 0, -1, -1); }
    }
}

// CANDIDATE: MAIN 0x1801f80e0
void FUN_1801f80e0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        af<short>(p, 0xe3c) = ext::FUN_1801bd480() & 1;
        if (ext::FUN_1801bd480() & 1) { start(p, 0x38, 4); p->m_motionStep = 4; }
        else { start(p, 0xb8, 8); p->m_motionStep = 1; }
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2:
        { float frame = FUN_1801bd590() * 0.3f + 1.0f; start(p, 0xc0, 2, 1.0f, frame); }
        af<float>(p, 0xb4) = -FUN_18013f2e0(FUN_1802ddf90(af<cVec*>(p, 0xa8), af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), 6.2831855f) + af<float>(p, 0xb4));
        ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) { if (!af<short>(p, 0xe3c)) reset(p, 1); else --af<short>(p, 0xe3c); }
        break;
    case 4:
        if (FUN_1804b9c80(p)) { if (af<short>(p, 0xe3c)) --af<short>(p, 0xe3c); else reset(p, 1); }
        FUN_180203890(p);
    }
}

// NONMATCHING: state dispatch and random-frame argument conversion differ.
// CANDIDATE: MAIN 0x1801f85b0
void FUN_1801f85b0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xc0, 2); ++p->m_motionStep; af<short>(p, 0xe3c) = 30;
    case 1: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 2: start(p, 0xb8, 2); ++p->m_motionStep;
    case 3: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 4:
        frameStart(p, 0xf0, 0, 3); af<short>(p, 0xe3c) = short(int(FUN_1801bd580() * 10.0f + 30.0f));
        if (FUN_180169620(&g_unk_1808909C0)) af<short>(p, 0xe3c) += 60;
        ++p->m_motionStep;
    case 5: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 6: start(p, 0xf8, 2); ++p->m_motionStep;
    case 7: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 8: start(p, 0xb0, 2); ++p->m_motionStep;
    case 9: if (FUN_1804b9c80(p)) reset(p, 3); FUN_180203c70(p, 0x20);
    }
}

// NONMATCHING: nested state dispatch, register allocation and random-frame conversion differ.
// CANDIDATE: MAIN 0x1801f8890
void FUN_1801f8890(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        switch (p->m_E37) {
        case 0: randomStart(p, 0x98, 10); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f); ++p->m_E37;
        case 1: turn(p); FUN_1804b9c80(p); break;
        default: return;
        }
        break;
    case 1:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0xe8, 10); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<short>(p, 0xe3e) = 0; af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f); ++p->m_E37;
        case 1: turn(p); FUN_1804b9c80(p); kick(p, 2.0f); break;
        default: return;
        }
        break;
    case 2:
        switch (p->m_E37) {
        case 0:
            randomStart(p, 0xa0, 4); af<float>(p, 0xe14) = FUN_18013f2e0(af<float>(p, 0x119c) + 3.1415927f);
            af<float>(p, 0xe54) = 3.0f; af<float>(p, 0xe54) = FUN_1801bd580() + af<float>(p, 0xe54);
            af<short>(p, 0xe3e) = 0; af<float>(p, 0xe48) = -(FUN_1801bd580() * 2.5f); ++p->m_E37;
        case 1:
            turn(p); FUN_1804b9c80(p);
            if (!FUN_180168f50(&g_unk_1808909C0, 6, 0) && !FUN_180169620(&g_unk_1808909C0)) af<unsigned int>(p, 0xe34) = 1;
            kick(p, 2.5f); return;
        default: return;
        }
    default: return;
    }
    if (!FUN_180168f50(&g_unk_1808909C0, 6, 0)) af<unsigned int>(p, 0xe34) = 1;
}

// CANDIDATE: MAIN 0x1801f8d20
void FUN_1801f8d20(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x90, 10); af<cVec>(p, 0x1160) = *af<cVec*>(FUN_1802dbac0(), 0xa8); ++p->m_motionStep;
    case 1:
        p->turnToward(af<cVec>(p, 0x1160), 0.27925268f);
        if (FUN_1804b9c80(p)) reset(p, 3);
        else if (af<float>(p, 0xf48) <= 30.0f) FUN_1802dc7b0(p, &af<cVec>(p->getBone(17), 0x80), 15.0f, 0x33, 0, 0x80, 30, 0);
        grow(p, 0.15f);
    }
}

// CANDIDATE: MAIN 0x1801f8e80
void FUN_1801f8e80(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x70, 10); ++p->m_motionStep;
    case 1: FUN_180204a40(p, 0.20943952f); if (FUN_1804b9c80(p)) reset(p, 3);
    }
}

// CANDIDATE: MAIN 0x1801f8fc0
void FUN_1801f8fc0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x38, 4, 2.0f); af<float>(p, 0xe54) = 2.0f;
        { cObj* player = FUN_1802dbac0(); af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
          float angle = player->angleTo(p);
          if (angle <= -0.17453292f) af<float>(p, 0xb4) *= -1.0f;
          else if (!(angle >= 0.17453292f) && (ext::FUN_1801bd480() & 1)) af<float>(p, 0xb4) = 0;
          float yaw = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4)); ++p->m_motionStep; af<float>(p, 0xb4) = yaw; }
    case 1:
        FUN_1804b9c80(p);
        if (af<float>(af<void*>(p, 0xa8), 4) + af<float>(p, 0xe54) <= af<float>(p, 0xe50)) reset(p, 1);
    }
    FUN_180203890(p);
}

// NONMATCHING: state selection and random-frame conversion differ.
// CANDIDATE: MAIN 0x1801f9330
void FUN_1801f9330(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xb8, 2); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: frameStart(p, 0xf0, 0, 3);
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 10.0f)); }
    case 3: FUN_1804b9c80(p); if (--af<short>(p, 0xe3c) == 0) ++p->m_motionStep; break;
    case 4: start(p, 0xf8, 0); ++p->m_motionStep;
    case 5:
        if (FUN_1804b9c80(p)) {
            if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x801;
            else af<unsigned int>(p, 0xe34) = 0x201;
        }
    }
}

// NONMATCHING: chase-state layout, temporaries and next-state selection differ.
// CANDIDATE: MAIN 0x1801f9530
void FUN_1801f9530(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x28, 10); af<cVec>(p, 0x1160) = *af<cVec*>(FUN_1802dbac0(), 0xa8);
        af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep; af<short>(p, 0xe3c) = 3; af<unsigned int>(p, 0x1170) = 0;
    case 1:
        p->turnToward(af<cVec>(p, 0x1160), 0.17453292f); if (FUN_1804b9c80(p)) ++p->m_motionStep;
        grow(p, 0.05f); break;
    case 2:
        start(p, 0x38, 2); af<cVec>(p, 0x1160) = *af<cVec*>(FUN_1802dbac0(), 0xa8); af<unsigned int>(p, 0x1170) = 0;
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 90.0f)); }
    case 3:
        FUN_1804b9c80(p); ext::FUN_180203160(p, 10.0f, 60, 0x100); p->turnToward(af<cVec>(p, 0x1160), 0.13962634f);
        { cVec d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1160));
          if (!(af<float>(p, 0xc8) * 55.0f > d.magnitude())) {
              if (--af<short>(p, 0xe3c) <= 0) af<unsigned int>(p, 0xe34) = 0x201;
          } else p->m_motionStep = 4;
          d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1110));
          if (d.magnitude() >= 200.0f) af<unsigned int>(p, 0xe34) = 0x201; }
        FUN_180203890(p); break;
    case 4: start(p, 0x48, 6); ++p->m_motionStep;
    case 5:
        p->turnToward(af<cVec>(p, 0x1160), 0.034906585f);
        if (FUN_1804b9c80(p)) {
            if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
            else af<unsigned int>(p, 0xe34) = 0x201;
        } else if (af<float>(p, 0xf48) >= 10.0f && af<float>(p, 0xf48) <= 32.0f) {
            FUN_1802dc7b0(p, &af<cVec>(p->getBone(12), 0x80), 10.0f, 0x33, 0, 0x80, 30, 0);
            FUN_1802dc7b0(p, &af<cVec>(p->getBone(17), 0x80), 10.0f, 0x33, 0, 0x80, 30, 0);
        }
        af<float>(p, 0xd20) -= 0.08f; if (af<float>(p, 0xd20) < 1.0f) af<float>(p, 0xd20) = 1.0f;
    }
}

// NONMATCHING: nested state layout and motion argument scheduling differ.
// CANDIDATE: MAIN 0x1801f9970
void FUN_1801f9970(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        af<unsigned int>(p, 0x10fc) &= ~0x20u;
        if (play(p, 0x18, 10) && !(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
        break;
    case 1:
        af<unsigned int>(p, 0x10fc) |= 0x20; FUN_180204a40(p, 0.20943952f);
        if (play(p, 0x28, 8) && (ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
        break;
    case 2:
        af<unsigned int>(p, 0x10fc) |= 0x20;
        if (play(p, 0x20, 8) && !(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
        break;
    case 3:
        if (!af<unsigned char>(p, 0x1230)) af<unsigned int>(p, 0x10fc) &= ~0x20u;
        else af<unsigned int>(p, 0x10fc) |= 0x20;
        switch (p->m_E37) {
        case 0: start(p, 0x58, 4); ++p->m_E37; af<unsigned char>(p, 0x1230) = 0;
        case 1: if (FUN_1804b9c80(p)) p->m_E37 = (ext::FUN_1801bd480() & 1) ? 2 : 4; break;
        case 2:
            if (af<unsigned char>(p, 0x1230)) start(p, 0x78, 8);
            else start(p, 0x60, 8);
            { unsigned char n = ext::FUN_1801bd480(); ++p->m_E37; af<short>(p, 0xe3c) = (n & 3) + 2; }
        case 3:
            if (FUN_1804b9c80(p) && --af<short>(p, 0xe3c) != 0) p->m_E37 = af<unsigned char>(p, 0x1230) ? 6 : 8;
            break;
        case 4: start(p, 0x68, 2); ++p->m_E37; af<unsigned char>(p, 0x1230) = 1;
        case 5: if (FUN_1804b9c80(p)) p->m_E37 = 2; break;
        case 6: start(p, 0x80, 2); ++p->m_E37;
        case 7: if (FUN_1804b9c80(p)) ++p->m_E37; break;
        case 8: start(p, 0x88, 4); ++p->m_E37;
        case 9: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x101;
        }
    }
}

// NONMATCHING: random next-state selection uses a conditional move instead of separate stores.
// CANDIDATE: MAIN 0x1801f9fa0
void FUN_1801f9fa0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xc8, 6); ++p->m_motionStep; af<float>(p, 0xe54) = 0;
    case 1: if (FUN_1804b9c80(p)) ++p->m_motionStep; break;
    case 2: start(p, 0xd8, 2); ++p->m_motionStep;
    case 3:
        if (FUN_1804b9c80(p)) {
            if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x801;
            else af<unsigned int>(p, 0xe34) = 0x901;
        }
    }
    FUN_180203fe0(p, 34.5f);
}

// NONMATCHING: state dispatch and motion argument conversion differ.
// CANDIDATE: MAIN 0x1801f8310
void FUN_1801f8310(cObj* p) { follow(p, 0x2a); }

void FUN_1801f85b0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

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

// NONMATCHING: state dispatch and motion argument conversion differ.
// CANDIDATE: MAIN 0x1801f7450
void FUN_1801f7450(cObj* p) { follow(p, 0x16); }

