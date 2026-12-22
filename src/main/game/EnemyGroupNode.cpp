#include "game/EnemyGroupNode.h"
#include "game/GameFlags.h"
#include "wk/Math.h"
#include "wk/mem/Heap.h"
#include <cstring>
#include <cmath>

using wk::math::cVec;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/F6Rd.h"
#endif
template<class T> inline T& at(const void* p, size_t n) { return *(T*)((char*)p + n); }

extern GroupResource g_unk_18079F4B0[75];
extern ObjectList* g_unk_1809C6DA8;
extern ObjectList* g_unk_1809C6DB0;
extern ObjectList* g_unk_1809C6C18;
extern EnemyGroupNode* g_unk_1809C2190;
extern EnemyGroupNode g_unk_1809C2230[110];
extern EnemyGroupNode* g_unk_1809C2158;
extern void* g_unk_1809C4490[80];
extern int g_unk_1809C4710[4], g_unk_1809C4720[4], g_unk_1809C4730[4];
extern int g_unk_1809C4740[4], g_unk_1809C4750[4];
extern int g_unk_1809C4760;
extern u32 g_unk_1809C4764;
extern float g_unk_1809C2160[4], g_unk_1809C2170;
extern u8 g_unk_1809C2220, g_unk_1809C2221, g_unk_1809C2222;
extern void* g_unk_1809C2228;
extern unsigned short g_unk_180B6B240, g_unk_180B664CA;
extern u32 g_unk_180B661D4;
extern u8 g_unk_180899FB0[], g_unk_180B65F60[], g_unk_1809C1E40[];
extern u8 g_unk_180B661E0[], g_unk_180B6A9B0[], g_unk_180B4DFF0[];
extern u8 g_unk_180B65270[], g_unk_180B66800[], g_unk_1809A7BF0[];
extern u8 g_unk_1809C5250[], g_unk_1809C1F50[];
extern void* g_unk_180B321C0;
extern void* g_unk_180B205C0;
extern void* g_unk_1807A9040;
extern void* g_unk_1807A90B8;
extern void* g_unk_1807AA0A0;
extern u32 g_unk_1809C6A60;
extern const float g_unk_18067E900[], g_unk_18067E8D8[];
extern const signed char g_unk_18079F960[16];

void FUN_1801885b0(void*, int);
char FUN_180189170(void*, int);
char FUN_180189430(void*, int, int);
void FUN_180189e60(void*, int, int);
char FUN_1801890b0(void*);
void FUN_18018a1e0(void*, int, int);
void FUN_1804939b0(void*, int);
char FUN_1804938c0(void*, const cVec*, float, float);
float FUN_1804935a0(void*, const cVec*);
void FUN_180210710(void*);
void FUN_180210770(void*);
char FUN_180210580(void*, int);
void FUN_1804713d0(void*, int);
void FUN_18047f800(void*);
void FUN_180472210(void*);
void FUN_18044bdf0(void*, EnemyGroupNode*);
void FUN_18044e530(void*, int, int, const float*, int, int, int);
void FUN_1803f7450(void*);
void FUN_180403b50(void*, int);
char FUN_180403cf0(void*);
void FUN_180404430(void*);
char FUN_1804af530(void*);
char FUN_1804af670(void*, int);
char FUN_1804378a0(void*);
float FUN_1801bd580();
u32 FUN_1801bd480();
void FUN_180170830(int);
void FUN_180135400(u32);
void FUN_180145fc0(u32);
void FUN_18014a360(int);
void FUN_18014a3b0(int);
void FUN_1801989f0(int, int, int, int, int, long long);
void FUN_1801b8f40(void*, int, int);
void FUN_18049f400(void*, int, const cVec*, float, float, float);
int FUN_1804484f0(void*);
char FUN_1803132c0(void*);
void FUN_180456d20(void*);
void FUN_180456dc0(void*);
int FUN_180457530(void*, unsigned short, u8*);
void* FUN_1802dbac0();
EnemyGroupNode* FUN_1802e45e0(void*);
void FUN_18035a780(void*);
void FUN_18023adb0(void*);
void FUN_18023ab50(u32);
void* FUN_1802da050(int, const cVec*, const cVec*, int, float, float, float,
                  u8, u8, u8, u8, u8, unsigned short, int, void*);
