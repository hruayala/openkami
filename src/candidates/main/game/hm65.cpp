// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm65.cpp. Not built.

// NONMATCHING: CAS register allocation, state dispatch and scheduling differ.
// CANDIDATE: MAIN 0x18032df10
__declspec(noinline) void FUN_18032df10(void* self)
{
    setVirtual(self, 19, 3);
    field<unsigned char>(self, 0x12c0) = 2;
    FUN_180317b20((char*)self + 0x1278, 5, 0);
    casOr((char*)self + 0x1230, 1);
    void* player = FUN_1802dbac0();
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_180300a70(self, 3, 0x183, self, 0);
        FUN_180300a70(self, field<int>(self, 0x11e4), 0x28, self, 0);
        ++field<unsigned char>(self, 0xe36);
        field<unsigned char>(self, 0xe37) = 0;
    case 1:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 0.2617994f);
        if (FUN_18030f230(self, 0x23, 5, 1.0f, 0.0f, 0)) ++field<unsigned char>(self, 0xe36);
        break;
    case 2:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 0.2617994f);
        FUN_18030f230(self, 0x11, 5, 1.0f, 0.0f, 0);
        cVec::ScaleXYZ(field<cVec>(self, 0xec0), field<cVec>(self, 0xec0), 2.0f);
        field<float>(self, 0xecc) = 1.0f;
        if (!FUN_18032dd20(self)) FUN_18032dac0(self);
        else if (FUN_180300b20(self, 30.0f, 1.0471976f)) ++field<unsigned char>(self, 0xe36);
        break;
    case 3:
        field<unsigned char>(self, 0x12c0) = 4;
        if (FUN_18030f230(self, 0x81, 5, 1.0f, 0.0f, 0))
            field<unsigned char>(self, 0xe36) = field<char>(self, 0xe37) ? 0 : 2;
        if ((unsigned char)FUN_18020f270(self, 14.0f)) FUN_180300a70(self, 3, 0x182, self, 0);
        if (field<float>(self, 0xf48) > 12.0f && field<float>(self, 0xf48) < 27.0f &&
            FUN_180300880(self, 7, 0.0f, 0.0f, 0.0f, 20.0f, 0))
            field<unsigned char>(self, 0xe37) = 1;
        break;
    }
    if (!FUN_180300bd0(self)) {
        casAnd((char*)g_unk_180B205C0 + 0x75c, ~0x10000000u);
        setVirtual(self, 16, 0);
    }
}

// NONMATCHING: CAS register allocation, state dispatch and float comparison scheduling differ.
// CANDIDATE: MAIN 0x18032e210
__declspec(noinline) void FUN_18032e210(void* self)
{
    setVirtual(self, 19, 3);
    field<unsigned char>(self, 0x12c0) = 1;
    casOr((char*)self + 0x11ec, 0x10000000);
    casOr((char*)self + 0x1230, 1);
    void* player = FUN_1802dbac0();
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 3.1415927f);
        FUN_1801989f0(0, 99, self, 0, -1, -1);
        FUN_180300a70(self, field<int>(self, 0x11e4), 0x10, self, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_18030f230(self, 0x36, 0, 0.8f, 0.0f, 0)) ++field<unsigned char>(self, 0xe36);
        return;
    case 2:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 3.1415927f);
        if (FUN_18030f230(self, 0x37, 5, 1.0f, 0.0f, 0x10)) ++field<unsigned char>(self, 0xe36);
        return;
    case 3:
        FUN_18020e210(self, field<cVec*>(player, 0xa8), 3.1415927f);
        FUN_18030f230(self, 0x81, 10, 0.0f, 0.0f, 0);
        if (field<int>(self, 0x11e8) >= 0) ++field<unsigned char>(self, 0xe36);
        return;
    case 4:
        if (FUN_18030f230(self, 0x81, 5, 1.0f, 0.0f, 0)) {
            FUN_18032dcc0(self, 0x23);
            setVirtual(self, 16, 0);
        }
        cVec::ScaleXYZ(field<cVec>(self, 0xec0), field<cVec>(self, 0xec0), 4.0f);
        field<float>(self, 0xecc) = 1.0f;
        if (field<float>(self, 0xf48) >= 14.0f && 18.0f >= field<float>(self, 0xf48)) {
            cVec hit(0.0f, 0.0f, -7.5f, 1.0f);
            void* bone = FUN_18020cfd0(self, 0x17);
            hit *= field<cMatrix>(bone, 0x50);
            if (FUN_1802dc7b0(self, &hit, 10.0f, 0x33, 0, 0x80, 0x1e, 0)) {
                FUN_180300a70(self, 4, 8, player, 0);
                FUN_180300a70(self, 4, 0x56, player, 0);
            }
        }
        return;
    }
}

// CANDIDATE: MAIN 0x18032e5e0
void FUN_18032e5e0(void* self)
{
    switch (field<char>(self, 0x1227)) {
    case 0x19: FUN_18032e550(self); return;
    case 0x1a: FUN_18032e210(self); return;
    case 0x1b: FUN_18032df10(self); return;
    }
}

