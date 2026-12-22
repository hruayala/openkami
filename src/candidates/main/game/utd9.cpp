// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utd9.cpp. Not built.

// CANDIDATE: MAIN 0x180231a80
// NONMATCHING: EQUIV: reserved home slot, motion archive-pointer materialisation. Explicit byte conversion of int inMotionWindow reproduces test al (callee itself returns eax).
void utd9::think()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        if (g_unk_180B6B240 == 0x20D) {
            if (!(*(unsigned int*)(g_unk_180B205C0 + 0x8DC) & 0x4000)) { FUN_1804b9c80(this); return; }
            m_motionStep = 4;
        }
        if (g_unk_180B6B240 == 0x208) {
            if (m_E38 == 0 && (*(unsigned int*)(g_unk_180B205C0 + 0x840) & 0x2000000)) m_motionStep = 4;
            if (m_E38 == 1 && (*(unsigned int*)(g_unk_180B205C0 + 0x840) & 0x4000000)) m_motionStep = 4;
        }
    }
    case 1: FUN_1804b9c80(this); break;
    case 2: {
        m_motionStep = 3; m_E3C = 150; m_color.x = 2; m_color.y = 2; m_color.z = 0.2f;
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0);
        if (g_unk_180B6B240 == 0x20D) FUN_180170830(0x2C0011);
        if (g_unk_180B6B240 == 0x208) {
            if (m_E38 == 0) FUN_180170830(0x270026);
            if (m_E38 == 1) FUN_180170830(0x270025);
            if (g_unk_180B6B240 == 0x208) g_unk_180B4DFF0.FUN_18044a160(19, 0);
        }
    }
    case 3:
        if ((unsigned char)inMotionWindow(20)) g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAB, this, 0, 0, 0);
        m_color.x = (1.0f - m_color.x) * 0.1f + m_color.x;
        m_color.y = (1.0f - m_color.y) * 0.1f + m_color.y;
        m_color.z = (1.0f - m_color.z) * 0.1f + m_color.z;
        if (FUN_1804b9c80(this)) m_motionStep = 4;
        break;
    case 4: {
        unsigned char* dat = (unsigned char*)m_E80;
        float end = FUN_1804b9c70(dat + DatRof64(dat)[4]);
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, end, 0);
        FUN_1804b9c80(this); m_motionStep = 5;
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        m_sensor.FUN_180166f40(0);
        break;
    }
    }
}

