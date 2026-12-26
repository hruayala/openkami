// SPDX-License-Identifier: GPL-3.0-or-later
// Start of main.dll: set up global objects. The C runtime calls these through its table of start functions.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180671378[];   // import: the constructor of wk::math::cVec
extern u8 DAT_1809c1558[], DAT_180b69968[];                  // two layouts
extern u8 DAT_180af758c[];                                   // flags
extern u8 DAT_180b58920[];                                   // 48 entries of 0x28 bytes
extern u8 DAT_180b65b10[], DAT_180b65bf0[], DAT_180b65c00[], DAT_180b65ef0[];   // vectors
extern u8 DAT_180b661e0[];                                   // a camera
extern u8 DAT_180b66670[];
extern u8 DAT_18066f090[], DAT_18066f100[], DAT_18066f110[], DAT_18066f130[], DAT_18066f170[], DAT_18066f180[];
extern u8 DAT_1807ce0a0[];                                   // table of three named parts
extern u8 DAT_1806bd3b0[], DAT_1806bd3c0[], DAT_1806bd3d0[]; // their names
}
extern "C" int FUN_18065c400(void* atExit);
extern "C" u64 FUN_1801b23e0(void* layout);
extern "C" u64 FUN_180467e80(void* camera);
extern "C" void FUN_180603540();
extern "C" void FUN_180603560();
extern "C" void FUN_180603580();
extern "C" void* memset(void*, int, size_t);
extern "C" void* memcpy(void*, const void*, size_t);

static inline void Vector(void* v)
{
    (*(void* (**)(void*))ext::DAT_180671378)(v);
}

// FUNCTION: MAIN 0x18012c6f0
extern "C" void FUN_18012c6f0()
{
    FUN_1801b23e0(ext::DAT_1809c1558);
}

// FUNCTION: MAIN 0x18012cd30
extern "C" void FUN_18012cd30()
{
    u32& flags = *(u32*)ext::DAT_180af758c;
    flags = (flags & 0xfffff8a1) | 0xa1;
}

// FUNCTION: MAIN 0x18012daa0
extern "C" void FUN_18012daa0()
{
    for (int i = 0; i < 48; ++i)
        *(u64*)(ext::DAT_180b58920 + i * 0x28) = 0;
}

// FUNCTION: MAIN 0x18012dac0
extern "C" void FUN_18012dac0()
{
    FUN_18065c400(ext::DAT_18066f090);
}

// FUNCTION: MAIN 0x18012db80
extern "C" void FUN_18012db80()
{
    FUN_18065c400(ext::DAT_18066f100);
}

// FUNCTION: MAIN 0x18012db90
extern "C" void FUN_18012db90()
{
    FUN_18065c400(ext::DAT_18066f110);
}

// FUNCTION: MAIN 0x18012dba0
extern "C" void FUN_18012dba0()
{
    Vector(ext::DAT_180b65b10);
}

// FUNCTION: MAIN 0x18012dc20
extern "C" void FUN_18012dc20()
{
    FUN_18065c400(ext::DAT_18066f130);
}

// FUNCTION: MAIN 0x18012dc30
extern "C" void FUN_18012dc30()
{
    Vector(ext::DAT_180b65bf0);
}

// FUNCTION: MAIN 0x18012dc40
extern "C" void FUN_18012dc40()
{
    Vector(ext::DAT_180b65c00);
}

// FUNCTION: MAIN 0x18012dc80
extern "C" void FUN_18012dc80()
{
    Vector(ext::DAT_180b65ef0);
}

// FUNCTION: MAIN 0x18012dc90
extern "C" void FUN_18012dc90()
{
    FUN_180467e80(ext::DAT_180b661e0);
}

// FUNCTION: MAIN 0x18012dcf0
extern "C" void FUN_18012dcf0()
{
    memset(ext::DAT_180b66670, 0, 0x100);
}

// FUNCTION: MAIN 0x18012dd50
extern "C" void FUN_18012dd50()
{
    FUN_18065c400(ext::DAT_18066f170);
}

// FUNCTION: MAIN 0x18012dd60
extern "C" void FUN_18012dd60()
{
    FUN_18065c400(ext::DAT_18066f180);
}

// FUNCTION: MAIN 0x18012dd70
extern "C" void FUN_18012dd70()
{
    FUN_1801b23e0(ext::DAT_180b69968);
}

namespace {
struct NamedPart {
    u32 id;
    u32 pad;
    void (*data)();
    char name[20];
    u32 pad2;
};

template <int N> inline void SetPart(NamedPart& part, u32 id, void (*data)(), const u8* name)
{
    part.id = id;
    part.data = data;
    memcpy(part.name, name, N);
    memset(part.name + N, 0, sizeof(part.name) - N);
}
} // namespace

// FUNCTION: MAIN 0x18012e300
extern "C" void FUN_18012e300()
{
    *(u32*)ext::DAT_1807ce0a0 = 0;
    NamedPart* part = (NamedPart*)(ext::DAT_1807ce0a0 + 8);
    SetPart<13>(part[0], 0x21760047, FUN_180603560, ext::DAT_1806bd3b0);
    SetPart<14>(part[1], 0x21bd0058, FUN_180603580, ext::DAT_1806bd3c0);
    SetPart<15>(part[2], 0x22150055, FUN_180603540, ext::DAT_1806bd3d0);
}
