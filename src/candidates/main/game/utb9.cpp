// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utb9.cpp. Not built.

// CANDIDATE: MAIN 0x18022b240
// NONMATCHING: EQUIV: bank-entry pointer and zero/one register allocation; separate per-case archive reads tried.
unsigned char utb9::init()
{
    unsigned char result = loadModel();
    if (!result) return result;
    m_hit.Set_EX(this, 0xFF, 8, 8, 1, 0, 0, 0, 10);
    m_flags |= 0x100;
    m_sensor.FUN_180167110(0x28, 0x200000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 0x400000;
    unsigned char* motion;
    switch (m_E38 & 0xF) {
    case 0: { unsigned char* dat = (unsigned char*)m_E80; motion = dat + DatRof64(dat)[4]; } break;
    case 1: { unsigned char* dat = (unsigned char*)m_E80; motion = dat + DatRof64(dat)[5]; } break;
    case 2: { unsigned char* dat = (unsigned char*)m_E80; motion = dat + DatRof64(dat)[6]; } break;
    case 3: { unsigned char* dat = (unsigned char*)m_E80; motion = dat + DatRof64(dat)[7]; } break;
    default: goto done;
    }
    FUN_1804ba080(this, motion, NULL, 0, 1.0f, 0.0f, 0);
done:
    setFlag20000000(true);
    return 1;
}

