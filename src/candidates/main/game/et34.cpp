// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/et34.cpp. Not built.

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802ec000
bool et34::isCulled() { return (*(unsigned char*)&m_flags >> 1) & 1; }

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802ec230
bool et35::isCulled() { return (*(unsigned char*)&m_flags >> 1) & 1; }

