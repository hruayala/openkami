// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut69.cpp. Not built.

// CANDIDATE: MAIN 0x1802237c0
// NONMATCHING: the inlined mode switch: the original keeps the mode in edx (sub chain, rcx stays `this`);
// ours uses ecx and reloads rcx before each call (see think).
void ut69::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// CANDIDATE: MAIN 0x1802238d0
// NONMATCHING: the last case compare is sub edx,1 in the original (ours cmp edx,1). Tried if/else chains, a
// default case, a char switch, an empty case 3 and an unused second argument for the handlers.
void ut69::think()
{
    switch (m_motionMode) {
    case 0:
        relayMotion();
        break;
    case 1:
        flagMotion();
        break;
    case 2:
        eventMotion();
        break;
    }
}

