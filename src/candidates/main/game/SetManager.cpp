// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/SetManager.cpp. Not built.

// NONMATCHING: only the CAS loop of FlagOff(37) differs (see cancelEct).
// CANDIDATE: MAIN 0x18020fe60
void cSetManager::init()
{
    m_treWait = 0;
    m_ansWait = 0;
    for (int i = 0; i < 4; i++) {
        m_tre[i] = (cSetTable*)DatFindEntry2(g_unk_180B6B230, "TRE", i);
        if (m_tre[i] != NULL && m_tre[i]->count == 0)
            m_tre[i] = NULL;
    }
    m_tat = (cSetTable*)DatFindEntry2(g_unk_180B6B230, "TAT", 0);
    if (m_tat != NULL && m_tat->count == 0)
        m_tat = NULL;
    m_ans = (cSetTable*)DatFindEntry2(g_unk_180B6B238, "ANS", 0);
    if (m_ans != NULL && m_ans->count == 0)
        m_ans = NULL;
    int i = 0;
    m_rni = NULL;
    unsigned char* rni;
    do {
        rni = (unsigned char*)DatFindEntry2(g_unk_180B6B230, "RNI", i);
        if (rni != NULL && rni[2] == 0)
            m_rni = rni;
        i++;
    } while (rni != NULL);
    cSetTable* table = m_tat;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            entry->findMotionIf101();
            entry++;
        } while (--count);
    }
    memset(m_ectA, 0, sizeof(m_ectA) + sizeof(m_ectB));
    if (FlagCheck(37)) {
        FlagOff(37);
        m_state = 0;
    }
    countSpecial();
    m_state = 0;
}

// Sum of the pushes of the TAT entries at `position` (x/z): 0x100 swirl, 0x102 push away, 0x101 follow a motion.
// NONMATCHING: EQUIV; the original loads m_tat after zeroing *out (ours before; cVec* and float* out tried).
// CANDIDATE: MAIN 0x1802101a0
void cSetManager::getForce(float* out, const wk::math::cVec* position)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    cSetTable* table = m_tat;
    if (table != NULL) {
        unsigned short count = table->count;
        cSetEntry* entry = table->entries;
        do {
            wk::math::cVec d;
            d.y = 0.0f;
            d.x = (float)entry->x - position->x;
            d.z = (float)entry->z - position->z;
            if (entry->id == 0x100 && d.z * d.z + d.x * d.x < 422500.0f) {
                d = d.normalize();
                out[0] += d.z * 0.1f * (float)entry->radius;
                out[2] -= d.x * 0.1f * (float)entry->radius;
            }
            if (entry->id == 0x102 && d.z * d.z + d.x * d.x < 4900.0f) {
                d = d.normalize();
                out[0] -= d.x * 0.1f * (float)entry->radius;
                out[2] -= d.z * 0.1f * (float)entry->radius;
            }
            if (entry->id == 0x101) {
                wk::math::cVec p;
                if (entry->motion != NULL) {
                    FUN_1804b95d0(&p, position, entry->motion);
                    const wk::math::cVec v = p - *position;
                    if (sqrtf(v.x * v.x + v.y * v.y + v.z * v.z) < (float)entry->radius * 10.0f) {
                        FUN_1804b9480(&p, position, entry->motion, 0.1f);
                        out[0] += p.x;
                        out[2] += p.z;
                    }
                }
            }
            entry++;
        } while (--count);
    }
}

// NONMATCHING: the CAS loop (see Common.cpp pushAndSetA: the original compares the cmpxchg result explicitly).
// CANDIDATE: MAIN 0x180210710
void cSetManager::cancelEct()
{
    if (FlagCheck(37)) {
        FlagOff(37);
        m_state = 0;
    }
}

