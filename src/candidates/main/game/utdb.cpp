// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utdb.cpp. Not built.

// CANDIDATE: MAIN 0x180232680
// NONMATCHING: EQUIV: reserved first home-slot family; identical instructions with rdi saved one slot lower.
void utdb::think()
{
    switch (m_motionStep) {
    case 0: m_motionStep = 1; return;
    case 2: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        m_motionStep = 3; getModel(1)->flags &= ~1;
    }
    case 3:
        if ((unsigned char)inMotionWindow(11) || (unsigned char)inMotionWindow(32))
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x7D, this, 0, 0, 0);
        if ((unsigned char)inMotionWindow(46)) g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA1, this, 0, 0, 0);
        if (FUN_1804b9c80(this)) m_motionStep = 4;
        return;
    case 4: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 1, 0, 0); m_motionStep = 5;
        UnkEffectParam p; p.m_flags = 0x10; FUN_1801989f0(0x2F3, 1, this, &p, -1, -1);
        m_sensor.FUN_180166f40(1); getModel(1)->flags &= ~1;
    }
    case 5:
        FUN_1804b9c80(this);
        if ((unsigned int)m_soundTimer++ % 6 == 0) g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA0, this, 0, 0, 0);
    }
}

