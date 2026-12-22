#include "game/cModel.h"
#include <cstddef>
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

template<class T> static T& field(void* p, size_t offset) { return *(T*)((char*)p + offset); }
struct Hma3ObjList { void** begin; void** end; };
extern Hma3ObjList* g_unk_1809C6DB0;
void FUN_180300080(void*);
bool FUN_180305390(void*, unsigned char);
void FUN_180317ae0(void*, unsigned char, unsigned char, unsigned char, unsigned char);
void FUN_180317b00(void*, unsigned char, unsigned char, unsigned char, unsigned char);
bool FUN_18030f230(void*, int, int, float, float, unsigned short);
void FUN_180300a70(void*, unsigned int, int, void*, int);
void FUN_18030fae0(void*);
void FUN_18030ed20(void*);
void FUN_18030b1d0(void*);

static void casOr(void* p, unsigned int mask)
{
    unsigned int old, prev;
    do {
        old = *(volatile unsigned int*)p;
        prev = _InterlockedCompareExchange((volatile long*)p, old | mask, old);
    } while (old != prev);
}
static void setVirtual(void* self, int slot, unsigned char value)
{
    ((void(*)(void*, unsigned char))(*(void***)self)[slot])(self, value);
}

void FUN_180333de0(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool FUN_180334020(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180334570(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180334100
void FUN_180334100(void* self)
{
    if (field<int>(self, 0x1258) == 0x100) FUN_180334570(self);
}

int FUN_180334120(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180334180(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180334300(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_180334400(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180334540
void FUN_180334540(void* self)
{
    switch (field<signed char>(self, 0x1227)) {
    case 0x19: return FUN_180334400(self);
    case 0x1a: return FUN_180334300(self);
    default: return FUN_18030b1d0(self);
    }
}

// NONMATCHING: texture-table construction, register allocation and branch layout differ.
// FUNCTION: MAIN 0x180333de0
void FUN_180333de0(void* self)
{
    FUN_180300080(self);
    casOr((char*)self + 0x11e8, 0x400);
    casOr((char*)self + 0x11e8, 0x80);
    char* archive = field<char*>(self, 0xe80);
    unsigned int* words = (unsigned int*)archive;
    unsigned short variant = field<unsigned short>(self, 0xe3a);
    size_t base = field<size_t>(archive, (size_t)words[words[0]] + 0x78);
    size_t entries = base + field<unsigned int>(archive, base + (size_t)field<unsigned int>(archive, base) * 4);
    hx::Texture* a = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 8));
    hx::Texture* b = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 0x10));
    hx::Texture* c = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 0x18));
    hx::Texture* d = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 0x20));
    hx::Texture* e = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 0x28));
    hx::Texture* f = (hx::Texture*)(archive + base + field<size_t>(archive, entries + 0x30));
    hx::Texture* textures[18] = {a,b,c,d,e,f,a,b,c,d,e,f,a,b,c,d,e,f};
    hx::Texture* texture = variant < 18 ? textures[variant] : nullptr;
    cModelRecord* first = ((cModel*)self)->getModel(0);
    cModelRecord* second = ((cModel*)self)->getModel(1);
    cModelRecord* third = ((cModel*)self)->getModel(2);
    first->setTextures(texture);
    second->setTextures(texture);
    third->setTextures(texture);
    if (variant < 6) {
        field<unsigned int>(second, 0x70) |= 1;
        field<unsigned int>(third, 0x70) |= 1;
    } else if (variant < 11) {
        field<unsigned int>(third, 0x70) |= 1;
    } else {
        field<unsigned int>(second, 0x70) |= 1;
    }
    field<int>(self, 0x1310) = 0;
    if (variant >= 12 && variant <= 17)
        field<wk::math::cVec>(self, 0xc0).setXYZ(1.75f, 1.75f, 1.75f);
}

// NONMATCHING: atomic bit-set instructions and motion selection branch layout differ.
// FUNCTION: MAIN 0x180334180
void FUN_180334180(void* self)
{
    setVirtual(self, 19, 7);
    setVirtual(self, 27, 4);
    field<unsigned char>(self, 0x12c0) = 2;
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11f4, 0x1000000);
    FUN_180317ae0((char*)self + 0x12b8, 0, 0, 30, 30);
    FUN_180317b00((char*)self + 0x12b8, 0, 0, 30, 30);
    int motion;
    if (field<int>(self, 0x1310) == 0) motion = 0x80;
    else if (field<int>(self, 0x1310) == 1) motion = 0x81;
    else { FUN_180334570(self); return; }
    FUN_18030f230(self, motion, 5, 1.0f, 0.0f, 0);
    FUN_180334570(self);
}

// NONMATCHING: atomic bit-set instructions, padding and saved-register slots differ.
// FUNCTION: MAIN 0x180334300
__declspec(noinline) void FUN_180334300(void* self)
{
    setVirtual(self, 19, 7);
    setVirtual(self, 27, 1);
    field<unsigned char>(self, 0x12c0) = 4;
    casOr((char*)self + 0x11ec, 0x80000000);
    casOr((char*)self + 0x11ec, 0x40000000);
    switch (field<unsigned char>(self, 0xe36)) {
    case 0:
        FUN_180300a70(self, field<unsigned int>(self, 0x11e4), 0x10, self, 0);
        ++field<unsigned char>(self, 0xe36);
    case 1:
        if (FUN_18030f230(self, 0x82, 5, 1.0f, 0.0f, 0)) FUN_18030fae0(self);
        break;
    }
}
