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

void FUN_18032cec0(void*);
bool FUN_180314e70(void*);
__declspec(noinline) bool FUN_18032cbd0(void*);
void FUN_18032ce30(void*);
void FUN_18032cfd0(void*);
void FUN_18032cf50(void*);

void FUN_18032ca40(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_18032cbd0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_18032cca0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032cda0
__declspec(noinline) void FUN_18032cda0(void* self)
{
    setVirtual(self, 19, 3); setVirtual(self, 27, 2);
    field<unsigned char>(self, 0x12c0) = 2;
    FUN_1803048b0(self);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_18030f0b0(self, 0x25, 5, 1.0f, 0.0f, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_180307840(self)) field<unsigned char>(self, 0xe36) = 0;
        return;
    }
}

__declspec(noinline) void FUN_18032ce30(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18032cf20
void FUN_18032cf20(void* self)
{
    switch (field<int>(self, 0x1258)) {
    case 0x100: FUN_18032cec0(self); return;
    case 0x101: FUN_18032ce30(self); return;
    case 0x102: FUN_18032cda0(self); return;
    default: FUN_180306070(self); return;
    }
}

__declspec(noinline) void FUN_18032cf50(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18032cfd0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18032d080(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: CAS register allocation and bit-set instruction selection differ.
// FUNCTION: MAIN 0x18032ce30
__declspec(noinline) void FUN_18032ce30(void* self)
{
    setVirtual(self, 19, 8); setVirtual(self, 27, 4);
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
// FUNCTION: MAIN 0x18032cf50
__declspec(noinline) void FUN_18032cf50(void* self)
{
    setVirtual(self, 19, 8);
    field<unsigned char>(self, 0x12c0) = 1;
    if (!field<char>(self, 0xe37)) FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x92, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
}

// NONMATCHING: flag tests use signed memory comparisons and helper byte-argument setup differs.
// FUNCTION: MAIN 0x18032cfd0
__declspec(noinline) void FUN_18032cfd0(void* self)
{
    if (!field<char>(self, 0xe36) && field<int>(self, 0x11e8) < 0) field<unsigned char>(self, 0xe37) = 1;
    setVirtual(self, 19, 8);
    field<unsigned char>(self, 0x12c0) = 1;
    if (!field<char>(self, 0xe37)) FUN_180317b20((char*)self + 0x1278, 2, 0);
    if (FUN_18030f230(self, 0x91, 5, 1.0f, 0.0f, 0) &&
        (!field<char>(self, 0xe37) || field<int>(self, 0x11e8) >= 0)) FUN_18030fae0(self);
}

// NONMATCHING: compiler reverses the conditional tail-call branch.
// FUNCTION: MAIN 0x18032cca0
bool FUN_18032cca0(void* self)
{
    if (field<char>(self, 0x1225) == 8) return FUN_18032cbd0(self);
    return FUN_180314e70(self);
}
