// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/SetEntry.cpp. Not built.

// ANS entries: request the data when in range, spawn when loaded, remove when out of range.
// NONMATCHING: EQUIV; xmm6/xmm7 swapped for the -1.0 constant and the near range (declaration order, chained and
// separate -1 assignments tried).
// CANDIDATE: MAIN 0x180210870
void cSetEntry::updateAns()
{
    float farRange;
    float nearRange = (float)range * 20.0f;
    farRange = nearRange + 100.0f;
    if (FlagCheck(37)) {
        farRange = -1.0f;
        nearRange = -1.0f;
    }
    if (!FUN_1802df290(area)) {
        farRange = -1.0f;
        nearRange = -1.0f;
    }
    switch (state) {
    case 0:
        if (timer == 0) {
            if (FlagCheck(98))
                return;
            if (FUN_1804af670(g_unk_180B6A9B0, 4)) {
                if (flags & 1)
                    return;
            } else if (flags & 2) {
                return;
            }
            {
                wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
                if (!FUN_180493890(g_unk_180B65F60, &position, nearRange))
                    return;
            }
            if ((unsigned short)(id - 0x500) <= 0x7F) {
                if (FlagCheck(226))
                    return;
                if (FlagCheck(229))
                    return;
            }
            if (request()) {
                g_unk_1809C1E40.m_busy |= 1;
                state = 1;
                return;
            }
            timer = 30;
        } else {
            timer--;
        }
        return;
    case 1:
        g_unk_1809C1E40.m_busy |= 1;
        if (isLoaded()) {
            state = 2;
            createObject(0);
            if (obj != NULL)
                return;
            state = 0;
            timer = 30;
            release();
            return;
        }
        {
            wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
            if (FUN_180493890(g_unk_180B65F60, &position, farRange))
                return;
        }
        state = 0;
        cancel();
        timer = 2;
        return;
    case 2:
        if (obj->m_flags & 0xE0000000) {
            state = 0;
            timer = 2;
            return;
        } else {
            {
                wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
                if (!FUN_180493890(g_unk_180B65F60, &position, farRange)) {
                    state = 0;
                    FUN_18035a780(obj);
                    timer = 2;
                }
            }
            if ((unsigned short)(id - 0x500) > 0x7F)
                return;
            if (!FlagCheck(229))
                return;
            state = 0;
            timer = 2;
            return;
        }
    }
}

// TRE entries (treasure and the like): like updateAns with wider ranges; spawned objects that set flags are kept.
// NONMATCHING: EQUIV; xmm6/xmm7 swapped for the near/far ranges when flag 39 is set (both assignment orders tried).
// CANDIDATE: MAIN 0x180210f20
void cSetEntry::updateTre()
{
    float farRange = (float)range * 200.0f;
    float nearRange = farRange + 100.0f;
    farRange += 200.0f;
    if (FlagCheck(39)) {
        nearRange = -1.0f;
        farRange = nearRange;
    }
    switch (state) {
    case 0:
        if (timer == 0) {
            if (FlagCheck(98))
                return;
            {
                wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
                if (!FUN_180493980(g_unk_180B65F60, &position, nearRange))
                    return;
            }
            if ((id & 0xFF00) == 0xF00 && !FUN_1803ee990(g_unk_180AF75A0, m_19))
                return;
            if (request()) {
                g_unk_1809C1E40.m_busy |= 1;
                state = 1;
                return;
            }
            timer = 30;
        } else {
            timer--;
        }
        break;
    case 1:
        g_unk_1809C1E40.m_busy |= 1;
        if (isLoaded()) {
            state = 2;
            createObject2();
            if (obj != NULL)
                return;
            state = 0;
            timer = 30;
            release();
            return;
        }
        {
            wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
            if (FUN_180493980(g_unk_180B65F60, &position, farRange))
                return;
        }
        state = 0;
        cancel();
        timer = 0;
        break;
    case 2:
        if (obj->m_flags & 0xE0000000) {
            state = 3;
            timer = 0;
        } else {
            {
                wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
                if (FUN_180493980(g_unk_180B65F60, &position, farRange))
                    return;
            }
            state = 0;
            FUN_18035a780(obj);
            timer = 0;
        }
        break;
    }
}

// NONMATCHING: EQUIV; the 0.05 constant and scale[0] use xmm0/xmm1 the other way round, `range + 4` scheduled one
// instruction later.
// CANDIDATE: MAIN 0x180211260
void cSetEntry::createObject(int)
{
    const wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
    const wk::math::cVec rotation((float)rot[0] * 2.0f * 0.017453292f, (float)rot[1] * 2.0f * 0.017453292f,
                                  (float)rot[2] * 2.0f * 0.017453292f, 1.0f);
    obj = FUN_180206590(id, &position, &rotation, radius, m_12, flags, m_19, m_18, (float)scale[0] * 0.05f,
                        (float)scale[1] * 0.05f, (float)scale[2] * 0.05f, range + 4);
    if (obj != NULL)
        obj->m_D79 = 0;
}

