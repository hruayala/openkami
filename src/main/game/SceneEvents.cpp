// Small scene-event objects (main.dll code 0x180135920..0x180138f12): records with a type at +0x14, flags at +0x30 and
// optional callbacks. Raw offsets until the layout is recovered.
#include <stddef.h>
#include "flower_api.h"
#include "game/SceneObjList.h"

#define AT(T, off) (*(T*)(p + (off)))

extern void* g_unk_180B65F10;
extern unsigned int g_unk_180B65F18;
extern void* g_unk_1807A9C20;
extern void* g_unk_18079BEF8;
extern int g_unk_1807E57D8;
extern unsigned char g_unk_1807E5778[];
extern unsigned char* g_unk_1807E4F20;
extern unsigned char g_unk_1807E4F00[];
extern float g_unk_180B699F0;
extern float g_unk_180B699F4;
extern float g_unk_180B699F8;
extern unsigned char g_unk_180AF75A0[];
void FUN_180439d60(void*);
unsigned char* FUN_1801c9430(void*, unsigned short);
void FUN_1801c88a0(void*, unsigned short);
unsigned char FUN_1801327b0(void*, unsigned short, char type);
void FUN_1802ddd40(void*);
void FUN_1802dddb0(void*);
void FUN_1803ef360(void*, void*);

