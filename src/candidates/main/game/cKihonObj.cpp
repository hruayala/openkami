// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cKihonObj.cpp. Not built.

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// CANDIDATE: MAIN 0x1802075e0
void FUN_1802075e0(cKihonObj* self)
{
    unsigned char group = field<unsigned char>(self, 0xe79) & 15;
    if (group) {
        bool inverted = (field<unsigned char>(self, 0xe79) & 0x40) != 0;
        bool active = FUN_1802df1b0(group);
        if (inverted ? active : !active) return;
    }
    field<unsigned int>(self, 0x10ec) &= ~0x10u;
    field<unsigned int>(self, 0xd40) |= 0x100;
    field<unsigned short>(self, 0xe72) &= ~0x40u;
    field<unsigned int>(self, 0xe34) = 1;
    field<float>(self, 0xd20) = field<float>(self, 0xd24) = field<float>(self, 0xd28) = field<float>(self, 0xd2c) = 1.0f;
    FUN_180166fc0(&field<UnkHitSensor>(self, 0x1078));
    field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
    field<unsigned int>(self, 0x10ec) &= ~0x200000u;
    field<unsigned short>(self, 0xe72) &= ~0x10u;
    field<unsigned int>(self, 0x10e4) &= ~0x10u;
    field<unsigned int>(self, 0xd40) &= ~2u;
    field<unsigned char>(self, 0xd79) = 0xff;
    if (field<unsigned int>(self, 0x10ec) & 0x10000) FUN_18020a990(self);
    if (!(field<unsigned int>(self, 0x10ec) & 0x20)) { KihonMotion(self, 0); FUN_1804b9c80(self); }
}

// NONMATCHING: floating-point register allocation and scheduling differ.
// CANDIDATE: MAIN 0x180207ba0
void FUN_180207ba0(cKihonObj* self, unsigned char index, unsigned char* state, unsigned char* timer, short sound)
{
    cParts* part = self->getBone(index);
    switch (*state) {
    case 3: *state = 4; *timer = 90;
    case 4: if (--*timer == 0) *state = 5; return;
    case 1: *state = 2; *timer = 60;
    case 2: break;
    default: return;
    }
    float vz = field<float>(part, 0xc8);
    field<float>(part, 0x80) = field<float>(part, 0xc0) + field<float>(part, 0x80);
    field<float>(part, 0xc0) *= 0.98f;
    field<float>(part, 0x84) = field<float>(part, 0xc4) + field<float>(part, 0x84);
    field<float>(part, 0xc4) -= 0.4f;
    field<float>(part, 0xc8) = vz * 0.98f;
    field<float>(part, 0x88) = vz + field<float>(part, 0x88);
    cMatrix::RotateXr(field<cMatrix>(part, 0x50), field<cMatrix>(part, 0x50), 0.10471975803375244f);
    cMatrix::RotateYr(field<cMatrix>(part, 0x50), field<cMatrix>(part, 0x50), 0.1745329201221466f);
    if (field<cVec*>(self, 0xa8)->y - 10.0f > field<float>(part, 0x84)) {
        field<float>(part, 0xc4) *= -0.3f;
        field<float>(part, 0xc0) *= 0.5f;
        field<float>(part, 0xc8) *= 0.5f;
        field<float>(part, 0x84) = field<cVec*>(self, 0xa8)->y - 10.0f;
        if (sound != -1 && !(field<unsigned int>(self, 0x10ec) & 0x10000000))
            FUN_18044e710(&g_unk_180B4DFF0, field<unsigned short>(self, 0xe70), static_cast<unsigned char>(sound), self, 0, 0);
        if (1.0f > field<float>(part, 0xc4)) *state = 3;
    }
    if (--*timer == 0) *state = 3;
}

