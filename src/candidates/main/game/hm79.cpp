// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm79.cpp. Not built.

// NONMATCHING: state comparisons use byte registers and call arguments are scheduled differently.
// CANDIDATE: MAIN 0x180332c30
bool FUN_180332c30(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 3: {
        cParts* bone = ((cModel*)self)->getBone(0);
        FUN_18019c730(2, 30, 0, field<wk::math::cVec*>(bone, 0xa8), 1.0f, -1);
        break;
    }
    case 5: FUN_1801989f0(0, 0x72, self, 0, 0x13, -1); break;
    }
    return false;
}

