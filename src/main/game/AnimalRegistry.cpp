#include "game/AnimalRegistry.h"
#include "game/cObj.h"

using wk::math::cVec;

extern cObj* g_unk_1809C1D30[];
extern unsigned short g_unk_1809C1E30;
extern unsigned char* g_unk_180B205C0;

cObj* FUN_1802da050(unsigned int, const cVec*, const cVec*, int, float, float, float,
    unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned short, int, void*);
bool FUN_1804363c0(void*, unsigned int);
float FUN_1802ddf90(const cVec*, float, const cVec*, float);

template<class T> static __forceinline T& animalField(void* object, unsigned int offset)
{
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(object) + offset);
}

// FUNCTION: MAIN 0x180206340
unsigned int FUN_180206340(cObj* object)
{
    for (unsigned int i = 0; i < 32; ++i) {
        if (g_unk_1809C1D30[i] == object) {
            g_unk_1809C1D30[i] = 0;
            --g_unk_1809C1E30;
            return i;
        }
    }
    return ~0u;
}

// FUNCTION: MAIN 0x180206380
cObj* FUN_180206380(const cVec* position, float radius, unsigned int flags)
{
    cObj* object;
    for (unsigned int i = 0; i < 32; ++i) {
        object = g_unk_1809C1D30[i];
        if (object && (!flags || (animalField<unsigned int>(object, 0x10fc) & flags)) &&
            ((static_cast<unsigned char>(animalField<unsigned char>(object, 0xe34) - 2) & 0xfd) != 0)) {
            cVec delta = *position - *object->m_worldPos;
            if (!(delta.squareMag() > radius * radius)) return object;
        }
    }
    return object;
}

// FUNCTION: MAIN 0x180206430
void FUN_180206430(AnimalRegistry* registry)
{
    cObj** slot = registry->objects;
    __int64 blocks = 4;
    do {
        slot[0] = 0; slot[1] = 0; slot[2] = 0; slot[3] = 0;
        slot[4] = 0; slot[5] = 0; slot[6] = 0; slot[7] = 0;
        slot += 8;
    } while (--blocks);
    registry->count = 0;
}

// FUNCTION: MAIN 0x180206490
cObj* FUN_180206490(cObj* self, float radius)
{
    for (unsigned int i = 0; i < 32; ++i) {
        cObj* object = g_unk_1809C1D30[i];
        if (object && object != self) {
            int id = object->getE88();
            if (id == self->getE88()) {
                cVec delta = *self->m_worldPos - *object->m_worldPos;
                if (!(delta.squareMag() > radius * radius)) return object;
            }
        }
    }
    return 0;
}

cObj* FUN_180206590(unsigned int id, const cVec* position, const cVec* rotation, int index, unsigned char kind, unsigned char a, unsigned char b, unsigned char c, float sx, float sy, float sz, unsigned char d);  // lifted (src/main/lifted); hand-written: src/candidates/main
