#include <cstddef>

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_180306070(void*);
void FUN_180306d80(void*, int, int);
void FUN_180331690(void*);
void FUN_1803316f0(void*);
void FUN_18030ed20(void*);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030fae0(void*);

static void setVirtual(void* self, int slot, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}

// FUNCTION: MAIN 0x1803315c0
bool FUN_1803315c0(void* self)
{
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x180331600
bool FUN_180331600(void* self)
{
    if (field<unsigned char>(self, 0x1225) != 7) return FUN_180302c60(self);
    if (!FUN_180302210(self, 1)) return false;
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
}

// FUNCTION: MAIN 0x180331790
void FUN_180331790(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100:
        FUN_180306d80(self, 4, 5);
        setVirtual(self, 19, 7);
        setVirtual(self, 27, 4);
        field<unsigned char>(self, 0x12c0) = 1;
        return;
    case 0x101: return FUN_1803316f0(self);
    case 0x102: return FUN_180331690(self);
    default: return FUN_180306070(self);
    }
}

// FUNCTION: MAIN 0x180331810
void FUN_180331810(void* self)
{
    setVirtual(self, 19, 7);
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
