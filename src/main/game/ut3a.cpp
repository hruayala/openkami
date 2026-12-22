#include "game/EvActors.h"

void FUN_180166eb0(void*);
unsigned char FUN_1803eebc0(void*, int, unsigned char);
extern unsigned char g_unk_1807A1230;
extern unsigned char g_unk_1807A1231;
extern unsigned char g_unk_1807A1232;
unsigned char FUN_1804ff630(ut3a*);

// FUNCTION: MAIN 0x1804ff2f0
ut3a::ut3a()
{
    FUN_180166eb0(m_actorStorage);
}

// FUNCTION: MAIN 0x1804ff500
void ut3a::vf08()
{
    if (FlagCheck(17) || FlagCheck(9)) return;
    switch (m_state) {
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    FLD(this, wk::math::cVec, 0x1030) = **(wk::math::cVec**)((unsigned char*)this + 0xa8);
    unsigned char hit = ((unsigned char (*)(void*))FUN_1801674c0)((unsigned char*)this + 0x1070);
    FLD(this, bool, 0x1188) = hit != 0;
    if (!FUN_1804ff630(this)) {
        void* dat = m_E80;
        FUN_1804b9b70(this, DatEntry64(dat, 3), DatEntry64(dat, 6), 0, 0.0f, 0.0f, 0);
        updateBones();
    }
}

unsigned char FUN_1804ff630(ut3a* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804ff6d0
unsigned char FUN_1804ff6d0(void* self)
{
    if (FUN_1803eebc0((unsigned char*)self + 0x10d8, 6, 1)) return 1;
    if (FLD(self, unsigned char, 0x1188)) return 1;
    return (unsigned char)(((unsigned __int64)FLD(self, unsigned int, 0x10c0) >> 14) & 1);
}

void FUN_1804ff720(ut3a* self, int mode, float speed);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: archive-table reloads, motion-pointer registers and branch layout differ.
// FUNCTION: MAIN 0x1804ff720
void FUN_1804ff720(ut3a* self, int mode, float speed)
{
    void* motion;
    void* blend;
    switch (mode) {
    case 0:
        motion = DatEntry64(self->m_E80, 3);
        blend = DatEntry64(self->m_E80, 6);
        break;
    case 1:
        motion = DatEntry64(self->m_E80, 4);
        blend = 0;
        break;
    case 2:
        motion = DatEntry64(self->m_E80, 5);
        blend = DatEntry64(self->m_E80, 7);
        break;
    default:
        self->updateBones();
        return;
    }
    FUN_1804b9b70(self, (unsigned char*)motion, (unsigned char*)blend, 0, speed, 0.0f, 0);
    self->updateBones();
}
