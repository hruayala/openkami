// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/an2c.cpp. Not built.

// NONMATCHING: mode dispatch uses conditional tail jumps instead of a local branch and tail jump.
// CANDIDATE: MAIN 0x180200b10
void FUN_180200b10(cObj* self)
{
    if (self->m_motionMode == 0) FUN_180200d30(self);
    else if (self->m_motionMode == 1) FUN_180200c70(self);
}

// NONMATCHING: motion switch return tails and saved registers differ.
// CANDIDATE: MAIN 0x180200d30
__declspec(noinline) void FUN_180200d30(cObj* self)
{
    switch (self->m_motionStep) {
    case 0: {
        unsigned int* archive = (unsigned int*)self->m_E80;
        unsigned int offset = archive[*archive];
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        unsigned char* base = reinterpret_cast<unsigned char*>(archive);
        unsigned char* motion = base + *reinterpret_cast<__int64*>(base + offset + 0x20);
        void* sub = base + *reinterpret_cast<__int64*>(base + offset + 0x38);
        FUN_1804ba080(self, motion, sub, 10, speed, 0.0f, 0);
        ++self->m_motionStep;
    }
    case 1:
        if (FUN_1804b9c80(self) && (FUN_1801bd480() & 7) == 0) self->m_motionStep = 2;
        return;
    case 2: {
        unsigned int* archive = (unsigned int*)self->m_E80;
        unsigned int offset = archive[*archive];
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        unsigned char* base = reinterpret_cast<unsigned char*>(archive);
        unsigned char* motion = base + *reinterpret_cast<__int64*>(base + offset + 0x28);
        void* sub = base + *reinterpret_cast<__int64*>(base + offset + 0x40);
        FUN_1804ba080(self, motion, sub, 10, speed, 0.0f, 0);
        ++self->m_motionStep;
    }
    case 3:
        if (FUN_1804b9c80(self)) self->m_motionStep = 0;
        return;
    }
}

