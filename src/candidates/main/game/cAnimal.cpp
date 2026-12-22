// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cAnimal.cpp. Not built.

// NONMATCHING: reaction dispatch, register allocation and brush-result temporaries differ.
// CANDIDATE: MAIN 0x180203410
void FUN_180203410(cObj* self)
{
    FUN_180203930(self);
    unsigned char state = self->m_state;
    if ((unsigned char)(state - 3) <= 1 || (af<unsigned int>(self, 0x10fc) & 0x8000)) return;
    if (af<unsigned char>(self, 0xe76)) { --af<unsigned char>(self, 0xe76); return; }
    unsigned __int64 hits = af<unsigned __int64>(self, 0x1190);
    if (hits & 0x18000) { af<unsigned int>(self, 0xe34) = 0x502; return; }
    if (hits & 0x4000) {
        __declspec(align(16)) wk::math::sVec result;
        af<cVec>(self, 0x11a0) = *FUN_180168d40(&g_unk_1808909C0, reinterpret_cast<cVec*>(&result));
        af<unsigned int>(self, 0xe34) = 0xd02; return;
    }
    unsigned short flags = af<unsigned short>(self, 0x11b0);
    if (flags & 8) {
        __declspec(align(16)) wk::math::sVec result;
        af<cVec>(self, 0x11a0) = *FUN_180168d40(&g_unk_1808909C0, reinterpret_cast<cVec*>(&result));
        af<unsigned int>(self, 0xe34) = 0xb02; return;
    }
    if (flags & 1) {
        self->m_E58 &= 0xfdffffff;
        af<cObj*>(self, 0xf68) = FUN_1802dbac0();
        af<cVec>(self, 0x11a0) = *FUN_1802dbac0()->m_worldPos;
        af<float>(self, 0x119c) = af<float>(FUN_1802dbac0(), 0xb4);
        af<unsigned int>(self, 0xe34) = 0xc02; return;
    }
    if (hits & 7) {
        af<unsigned int>(self, 0xe34) = 0x702;
        FUN_18044e620(&g_unk_180B4DFF0, 0x20, self, 0, 0); return;
    }
    if (af<unsigned char>(self, 0x1188) == 1 &&
        (af<unsigned int>(self, 0x1104) >> (af<int>(self, 0x1198) % 32) & 1) &&
        af<unsigned int>(self, 0x1198) == 12 && (short)flags < 0) {
        af<unsigned int>(self, 0xe34) = 0x1000702; return;
    }
    if (hits & 0x3000) { af<unsigned int>(self, 0xe34) = 0x402; return; }
    if (hits & 0xc00) { af<unsigned int>(self, 0xe34) = 0x302; return; }
    if (hits & 0x300) { af<unsigned int>(self, 0xe34) = (hits & 0x200) ? 0x602 : 0x20602; return; }
    if (state == 2 && self->m_motionMode == 5) return;
    if (flags & 4) { af<unsigned int>(self, 0xe34) = 0xa02; return; }
    if (hits & 0xf0) {
        if ((signed char)hits >= 0) {
            UnkBrushResult result;
            g_unk_1808909C0.FUN_1801690c0(&result, 6, self->m_worldPos);
            af<float>(self, 0x119c) = af<float>(&result, 0x44);
            int kind = af<int>(&result, 4);
            af<unsigned char>(self, 0x11b2) = (unsigned char)kind;
            if (kind < 3) {
                af<unsigned short>(self, 0xe34) = 0x202;
                self->m_motionStep = (unsigned char)(kind - 1); self->m_E37 = 0; return;
            }
        }
        af<unsigned int>(self, 0xe34) = 0x20202; return;
    }
    if (hits & 0x400000) { af<unsigned int>(self, 0xe34) = 0x802; return; }
    if (state == 2) {
        switch (self->m_motionMode) {
        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 13: case 14: return;
        }
    }
    if (af<unsigned char>(self, 0x1188) == 1) {
        unsigned int kind = af<unsigned int>(self, 0x1198);
        if (af<unsigned int>(self, 0x1104) >> ((int)kind % 32) & 1) {
            if (kind == 1) af<unsigned int>(self, 0xe34) = 2;
            else if ((int)kind > 1) {
                if ((int)kind < 5) af<unsigned int>(self, 0xe34) = 0x102;
                else if (kind == 18) af<unsigned int>(self, 0xe34) = 0x902;
            }
        }
    }
}