void* FUN_18023b790(int, const cVec*, const cVec*, u32, u8, EnemyGroupNode*, u8, float, float, float);
void FUN_18045b640(cVec*, const cVec*, const cVec*, int, void*, void*);

void FUN_18023c420(EnemyGroupNode*);
void FUN_18023c220(EnemyGroupNode*);
void FUN_18023c3e0(u32);
void FUN_18023d510(EnemyGroupNode*, int);
void FUN_18023d620(EnemyGroupNode*, char);
void FUN_18023dae0(EnemyGroupNode*);
void FUN_18023e200(EnemyGroupNode*);
char FUN_18023e520(EnemyGroupNode*);
char FUN_18023e6e0(EnemyGroupNode*);
char FUN_18023e8a0(EnemyGroupNode*, int);
void FUN_18023e9f0(EnemyGroupNode*, u32);
void* FUN_18023ec00(EnemyGroupNode*, const u8*, int, int, u32, char);
void FUN_18023ef20(EnemyGroupNode*);
void FUN_18023f070(EnemyGroupNode*);

static inline void changeWord(u32* p, u32 mask, bool set)
{
    u32 old;
    do { old = *p; } while (!casFlag(p, old, set ? old | mask : old & ~mask));
}
static inline void objectFlags(bool set)
{
    ObjectList* list = g_unk_1809C6DA8;
    for (void** p = list->begin; p != list->end; ++p) {
        if (at<u8>(at<void*>(*p, 0xED8), 8) & 4) {
            if (set) at<u32>(*p, 0xD40) |= 0x4000;
            else at<u32>(*p, 0xD40) &= ~0x4000u;
            list = g_unk_1809C6DA8;
        }
    }
}
static inline int variant(EnemyGroupNode* p)
{
    int result = 0;
    char type = at<char>(p->data, 0x78);
    if (!(p->flags & 0x80)) { if (type == 1) result = 2; if (type == 2) result = 4; }
    else { if (type == 0) result = 1; if (type == 1) result = 3; if (type == 2) result = 5; }
    return result;
}
static inline float radius(EnemyGroupNode* p)
{
    float r = at<u8>(p->data, 0xB) * 5.0f;
    float min = g_unk_18067E900[at<char>(p->data, 0x78)];
    if (r <= min) r = min;
    return r;
}
static inline void saveFlag(EnemyGroupNode* p)
{
    if (p->flags & 0x800100) {
        u8 flag = at<u8>(p->data, 0x10);
        changeWord(&at<u32>(g_unk_180B321C0, 0xB4 + (flag >> 5) * 4),
                   0x80000000u >> (flag & 31), true);
    }
}

