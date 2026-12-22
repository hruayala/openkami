#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
static void setVirtual(void* self, int slot, unsigned char value) {
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}
static bool interact(void* self, unsigned char id) {
    return ((bool(*)(void*, unsigned char))(*(void***)self)[25])(self, id);
}
void* FUN_18020cf90(void*, int);
bool FUN_180302210(void*, int);
bool FUN_180302c60(void*);
void FUN_1803048b0(void*);
void FUN_180306070(void*);
void FUN_180306d80(void*, int, int);
void FUN_18032d590(void*);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_18030f0b0(void*, int, int, float, float, unsigned short);
bool FUN_180307840(void*);
void FUN_18030ed20(void*);
void FUN_18030fae0(void*);
void FUN_180317b20(void*, unsigned char, unsigned char);
static char* motionAt(char* base, size_t table, size_t offset) {
    return base + field<size_t>(base, table + offset);
}

void FUN_18032d0c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_18032d270(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032d340
bool FUN_18032d340(void* self)
{
    if (!FUN_180302210(self, 1)) return false;
    return interact(self, 0x1a);
}

bool FUN_18032d380(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032d4c0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032d5f0
void FUN_18032d5f0(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100:
        FUN_180306d80(self, 4, 5);
        setVirtual(self, 19, 8); setVirtual(self, 27, 4);
        field<unsigned char>(self, 0x12c0) = 1;
        return;
    case 0x101: FUN_18032d590(self); return;
    case 0x102: FUN_18032d4c0(self); return;
    default: FUN_180306070(self); return;
    }
}

__declspec(noinline) void FUN_18032d670(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032d6f0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032d7a0
__declspec(noinline) void FUN_18032d7a0(void* self)
{
    setVirtual(self, 19, 8);
    field<unsigned char>(self, 0x12c0) = 1;
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        if (field<char>(self, 0x1234) == 3) FUN_18030ed20(self);
        FUN_18030f0b0(self, 5, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_180307840(self)) FUN_18030fae0(self);
        return;
    }
}

void FUN_18032d830(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: compiler uses byte comparisons instead of signed state subtraction dispatch.
// FUNCTION: MAIN 0x18032d380
bool FUN_18032d380(void* self)
{
    if (field<char>(self, 0x1225) == 8) {
        if (!FUN_180302210(self, 1)) return false;
        return interact(self, 0x1a);
    }
    if (field<char>(self, 0x1225) == 9) return FUN_18032d270(self);
    return FUN_180302c60(self);
}

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x18032d4c0
__declspec(noinline) void FUN_18032d4c0(void* self)
{
    setVirtual(self, 19, 9); setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 1;
    unsigned old, prev;
    do {
        old = field<volatile unsigned>(self, 0x11ec);
        prev = _InterlockedCompareExchange((volatile long*)((char*)self + 0x11ec), old | 0x80000000u, old);
    } while (prev != old);
    FUN_1803048b0(self);
    FUN_18030f230(self, 0x93, 5, 1.0f, 0.0f, 0);
}

// NONMATCHING: helper byte-argument setup and scheduling differ.
// FUNCTION: MAIN 0x18032d670
__declspec(noinline) void FUN_18032d670(void* self)
{
    setVirtual(self, 19, 9);
    field<unsigned char>(self, 0x12c0) = 1;
    if (!field<char>(self, 0xe37)) FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x92, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
}

// NONMATCHING: flag tests use signed memory comparisons and helper byte-argument setup differs.
// FUNCTION: MAIN 0x18032d6f0
__declspec(noinline) void FUN_18032d6f0(void* self)
{
    if (!field<char>(self, 0xe36) && field<int>(self, 0x11e8) < 0) field<unsigned char>(self, 0xe37) = 1;
    setVirtual(self, 19, 9);
    field<unsigned char>(self, 0x12c0) = 1;
    if (!field<char>(self, 0xe37)) FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x91, 5, 1.0f, 0.0f, 0) &&
        (!field<char>(self, 0xe37) || field<int>(self, 0x11e8) >= 0)) FUN_18030fae0(self);
}
