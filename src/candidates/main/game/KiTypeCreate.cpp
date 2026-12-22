// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/KiTypeCreate.cpp. Not built.

// NONMATCHING: difftest: the constructor's vtable pointer write differs.
// CANDIDATE: MAIN 0x180350830
vt2b* FUN_180350830(void* p)
{
    if (!p)
        return nullptr;
    vt2b* object = new (p) vt2b;
    new (object->m_pad11B0 + 0x10) wk::math::cVec;
    return object;
}

