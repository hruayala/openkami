// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/us00.cpp. Not built.

// NONMATCHING: same calls, stores and branches; the original addresses its locals through an rbp frame
// (`lea rbp,[rax-0x5F]`, ours rsp-relative) with another register assignment, and has a dead `lea rax,[tmp]` before
// the second setTextureCoverage of 0xF41 (the b32 temporary pattern; a b32 parameter for setTextureCoverage breaks its
// other callers). Tried: init-list UnkEffectParam, goto-shared tail, case fall-through.
// CANDIDATE: MAIN 0x1802126f0
unsigned char us00::init()
{
    const unsigned char loaded = cObjSimple::init();
    if (loaded) {
        const int id = m_E88;
        if ((unsigned int)(id - 0x870) <= 0x1F || (unsigned int)(id - 0xFA0) <= 0x3F || id == 0xFEC
            || (unsigned int)(id - 0xFF0) <= 0xF) {
            void* eff = DatFindEntry2(getE80(), "EFF", 0);
            if (eff != NULL)
                FUN_180199e50(g_unk_180799B50, FUN_18019a000(getE88()), eff);
            UnkEffectParam param;
            if ((unsigned int)(m_E88 - 0xFC0) <= 5)
                param.m_flags |= 0x10;
            if (eff != NULL) {
                const int index = FUN_18019a000(getE88());
                if (FUN_1804af670(g_unk_180B6A9B0, 1)) {
                    if (FUN_18019a120(g_unk_180799B50, index, 2) != NULL)
                        FUN_1801989f0(index, 2, this, &param, -1, -1);
                } else {
                    if (FUN_18019a120(g_unk_180799B50, index, 3) != NULL)
                        FUN_1801989f0(index, 3, this, &param, -1, -1);
                }
                if (FUN_18019a120(g_unk_180799B50, index, 1) != NULL)
                    FUN_1801989f0(index, 1, this, &param, -1, -1);
            }
        } else if (m_E38 != 1) {
            goto fixups;
        }
        m_D8C = 0;
        m_distance = 1;
        m_renderMode = 2;
    }
fixups:
    hx::b32_ on = {1};
    switch (m_E88) {
    case 0xF41: {
        cModelRecord* record = getModel(0);
        record->setTextureCoverage(0, on);
        record->setTextureCoverage(2, on);
        break;
    }
    case 0xF75: {
        cModelRecord* record = getModel(0);
        if (record != NULL)
            record->setTextureCoverage(1, on);
    }
    case 0xFB5:
    case 0xFCE:
        setFlag20000000(1);
        break;
    }
    switch (m_E88) {
    case 0xF0C:
        m_flags2 |= 0xC;
        m_D9C = 1.0f;
        m_DA0 = 1.0f;
        break;
    case 0xF5A:
    case 0xF6D:
        m_renderMode = 15;
        break;
    case 0xF6B:
        m_renderMode = 2;
        break;
    case 0xFC3:
        getModel(0)->m_5E0 |= 2;
        break;
    }
    return loaded;
}

