// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hmc1.cpp. Not built.

// NONMATCHING: the original uses a jump table for a single active case; the compiler folds this switch.
// CANDIDATE: MAIN 0x1803360c0
__declspec(noinline) bool FUN_1803360c0(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 0x11: return FUN_180302210(self, 0);
    default: return false;
    }
}

// NONMATCHING: atomic bit-set instructions, vector temporary lifetimes and state branch layout differ.
// CANDIDATE: MAIN 0x180336270
__declspec(noinline) void FUN_180336270(void* self)
{
    setVirtual(self, 19, 7);
    setVirtual(self, 27, 1);
    field<unsigned char>(self, 0x12c0) = 2;
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    FUN_180317b20((char*)self + 0x1278, 5, 0);
    cVec center(16005.8f, -9975.3f, 9999.8f, 1.0f);
    void* player = FUN_1802dbac0();
    cVec* pos = field<cVec*>(self, 0xa8);
    float angle = atan2f(pos->x - center.x, pos->z - center.z);
    cVec* playerPos = field<cVec*>(player, 0xa8);
    float delta = FUN_18013f2e0(atan2f(playerPos->x - center.x, playerPos->z - center.z) - angle);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0: {
        FUN_18030f230(self, 0x11, 5, 1.0f, 0.0f, 0);
        if (0.7853982f > (float)fabs((double)delta)) {
            FUN_18020e210(self, field<cVec*>(player, 0xa8), 0.2617994f);
        } else {
            delta = delta > 0.0f ? 0.08726646f : -0.08726646f;
            cVec target(0.0f, 0.0f, 37.0f, 1.0f);
            float nextAngle = FUN_18013f2e0(delta + angle);
            FUN_1801bde90(&target, &target, nextAngle);
            cVec::AddXYZ(target, target, center);
            target.w = 1.0f;
            FUN_18020e210(self, &target, 0.2617994f);
        }
        if (!FUN_180300bd0(self)) field<unsigned char>(self, 0xe36) = 2;
        else if (FUN_180300b20(self, 30.0f, 1.0471976f)) field<unsigned char>(self, 0xe36) = 1;
        break;
    }
    case 1:
        if (FUN_18030f230(self, 0x81, 5, 1.0f, 0.0f, 0)) field<unsigned char>(self, 0xe36) = 0;
        else if (field<float>(self, 0xf48) > 12.0f && field<float>(self, 0xf48) < 18.0f)
            FUN_180300880(self, 7, -1.7f, -0.4f, 5.0f, 20.0f, 0);
        break;
    case 2:
        FUN_18030f0b0(self, 0x23, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
        // fall through
    case 3:
        if (FUN_180307840(self)) field<unsigned char>(self, 0xe36) = 2;
        if (FUN_180300bd0(self)) field<unsigned char>(self, 0xe36) = 0;
        break;
    }
}

