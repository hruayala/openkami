#include <cstddef>

template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
void* FUN_18020cfd0(void*, int);
void FUN_180212270(void*);
void FUN_180212390(void*, unsigned int);

// FUNCTION: MAIN 0x18032d910
void FUN_18032d910(void* self)
{
    ++field<unsigned short>(self, 0x1310);
    if (field<unsigned short>(self, 0x1310) >= 240)
        field<unsigned short>(self, 0x1310) -= 240;
    void* bone = FUN_18020cfd0(self, 0x14);
    field<float>(bone, 0xb8) = (float(field<unsigned short>(self, 0x1310)) * 6.2831855f) / 240.0f - 3.1415927f;
    FUN_180212270(bone);
    FUN_180212390(bone, field<unsigned>(self, 0xd40));
}
