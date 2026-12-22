// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utdd.cpp. Not built.

// CANDIDATE: MAIN 0x180233080
// NONMATCHING: Residual: vf09 register/home-slot family, ground-height xmm copy and archive lookup scheduling.
void utdd::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    float ground = m_worldPos->y; m_flags &= ~0x1000; m_distance = 1; m_groundY = ground;
    m_renderMode = 2; m_D8C = 0;
    if (*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x100000) {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 4;
        float length = FUN_1804b9c70(dat + DatRof64(dat)[4]);
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, length, 0); FUN_1804b9c80(this);
    }
}

// CANDIDATE: MAIN 0x180233160
// NONMATCHING: EQUIV: reserved first home-slot family; rbx save/restore is one slot lower.
void utdd::think()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
    }
    case 1:
        FUN_1804b9c80(this);
        if (*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x100000) m_motionStep = 2;
        return;
    case 2: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 3;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0);
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x7E, this, 0, 0, 0);
    }
    case 3: if (FUN_1804b9c80(this)) m_motionStep = 4;
    }
}

