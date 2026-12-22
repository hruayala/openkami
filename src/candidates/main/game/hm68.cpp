// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm68.cpp. Not built.

// NONMATCHING: jump-table register allocation and CAS loop register allocation differ.
// CANDIDATE: MAIN 0x18032e980
__declspec(noinline) void FUN_18032e980(void* self)
{
    switch (field<unsigned char>(self, 0xe35)) {
    case 0: FUN_1803311f0(self); break;
    case 1: FUN_18032f120(self); break;
    case 2: FUN_18032ea40(self); break;
    case 3: FUN_180330130(self); break;
    case 4: FUN_18032fc70(self); break;
    case 5: FUN_18032f5d0(self); break;
    case 6: FUN_180330e10(self); break;
    }
    if (field<char>(self, 0x1313)) casOr((char*)self + 0x11ec, 0x4000000);
}

// NONMATCHING: state-byte stores and equivalent timer comparison differ.
// CANDIDATE: MAIN 0x18032ee00
__declspec(noinline) void FUN_18032ee00(void* self)
{
    FUN_18030f230(self, 0x80, 2, 1.0f, 94.0f, 0);
    switch (field<unsigned char>(self, 0xe37)) {
    case 0: field<unsigned>(self, 0xe3c) = 0; field<unsigned char>(self, 0xe37) = 1;
    case 1: break;
    default: field<unsigned>(self, 0xe34) = 0x30205; return;
    }
    if (field<short>(self, 0xe3c) == 0 && field<short>(self, 0xe3e) < field<char>(self, 0x1314)) {
        FUN_1803601e0(child(self, field<short>(self, 0xe3e)));
        FUN_18035ffc0(child(self, field<short>(self, 0xe3e)));
        field<unsigned char>(child(self, field<short>(self, 0xe3e)), 0x10e8) = 1;
    }
    if (field<short>(self, 0xe3c) == 10 && field<short>(self, 0xe3e) > 0)
        FUN_18035fef0(child(self, field<short>(self, 0xe3e) - 1));
    short old = field<short>(self, 0xe3c)++;
    if (old > 59) {
        ++field<short>(self, 0xe3e);
        field<short>(self, 0xe3c) = 0;
        if (field<short>(self, 0xe3e) >= field<char>(self, 0x1314) + 1)
            field<unsigned char>(self, 0xe37) = 0xff;
    }
}

// NONMATCHING: child failure branches share the out-of-line failure helper.
// CANDIDATE: MAIN 0x18032f8f0
__declspec(noinline) void FUN_18032f8f0(void* self)
{
    if (field<char>(self, 0x1316)) return;
    if (field<char>(self, 0x1315) == field<char>(self, 0x1314)) return;
    for (int i = field<char>(self, 0x1315); i < field<char>(self, 0x1314); ++i)
        FUN_180360310(child(self, i));
    for (int i = field<char>(self, 0x1315) + 1; i < field<char>(self, 0x1314); ++i) {
        if (field<char>(child(self, i), 0x10e6)) { FUN_18032fbd0(self); return; }
    }
    switch (field<char>(child(self, field<char>(self, 0x1315)), 0x10e6)) {
    case 1: FUN_18032faf0(self); break;
    case 2: FUN_18032fbd0(self); break;
    }
}

// CANDIDATE: MAIN 0x180330270
__declspec(noinline) void FUN_180330270(void* self)
{
    void* selected = selectedPath(self);
    float time = FUN_1804b9200(field<cVec*>(self, 0xa8), selected);
    cVec target;
    FUN_1804b94e0(&target, selected, time + 1.0f);
    FUN_18020e210(self, &target, 3.1415927f);
    FUN_18030f230(self, 0x11, 5, 1.5f, 0.0f, 0);
    field<cVec>(self, 0xec0) *= 2.0f;
    FUN_18020e960(self);
    if (FUN_1804b9200(field<cVec*>(self, 0xa8), selected) >= float(field<unsigned short>(selected, 4)) - 1.0f) {
        unsigned next = (unsigned char)(field<unsigned char>(self, 0x1310) + 1) % field<unsigned char>(self, 0x1311);
        field<unsigned char>(self, 0x1310) = (unsigned char)next;
        char state = field<char>(field<void*>(self, 0x1388), size_t(next) * 16 + 8);
        field<unsigned short>(self, 0xe34) = 0x305;
        field<char>(self, 0xe36) = state; field<unsigned char>(self, 0xe37) = 0;
        if (state == 1) FUN_180330b00(self);
    }
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// CANDIDATE: MAIN 0x18032f120
__declspec(noinline) void FUN_18032f120(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 2);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    casOr((char*)self + 0x11ec, 0x4000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_18032f500(self); return;
    case 1: FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0); return;
    }
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// CANDIDATE: MAIN 0x18032f5d0
__declspec(noinline) void FUN_18032f5d0(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x200000);
    casOr((char*)self + 0x11ec, 0x400000);
    casOr((char*)self + 0x11ec, 0x4000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_18032f7a0(self); return;
    case 1: FUN_18030f230(self, 0x80, 2, 1.0f, 94.0f, 0); return;
    case 2: FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0); return;
    }
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// CANDIDATE: MAIN 0x18032fc70
__declspec(noinline) void FUN_18032fc70(void* self)
{
    setVirtual(self, 19, 1); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 2;
    casOr((char*)self + 0x11ec, 0x40000);
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    casOr((char*)self + 0x11ec, 0x4000);
    FUN_180317b20((char*)self + 0x1278, 11, 0);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: FUN_18032fe00(self); return;
    case 1:
        FUN_18030f230(self, 0x36, 5, 1.0f, 0.0f, 0);
        if (field<char>(self, 0x1234) == 2) field<unsigned>(self, 0xe34) = 0x20405;
        return;
    case 2: FUN_18032ff30(self); return;
    case 3:
        setVirtual(self, 27, 2);
        FUN_18030f230(self, 0, 5, 1.0f, 0.0f, 0); return;
    }
}

