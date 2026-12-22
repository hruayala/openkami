#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180650000_180660000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d6060[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180650a20
extern "C" void FUN_180650a20()
{
  u32 uVar1;
  u8 *puVar2;
  u8 *puVar3;
  int iVar4;
  u64 uVar5;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc));
  uVar5 = (u64)((u64)(uVar1 >> 0xe & 1));
  if ((uVar1 >> 0xd & 1) != 0) {
    uVar5 = (u64)(2);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    uVar5 = (u64)(3);
  }
  puVar2 = (u8 *)((((u64 *)ext::DAT_1807d6060))[uVar5 * 3]);
  if (puVar2 != (u8 *)0x0) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(puVar2), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar4));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b238[]; void FUN_18045ae30(); void FUN_180467bc0(); }
// FUNCTION: MAIN 0x180650ab0
extern "C" void FUN_180650ab0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u32 uVar5;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) & 0x80) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xcfc), 0x40);
  }
  plVar3 = (s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc) >> 0xb & 1) != 0) &&
     (-1 < (char)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xcfc))) {
    *(u32 *)(plVar3 + 0x1a8) = *(u32 *)(plVar3 + 0x1a8) & 0xfffffffd;
    *(u32 *)((s64)plVar3 + 0xe34) = 0x504;
    (**(code **)(*plVar3 + 0x70))(plVar3);
    plVar3[0x1e7] =
         *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x1c0 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
         (s64)(*(u32 **)ext::DAT_180b6b238);
    (**(code **)(*plVar3 + 0x70))(plVar3);
    *(u32 *)((s64)plVar3 + 0xf54) = 0x3f800000;
    plVar3[0x1e8] = 0;
    *(u32 *)(plVar3 + 0x1ea) = 0;
    *(u32 *)(plVar3 + 0x1e9) = 0;
    *(u16 *)((s64)plVar3 + 0xf4c) = 0;
    ((u64(*)(u32, u32))ext::FUN_180467bc0)(0x30, 1);
    return;
  }
  *(u32 *)(plVar3 + 0x1a8) = *(u32 *)(plVar3 + 0x1a8) | 2;
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x30, 1);
  return;
}

// FUNCTION: MAIN 0x180650f30
extern "C" void FUN_180650f30(s64 param_1, u64 param_2)
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u32 uVar4;
  lVar2 = (s64)(param_1 + ((param_2 & 0xffffffff) >> 5) * 4);
  do {
    uVar3 = (u32)(*(u32 *)(lVar2 + 0x1204));
    puVar1 = (u32 *)((u32 *)(lVar2 + 0x1204));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar3, uVar3));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806be500[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180650f80 { B_180650f80() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180650f80(); }; struct D_180650f80 : B_180650f80 { D_180650f80(); }; }
// FUNCTION: MAIN 0x180650f80
d2eh::D_180650f80::D_180650f80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806be500);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x226));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x238)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x23e)));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26e));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x282));
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x180652620
extern "C" void FUN_180652620(s64 param_1)
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  lVar1 = (s64)(*(s64 *)(param_1 + 0x11a0));
  if (lVar1 != 0) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar3 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(lVar1), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar2), (int)(uVar3));
  }
  return;
}

// FUNCTION: MAIN 0x1806529e0
extern "C" u64 FUN_1806529e0(s64 param_1)
{
  if ((*(char *)(param_1 + 0x1070) != -3) && (*(char *)(param_1 + 0x1070) != '\x03')) {
    return (u64)(0);
  }
  return (u64)(1);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_180653860(); }
// FUNCTION: MAIN 0x1806543e0
extern "C" void FUN_1806543e0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180653860)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1806571a0(); }
// FUNCTION: MAIN 0x180657dc0
extern "C" void FUN_180657dc0()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806571a0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100d, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1806571a0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180659290(); }
// FUNCTION: MAIN 0x180658730
extern "C" void FUN_180658730()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180659290)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, (u64)(uVar1), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180659290)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180659230(); }
// FUNCTION: MAIN 0x18065a270
extern "C" void FUN_18065a270()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180659230)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18065a520[]; extern u8 DAT_18065a530[]; extern u8 DAT_18065a540[]; extern u8 DAT_1807e4f00[]; extern u8 DAT_180b65ed0[]; void FUN_1801336c0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x18065a550
extern "C" void FUN_18065a550()
{
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18065a520)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18065a530)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_18065a540)));
  ((u64(*)(u64, u64, u64))ext::FUN_1801336c0)((u64)(((u8 *)ext::DAT_1807e4f00)), 0x280, 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed0e0(); void FUN_1803ee0a0(); void FUN_1803f50f0(); void FUN_18065a600(); void FUN_18065a8f0(); }
// FUNCTION: MAIN 0x18065a690
extern "C" void FUN_18065a690()
{
  ((u64(*)())ext::FUN_18065a600)();
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd5c) & 0x20000000) == 0) {
    ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1, 0);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 4);
    ((u64(*)(s64, short, u32, u8, u64, u64, u32))ext::FUN_1803ed0e0)((s64)(((u8 *)ext::DAT_180af75a0)), 4, 0xffffffff, 1, (u64)(((u64)ext::FUN_18065a8f0)), 0, 0);
  }
  return;
}