// NONMATCHING: state dispatch, helper inlining and register scheduling differ.
// CANDIDATE: MAIN 0x180209b70
void FUN_180209b70(cKihonObj* self)
{
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        field<short>(self, 0xe40) = 30;
        field<unsigned char>(self, 0xe36) = 1;
        if (!(field<unsigned char>(self, 0x10ec) & 0x20))
            FUN_1804ba080(self, static_cast<unsigned char*>(DatFindEntry2(field<void*>(self, 0xe80), g_unk_180679EE8, 0)), 0, 0, 1.0f, 0.0f, 0);
        break;
    case 2:
        field<short>(self, 0xe40) = 30;
        field<unsigned char>(self, 0xe36) = 3;
        if (!(field<unsigned char>(self, 0x10ec) & 0x20))
            FUN_1804ba080(self, static_cast<unsigned char*>(DatFindEntry2(field<void*>(self, 0xe80), g_unk_180679EE8, 0)), 0, 10, 1.0f, 0.0f, 0);
        break;
    case 1: case 3: break;
    default: return;
    }
    field<float>(self, 0xd2c) += (1.0f - field<float>(self, 0xd2c)) * 0.3f;
    if (!(field<unsigned char>(self, 0x10ec) & 0x20)) FUN_1804b9c80(self);
    else if (field<short>(self, 0xe40)-- != 0) return;
    field<unsigned int>(self, 0xe34) = 1;
    field<UnkHitSensor>(self, 0x1078).FUN_180166f40(1);
    field<float>(self, 0xd2c) = 1.0f;
    field<unsigned short>(self, 0xe72) &= ~0x40u;
}

// NONMATCHING: effect-block layout and scalar scheduling differ.
// CANDIDATE: MAIN 0x180207000
void FUN_180207000(cKihonObj* self)
{
    unsigned int flags = field<unsigned int>(self, 0xd40);
    if ((flags & 2) || (!(field<unsigned int>(self, 0x10ec) & 0x2000000) && (flags & 0x10200000))) {
        if (field<unsigned char>(self, 0x10e4) & 1) FUN_180206fb0(self);
        return;
    }
    if (field<unsigned char>(self, 0xd7a) < 2) {
        if (field<unsigned char>(self, 0x10e4) & 1) FUN_180206fb0(self);
    } else if (!(field<unsigned int>(self, 0x10e4) & 0x10)) {
        if (!(field<unsigned int>(self, 0x10e4) & 1)) FUN_1802071e0(self);
        if (FUN_1804af670(&g_unk_180B6A9B0, 1)) {
            if (!(field<unsigned char>(self, 0x10e4) & 2)) {
                UnkEffectParam param;
                param.m_78 = reinterpret_cast<unsigned __int64>(&field<unsigned int>(self, 0x1168));
                field<void*>(self, 0x1178) = self;
                field<unsigned int>(self, 0x1168) = 0xcdcdcdcd;
                if (!(field<unsigned char>(self, 0x10e4) & 8)) FUN_18019da10(self, 0x13, &param, 1);
                field<unsigned int>(self, 0x10e4) |= 2;
                FUN_180198670(self, 2, 2);
                field<unsigned int>(self, 0x10e4) &= ~4u;
            }
        } else if (!(field<unsigned int>(self, 0x10e4) & 0x24)) {
            UnkEffectParam param;
            param.m_78 = reinterpret_cast<unsigned __int64>(&field<unsigned int>(self, 0x1168));
            field<void*>(self, 0x1178) = self;
            field<unsigned int>(self, 0x1168) = 0xcdcdcdcd;
            if (!(field<unsigned char>(self, 0x10e4) & 8)) FUN_18019da10(self, 0x14, &param, 2);
            field<unsigned int>(self, 0x10e4) |= 4;
            FUN_180198670(self, 1, 2);
            field<unsigned int>(self, 0x10e4) &= ~2u;
        }
    }
    field<unsigned int>(self, 0x1180) |= 2;
    field<float>(self, 0x1170) = field<unsigned char>(self, 0xd78) * 0.003921568859368563f *
        field<float>(self, 0xd2c) * field<unsigned char>(self, 0xd7a) * 0.003921568859368563f *
        field<unsigned char>(self, 0xd79) * 0.003921568859368563f * field<float>(self, 0x1160);
}