// CANDIDATE: MAIN 0x180204760
void FUN_180204760(cObj* self)
{
    if (!af<cObj*>(self, 0x1220)) {
        cObj* object = FUN_1802da050(0x323, self->m_worldPos, &af<cVec>(self, 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
        af<cObj*>(self, 0x1220) = object;
        if (object) {
            FUN_1802e8240(object, self);
            float base = af<unsigned char>(self, 0x10f2) == 0 ? 0.5f : 0.35f;
            af<float>(af<cObj*>(self, 0x1220), 0xc0) = (float)af<unsigned char>(self, 0x10f1) * 0.4f * af<float>(self, 0xc0) + base;
            af<float>(af<cObj*>(self, 0x1220), 0xc4) = (float)af<unsigned char>(self, 0x10f1) * 0.4f * af<float>(self, 0xc4) + base;
            af<float>(af<cObj*>(self, 0x1220), 0xc8) = (float)af<unsigned char>(self, 0x10f1) * 0.4f * af<float>(self, 0xc8) + base;
            FUN_1801989f0(FUN_18019a000(self->getE88()), 0x34, self, 0, -1, -1);
        }
    }
}

// NONMATCHING: scale recovery loop and physics branch layout differ.
// CANDIDATE: MAIN 0x180204d70
void FUN_180204d70(cObj* self)
{
    if (self->m_state == 4 && self->m_motionMode == 1) {
        if (af<unsigned int>(self, 0x10fc) & 0x40000) {
            if (af<float>(self, 0xc8) < 1.0f) {
                af<cVec>(self, 0xc0) += 0.025f;
                if (af<float>(self, 0xc8) > 1.0f) { af<float>(self, 0xc8) = 1.0f; af<float>(self, 0xc4) = 1.0f; af<float>(self, 0xc0) = 1.0f; }
            }
            if (af<float>(self, 0xc8) > 1.0f) {
                af<cVec>(self, 0xc0) -= 0.025f;
                if (af<float>(self, 0xc8) < 1.0f) { af<float>(self, 0xc8) = 1.0f; af<float>(self, 0xc4) = 1.0f; af<float>(self, 0xc0) = 1.0f; }
            }
            goto physics;
        }
        af<float>(self, 0x11b4) = (float)(af<float>(self, 0x11b4) - 0.025);
        if (af<float>(self, 0x11b4) < 0.7f) af<float>(self, 0x11b4) = 0.7f;
    } else {
        af<unsigned int>(self, 0xd40) &= ~0x800u;
        af<float>(self, 0x11b4) = (float)(af<float>(self, 0x11b4) + 0.025);
        if (af<float>(self, 0x11b4) > 1.0f) af<float>(self, 0x11b4) = 1.0f;
    }
    af<cVec>(self, 0xc0) = af<cVec>(self, 0x1120) * af<float>(self, 0x11b4);
physics:
    if ((af<unsigned int>(self, 0x1010) & 0x4000) && self->m_worldPos->y + self->m_velocityY <= self->m_groundY && self->m_state != 4) { FUN_180204b50(self); return; }
    if (!(af<unsigned char>(self, 0x10fc) & 2)) {
        if (af<unsigned char>(self, 0xd40) & 8) af<float>(self, 0xec8) *= 0.4f;
        FUN_18020e960(self);
    }
    unsigned int flags = af<unsigned int>(self, 0x10fc);
    if (!(flags & 4) && !FlagCheck(98)) self->m_velocityY -= g_unk_180B6AC38 * 0.3f;
    if (!(flags & 0x100)) FUN_180202a30(self, 0);
    else if (!(flags & 0x20000)) {
        cVec hit, fix;
        self->m_worldPos->y += 20.0f;
        FUN_18045fc40(self, &hit, &fix, 0, 0);
        self->m_worldPos->y -= 20.0f;
        self->m_groundY = hit.y;
    }
    if (!(af<unsigned int>(self, 0x10fc) & 0x100)) FUN_18020f830(self, 0);
    if (!(af<unsigned char>(self, 0x10fc) & 0x10) && self->m_state == 1) FUN_180205ae0(self);
    if ((self->m_state != 2 || self->m_motionMode != 10) && !(af<unsigned int>(self, 0x10fc) & 0x10000)) {
        for (int o = 0xd20; o <= 0xd28; o += 4) {
            if (af<float>(self, o) < 1.0f) { af<float>(self, o) += 0.04f; if (af<float>(self, o) > 1.0f) af<float>(self, o) = 1.0f; }
            if (af<float>(self, o) > 1.0f) { af<float>(self, o) -= 0.04f; if (af<float>(self, o) < 1.0f) af<float>(self, o) = 1.0f; }
        }
    }
    af<cVec>(self, 0x1030) = *self->m_worldPos;
}

// NONMATCHING: motion switch, stack frame and effect temporary lifetime differ.
// CANDIDATE: MAIN 0x180205310
void FUN_180205310(cObj* self)
{
    switch (self->m_motionStep) {
    case 0:
        FUN_1804ba080(self, af<unsigned char*>(self, 0x11e0), af<void*>(self, 0x1200), 4, 1.0f, 0.0f, 0);
        if ((af<unsigned char>(self, 0x1014) & 31) == 2) {
            FUN_18019c730(0, 7, 0, self->m_worldPos, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(5, (FUN_1801bd480() & 3) + 0x110, self, 0, 0, 0);
        } else FUN_1801989f0(0, 0x16, self, 0, -1, -1);
        if (af<unsigned int>(self, 0xd40) & 0x100) self->m_E58 &= ~1u;
        ++self->m_motionStep;
    case 1:
        if (FUN_1804b9c80(self)) ++self->m_motionStep;
        else if (af<unsigned int>(self, 0x1010) & 0x4000) FUN_180204b50(self);
        else if ((af<unsigned char>(self, 0x1014) & 31) == 2 && (af<unsigned char>(self, 0xf31) & 15) == 5) {
            FUN_18019c730(0, 7, 0, self->m_worldPos, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(5, (FUN_1801bd480() & 3) + 0x110, self, 0, 0, 0);
        }
        if (!(af<unsigned char>(self, 0xd40) & 8)) {
            self->m_worldPos->x += self->m_E10.x; self->m_worldPos->z += self->m_E10.z;
        } else {
            self->m_worldPos->x = self->m_E10.x * 0.4f + self->m_worldPos->x;
            self->m_worldPos->z = self->m_E10.z * 0.4f + self->m_worldPos->z;
        }
        self->m_E10.x *= 0.97f; self->m_E10.z *= 0.97f; break;
    case 2:
        FUN_1804ba080(self, af<unsigned char*>(self, 0x11e8), af<void*>(self, 0x1208), 4, 1.0f, 0.0f, 0);
        self->m_E3C = (short)(int)(FUN_1801bd580() * 30.0f + 10.0f);
        if ((af<unsigned char>(self, 0x1014) & 31) == 2) {
            FUN_18019c730(0, 7, 0, self->m_worldPos, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e3c0(5, (FUN_1801bd480() & 3) + 0x110, self, 0, 0, 0);
        }
        ++self->m_motionStep;
    case 3:
        FUN_1804b9c80(self);
        if (--self->m_E3C == 0) ++self->m_motionStep;
        if (af<unsigned int>(self, 0x1010) & 0x4000) FUN_180204b50(self);
        break;
    case 4:
        FUN_1804ba080(self, af<unsigned char*>(self, 0x11f0), af<void*>(self, 0x1210), 4, 1.0f, 0.0f, 0);
        if (af<unsigned int>(self, 0xd40) & 0x100) self->m_E58 &= ~1u;
        ++self->m_motionStep;
    case 5:
        if (FUN_1804b9c80(self)) {
            cObj* other = FUN_180206490(self, 50.0f);
            self->m_state = 1; af<unsigned short>(self, 0xe36) = 0;
            if (other) { af<cObj*>(self, 0x1108) = other; self->m_motionMode = af<unsigned char>(self, 0x1219); }
            else self->m_motionMode = af<unsigned char>(self, 0x1218);
            if ((af<unsigned char>(self, 0x1014) & 31) == 2) {
                FUN_18019c730(0, 7, 0, self->m_worldPos, 1.0f, -1);
                g_unk_180B4DFF0.FUN_18044e3c0(5, (FUN_1801bd480() & 3) + 0x110, self, 0, 0, 0);
            }
        }
    }
}

// CANDIDATE: MAIN 0x180203ed0
void FUN_180203ed0(cObj* self)
{
    if (FlagCheck(98)) {
        af<float>(self, 0xd2c) = (1.0f - af<float>(self, 0xd2c)) * 0.3f + af<float>(self, 0xd2c); return;
    }
    cVec view;
    cMatrix::Apply(view, g_unk_180B661E0, *self->m_worldPos);
    short distance = (short)(int)view.w;
    af<short>(self, 0xd70) = distance;
    if (distance < 50) {
        float target = 0.7f - (30.0f - ((float)distance - 20.0f)) * 0.023333333f;
        if (!(target >= 0.0f)) target = 0.0f;
        af<float>(self, 0xd2c) = (target - af<float>(self, 0xd2c)) * 0.3f + af<float>(self, 0xd2c);
    } else af<float>(self, 0xd2c) = (1.0f - af<float>(self, 0xd2c)) * 0.3f + af<float>(self, 0xd2c);
}

// NONMATCHING: random head-motion and disabled-flag branch layout differ.
// CANDIDATE: MAIN 0x180205ae0
void FUN_180205ae0(cObj* self)
{
    if (!(af<unsigned char>(self, 0x10fc) & 0x20)) {
        cObj* player = FUN_1802dbac0();
        cVec delta = self->m_worldPos->subXZ(*player->m_worldPos);
        if (av<bool>(self, 43) && delta.magnitude() < 120.0f) {
            cVec target(*player->m_worldPos); target.y += 5.0f;
            FUN_1802de0a0(self->m_worldPos, af<float>(self, 0xb4), af<float>(self, 0xb0), &target, 3.1415927f, 3.1415927f, &af<float>(self, 0x1180), &af<float>(self, 0x117c));
            float pitch = af<float>(self, 0x117c);
            af<float>(self, 0x117c) = pitch < -0.6981317f ? -0.6981317f : (0.6981317f < pitch ? 0.6981317f : pitch);
            float yaw = af<float>(self, 0x1180);
            af<float>(self, 0x1180) = yaw < -0.43633232f ? -0.43633232f : (0.43633232f < yaw ? 0.43633232f : yaw);
        } else if (!af<unsigned char>(self, 0x1175)) {
            af<unsigned char>(self, 0x1175) = af<unsigned char>(self, 0x1176) + ext::FUN_1801bd6d0() % af<unsigned char>(self, 0x1177);
            af<float>(self, 0x117c) = FUN_1801bd590() * 0.6981317f;
            af<float>(self, 0x1180) = FUN_1801bd590() * 0.6981317f;
        } else --af<unsigned char>(self, 0x1175);
    } else {
        af<unsigned char>(self, 0x1175) = 0;
        af<unsigned __int64>(self, 0x117c) = 0;
    }
    cParts* bone = self->getBone(af<unsigned char>(self, 0x1174));
    af<float>(bone, 0xe0) = FUN_1802da510(af<float>(self, 0x117c), af<float>(bone, 0xe0), af<float>(self, 0x1178));
    af<float>(bone, 0xe4) = FUN_1802da510(af<float>(self, 0x1180), af<float>(bone, 0xe4), af<float>(self, 0x1178));
}