__declspec(noinline) void FUN_18023c220(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023c3e0(u32 flag);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023c420(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023d510(EnemyGroupNode* p, int slot);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023d620(EnemyGroupNode* p, char release);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023d700(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) EnemyGroupNode* FUN_18023d920(u32 flags, unsigned short x, unsigned short y, unsigned short z, u8 radius, u8 angle, u8 type, u8 spread);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023dae0(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023e200(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e520(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e630(EnemyGroupNode* p, int load);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e6e0(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e7d0(EnemyGroupNode* p, int slot);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e8a0(EnemyGroupNode* p, int slot);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) char FUN_18023e9a0(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023e9f0(EnemyGroupNode* p, u32 preserve);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023ebb0(EnemyGroupNode* p, int slot, int id, u32 flags, u8 count);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void* FUN_18023ec00(EnemyGroupNode* p, const u8* data, int slot, int index, u32 flags, char active);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023ef20(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

__declspec(noinline) void FUN_18023f070(EnemyGroupNode* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: flag-word addressing and atomic retry register allocation differ.
// FUNCTION: MAIN 0x18023c3e0
__declspec(noinline) void FUN_18023c3e0(u32 flag)
{
    u32* p = &g_unk_180B6B2A0[7 + (flag >> 5)];
    u32 old;
    do { old = *p; } while (!casFlag(p, old, old | (0x80000000u >> (flag & 31))));
}

// NONMATCHING: object-list registers and release-flag test codegen differ.
// FUNCTION: MAIN 0x18023d620
__declspec(noinline) void FUN_18023d620(EnemyGroupNode* p, char release)
{
    if (g_unk_1809C2190) {
        if (g_unk_1809C2190 == p) g_unk_1809C2190 = p->next;
        else for (EnemyGroupNode* q = g_unk_1809C2190; q; q = q->next) if (q->next == p) q->next = p->next;
        ObjectList* list = g_unk_1809C6C18;
        for (void** q = list->begin; q != list->end; ++q) {
            void* obj = *q;
            if ((at<u8>(obj, 0xE30) & 0x40) && !(at<u32>(obj, 0xD40) & 0xE0000000) && at<EnemyGroupNode*>(obj, 0x1098) == p) {
                at<EnemyGroupNode*>(obj, 0x1098) = 0; list = g_unk_1809C6C18;
            }
        }
        if (release && (p->flags & 0x40000000) && p->data) { wk::mem::_MemoryFree((void*)p->data); p->data = 0; }
        p->flags = 0;
    }
}

// NONMATCHING: member-flag tests combine and object-list call registers differ.
// FUNCTION: MAIN 0x18023d700
__declspec(noinline) void FUN_18023d700(EnemyGroupNode* p)
{
    if (!FlagCheck(100) && !FlagCheck(140) && !FlagCheck(129) && !FlagCheck(101) && !FlagCheck(110) && !FlagCheck(119) && !FlagCheck(219)) {
        FUN_18023c420(p);
        if (g_unk_1809C2220) FUN_1804713d0(g_unk_180B661E0, 0);
#if defined(OPENKAMI_F6) || defined(__clang__)
        if ((p->flags & 0x80000) && !(p->flags & 0x10000)) at<int>(p, 0x40) += F6RN30();
#else
        if ((p->flags & 0x80000) && !(p->flags & 0x10000)) ++at<int>(p, 0x40);
#endif
    }
}

// NONMATCHING: dependency-loop branch layout and boolean temporaries differ.
// FUNCTION: MAIN 0x18023e520
__declspec(noinline) char FUN_18023e520(EnemyGroupNode* p)
{
    if (!(p->flags & 4)) { char loaded = FUN_180189170(g_unk_180899FB0, 0x36F); if (!loaded) return loaded; }
    int count = 0;
    for (int slot = 0; slot < 4; ++slot) {
        bool loaded = false;
        if (p->data && at<char>(p->data, 0x20 + slot * 24)) {
            int id = at<int>(p->data, 0x18 + slot * 24);
            u32 i = 0;
            for (; i < 75; ++i) if (g_unk_18079F4B0[i].id == id) break;
            if (i == 75) loaded = FUN_180189170(g_unk_180899FB0, id) != 0;
            else { const int* item = g_unk_18079F4B0[i].dependencies; loaded = true; int value; do { if (!FUN_180189170(g_unk_180899FB0, *item)) { loaded = false; break; } value = *item++; } while (value != id); }
        }
        count += loaded;
    }
    return count == at<int>(p, 0x28);
}

// NONMATCHING: slot-loop indexing and byte-return register allocation differ.
// FUNCTION: MAIN 0x18023e630
__declspec(noinline) char FUN_18023e630(EnemyGroupNode* p, int load)
{
    char any = 0; at<int>(p, 0x28) = 0;
    for (int i = 0; i < 4; ++i) if (p->data && at<char>(p->data, 0x20 + i * 24)) {
        if (!FUN_18023e8a0(p, i)) { if (!load) return 0; FUN_18023d510(p, i); at<int>(p, 0x2C + i * 4) = 1; }
        else { ++at<int>(p, 0x28); any = 1; }
    }
    return any;
}

// NONMATCHING: flag-test and byte-return codegen differ.
// FUNCTION: MAIN 0x18023e9a0
__declspec(noinline) char FUN_18023e9a0(EnemyGroupNode* p)
{
    g_unk_1809C2221 = 0;
    if (!(p->flags & 0x40)) return 0;
    return FUN_1801bd580() <= g_unk_18067E8D8[at<char>(p->data, 0x7A)];
}

// NONMATCHING: atomic retry register allocation differs.
// FUNCTION: MAIN 0x18023e9f0
__declspec(noinline) void FUN_18023e9f0(EnemyGroupNode* p, u32 preserve)
{
    changeWord(&g_unk_180B6B2A0[7], 0x4000000, false);
    changeWord(&g_unk_180B6B2A0[7], 0x40000000, false);
    changeWord(&g_unk_180B6B2A0[3], 0x400000, false);
    changeWord(&g_unk_180B6B2A0[7], 0x100000, false);
    changeWord(&g_unk_180B6B2A0[7], 0x800000, false);
    changeWord(&g_unk_180B6B2A0[7], 0x2000000, false);
    changeWord(&g_unk_180B6B2A0[7], 0x1000000, false);
    at<float>(p, 0x48) = -1.0f; at<u64>(p, 0x1C) = 0;
    g_unk_1809C2158 = 0; g_unk_1809C2170 = 0; at<u64>(g_unk_1809C2160, 0) = 0; at<u32>(g_unk_1809C2160, 8) = 0;
    p->flags &= ~(~preserve & 0xFF0000);
}

// NONMATCHING: slot addressing and adjacent byte-store codegen differ.
// FUNCTION: MAIN 0x18023ebb0
__declspec(noinline) void FUN_18023ebb0(EnemyGroupNode* p, int slot, int id, u32 flags, u8 count)
{
    long long offset = (long long)slot * 24;
    at<int>(p->data, offset + 0x18) = id; at<u8>(p->data, offset + 0x20) = count; at<u8>(p->data, offset + 0x21) = count;
    at<u32>(p->data, offset + 0x1C) = flags; at<u64>(p->data, offset + 0x28) = 0;
}

// NONMATCHING: group-order indexing and counter arithmetic scheduling differ.
// FUNCTION: MAIN 0x18023ef20
__declspec(noinline) void FUN_18023ef20(EnemyGroupNode* p)
{
    int desired = g_unk_1809C4710[2] + g_unk_1809C4710[3] + g_unk_1809C4710[0] + g_unk_1809C4710[1];
    int current = g_unk_1809C4740[2] - g_unk_1809C4730[2] - g_unk_1809C4730[3] - g_unk_1809C4730[0] - g_unk_1809C4730[1] + g_unk_1809C4740[3] + g_unk_1809C4740[0] + g_unk_1809C4740[1];
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (desired != current) {
        int n = F6RN30();
        if (n > 0) {
            g_unk_1809C4760 -= n;
            if (g_unk_1809C4760 < 1) {
                g_unk_1809C4760 = 10;
                u32 order = FUN_1801bd480() & 3;
                for (long long i = 0; i < 4; ++i) {
                    long long slot = g_unk_18079F960[i + order * 4];
                    const u8* data = p->data + (slot + 1) * 24;
                    if (g_unk_1809C4720[slot] - g_unk_1809C4740[slot] > 0) {
                        void* obj = FUN_18023ec00(p, data, (int)slot, g_unk_1809C4740[slot], at<u32>(data, 4), 1);
                        int index = g_unk_1809C4740[slot]++; g_unk_1809C4490[index + slot * 20] = obj; break;
                    }
                }
            }
        }
    }
#else
    if (desired != current && --g_unk_1809C4760 < 1) {
        g_unk_1809C4760 = 10;
        u32 order = FUN_1801bd480() & 3;
        for (long long i = 0; i < 4; ++i) {
            long long slot = g_unk_18079F960[i + order * 4];
            const u8* data = p->data + (slot + 1) * 24;
            if (g_unk_1809C4720[slot] - g_unk_1809C4740[slot] > 0) {
                void* obj = FUN_18023ec00(p, data, (int)slot, g_unk_1809C4740[slot], at<u32>(data, 4), 1);
                int index = g_unk_1809C4740[slot]++; g_unk_1809C4490[index + slot * 20] = obj; break;
            }
        }
    }
#endif
}
