// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm44.cpp. Not built.

// NONMATCHING: CAS flag reuse, sign-bit test, argument setup and shared epilogue layout differ.
// CANDIDATE: MAIN 0x18032a020
void FUN_18032a020(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 3);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x10000000);
    casOr((char*)self + 0x1230, 1);
    void* player = FUN_1802dbac0();
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 3.1415927f);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_18030f230(self, 0x84, 0, 1.0f, 0.0f, 0) && field<int>(self, 0x11e8) >= 0)
            ++field<unsigned char>(self, 0xe36);
        return;
    case 2:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 3.1415927f);
        ++field<unsigned char>(self, 0xe36);
    case 3:
        if (FUN_18030f230(self, 0x85, 0, 1.0f, 0.0f, 0)) {
            casAnd((char*)self + 0x11ec, 0xefffffff);
            ((void(*)(void*, int))(*(void***)self)[16])(self, 0);
        }
        // Both original JB guards reject unordered frame values.
        if (!(field<float>(self, 0xf48) >= 38.0f)) return;
        if (!(45.0f >= field<float>(self, 0xf48))) return;
        {
            cVec point(-1.7f, -0.7f, 11.0f, 1.0f);
            void* bone = FUN_18020cfd0(self, 7);
            point *= field<cMatrix>(bone, 0x50);
            if (FUN_1802dc7b0(self, &point, 20.0f, 0x33, 0, 0x80, 0x1e, 0)) {
                FUN_180300a70(self, 4, 8, player, 0);
                FUN_180300a70(self, 4, 0x56, player, 0);
            }
        }
    }
}

