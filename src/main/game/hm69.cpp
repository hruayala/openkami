#include <cstddef>

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_18030ed20(void*);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030fae0(void*);

// FUNCTION: MAIN 0x180331380
bool FUN_180331380(void* self)
{
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x1803313c0
bool FUN_1803313c0(void* self)
{
    if (field<unsigned char>(self, 0x1225) != 7) return FUN_180302c60(self);
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x1803314b0
void FUN_1803314b0(void* self)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        if (field<unsigned char>(self, 0x1234) == 3) FUN_18030ed20(self);
        FUN_18030f0b0(self, 5, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_180307840(self)) FUN_18030fae0(self);
        return;
    }
}
