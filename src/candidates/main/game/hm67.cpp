// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm67.cpp. Not built.

// NONMATCHING: compiler folds the original shifted flag test into a memory bit-mask test.
// CANDIDATE: MAIN 0x18032e730
void FUN_18032e730(void* self)
{
    void* model = FUN_18020cf90(self, 0);
    float yaw, pitch;
    FUN_1802de0a0(&g_unk_180B66380, g_unk_180B66390, g_unk_180B66394,
        field<cVec*>(self, 0xa8), 3.1415927f, 3.1415927f, &yaw, &pitch);
    field<float>(model, 0x64) = pitch / -3.1415927f;
    field<float>(model, 0x60) = yaw / 3.1415927f;
    if ((g_unk_180B6B2AC >> 29) & 1) return;
    char* base = field<char*>(self, 0xe80);
    size_t table = field<unsigned>(base, size_t(*(unsigned*)base) * 4);
    void* motion = field<void*>(self, 0xf38);
    if (motion == base + field<size_t>(base, table + 0x88) ||
        motion == base + field<size_t>(base, table + 0x2b8) ||
        motion == base + field<size_t>(base, table + 0x2c8) ||
        motion == base + field<size_t>(base, table + 0x2d8)) return;
    void* bone = FUN_18020cfd0(self, 0x18);
    field<unsigned>(field<void*>(bone, 0xa0), 0) = 0xc0014af5;
    field<unsigned>(field<void*>(bone, 0xa0), 4) = 0x3f6617c2;
    field<unsigned>(field<void*>(bone, 0xa0), 8) = 0x3fdb1c43;
    field<unsigned>(bone, 0xb0) = 0xbf0cbe4c;
    field<unsigned __int64>(bone, 0xb4) = 0x3ed31d72;
    field<float>(bone, 0xc0) = 1.0f;
    field<float>(bone, 0xc4) = 1.0f;
    field<float>(bone, 0xc8) = 1.0f;
    FUN_180212270(bone);
    void* parent = FUN_18020cfd0(self, 0xb);
    cMatrix::Multiply(field<cMatrix>(bone, 0x50), field<cMatrix>(parent, 0x50), field<cMatrix>(bone, 0x10));
    void* next = FUN_18020cfd0(self, 0x19);
    cMatrix::Copy(field<cMatrix>(next, 0x50), field<cMatrix>(bone, 0x50));
}

