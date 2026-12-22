#include "game/cModel.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
bool FUN_180302210(void*, int);
void FUN_1803048b0(void*);
void FUN_180317b20(void*, unsigned char, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030fae0(void*);
void FUN_18030b1d0(void*);

static void setVirtual(void* self, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[19])(self, value);
}

bool FUN_180332510(void* self);

// FUNCTION: MAIN 0x180332780
void FUN_180332780(void* self)
{
    char* motion = field<char*>(self, 0xf38);
    cModelRecord* model = ((cModel*)self)->getModel(4);
    char* archive = field<char*>(self, 0xe80);
    unsigned int* words = (unsigned int*)archive;
    size_t offset = words[words[0]];
    if (motion != archive + field<size_t>(archive, offset + 0xb0) &&
        motion != archive + field<size_t>(archive, offset + 0x2b8)) {
        if (motion == archive + field<size_t>(archive, offset + 0x2c8)) {
            float frame = field<float>(self, 0xf48);
            if (70.0f > frame || frame > 98.0f) goto increase;
            float alpha = field<float>(model, 0x5c) - 0.05f;
            field<float>(model, 0x5c) = alpha;
            if (!(0.0f > alpha)) return;
        }
        field<float>(model, 0x5c) = 0.0f;
        return;
    }
increase:
    float alpha = field<float>(model, 0x5c) + 0.05f;
    field<float>(model, 0x5c) = alpha;
    if (alpha > 1.0f) field<float>(model, 0x5c) = 1.0f;
}

void FUN_180332860(void* self);

__declspec(noinline) void FUN_180332900(void* self);

__declspec(noinline) void FUN_180332980(void* self);

// FUNCTION: MAIN 0x180332a30
void FUN_180332a30(void* self)
{
    switch (field<signed char>(self, 0x1227)) {
    case 0x19: return FUN_180332980(self);
    case 0x1a: return FUN_180332900(self);
    default: return FUN_18030b1d0(self);
    }
}

// NONMATCHING: compiler reduces jump-table bounds and adds a byte remapping table.
// FUNCTION: MAIN 0x180332510
bool FUN_180332510(void* self)
{
    switch (field<signed char>(self, 0x1234)) {
    case 1: case 2: case 4: case 5: case 0x16: case 0x17: case 0x19: case 0x1b: case 0x1c:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x19);
    case 3:
        return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, 0x1a);
    case 6: case 7: case 8: case 9: case 10: case 11:
    case 12: case 13: case 14: case 15: case 16: return FUN_180302210(self, 1);
    default: return false;
    }
}

// NONMATCHING: atomic high-bit set uses OR instead of BTS.
// FUNCTION: MAIN 0x180332860
void FUN_180332860(void* self)
{
    setVirtual(self, 7);
    ((void(*)(void*, unsigned char))(*(void***)self)[27])(self, 4);
    field<unsigned char>(self, 0x12c0) = 1;
    volatile long* flag = (volatile long*)((char*)self + 0x11ec);
    unsigned int old, prev;
    do {
        old = *flag;
        prev = _InterlockedCompareExchange(flag, old | 0x80000000, old);
    } while (old != prev);
    FUN_1803048b0(self);
    FUN_18030f230(self, 3, 5, 1.0f, 0.0f, 0);
}

// NONMATCHING: timer argument setup uses a byte move and different scheduling.
// FUNCTION: MAIN 0x180332900
__declspec(noinline) void FUN_180332900(void* self)
{
    setVirtual(self, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    if (field<unsigned char>(self, 0xe37) == 0)
        FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x81, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
}

// NONMATCHING: high-bit tests use signed comparisons and timer argument setup differs.
// FUNCTION: MAIN 0x180332980
__declspec(noinline) void FUN_180332980(void* self)
{
    if (field<unsigned char>(self, 0xe36) == 0 && field<int>(self, 0x11e8) < 0)
        field<unsigned char>(self, 0xe37) = 1;
    setVirtual(self, 7);
    field<unsigned char>(self, 0x12c0) = 1;
    if (field<unsigned char>(self, 0xe37) == 0)
        FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x80, 5, 1.0f, 0.0f, 0) &&
        (field<unsigned char>(self, 0xe37) == 0 || field<int>(self, 0x11e8) >= 0))
        FUN_18030fae0(self);
}
