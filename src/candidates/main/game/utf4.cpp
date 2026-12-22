// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utf4.cpp. Not built.

// CANDIDATE: MAIN 0x180235410
// NONMATCHING: EQUIV: reserved first home-slot family; same state and collision/motion writes.
void utf4::think()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 1;
        FUN_1804ba080(this, dat + DatRof64(dat)[6], NULL, 0, 1, 0, 0);
        *(unsigned int*)((char*)m_secondary + 0x64) &= ~1u;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA5, this, 0, 0, 0); m_flags &= ~0x2000u;
    }
    case 1: FUN_1804b9c80(this); return;
    case 2: {
        unsigned char* dat = (unsigned char*)m_E80; m_motionStep = 3;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        *(unsigned int*)((char*)m_secondary + 0x64) |= 1;
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA5, this, 0, 0, 0); m_flags |= 0x2000;
    }
    case 3: FUN_1804b9c80(this);
    }
}

