// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/anc7.cpp. Not built.

// CANDIDATE: MAIN 0x180201520
__declspec(noinline) void FUN_180201520(cObj* self)
{
    float tangent = tanf(0.5235988f);
    __int64 outer = 4;
    do {
        __int64 count = 3;
        cVec* point = g_unk_1809C1CD0;
        do { *point = point[1]; ++point; } while (--count);
        float height = FUN_18048f110(g_unk_180B6B308);
        float depth = FUN_1801bd590() * 30.0f + ff<float>(self, 0x1198);
        float random = FUN_1801bd590();
        cVec next(random * tangent * depth, height, depth, 1.0f);
        g_unk_1809C1CD0[3] = next;
    } while (--outer);
}

// NONMATCHING: local-static TLS layout, vector temporaries and movement branches differ.
// CANDIDATE: MAIN 0x180201ca0
void FUN_180201ca0(cObj* self, float unused)
{
    ff<unsigned int>(self, 0xd40) &= ~2u;
    if (FUN_18048f790(g_unk_180B6B308)) {
        ff<float>(self, 0x1198) = 400.0f;
        FUN_180202590(self);
        FUN_1804b9c80(self); return;
    }
    static cVec g_unk_1809C1D10;
    if (!self->m_E37) {
        self->m_E37 = 1;
        goto nextPoint;
    }
    if (g_unk_18079C0D4) goto nextPoint;
    {
        cVec distance = g_unk_1809C1CD0[1] - *self->m_worldPos;
        cVec step = (g_unk_1809C1CD0[1] - g_unk_1809C1CD0[0]) / 3.0f;
        float remaining = distance.magnitude();
        float threshold = step.magnitude() + ff<float>(self, 0x1108) * 1.5f;
        if (remaining <= threshold || g_unk_18079C0D4) goto nextPoint;
        goto advance;
    }
nextPoint:
    g_unk_18079C0D4 = 0;
    FUN_1802024b0(self);
    g_unk_1809C1D10 = g_unk_1809C1CD0[1];
    ff<cVec>(self, 0x10e0) = g_unk_1809C1D10 - *self->m_worldPos;
    g_unk_18079C0D8 = 100000.0f;
advance:
    signed char input = g_unk_180B6AE6A;
    unsigned char mode;
    if (input == 0) mode = 1;
    else if (ff<float>(self, 0x10e0) > 0.0f) mode = (input >= 0) + 2;
    else mode = (input <= 0) + 2;
    if (ff<unsigned char>(self, 0x1104) != mode) {
        ff<unsigned char>(self, 0x1104) = mode;
        if (mode != 1) ff<float>(self, 0x110c) = 0.0f;
    }
    void* settings = ff<void*>(self, 0x10f0);
    g_unk_18079C0DC = ff<float>(settings, 0x14);
    g_unk_18079C0E0 = ff<float>(settings, 0x18);
    float maximum = ff<float>(settings, 0x24);
    float minimum = ff<float>(settings, 0x28);
    switch (mode) {
    case 2:
        ff<float>(self, 0x110c) = g_unk_18079C0E0 + ff<float>(self, 0x110c);
        ff<float>(self, 0x1108) -= ff<float>(self, 0x110c);
        if (ff<float>(self, 0x1108) <= minimum) {
            ff<float>(self, 0x1108) = minimum;
            g_unk_18079C0D4 = 1;
        }
        break;
    case 1: case 3:
        ff<float>(self, 0x110c) = g_unk_18079C0DC + ff<float>(self, 0x110c);
        ff<float>(self, 0x1108) = ff<float>(self, 0x110c) + ff<float>(self, 0x1108);
        if (ff<float>(self, 0x1108) >= maximum) ff<float>(self, 0x1108) = maximum;
        break;
    }
    FUN_180201430(self, &g_unk_1809C1D10);
    cVec step(0.0f, 0.0f, ff<float>(self, 0x1108), 1.0f);
    FUN_1801be000(&step, &step, &ff<cVec>(self, 0xb0), 0);
    cVec::AddXYZ(*self->m_worldPos, *self->m_worldPos, step);
    signed char rise = ff<signed char>(ff<void*>(self, 0x10f0), 0x21);
    float level, other;
    FUN_18048f0d0(g_unk_180B6B308, &level, &other);
    if (level < ff<float>(g_unk_180B6B308, 0xec)) {
        float fall = (ff<float>(g_unk_180B6B308, 0xec) * 0.5f + 0.5f) * (float)ff<signed char>(ff<void*>(self, 0x10f0), 0x22);
        ff<float>(self, 0x1198) -= fall;
        if (ff<float>(self, 0x1198) > 200.0f) {
            self->m_worldPos->z -= fall;
            g_unk_1809C1D10.z -= fall;
            g_unk_1809C1CD0[0].z -= fall; g_unk_1809C1CD0[1].z -= fall;
            g_unk_1809C1CD0[2].z -= fall; g_unk_1809C1CD0[3].z -= fall;
        } else ff<float>(self, 0x1198) = 200.0f;
        if (ff<unsigned char>(self, 0x1101)++ > 10) {
            ff<unsigned char>(self, 0x1101) = 0;
            FUN_1801989f0(1, 8, self, 0, -1, -1);
        }
    } else {
        float amount = (float)rise;
        ff<float>(self, 0x1198) = amount + ff<float>(self, 0x1198);
        if (ff<float>(self, 0x1198) < 400.0f) {
            self->m_worldPos->z = amount + self->m_worldPos->z;
            g_unk_1809C1D10.z += amount;
            g_unk_1809C1CD0[0].z += amount; g_unk_1809C1CD0[1].z += amount;
            g_unk_1809C1CD0[2].z += amount; g_unk_1809C1CD0[3].z += amount;
        } else ff<float>(self, 0x1198) = 400.0f;
    }
    cVec distance = g_unk_1809C1D10 - *self->m_worldPos;
    if (!(g_unk_18079C0D8 > distance.magnitude())) g_unk_18079C0D4 = 1;
    else g_unk_18079C0D8 = distance.magnitude();
    ff<signed char>(self, 0x1100) = self->m_worldPos->x - ff<float>(self, 0x1030) < 0.0f ? -1 : 1;
    FUN_1804b9c80(self);
    if (ff<unsigned char>(self, 0x1105)) --ff<unsigned char>(self, 0x1105);
}

