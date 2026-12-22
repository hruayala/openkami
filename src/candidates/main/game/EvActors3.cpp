// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvActors3.cpp. Not built.

// NONMATCHING: register allocation of repeated constants.
// CANDIDATE: MAIN 0x18050e960
void FUN_18050e960(cDigObj* self)
{
    unsigned char* rec = (unsigned char*)self->getModel(0);
    if (rec) {
        float f = FLD(rec, float, 0x60) + 0.005f;
        FLD(rec, float, 0x60) = f;
        if (1.0f < f) FLD(rec, float, 0x60) = f - 1.0f;
    }
}

