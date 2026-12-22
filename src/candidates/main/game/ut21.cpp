// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut21.cpp. Not built.

// NONMATCHING: spin-state branches, constant registers and float-add operand order differ.
// CANDIDATE: MAIN 0x1804f0810
void ut21::updateSpin()
{
    if (FlagCheck(98)) field<unsigned int>(this, 0xd40) |= 2;
    else field<unsigned int>(this, 0xd40) &= 0xfffffffd;
    unsigned char& state = field<unsigned char>(this, 0xe35);
    switch (state) {
    case 1:
        if (field<unsigned int>(g_unk_180B205C0, 0x460) & 0x10000000) state = 2;
        return;
    case 2:
        field<unsigned __int64>(this, 0x10e0) = 0x399d4952;
        field<float>(this, 0x10e8) = 0.1f;
        state = 3;
    case 3: {
        float speed = field<float>(this, 0x10e0) + field<float>(this, 0x10e4);
        field<float>(this, 0x10e4) = speed;
        if (speed > field<float>(this, 0x10e8)) field<float>(this, 0x10e4) = field<float>(this, 0x10e8);
        m_rot.z = FUN_18013f2e0(m_rot.z + field<float>(this, 0x10e4));
        short timer = field<short>(this, 0xe3c) + 1;
        field<short>(this, 0xe3c) = timer;
        if ((g_unk_180B205C0[0x460] & 0x40) && (int)timer == ((int)timer / 45) * 45)
            FUN_18044e3c0(g_unk_180B4DFF0, 3, 0x3d, this, 0, 0, 0);
        return;
    }
    default:
        field<unsigned int>(this, 0xd84) = 2;
        field<unsigned short>(this, 0xd70) = 1;
        state = 1;
        field<unsigned int>(this, 0xd8c) = 0;
    }
}

