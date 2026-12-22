// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utcf.cpp. Not built.

// NONMATCHING: code identical; only the jump table data bytes differ (relocation compare artifact).
// CANDIDATE: MAIN 0x1805a69d0
void utcf::onHit()
{
    if (m_E38 != 1) {
        switch (m_E38) {
        case 1: return;
        case 0: m_motionStep = 2; break;
        default: m_motionStep = 0; break;
        case 3: m_motionStep = 4; break;
        case 4: m_motionStep = 3; break;
        case 5: m_motionStep = 6; break;
        case 6: m_motionStep = 5; break;
        }
        cObjBase* other = FUN_1802df660(0x8CF, m_motionStep, 0);
        if (other)
            ((utcf*)other)->explode();
    }
}

