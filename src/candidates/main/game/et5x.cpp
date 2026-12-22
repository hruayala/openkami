// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/et5x.cpp. Not built.

// NONMATCHING: m_flags update is a memory and/or here (original loads, btr, or, stores); the saved-register homes follow.
// CANDIDATE: MAIN 0x1802eeda0
unsigned char et52::init()
{
    const char* dat = (const char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        unsigned int flags = m_flags;
        flags &= 0xFFFFEFFF;
        flags |= 0x1000003;
        m_flags = flags;
        for (int i = 0; i < m_modelCount; i++)
            getModel(i)->flags |= 0xA00000;
        UnkBlendPair pair;
        pair.blend1 = g_unk_180AF7578;
        pair.blend0 = g_unk_1807A8BE0;
        setBlendPair(pair);
        dat = (const char*)m_E80;
        m_renderMode = 7;
        m_D8C = 2;
        m_distance = 2;
        FUN_1804ba080(this, (unsigned char*)dat + DatRof64(dat)[3], 0, 0, 1.0f, 0.0f, 0);
        m_done = FUN_1804b9c80(this);
        m_done = FUN_1804b9c80(this);
        return true;
    }
    return false;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802ef0c0
bool et52::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802ef520
bool et53::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802ef980
bool et54::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802efde0
bool et55::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802f0240
bool et56::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802f06a0
bool et57::isCulled()
{
    if (FlagCheck(163))
        return true;
    return (*(unsigned char*)&m_flags >> 1) & 1;
}

// NONMATCHING: EQUIV: result extended in eax (shr eax/and eax) instead of al.
// CANDIDATE: MAIN 0x1802eec90
bool et51::isCulled() { return (*(unsigned char*)&m_flags >> 1) & 1; }

