#include "game/HumanPlacement.h"
#include "game/GameFlags.h"

using wk::math::cVec;
typedef unsigned char u8;
typedef unsigned int u32;
template<class T> static inline T& field(const void* p, size_t offset) { return *(T*)((char*)p + offset); }
extern u8 g_unk_1809C5230[], g_unk_180AF7EE0[], g_unk_180B65F60[], g_unk_180B4DFF0[];
extern void* g_unk_180B6B238;
extern float g_unk_180B66380, g_unk_180B66388, g_unk_180B66394;
void FUN_1801885b0(void*, int);
char FUN_180189170(void*, int);
char FUN_180189430(void*, int, int);
void* FUN_180189be0(void*, int);
char FUN_1801890b0(void*);
void FUN_18035a780(void*);
void FUN_18044f460(void*, int);
int FUN_18044f5d0(void*, const void*);
void FUN_1803efe60(void*, u8, short*, int*);
char FUN_180493950(void*, const cVec*, float);
float FUN_1804935b0(void*, const cVec*);
float FUN_18013f2e0(float);
void* FUN_1802dbac0();
void* FUN_1801b16c0(void*, int);
void FUN_1802ff900(void**, cVec*, float*);
void FUN_1803100e0(void*, int);
void FUN_180305120(void*);
void* FUN_1802da050(int, const cVec*, const cVec*, u32, float, float, float,
                  u8, u8, u8, u8, u8, unsigned short, int, void*);
char FUN_1803137f0(HumanPlacement*);
char FUN_180313890(HumanPlacement*);
char FUN_180313950(HumanPlacement*);
char FUN_180313a10(HumanPlacement*);
char FUN_180313a60(HumanPlacement*);
char FUN_180313b50(HumanPlacement*);
char FUN_180313c20(HumanPlacement*);
void FUN_180314190(HumanPlacement*, HumanPlacementManager*, int, u8, u8, u32, float);
void FUN_180312bb0(HumanPlacement*);
void FUN_180312c20(HumanPlacement*);
char FUN_180312cf0(HumanPlacement*);
char FUN_180313170(HumanPlacement*);
void FUN_1803135b0(HumanPlacement*);
char FUN_180313710(HumanPlacement*);
char FUN_180313790(HumanPlacement*);
char FUN_1803138d0(HumanPlacement*);
char FUN_1803139a0(HumanPlacement*);
char FUN_180313ad0(HumanPlacement*);
char FUN_180313bb0(HumanPlacement*);
void FUN_180314280(HumanPlacement*);

// FUNCTION: MAIN 0x180312bb0
__declspec(noinline) void FUN_180312bb0(HumanPlacement* p)
{
    if (p->flags & 0x800) { FUN_1801885b0(g_unk_1809C5230, p->subResource); p->flags &= 0xF7FF; }
    if (p->subObject) { FUN_18035a780(p->subObject); p->subObject = 0; }
    p->subTimer = 2; p->substate = 1;
    if (p->status & 1) p->subTimer = 10;
}

