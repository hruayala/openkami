// ut89: three-bone incremental motion.
#include "game/cObjBase.h"
#include "game/Common.h"
#include "game/GameFlags.h"

extern unsigned char g_unk_180799B50[];
extern const char g_unk_180672110[];
void FUN_180199e50(void*, unsigned int, void*);
template<class T> static T& field(void* p, unsigned int offset) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + offset);
}
void FUN_180652910(cObjBase* self);

unsigned char FUN_1806527d0(cObjBase* self);

void FUN_180652840(cObjBase* self);

// FUNCTION: MAIN 0x1806528c0
void FUN_1806528c0(cObjBase* self) {
    field<wk::math::cVec>(self, 0xc0) = wk::math::cVec(4.0f, 4.0f, 4.0f, 1.0f);
}

void FUN_180652910(cObjBase* self);

// FUNCTION: MAIN 0x1806527d0
unsigned char FUN_1806527d0(cObjBase* self) {
    if (!self->loadModel()) return 0;
    void* data = DatFindEntry2(self->m_E80, g_unk_180672110, 0);
    FUN_180199e50(g_unk_180799B50, 0x2a1, data);
    self->setFlag2000();
    field<unsigned long long>(self, 0x1078) = 0;
    field<unsigned int>(self, 0x1074) = 0;
    field<unsigned long long>(self, 0x1080) = 0;
    field<unsigned int>(self, 0x1088) = 0;
    return 1;
}

// NONMATCHING: equivalent state branches use different comparison and block ordering.
// FUNCTION: MAIN 0x180652840
void FUN_180652840(cObjBase* self) {
    unsigned int flags = field<unsigned int>(self, 0xd40);
    if ((flags & 0x10000000) || FlagCheck(17) || (flags & 2) || field<float>(self, 0xd2c) == 0.0f) return;
    if (self->m_state < 2) FUN_180652910(self);
    else if (self->m_state == 4) self->vf10();
    self->updateBones();
}

// NONMATCHING: branch ordering and target-load scheduling differ.
// FUNCTION: MAIN 0x180652910
void FUN_180652910(cObjBase* self) {
    float* value = &field<float>(self, 0x1080);
    for (unsigned int i = 0; i < 3; ++i, ++value) {
        cParts* bone = self->getBone(i);
        signed char direction = field<signed char>(self, 0x1071);
        if (direction == -1) {
            float next = *value - 0.0005f;
            *value = next;
            if (value[-3] > next) *value = value[-3];
        } else if (direction == 1) {
            float next = *value + 0.0005f;
            *value = next;
            if (next > value[-3]) *value = value[-3];
        }
        field<float>(bone, 0xb8) = *value + field<float>(bone, 0xb8);
    }
}
