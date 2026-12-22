#include "game/SetPieces.h"

void FUN_180203dc0(cObj*, float);
__declspec(noinline) void FUN_180200c70(cObj*);
__declspec(noinline) void FUN_180200d30(cObj*);

void FUN_180200b10(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180200b30
void FUN_180200b30(cObj* self)
{
    switch (*(unsigned char*)((unsigned char*)self + 0x10f7)) {
    case 0: FUN_180203dc0(self, 0.75f); return;
    case 1: FUN_180203dc0(self, 1.0f); return;
    case 2: FUN_180203dc0(self, 1.25f); return;
    }
}

void FUN_180200b70(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180200c70(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180200d30(cObj* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: byte state dispatch, saved registers and return layout differ.
// FUNCTION: MAIN 0x180200b70
void FUN_180200b70(cObj* self)
{
    if (self->m_motionStep == 0) {
        unsigned int* archive = (unsigned int*)self->m_E80;
        unsigned int offset = archive[*archive];
        float frame = (float)(FUN_1801bd480() & 3);
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        unsigned char* base = reinterpret_cast<unsigned char*>(archive);
        unsigned char* motion = base + *reinterpret_cast<__int64*>(base + offset + 0x18);
        void* sub = base + *reinterpret_cast<__int64*>(base + offset + 0x30);
        FUN_1804ba080(self, motion, sub, 8, speed, frame, 0);
        unsigned char delay = FUN_1801bd480();
        ++self->m_motionStep;
        self->m_E3C = delay & 3;
    } else if (self->m_motionStep != 1) return;
    if (FUN_1804b9c80(self)) {
        if (self->m_E3C != 0) { --self->m_E3C; return; }
        *(unsigned int*)((unsigned char*)self + 0xe34) = 1;
    }
}

// NONMATCHING: byte state dispatch and zero motion arguments use different registers.
// FUNCTION: MAIN 0x180200c70
__declspec(noinline) void FUN_180200c70(cObj* self)
{
    if (self->m_motionStep == 0) {
        unsigned int* archive = (unsigned int*)self->m_E80;
        unsigned int offset = archive[*archive];
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        unsigned char* base = reinterpret_cast<unsigned char*>(archive);
        unsigned char* motion = base + *reinterpret_cast<__int64*>(base + offset + 0x20);
        void* sub = base + *reinterpret_cast<__int64*>(base + offset + 0x38);
        FUN_1804ba080(self, motion, sub, 10, speed, 0.0f, 0);
        ++self->m_motionStep;
    } else if (self->m_motionStep != 1) return;
    if (FUN_1804b9c80(self) && (FUN_1801bd480() & 7) == 0) self->m_motionStep = 0;
}
