// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/VtShake.cpp. Not built.

// NONMATCHING: scheduling (the original hoists the 0.0 constant into a register) and extra instructions
// CANDIDATE: MAIN 0x18036fea0
void FUN_18036fea0(cObjBase* self)
{
    switch (self->m_motionStep) {
    case 0: {
        self->m_motionStep = 1;
        void* sub = FUN_18020aa50(self, 1);
        FUN_1804ba080(self, FUN_18020aa30(self, 1), sub, 0, 1.0f, 0.0f, 0);
        VT_AT(unsigned char, 0x10E0) = 1;
        if (VT_AT(unsigned char*, 0x1070) != 0)
            *(unsigned int*)(VT_AT(unsigned char*, 0x1070) + 100) &= ~1u;
        self->getModel(1)->flags &= ~1u;
        self->m_flags &= ~0x100u;
        VT_AT(unsigned int, 0x10EC) |= 0x10;
        ((UnkHitSensor*)((unsigned char*)self + 0x1078))->FUN_180166f40(0);
        VT_AT(unsigned short, 0xE72) |= 0x40;
        break;
    }
    case 1:
        break;
    case 2:
        self->m_motionStep = 3;
    case 3: {
        float left = VT_AT(float, 0xD2C) - 0.1f;
        VT_AT(float, 0xD2C) = left;
        if (left < 0.0f) {
            self->m_motionStep = 4;
            VT_AT(int, 0xD2C) = 0;
        }
        return;
    }
    default:
        return;
    }
    ShakeFrame(self);
    if (FUN_1804b9c80(self))
        self->m_motionStep = 2;
}

// NONMATCHING: scheduling (the original hoists the 0.0 constant into a register)
// CANDIDATE: MAIN 0x180370280
void FUN_180370280(cObjBase* self)
{
    switch (self->m_motionStep) {
    case 0: {
        self->m_motionStep = 1;
        void* sub = FUN_18020aa50(self, 1);
        FUN_1804ba080(self, FUN_18020aa30(self, 1), sub, 0, 1.0f, 0.0f, 0);
        VT_AT(unsigned char, 0x10E0) = 1;
        if (VT_AT(unsigned char*, 0x1070) != 0)
            *(unsigned int*)(VT_AT(unsigned char*, 0x1070) + 100) &= ~1u;
        FUN_18020a220(self, 2);
        self->m_flags &= ~0x100u;
        VT_AT(unsigned int, 0x10EC) |= 0x10;
        ((UnkHitSensor*)((unsigned char*)self + 0x1078))->FUN_180166f40(0);
        VT_AT(unsigned short, 0xE72) |= 0x40;
        break;
    }
    case 1:
        break;
    case 2:
        self->m_motionStep = 3;
    case 3: {
        float left = VT_AT(float, 0xD2C) - 0.1f;
        VT_AT(float, 0xD2C) = left;
        if (left < 0.0f) {
            self->m_motionStep = 4;
            VT_AT(int, 0xD2C) = 0;
        }
        return;
    }
    default:
        return;
    }
    if ((int)VT_AT(float, 0xF48) == 0x1C) {
        g_unk_180B663C8 = 10.0f;
        g_unk_180B663CC = 2.0944f;
        *(int*)&g_unk_180B663D4 = 0;
        g_unk_180B663D0 = g_unk_1807A81E8[g_unk_180B6AC45 - 1];
        g_unk_180B663D8 = (g_unk_180B6AC44 / 0x1E) * 0xF;
        FUN_18020a220(self, 0x16);
    }
    if (FUN_1804b9c80(self))
        self->m_motionStep = 2;
}

