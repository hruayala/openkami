// Camera override countdown, 0x180467c70..0x180467e80; original class name unknown.
#include "game/CameraTransition.h"
#include "game/Camera.h"
#include "game/GameFlags.h"

using wk::math::cVec;

void FUN_18014ab00(int id);
void FUN_180481490(cCamera* camera, void* owner, cVec origin, float amount, cVec position, float speed);
void FUN_180481570(cCamera* camera, void* owner, cVec origin, float amount);
extern unsigned char g_unk_180B66360;
extern unsigned int g_unk_180B6ACC4;

// FUNCTION: MAIN 0x180467c70
Unk_180467c90* FUN_180467c70(Unk_180467c90* p)
{
    return p;
}

// FUNCTION: MAIN 0x180467c80
void FUN_180467c80(Unk_180467c90*)
{
}

void FUN_180467c90(Unk_180467c90* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180467ca0(Unk_180467c90* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180467d80(void* self, cObj* owner, float amount, cVec position, float speed, unsigned char frames, unsigned char mode);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: the original stores immediates; ours zeroes through eax.
// FUNCTION: MAIN 0x180467c90
void FUN_180467c90(Unk_180467c90* p)
{
    *(unsigned short*)&p->m_0 = 0;
    p->m_2 = 0;
}

// NONMATCHING: branch layout, vector temporary slots and CAS loop register allocation differ.
// FUNCTION: MAIN 0x180467d80
void FUN_180467d80(void* self, cObj* owner, float amount,
                  cVec position, float speed, unsigned char frames, unsigned char mode)
{
    Unk_180467c90* p = (Unk_180467c90*)self;
    cVec origin;
    p->m_2 = mode;
    if (mode == 0)
        FUN_180481490(&g_unk_180B661E0, owner, origin, amount, position, speed);
    else if (mode == 1)
        FUN_180481570(&g_unk_180B661E0, owner, origin, amount);
    p->m_0 = frames;
    p->m_1 = 1;
    volatile unsigned int* word = &g_unk_180B6ACC4;
    unsigned int old;
    do {
        old = *word;
    } while (!casFlag(word, old, old | (1u << 10)));
}
