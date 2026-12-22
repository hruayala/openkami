// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hmb8.cpp. Not built.

// CANDIDATE: MAIN 0x180334b80
void FUN_180334b80(void* self)
{
    void* a = FUN_18020cfd0(self, 0x14);
    void* b = FUN_18020cfd0(self, 0x15);
    void* c = FUN_18020cfd0(self, 0x16);
    void* d = FUN_18020cfd0(self, 0x17);
    unsigned int* archive = field<unsigned int*>(self, 0xe80);
    unsigned char old = field<unsigned char>(self, 0x1340);
    void* motion = field<void*>(self, 0xf38);
    field<unsigned char>(self, 0x1340) = 0;
#define CHECK_MOTION(offset) \
    if (motion == (char*)archive + field<unsigned __int64>(archive, (size_t)archive[*archive] + offset)) \
        field<unsigned char>(self, 0x1340) = 1;
    CHECK_MOTION(0x88)
    CHECK_MOTION(0xe0)
    CHECK_MOTION(0x2b8)
    CHECK_MOTION(0x2c8)
    CHECK_MOTION(0x2d8)
    CHECK_MOTION(0x2e8)
    CHECK_MOTION(0x2f8)
    CHECK_MOTION(0x308)
    CHECK_MOTION(0x318)
    CHECK_MOTION(0x328)
    CHECK_MOTION(0x338)
    CHECK_MOTION(0x348)
    CHECK_MOTION(0x358)
#undef CHECK_MOTION
    if (!field<unsigned char>(self, 0x1340)) {
        field<unsigned int>(a, 0x110) |= 0x809;
        field<unsigned int>(b, 0x110) |= 0x809;
        field<unsigned int>(c, 0x110) |= 0x809;
        field<unsigned int>(d, 0x110) |= 0x809;
    } else if (!old) {
        field<unsigned int>(a, 0x110) &= ~9u;
        field<unsigned int>(b, 0x110) &= ~9u;
        field<unsigned int>(c, 0x110) &= ~9u;
        field<unsigned int>(d, 0x110) &= ~9u;
        field<unsigned int>(a, 0x110) |= 0x800;
        field<unsigned int>(b, 0x110) |= 0x800;
        field<unsigned int>(c, 0x110) |= 0x800;
        field<unsigned int>(d, 0x110) |= 0x800;
    } else {
        field<unsigned int>(a, 0x110) &= ~0x809u;
        field<unsigned int>(b, 0x110) &= ~0x809u;
        field<unsigned int>(c, 0x110) &= ~0x809u;
        field<unsigned int>(d, 0x110) &= ~0x809u;
    }
}