// NONMATCHING: brush-flag dispatch and common motion-step tail layout differ.
// CANDIDATE: MAIN 0x180202260
void FUN_180202260(cObj* self)
{
    if (ff<float>(self, 0xd2c) < 1.0f) ff<float>(self, 0xd2c) += 0.05f;
    FUN_180202590(self);
    if (!(ff<unsigned int>(self, 0x10c0) & 0x800000)) {
        if (--ff<short>(self, 0x119c) == 0) {
            FUN_18048d670(self);
            ff<unsigned int>(self, 0xe34) = 2;
        }
    } else {
        cVec brush;
        int count = FUN_180169570(&g_unk_1808909C0, 0);
        FUN_180169b00(&g_unk_1808909C0, &brush, 0, count - 1);
        cVec point;
        __declspec(align(16)) wk::math::sVec storage;
        cVec* result = reinterpret_cast<cVec*>(&storage);
        point = *FUN_1804754e0(&g_unk_180B661E0, result, self->m_worldPos);
        point = *FUN_18017ef70(result, &point);
        point.w = 1.0f;
        point -= brush; point.z = 0.0f;
        ff<float>(self, 0x1108) = ff<float>(ff<void*>(self, 0x10f0), 0x24);
        ff<float>(self, 0x110c) = 0.0f; ff<unsigned char>(self, 0x1104) = 0;
        ff<unsigned int>(self, 0xe34) = 0x100;
        if (!ff<void*>(g_unk_180B6B308, 0xf0)) {
            FUN_18048d670(self);
            FUN_180491fd0(g_unk_180B6B308, self);
            FUN_180201520(self);
            ff<unsigned int>(self, 0xe34) = 0x100;
            cObj** it = g_unk_1809C6C18->m_begin;
            while (it != g_unk_1809C6C18->m_end) {
                if ((*it)->getE88() == 0x5c7 && *it != self) ff<unsigned int>(*it, 0xe34) = 2;
                ++it;
            }
        }
    }
    FUN_1804b9c80(self);
}