extern "C" void FUN_180135920(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180135940
extern "C" void FUN_180135940(unsigned char* p)
{
    typedef void (*Fn)(int, float);
    Fn fn = AT(Fn, 0x38);
    if (fn)
        fn(AT(int, 0x18), AT(float, 0x1C));
}

extern "C" void FUN_180135960(unsigned char* p, void* a);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180135980
extern "C" void FUN_180135980(unsigned char* p, void* a, unsigned char b)
{
    typedef void (*Fn)(void*, unsigned char, int, float);
    Fn fn = AT(Fn, 0x40);
    if (fn)
        fn(a, b, AT(int, 0x18), AT(float, 0x1C));
}

// FUNCTION: MAIN 0x1801359b0
extern "C" void FUN_1801359b0(unsigned char* p)
{
    typedef void (*Fn)(int);
    Fn fn = AT(Fn, 0x48);
    if (fn)
        fn(AT(int, 0x18));
}

extern "C" bool FUN_180135c00(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" bool FUN_1801360a0(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180136440(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180136480(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180136850(unsigned char* p, int a, int b);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" bool FUN_1801382b0(unsigned short* q);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180138310
extern "C" void FUN_180138310(unsigned short* q)
{
    if (q[0] != 0xFFFF)
        FUN_1801c88a0(g_unk_18079BEF8, q[1]);
}

// FUNCTION: MAIN 0x1801383f0
extern "C" float FUN_1801383f0(void*, signed char i)
{
    if (i < 0)
        return *(float*)(g_unk_1807E5778 + 8);
    return *(float*)(g_unk_1807E4F20 + (long long)i * 0x48 + 0x14);
}

// FUNCTION: MAIN 0x180138420
extern "C" int FUN_180138420(void*, signed char i)
{
    if (i < 0)
        return *(int*)(g_unk_1807E5778 + 4);
    return *(int*)(g_unk_1807E4F20 + (long long)i * 0x48 + 0x10);
}

// FUNCTION: MAIN 0x180138440
extern "C" unsigned short FUN_180138440(void*, signed char i)
{
    if (i < 0)
        return *(unsigned short*)(g_unk_1807E5778 + 2);
    return *(unsigned short*)(g_unk_1807E4F20 + (long long)i * 0x48 + 0xE);
}

// FUNCTION: MAIN 0x180138470
extern "C" unsigned char FUN_180138470(void*, signed char i)
{
    if (i < 0)
        return g_unk_1807E5778[0];
    return g_unk_1807E4F20[(long long)i * 0x48 + 0xD];
}

// FUNCTION: MAIN 0x1801384a0
extern "C" unsigned char FUN_1801384a0(void*, unsigned short id, char type)
{
    if (id == 0xFFFF)
        return 0xFF;
    return FUN_1801327b0(g_unk_1807E4F00, id, type);
}

// FUNCTION: MAIN 0x1801384c0
extern "C" cObj* FUN_1801384c0(void*, unsigned short id, char type)
{
    if (id == 0xFFFF)
        return nullptr;
    auto* objects = reinterpret_cast<UnkSceneObjList*>(g_unk_1807E4F00);
    return objects->FUN_180132850(id, type);
}

extern "C" void FUN_180138b20(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern "C" void FUN_180138ed0(unsigned char* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: flag bit read as load/shr/test al; ours tests memory directly.
// FUNCTION: MAIN 0x180135920
extern "C" void FUN_180135920(unsigned char* p)
{
    if (!((AT(unsigned int, 0x30) >> 30) & 1)) {
        void (*fn)() = *(void (**)())((unsigned char*)g_unk_180B65F10 + 8);
        if (fn)
            fn();
    }
}

// NONMATCHING: type tested via a case-0 switch chain in the original.
// FUNCTION: MAIN 0x180135c00
extern "C" bool FUN_180135c00(unsigned char* p)
{
    int t = AT(int, 0x14);
    return t == 1 || t == 2;
}

// NONMATCHING: type tested via a case-0 switch chain in the original.
// FUNCTION: MAIN 0x1801360a0
extern "C" bool FUN_1801360a0(unsigned char* p)
{
    int t = AT(int, 0x14);
    if (t == 1 || t == 2)
        return (AT(unsigned int, 0x30) >> 29) & 1;
    return AT(unsigned char, 0x30) & 1;
}

// NONMATCHING: flag bit read as load/shr/test al.
// FUNCTION: MAIN 0x180136440
extern "C" void FUN_180136440(unsigned char* p)
{
    if (!((AT(unsigned int, 0x30) >> 7) & 1)) {
        FUN_180439d60(g_unk_1807A9C20);
        AT(unsigned int, 0x30) |= 0x80;
    }
}

// NONMATCHING: type tested via a case-0 switch chain in the original.
// FUNCTION: MAIN 0x180136480
extern "C" void FUN_180136480(unsigned char* p)
{
    int t = AT(int, 0x14);
    if (t != 1 && t != 2 && t != 3)
        AT(unsigned int, 0x30) |= 8;
}

// NONMATCHING: type tested via a case-0 switch chain in the original.
// FUNCTION: MAIN 0x180136850
extern "C" void FUN_180136850(unsigned char* p, int a, int b)
{
    int t = AT(int, 0x14);
    if (t != 1 && t != 2 && t != 3) {
        AT(unsigned int, 0x30) |= 0x40;
        AT(int, 0x20) = a;
        AT(float, 0x24) = (float)b;
    }
}

// FUNCTION: MAIN 0x1801382b0
extern "C" bool FUN_1801382b0(unsigned short* q)
{
    if (q[0] == 0xFFFF)
        return false;
    unsigned char* r = FUN_1801c9430(g_unk_18079BEF8, q[1]);
    if (r == NULL)
        return true;
    return g_unk_1807E57D8 < r[0x56];
}

// NONMATCHING: flag bit read as load/shr/test al.
// FUNCTION: MAIN 0x180138b20
extern "C" void FUN_180138b20(unsigned char* p)
{
    if (!((g_unk_180B65F18 >> 8) & 1)) {
        g_unk_180B699F0 = AT(float, 0x2C);
        g_unk_180B699F4 = AT(float, 0x30);
        g_unk_180B699F8 = AT(float, 0x34);
    }
}

// NONMATCHING: flag bit read as load/shr/test al.
// FUNCTION: MAIN 0x180138ed0
extern "C" void FUN_180138ed0(unsigned char* p)
{
    if (!((g_unk_180B65F18 >> 9) & 1)) {
        FUN_1802ddd40(p + 0x40);
        FUN_1802dddb0(p + 0x60);
        FUN_1803ef360(g_unk_180AF75A0, p + 0x60);
    }
}
