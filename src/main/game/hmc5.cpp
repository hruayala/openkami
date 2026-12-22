#include "wk/Math.h"
#include <cstddef>

using wk::math::cVec;
template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
void FUN_180300080(void*);
void FUN_18030e6b0(void*, int);
void FUN_18030ec30(void*, int);
void* FUN_18020cf90(void*, int);
void FUN_1802de0a0(const cVec*, float, float, const cVec*, float, float, float*, float*);
extern cVec g_unk_180B66380;
extern float g_unk_180B66390, g_unk_180B66394;

// FUNCTION: MAIN 0x180336790
void FUN_180336790(void* self)
{
    FUN_180300080(self);
    int id = ((int(*)(void*))(*(void***)self)[12])(self);
    switch (id) {
    case 0x4c5: FUN_18030e6b0(self, 0x441); break;
    case 0x4c6: FUN_18030e6b0(self, 0x442); break;
    }
    FUN_18030ec30(self, 1);
}

// FUNCTION: MAIN 0x1803367e0
void FUN_1803367e0(void* self)
{
    void* model = FUN_18020cf90(self, 0);
    float yaw, pitch;
    FUN_1802de0a0(&g_unk_180B66380, g_unk_180B66390, g_unk_180B66394,
                 field<cVec*>(self, 0xa8), 3.1415927f, 3.1415927f, &yaw, &pitch);
    float u = yaw / 3.1415927f;
    field<float>(model, 0x60) = u;
    float v = pitch / -3.1415927f;
    field<float>(model, 0x64) = v;
    field<float>(model, 0x60) = field<unsigned short>(self, 0x1310) / 511.0f + u;
    field<float>(model, 0x64) = field<unsigned short>(self, 0x1310) / 511.0f + v;
    field<unsigned short>(self, 0x1310) = (field<unsigned short>(self, 0x1310) + 1) & 0x1ff;
}