__declspec(noinline) void FUN_180312c20(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180312cf0
__declspec(noinline) char FUN_180312cf0(HumanPlacement* p)
{
    cVec rotation(0.0f, p->yaw, 0.0f, 1.0f);
    p->subObject = FUN_1802da050(p->subResource, &p->position, &rotation,
        ((u32)p->variant << 16) | (int)(char)p->id, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0);
    if (p->subObject) {
        FUN_1803100e0(p->subObject, p->resource);
        field<u8>(p->subObject, 0x1075) = p->id; p->flags &= 0xF7FF;
    }
    return p->subObject != 0;
}

__declspec(noinline) bool FUN_180312dd0(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180312f90
__declspec(noinline) int FUN_180312f90(HumanPlacement* p, cVec* position, float* yaw)
{
    short entry; int type;
    FUN_1803efe60(g_unk_180AF7EE0, p->id, &entry, &type);
    int result;
    if (type == 9) {
        void* player = FUN_1802dbac0(); *position = *field<cVec*>(player, 0xA8);
        if (yaw) *yaw = field<float>(player, 0xB4);
        result = 0;
    } else {
        if (entry == -1) { position->setXYZ(0.0f, 0.0f, 0.0f); if (yaw) *yaw = 0; result = type != 10 && type < 0x200 ? 2 : 1; }
        else {
            void* data = FUN_1801b16c0(g_unk_180B6B238, entry);
            void* cursor = (char*)data + field<u32>(data, 4);
            FUN_1802ff900(&cursor, position, yaw);
            result = type != 10 && type < 0x200 ? (type == -3 ? 2 : 0) : 1;
        }
    }
    unsigned short flags = p->flags;
    if (flags & 1) return 1; if (flags & 0x40) return 1; if (flags & 2) return 1;
    if (flags & 4) result = 2;
    return result;
}

__declspec(noinline) char FUN_180313170(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) bool FUN_180313210(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_1803132c0(HumanPlacementManager* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_180313450(HumanPlacementManager* p, int resource);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_1803134a0(HumanPlacementManager* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1803135b0
__declspec(noinline) void FUN_1803135b0(HumanPlacement* p)
{
    switch (p->state) {
    case 1: if (!FUN_180313a60(p)) break;
    case 2: if (!FUN_1803138d0(p)) break;
    case 3: if (!FUN_180313950(p)) break;
    case 4: if (!FUN_180313ad0(p)) break;
    case 5: if (!FUN_180313b50(p)) break;
    case 6: if (!FUN_1803139a0(p)) break;
    case 7: if (!FUN_180313a10(p)) break;
    case 8: if (!FUN_180313bb0(p)) break;
    case 9: if (!FUN_180313c20(p)) break;
    case 10: if (!FUN_180313890(p)) break;
    case 11: FUN_1803137f0(p); break;
    }
    switch (p->substate) {
    case 1: if (!FUN_180313710(p)) return;
    case 2: if (!FUN_180313790(p)) return;
    case 3: if (!FUN_180313170(p)) FUN_180312bb0(p); break;
    }
}

__declspec(noinline) char FUN_180313710(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_180313790(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1803138d0
__declspec(noinline) char FUN_1803138d0(HumanPlacement* p)
{
    p->flags &= 0xFFEF;
    if (!FUN_180189430(g_unk_1809C5230, p->resource, 0)) {
        p->status |= 1; p->timer = 8; p->state = 1; ++p->owner->retries; return 0;
    }
    p->owner->retries = 0; p->flags |= 0x200; p->state = 3; return 1;
}

__declspec(noinline) char FUN_1803139a0(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180313ad0
__declspec(noinline) char FUN_180313ad0(HumanPlacement* p)
{
    if (!p->extraResource) { p->state = 5; return 1; }
    if (!FUN_180189430(g_unk_1809C5230, p->extraResource, 0)) {
        p->status |= 1; FUN_180312c20(p); ++p->owner->retries; return 0;
    }
    p->owner->retries = 0; p->flags |= 0x400; p->state = 5; return 1;
}

// NONMATCHING: handle check uses test/js instead of cmp -1/jle.
// FUNCTION: MAIN 0x180313bb0
__declspec(noinline) char FUN_180313bb0(HumanPlacement* p)
{
    if (!p->extraResource) { p->state = 9; return 1; }
    void* data = FUN_180189be0(g_unk_1809C5230, p->extraResource);
    u32 offset = field<u32>(data, static_cast<size_t>(field<u32>(data, 0)) * 4);
    long long reference = field<long long>(data, (size_t)offset + 0x20);
    p->extraHandle = FUN_18044f5d0(g_unk_180B4DFF0, (char*)data + reference);
    if (p->extraHandle <= -1) { p->status |= 1; FUN_180312c20(p); return 0; }
    p->state = 9; return 1;
}

// FUNCTION: MAIN 0x180313c70
__declspec(noinline) void FUN_180313c70(HumanPlacementManager* p)
{
    for (u32 i = 0; i < p->count; ++i) {
        HumanPlacement* entry = &p->entries[i]; entry->flags &= 0xEFFF; FUN_180312c20(entry);
        if (entry->flags & 0x800) { FUN_1801885b0(g_unk_1809C5230, entry->subResource); entry->flags &= 0xF7FF; }
        if (entry->subObject) { FUN_18035a780(entry->subObject); entry->subObject = 0; }
        entry->substate = 1; entry->subTimer = 2; if (entry->status & 1) entry->subTimer = 10;
    }
}

template<unsigned short Mask, bool Invert = false>
static __forceinline void placementFlag(HumanPlacementManager* p, char id, char value)
{
    u32 i = 0;
    if (id == -1) {
        if (p->count) do { if ((value != 0) != Invert) p->entries[i].flags |= Mask; else p->entries[i].flags &= ~Mask; ++i; } while (i < p->count);
    } else if (p->count) {
        HumanPlacement* entry = p->entries;
        while ((char)entry->id != id) { ++i; ++entry; if (p->count <= i) return; }
        if ((value != 0) != Invert) p->entries[i].flags |= Mask; else p->entries[i].flags &= ~Mask;
    }
}

void FUN_180313da0(HumanPlacementManager* p, char id, char value);  // lifted (src/main/lifted); hand-written: src/candidates/main
void FUN_180313e50(HumanPlacementManager* p, char id, char value);  // lifted (src/main/lifted); hand-written: src/candidates/main
void FUN_180313f00(HumanPlacementManager* p, char id, char value);  // lifted (src/main/lifted); hand-written: src/candidates/main
void FUN_180313ff0(HumanPlacementManager* p, char id, char value);  // lifted (src/main/lifted); hand-written: src/candidates/main
void FUN_180314090(HumanPlacementManager* p, char id, char value);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180314130
void FUN_180314130(HumanPlacementManager* p, int resource, u8 variant, u8 id, u32 flags)
{
    if (p->count != 48) { FUN_180314190(&p->entries[p->count], p, resource, variant, id, flags, p->range); ++p->count; }
}

__declspec(noinline) void FUN_180314280(HumanPlacement* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: handle checks use test/js instead of cmp -1/jle.
// FUNCTION: MAIN 0x180312c20
__declspec(noinline) void FUN_180312c20(HumanPlacement* p)
{
    if (p->flags & 0x200) { FUN_1801885b0(g_unk_1809C5230, p->resource); p->flags &= 0xFDFF; }
    if (p->flags & 0x400) { FUN_1801885b0(g_unk_1809C5230, p->extraResource); p->flags &= 0xFBFF; }
    if (p->handle >= 0) { FUN_18044f460(g_unk_180B4DFF0, p->handle); p->handle = -1; }
    if (p->extraHandle >= 0) { FUN_18044f460(g_unk_180B4DFF0, p->extraHandle); p->extraHandle = -1; }
    if (p->object) { FUN_18035a780(p->object); p->object = 0; }
    if (p->extraObject) { FUN_18035a780(p->extraObject); p->extraObject = 0; }
    p->state = 1; p->timer = 2;
}

// NONMATCHING: combined flag tests and kind-dispatch operand widths differ.
// FUNCTION: MAIN 0x180313210
__declspec(noinline) bool FUN_180313210(HumanPlacement* p)
{
    unsigned short flags = p->flags;
    if (flags & 0x1000) return true;
    if (!FlagCheck(38)) {
        if (flags & 1) return true; if (flags & 0x40) return true; if (flags & 2) return true;
        if (!(flags & 4) && !(flags & 8) && !(flags & 0x2000)) {
            if ((flags & 0x10) && FUN_180189be0(g_unk_1809C5230, p->resource)) return false;
            int type; FUN_1803efe60(g_unk_180AF7EE0, p->id, 0, &type);
            if (type != -3) { if (!p->kind) return p->distance <= p->range; if (p->kind == 1) return true; }
        }
    }
    return false;
}

// FUNCTION: MAIN 0x180313450
__declspec(noinline) char FUN_180313450(HumanPlacementManager* p, int resource)
{
    if (FlagCheck(98)) return 1;
    for (u32 i = 0; i < p->count; ++i) if (p->entries[i].resource == resource) return (u8)p->entries[i].flags >> 5 & 1;
    return 0;
}

// NONMATCHING: combined flag tests and kind-dispatch operand widths differ.
// FUNCTION: MAIN 0x180313170
__declspec(noinline) char FUN_180313170(HumanPlacement* p)
{
    if (!FlagCheck(38)) {
        unsigned short flags = p->flags;
        if (!(flags & 1) && !(flags & 0x40) && !(flags & 2) && !(flags & 4) && !(flags & 8) && !(flags & 0x2000) && !(p->status & 1) && !p->object) {
            int type; FUN_1803efe60(g_unk_180AF7EE0, p->id, 0, &type);
            if (type != -3) {
                if (!p->kind) return FUN_180493950(g_unk_180B65F60, &p->position, p->nearRange);
                if (p->kind == 1) return 1;
            }
        }
    }
    return 0;
}
