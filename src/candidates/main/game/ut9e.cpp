// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut9e.cpp. Not built.

// NONMATCHING: difftest: reports a call to 0x18022aa30, which is the local mode-2 decrement before ret.
// CANDIDATE: MAIN 0x18022aa20
void ut9e::think()
{
    switch (m_motionMode) {
    case 0:
        move();
        break;
    case 1:
        idle1();
        break;
    case 2:
        idle2();
        break;
    }
}

