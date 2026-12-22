// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hma3.cpp. Not built.

// NONMATCHING: compiler folds the original jump table into range tests.
// CANDIDATE: MAIN 0x180334020
bool FUN_180334020(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x1a);
    case 3:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
    default: return false;
    }
}

// CANDIDATE: MAIN 0x180334570
__declspec(noinline) void FUN_180334570(void* self)
{
    void* nearest = nullptr;
    float limit = 1.0e10f;
    void** it = g_unk_1809C6DB0->begin;
    if (it != g_unk_1809C6DB0->end) {
        do {
            void* obj = *it;
            int id = ((int(*)(void*))(*(void***)obj)[12])(obj);
            if (id == 0x852 && !(field<unsigned int>(obj, 0xd40) & 0xe0000000)) {
                float* pos = field<float*>(obj, 0xa8);
                float* own = field<float*>(self, 0xa8);
                float dx = pos[0] - own[0];
                float dz = pos[2] - own[2];
                float distance = dz * dz + dx * dx;
                if (!(distance > limit)) { nearest = obj; limit = distance; }
            }
            ++it;
        } while (it != g_unk_1809C6DB0->end);
        if (nearest)
            field<float*>(self, 0xa8)[1] = field<float*>(nearest, 0xa8)[1];
    }
}

// NONMATCHING: atomic bit-set instructions and loop alignment differ.
// CANDIDATE: MAIN 0x180334400
__declspec(noinline) void FUN_180334400(void* self)
{
    setVirtual(self, 19, 2);
    setVirtual(self, 27, 1);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_18030ed20(self);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_18030f230(self, 0x83, 5, 1.0f, 0.0f, 0)) ++field<unsigned char>(self, 0xe36);
        return;
    case 2: FUN_18030f230(self, 0x84, 0, 1.0f, 0.0f, 0); return;
    case 3:
        if (!FUN_18030f230(self, 0x85, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
        return;
    }
}

