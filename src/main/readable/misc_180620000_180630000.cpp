#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180620000_180630000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180621e60(); }
// FUNCTION: MAIN 0x180620130
extern "C" void FUN_180620130()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180621e60)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1024, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180621e60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75110[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18062b350(); }
// FUNCTION: MAIN 0x180620400
extern "C" void FUN_180620400()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x198)), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18062b350)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1058, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_18062b350)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ee160(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481b20(); void FUN_180621c60(); }
// FUNCTION: MAIN 0x180620490
extern "C" void FUN_180620490()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar3 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180621c60)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((uVar3 & 0x100) != 0) + 0x102b), (u64)(uVar4), (u64)(uVar4));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x100) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xc60), 0x100);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xc60), 0x80);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481b20(); void FUN_180621cf0(); }
// FUNCTION: MAIN 0x1806205e0
extern "C" void FUN_1806205e0()
{
  u32 *puVar1;
  u8 bVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  bVar2 = (u8)(*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc60));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180621cf0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((bVar2 & 0x40) != 0) + 0x102d), (u64)(uVar6), (u64)(uVar6));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc60), 0x40);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180629c20(); }
// FUNCTION: MAIN 0x1806206f0
extern "C" void FUN_1806206f0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 8) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x10) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x48003b);
      uVar2 = (u16)(0x1030);
    }
    else {
      uVar2 = (u16)(0x1031);
    }
  }
  else {
    uVar2 = (u16)(0x1032);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180629c20)), 0, 0xf040007, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180629c20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d60[]; extern u8 DAT_1807d1d66[]; extern u8 DAT_1807d1d6c[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180629db0(); }
// FUNCTION: MAIN 0x1806207e0
extern "C" void FUN_1806207e0()
{
  u64 uVar1;
  u16 *puVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x8000000) == 0) {
    puVar2 = ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x8000000) == 0) ? ((u16 *)((u16 *)&(*(u64*)ext::DAT_1807d1d60))) : ((u16 *)((u16 *)&(*(u64*)ext::DAT_1807d1d66)));
  }
  else {
    puVar2 = (u16 *)(((u8 *)ext::DAT_1807d1d6c));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180629db0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*puVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180629db0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x1806208d0
extern "C" void FUN_1806208d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0xc64) < 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103e, (u64)(uVar5), (u64)(uVar5));
  }
  else {
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103c, (u64)(uVar5), (u64)(uVar5));
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103d, (u64)(uVar5), (u64)(uVar5));
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc64), 0x80000000);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d30[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1806213f0(); void FUN_180629aa0(); }
// FUNCTION: MAIN 0x1806209e0
extern "C" void FUN_1806209e0()
{
  u64 uVar1;
  u16 local_res8 [16];
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u16 *, s64))ext::FUN_1806213f0)((u16 *)(local_res8), (s64)((u64)(((u8 *)ext::DAT_1807d1d30))));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180629aa0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(local_res8[0]), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180629aa0)();
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b75110[]; void FUN_1802dbac0(); void FUN_18044ae30(); }
// FUNCTION: MAIN 0x180620ee0
extern "C" void FUN_180620ee0()
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  d2cVec *pcVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x100000) != 0) &&
      ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 1) == 0)) && (*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x198) != 0))
  {
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x198) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(pcVar2));
    if (local_28.y * local_28.y + local_28.x * local_28.x + local_28.z * local_28.z <= 40000.0f) {
      ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 8);
      return;
    }
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 8);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b252[]; extern u8 DAT_180b75110[]; void FUN_180170830(); }
// FUNCTION: MAIN 0x180620fc0
extern "C" void FUN_180620fc0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc60), 0xfffffffb);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xc60), 0xfffffffd);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x80000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x40000);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x40000000) != 0) &&
     (((*(u16*)ext::DAT_180b6b246) != 0xf02 || ((*(u8*)ext::DAT_180b6b252) != '\x06')))) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20);
  }
  (*(u64*)ext::DAT_180b75110) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b75110[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f50f0(); void FUN_18043b3a0(); void FUN_180621830(); void FUN_180625680(); void FUN_180625bb0(); void FUN_180626230(); void FUN_180627390(); void FUN_18062a210(); void FUN_18062b540(); void FUN_18062b980(); void FUN_18062ba80(); void FUN_18062bb60(); }
// FUNCTION: MAIN 0x180621140
extern "C" void FUN_180621140()
{
  u8 *puVar1;
  int iVar2;
  if (((*(u16*)ext::DAT_180b6b248) == 0xf03) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x400000) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x480009);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x200000) == 0) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180621830)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
    else {
      ((u64(*)(u16))ext::FUN_18043b3a0)(0x1e);
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x80000) == 0) {
      ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0x14, 0);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18062b540)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    }
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1e & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1c & 1) == 0)) && (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) == 0)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180626230)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if (((*(u16*)ext::DAT_180b6b248) == 0xe02) && (((*(u32*)ext::DAT_180b6acc4) >> 6 & 1) == 0)) {
    ((u64(*)())ext::FUN_18062b980)();
    ((u64(*)())ext::FUN_18062ba80)();
    ((u64(*)())ext::FUN_18062bb60)();
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x10) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) != 0)) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18062a210)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x4000) == 0) {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180625bb0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x100000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) == 0)) {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180627390)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x40000000) == 0)) {
    *(u64 *)((*(u64*)ext::DAT_180b75110) + 400) = *(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x218);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180625680)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1804af670(); }
// FUNCTION: MAIN 0x1806213f0
extern "C" void FUN_1806213f0(u16 *param_1, s64 param_2)
{
  s64 lVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  u64 uVar8;
  u64 uVar9;
  s64 lVar10;
  bool bVar11;
  uVar9 = (u64)((u64)((u8)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x12) & 1));
  uVar7 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  uVar3 = (u32)(*(u32 *)(param_2 + 0x10 + uVar9 * 0x18));
  lVar1 = (s64)(param_2 + uVar9 * 0x18);
  bVar11 = (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                     ((u64)((uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
           0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f)) != 0;
  lVar10 = (s64)((u64)(uVar3 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0));
  uVar8 = (u64)((u64)((uVar3 & 0xffff) >> 5));
  do {
    uVar4 = (u32)(*(u32 *)(lVar10 + 0x35c + uVar8 * 4));
    puVar2 = (u32 *)((u32 *)(lVar10 + 0x35c + uVar8 * 4));
  } while (!D2_CAS(&(*puVar2), 0x80000000U >> ((u8)(uVar3 & 0xffff) & 0x1f) | uVar4, uVar4));
  if ((char)uVar7 == '\0') {
    uVar3 = (u32)(*(u32 *)(lVar1 + 0x14));
    uVar8 = (u64)((u64)uVar3 & 0xffff);
    *param_1 = *(u16 *)
                (param_2 +
                ((u64)bVar11 +
                (u64)
                ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                           ((uVar8 >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) &
                 0x80000000U >> ((u8)uVar8 & 0x1f)) != 0) + 2 + uVar9 * 0xc) * 2);
    param_1[1] = *(u16 *)(param_2 + 10 + (uVar9 * 0xc + 1) * 2);
    uVar6 = (u32)(*(u32 *)(lVar1 + 0x14));
  }
  else {
    *param_1 = *(u16 *)(param_2 + ((u64)bVar11 + uVar9 * 0xc) * 2);
    param_1[1] = *(u16 *)(param_2 + 10 + uVar9 * 0x18);
    uVar6 = (u32)(0);
  }
  *(u32 *)(param_1 + 2) = uVar6;
  return;
}

namespace ext { extern u8 DAT_1806b48b0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807d16f0[]; extern u8 DAT_1807d1810[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180af8080[]; extern u8 DAT_180af8088[]; extern u8 DAT_180af8090[]; extern u8 DAT_180af8780[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b75110[]; extern u8 DAT_180b75118[]; void FUN_1801b19e0(); void FUN_18033f420(); void FUN_1803ee110(); void FUN_1803f0c10(); void FUN_1803f0ee0(); void FUN_1803f1e20(); void FUN_1803f30b0(); void FUN_1803f50f0(); void FUN_1803f5430(); void FUN_1804379a0(); void FUN_180497170(); void FUN_1804afcf0(); void FUN_180620ac0(); void FUN_180620d30(); void FUN_180620fc0(); void FUN_180621140(); void FUN_180621b80(); void FUN_180622990(); void FUN_180623bb0(); void FUN_1806242d0(); void FUN_180624350(); void FUN_18062bc10(); }
// FUNCTION: MAIN 0x1806215c0
extern "C" void FUN_1806215c0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u64 xo_RAX;
  (*(u64*)ext::DAT_180b75118) = ((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  (*(u64*)ext::DAT_180b75110) = ((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1d0);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x1000) != 0) {
    ((u64(*)(s64 *, short, u8))ext::FUN_1803ee110)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x10, 5);
  }
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b0))));
  ((u64(*)(s64, u64, u64))ext::FUN_1804afcf0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u64)(xo_RAX), (u64)(xo_RAX));
  ((u64(*)(u64 *, int *))ext::FUN_1803f0c10)((u64 *)((u64 *)&(*(u64*)ext::DAT_180af7ee0)), (int *)((int *)&(*(u64*)ext::DAT_1807d16f0)));
  ((u64(*)(s64, int *))ext::FUN_1803f5430)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (int *)((int *)&(*(u64*)ext::DAT_1807d1810)));
  ((u64(*)(s64, int, u8, int))ext::FUN_1803f50f0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, 0x15, 0);
  (*(u64*)ext::DAT_180af8070) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x160 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8078) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x168 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8080) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x170 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8088) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x178 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  (*(u64*)ext::DAT_180af8090) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x120 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238);
  ((u64(*)(s64, int, u64))ext::FUN_180497170)((s64)((s64)(*(u8 **)ext::DAT_1807ab210)), 0xa4f, (u64)(*(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x180 + (s64)(*(u32 **)ext::DAT_180b6b238)) + (s64)(*(u32 **)ext::DAT_180b6b238)));
  ((u64(*)(s64, u64, u64))ext::FUN_1803f1e20)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_180620fc0)), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  (*(u16*)ext::DAT_180b6b274) = 300;
  if (!D2Bit((*(u32*)ext::DAT_180b6acc4), 6)) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc60), 0xfffffffb);
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xc60), 0xfffffffd);
  }
  *(u8 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x228) + 0xe79) = 4;
  ((u64(*)())ext::FUN_180624350)();
  ((u64(*)())ext::FUN_1806242d0)();
  ((u64(*)())ext::FUN_180620d30)();
  ((u64(*)())ext::FUN_180621b80)();
  ((u64(*)())ext::FUN_18062bc10)();
  ((u64(*)())ext::FUN_180620ac0)();
  ((u64(*)())ext::FUN_180622990)();
  ((u64(*)())ext::FUN_180623bb0)();
  if ((*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) != 0) && (((u64(*)(s64, char, char *))ext::FUN_18033f420)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)), '\x02', (char *)((char *)((*(u64*)ext::DAT_180b75118) + 2))),(*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 1) == 0)) {
    ((u64(*)(s64, s64 *))ext::FUN_1803f0ee0)((s64)((u64)(((u8 *)ext::DAT_180af8780))), (s64 *)((s64 *)0x0));
  }
  ((u64(*)())ext::FUN_180621140)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x180621b10
extern "C" void FUN_180621b10()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c0, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803ee160(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180621c60
extern "C" void FUN_180621c60()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x100) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xc60), 0x100);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xc60), 0x80);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0);
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180621de0(); }
// FUNCTION: MAIN 0x180621d50
extern "C" void FUN_180621d50()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180621de0)), 0, (u32)(CONCAT44(uVar1,0xf040007)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107b, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180621de0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b75110[]; void FUN_180170cf0(); void FUN_18017c270(); void FUN_1802177e0(); void FUN_1802179a0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180621fc0
extern "C" void FUN_180621fc0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(0x108);
  lVar5 = (s64)(7);
  do {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(lVar4 + (*(u64*)ext::DAT_180b75110))));
    lVar4 = (s64)(lVar4 + 8);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  ((u64(*)(s64, char))ext::FUN_1802177e0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0xf0)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802177e0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0xf8)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802179a0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x100)), '\0');
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1e0) + 0xd40) | 2;
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x360), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xfeffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffff7ff);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 0);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180b75110[]; void FUN_180170cf0(); void FUN_18017c270(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_18020f080(); void FUN_1802177e0(); void FUN_1802179a0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803cf1b0(); void FUN_1803f3bc0(); void FUN_1803f52d0(); void FUN_180404820(); void FUN_1804049d0(); void FUN_1804049f0(); void FUN_18061efe0(); void FUN_18061f4c0(); void FUN_18061f550(); void FUN_18061f650(); void FUN_1806215a0(); }
// FUNCTION: MAIN 0x1806221a0
extern "C" void FUN_1806221a0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x800);
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  lVar5 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0));
  *(s64 *)((*(u64*)ext::DAT_180b75110) + 0x138) = lVar5;
  ((u64(*)(s64))ext::FUN_18061f550)((s64)(lVar5));
  ((u64(*)(s64, char))ext::FUN_18061f4c0)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x138)), '\x01');
  fVar6 = (float)(((float(*)(s64))ext::FUN_18020f080)((s64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x138))));
  ((u64(*)(s64, s64, float))ext::FUN_1803cf1b0)((s64)((s64)plVar4), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                *(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0xf8 + (s64)(*(u32 **)ext::DAT_180b6b238))), (float)(fVar6));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(-241.39f), (float)(-9979.99f), (float)(-10400.0f), 0.10999999940395355f);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x8);
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x814, 1, 0));
  *(s64 *)((*(u64*)ext::DAT_180b75110) + 0xf0) = lVar5;
  ((u64(*)(s64, char))ext::FUN_1802177e0)((s64)(lVar5), '\x01');
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x814, 2, 0));
  *(s64 *)((*(u64*)ext::DAT_180b75110) + 0xf8) = lVar5;
  ((u64(*)(s64, char))ext::FUN_1802177e0)((s64)(lVar5), '\x01');
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x815, 3, 0));
  *(s64 *)((*(u64*)ext::DAT_180b75110) + 0x100) = lVar5;
  ((u64(*)(s64, char))ext::FUN_1802179a0)((s64)(lVar5), '\x01');
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x108) + 0xa8) + 4) = 0xc61bf000;
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x110) + 0xa8) + 4) = 0xc61bf000;
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x118) + 0xa8) + 4) = 0xc61bf000;
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x120) + 0xa8) + 4) = 0xc61bf000;
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x128) + 0xa8) + 4) = 0xc61bf000;
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x130) + 0xa8) + 4) = 0xc61bf000;
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x108)), 10);
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x110)), 0xb);
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x118)), 0xc);
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x120)), 0xd);
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x128)), 0xe);
  ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x130)), 0xf);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 2, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,1)), 0xffffffffffffffff);
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x360), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000);
  *(u16 *)((*(u8 **)ext::DAT_1807a90b8) + 0xa2) = 10;
  ((u64(*)(s64, u32))ext::FUN_180404820)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x1c20);
  ((u64(*)(s64, u32))ext::FUN_1804049f0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x4b0);
  if ((*(u8*)ext::DAT_180b6ac5c) == '\0') {
    fVar6 = (float)(430.0f);
  }
  else {
    fVar6 = (float)(494.0f);
  }
  ((u64(*)(s64, float, float))ext::FUN_1804049d0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), (float)(fVar6), (float)(393.0f));
  lVar5 = (s64)((*(u64*)ext::DAT_180b75110));
  *(s64 *)((*(u8 **)ext::DAT_1807a9040) + 0x10b0) =
       *(s64 *)((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 400 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
       (s64)(*(u32 **)ext::DAT_180b6b238);
  ((u64(*)(s64, u8))ext::FUN_18061f650)((s64)(*(s64 *)(lVar5 + 0x138)), 0);
  *(u32 *)((*(u64*)ext::DAT_180b75110) + 0x1b8) = 0;
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 1);
  (*(u64*)ext::DAT_180b6b310) = ((u64)ext::FUN_1806215a0);
  ((u64(*)(u64))ext::FUN_18061efe0)((u64)((*(u64*)ext::DAT_180b75110) + 0x160));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b75110[]; void FUN_180404820(); void FUN_18061f0c0(); void FUN_18061f470(); void FUN_18061f530(); void FUN_18061f630(); }
// FUNCTION: MAIN 0x180622620
extern "C" float FUN_180622620()
{
  u8 bVar1;
  char cVar2;
  s64 lVar3;
  s64 *plVar4;
  s64 lVar5;
  char cVar6;
  float fVar7;
  lVar5 = (s64)((*(u64*)ext::DAT_180b75110));
  cVar6 = (char)('\0');
  plVar4 = (s64 *)((s64 *)((*(u64*)ext::DAT_180b75110) + 0x108));
  *(u32 *)(*(s64 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0xf0) + 0xa8) + 8) = 0xc61c4000;
  lVar3 = (s64)(*(s64 *)(lVar5 + 0xf8));
  **(u32 **)(*(s64 *)(lVar5 + 0xf0) + 0xa8) = 0;
  *(u32 *)(*(s64 *)(lVar3 + 0xa8) + 8) = 0xc5ed8000;
  lVar3 = (s64)(*(s64 *)(lVar5 + 0x100));
  **(u32 **)(*(s64 *)(lVar5 + 0xf8) + 0xa8) = 0;
  *(u32 *)(*(s64 *)(lVar3 + 0xa8) + 8) = 0xc5a28000;
  **(u32 **)(*(s64 *)(lVar5 + 0x100) + 0xa8) = 0;
  do {
    *(float *)(*(s64 *)(*plVar4 + 0xa8) + 8) = (float)(int)cVar6 * 200.0f - 8900.0f;
    if (((int)cVar6 & 1U) == 0) {
      **(u32 **)(*plVar4 + 0xa8) = 0xc37a0000;
    }
    else {
      **(u32 **)(*plVar4 + 0xa8) = 0x437a0000;
    }
    cVar6 = (char)(cVar6 + '\x01');
    plVar4 = (s64 *)(plVar4 + 1);
  } while (cVar6 < '\x06');
  cVar6 = (char)('\0');
  do {
    cVar2 = (char)(((u8(*)(s64, u32))ext::FUN_18061f530)((s64)(*(u64 *)(lVar5 + 0x138)), (u32)((int)cVar6)));
    if (cVar2 != '\0') {
      ((u64(*)(s64, u64, int))ext::FUN_18061f630)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x138)), (u64)((u64)(u32)(int)cVar6), 0);
    }
    lVar5 = (s64)((*(u64*)ext::DAT_180b75110));
    cVar6 = (char)(cVar6 + '\x01');
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x138) + 0xe34) = 1;
  } while (cVar6 < '\x06');
  ((u64(*)(s64))ext::FUN_18061f470)((s64)(*(s64 *)(lVar5 + 0x138)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b75110));
  bVar1 = (u8)((*(char *)((*(u64*)ext::DAT_180b75110) + 0x1b8) + '\x03') * '\x05');
  *(u8 *)((*(u64*)ext::DAT_180b75110) + 0x14f) = bVar1;
  if (0x32 < bVar1) {
    *(u8 *)(lVar3 + 0x14f) = 0x32;
  }
  ((u64(*)(s64, u32))ext::FUN_18061f0c0)((s64)(lVar3 + 0x160), (u32)((u32)*(u8 *)(lVar3 + 0x14f)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b75110));
  if (*(u32 *)((*(u64*)ext::DAT_180b75110) + 0x1b8) < 2) {
    *(u32 *)((*(u64*)ext::DAT_180b75110) + 0x140) = 0x420c0000;
  }
  else {
    if (*(u32 *)((*(u64*)ext::DAT_180b75110) + 0x1b8) < 3) {
      *(u32 *)((*(u64*)ext::DAT_180b75110) + 0x140) = 0x42000000;
    }
    else {
      *(u32 *)((*(u64*)ext::DAT_180b75110) + 0x140) = 0x41f00000;
    }
    ((u64(*)(s64, u32))ext::FUN_180404820)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0x2a30);
    lVar3 = (s64)((*(u64*)ext::DAT_180b75110));
  }
  fVar7 = (float)(4.0f - (float)*(u32 *)(lVar3 + 0x1b8) * 0.7f);
  *(float *)(lVar3 + 0x158) = fVar7;
  if (fVar7 < 0.0f) {
    *(u32 *)(lVar3 + 0x158) = 0;
  }
  *(u32 *)(lVar3 + 0x148) = 0;
  *(u32 *)(lVar3 + 0x144) = *(u32 *)(lVar3 + 0x140);
  *(u32 *)(lVar3 + 0x150) = 0xffff00;
  *(u8 *)(lVar3 + 0x154) = 0;
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_180b75110[]; void FUN_18061f510(); }
// FUNCTION: MAIN 0x180622870
extern "C" float FUN_180622870()
{
  float fVar1;
  s64 lVar2;
  bool bVar3;
  s64 xo_RAX;
  u8 bVar4;
  char cVar5;
  u8 bVar6;
  s64 lVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  lVar7 = (s64)(0x108);
  lVar8 = (s64)(6);
  bVar6 = (u8)(0);
  do {
    cVar5 = (char)('\0');
    lVar2 = (s64)(*(s64 *)(lVar7 + (*(u64*)ext::DAT_180b75110)));
    do {
      xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18061f510)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x138)), (u32)((int)cVar5)));
      if (xo_RAX == lVar2) {
        bVar3 = (bool)(true);
        goto LAB_1806228da;
      }
      cVar5 = (char)(cVar5 + '\x01');
    } while (cVar5 < '\x06');
    bVar3 = (bool)(false);
LAB_1806228da:
    lVar7 = (s64)(lVar7 + 8);
    bVar4 = (u8)(bVar6 + 1);
    if (!bVar3) {
      bVar4 = (u8)(bVar6);
    }
    lVar8 = (s64)(lVar8 + -1);
    bVar6 = (u8)(bVar4);
    if (lVar8 == 0) {
      fVar1 = (float)(*(float *)((*(u64*)ext::DAT_180b75110) + 0x144));
      fVar10 = (float)((float)bVar4 * *(float *)((*(u64*)ext::DAT_180b75110) + 0x158) + *(float *)((*(u64*)ext::DAT_180b75110) + 0x140));
      fVar9 = (float)(fVar10 - 0.5f);
      if (fVar9 <= fVar1) {
        fVar9 = (float)(fVar10 + 0.5f);
        if (fVar1 <= fVar9) {
          *(float *)((*(u64*)ext::DAT_180b75110) + 0x144) = fVar10;
        }
        else {
          *(float *)((*(u64*)ext::DAT_180b75110) + 0x144) = fVar1 - 0.1f;
        }
      }
      else {
        *(float *)((*(u64*)ext::DAT_180b75110) + 0x144) = fVar1 + 0.1f;
      }
      return (float)(fVar9);
    }
  } while( true );
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ee160(); }
// FUNCTION: MAIN 0x180622b60
extern "C" void FUN_180622b60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0xe);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc64), 0x20);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d00[]; extern u8 DAT_1807d1d18[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_180133280(); void FUN_180231dd0(); void FUN_1802df1b0(); void FUN_1802f7fd0(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1806275a0(); void FUN_1806276d0(); }
// FUNCTION: MAIN 0x1806230f0
extern "C" void FUN_1806230f0()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  u32 uVar4;
  s64 *plVar5;
  s64 lVar6;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) == 0)) {
    plVar5 = (s64 *)((s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)(*(u8*)ext::DAT_1807d1d00))));
    if (((plVar5 != (s64 *)0x0) && ((*(u32 *)((s64)plVar5 + 0x24) >> 0x13 & 1) != 0)) &&
       ('\0' < *(char *)(*plVar5 + 0x7b))) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806276d0)), (u64)(((u8 *)ext::DAT_1807d1d00)), 0xffffffff);
    }
    plVar5 = (s64 *)((s64 *)((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (int)((int)(*(u8*)ext::DAT_1807d1d18))));
    if (((plVar5 != (s64 *)0x0) && ((*(u32 *)((s64)plVar5 + 0x24) >> 0x13 & 1) != 0)) &&
       ('\0' < *(char *)(*plVar5 + 0x7b))) {
      ((u64(*)(u16))ext::FUN_180231dd0)(1);
      ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1806276d0)), (u64)(((u8 *)ext::DAT_1807d1d18)), 0xffffffff);
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(1));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x200) != 0)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(3);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1806275a0)), 1, (int)(uVar4)));
        plVar5[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
    cVar2 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)(2));
    if ((cVar2 == '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x100) != 0)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(3);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar5 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
        if (plVar5[3] != 0) {
          plVar5[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1806275a0)), 2, (int)(uVar4)));
        plVar5[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }
// FUNCTION: MAIN 0x1806239a0
extern "C" void FUN_1806239a0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1075, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1806b487c[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75110[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_1801c88e0(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180623b80(); }
// FUNCTION: MAIN 0x180623a40
extern "C" void FUN_180623a40()
{
  u64 uVar1;
  u64 xo_RAX;
  u16 uVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x400) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x200) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x480056);
      uVar2 = (u16)(0x1073);
    }
    else {
      uVar2 = (u16)(0x1074);
    }
  }
  else {
    uVar2 = (u16)(0x1078);
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180623b80)), 0, 0xffffffff, 1);
  uVar1 = (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 8));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b487c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), (u64)(uVar1), (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_1801c88e0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1a40[]; extern u8 DAT_1807d1c50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b75110[]; extern u8 DAT_180b75118[]; void FUN_1801993f0(); void FUN_18020def0(); void FUN_180214440(); void FUN_1802191a0(); void FUN_1802da050(); void FUN_1802df660(); void FUN_1802eb0c0(); void FUN_1802eb0e0(); void FUN_1802ee7a0(); void FUN_1803f52d0(); }
// FUNCTION: MAIN 0x180623bb0
extern "C" void FUN_180623bb0()
{
  s64 lVar1;
  s64 lVar2;
  u64 uVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 600) != 0) {
    ((u64(*)(s64, u32, int, u32, int, int))ext::FUN_180214440)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 600)), 0x48002f, -1, 0x13, -2, -2);
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x827, 0, 0));
  if (lVar1 != 0) {
    ((u64(*)(s64, u32))ext::FUN_1802191a0)((s64)(lVar1), 0x480010);
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x8000) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) == 0)) ||
     (((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 5, '\0'), (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) == 0)) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 7, '\0');
  }
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x220));
  *(s64 *)((*(u64*)ext::DAT_180b75110) + 0x198) = lVar1;
  *(u8 **)(lVar1 + 0x11e0) = ((u8 *)ext::DAT_1807d1a40);
  *(u8 **)(lVar1 + 0x11d8) = ((u8 *)ext::DAT_1807d1c50);
  *(u64 *)(lVar1 + 0x11e8) = 0;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x13 & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1d & 1) != 0)) {
    ((u64(*)(s64))ext::FUN_1802eb0e0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x248)));
  }
  else {
    ((u64(*)(s64))ext::FUN_1802eb0c0)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x248)));
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xba7, 1, 0));
  if (lVar1 != 0) {
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(lVar1), '\0');
    *(u32 *)(lVar1 + 0xd8c) = 4;
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x484) & 0x20000) == 0)) &&
     (lVar2 = ((u64(*)(int, char, int))ext::FUN_1802df660)(0x347, 0, 0), lVar1 = (*(u64*)ext::DAT_180b75118), lVar2 != 0)) {
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x40000000) == 0) && (2 < *(u8 *)((*(u64*)ext::DAT_180b75118) + 1))
       ) {
      *(u8 *)((*(u64*)ext::DAT_180b75118) + 1) = 2;
    }
    ((u64(*)(s64, char))ext::FUN_1802ee7a0)((s64)(lVar2), (char)(*(char *)(lVar1 + 1)));
  }
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 4) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x43c) & 0x40000000) != 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(-10000.0f), (float)(-10400.0f), (float)(1.0f));
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x326, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 4);
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x327, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 5);
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x326, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    lVar2 = (s64)(6);
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 6);
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x327, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 7);
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x326, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 8);
    uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x327, (u64)(local_28), 0, 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    ((u64(*)(s64, u64, u32))ext::FUN_1803f52d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), 9);
    lVar1 = (s64)(0x108);
    do {
      uVar3 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x340, (u64)(local_28), 0, 2, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
      *(u64 *)(lVar1 + (*(u64*)ext::DAT_180b75110)) = uVar3;
      lVar2 = (s64)(lVar2 + -1);
      lVar1 = (s64)(lVar1 + 8);
    } while (lVar2 != 0);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x4000000) != 0) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 2, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1802df660(); void FUN_1804af380(); void FUN_1804af4c0(); void FUN_1804af530(); }
// FUNCTION: MAIN 0x180624110
extern "C" void FUN_180624110()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  s64 lVar6;
  uVar5 = (u64)(((u64(*)(u32 *))ext::FUN_1804af530)((u32 *)(((u8 *)ext::DAT_180b6a9b0))));
  if ((char)uVar5 == '\0') {
    return;
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 4) != 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x48001e);
  }
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x80000) != 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x48002d);
    lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xc64), 0xdfffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc64), 0xfdffffff);
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xc60), 0xfffffffb);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0xc60), 0xfffffffd);
  uVar5 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  if ((int)uVar5 != 1) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x2000000) != 0) {
      lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x14, 0));
      *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
      lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x15, 0));
      *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
    }
    ((u8(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
    return;
  }
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x14, 0));
  *(u32 *)(lVar6 + 0xd2c) = 0;
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x15, 0));
  *(u32 *)(lVar6 + 0xd2c) = 0;
  ((u8(*)(u8 *))ext::FUN_1804af4c0)((u8 *)(((u8 *)ext::DAT_180b6a9b0)));
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1801993f0(); void FUN_1802df660(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x180624350
extern "C" void FUN_180624350()
{
  s64 lVar1;
  u64 uVar2;
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, (char)((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x2000000) != 0));
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x16, 0));
  *(u32 *)(lVar1 + 0xd2c) = 0;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x2000000) == 0) ||
     (uVar2 = ((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))), (int)uVar2 == 1)) {
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x14, 0));
    *(u32 *)(lVar1 + 0xd2c) = 0;
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x15, 0));
    *(u32 *)(lVar1 + 0xd2c) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180482240(); }
// FUNCTION: MAIN 0x180624400
extern "C" void FUN_180624400()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc64), 0x100000);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_180624400(); }
// FUNCTION: MAIN 0x1806244a0
extern "C" void FUN_1806244a0()
{
  u64 uVar1;
  u64 uVar2;
  u16 uVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x100000) == 0) {
    uVar3 = (u16)(0x1008);
  }
  else {
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    uVar3 = ((char)uVar2 != '\0') ? ((u16)(0x100a)) : ((u16)(0x100c));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x80000) == 0) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 2) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x48004c);
    uVar3 = (u16)(0x100f);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180624400)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180624400)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }
// FUNCTION: MAIN 0x1806245c0
extern "C" void FUN_1806245c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804567c0(); void FUN_180625a70(); }
// FUNCTION: MAIN 0x1806259c0
extern "C" void FUN_1806259c0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180625a70)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1026, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180625a70)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66800[]; void FUN_1803edf90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18049d8f0(); }
// FUNCTION: MAIN 0x180625af0
extern "C" void FUN_180625af0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  char cVar4;
  u32 uVar5;
  u64 uVar6;
  u8 bVar7;
  u16 uVar8;
  uVar6 = (u64)(((u64(*)(s64, u32))ext::FUN_18049d8f0)((s64)(((u8 *)ext::DAT_180b66800)), 0xf));
  cVar4 = (char)((char)uVar6);
  while (cVar4 == '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    uVar6 = (u64)(((u64(*)(s64, u32))ext::FUN_18049d8f0)((s64)(((u8 *)ext::DAT_180b66800)), 0xf));
    cVar4 = (char)((char)uVar6);
  }
  uVar8 = (u16)(0xc);
  do {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(uVar8 + 0x200));
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
    bVar7 = (u8)((char)uVar8 + 1);
    uVar8 = (u16)((u16)bVar7);
  } while (bVar7 < 0xf);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x80);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }
// FUNCTION: MAIN 0x180625e40
extern "C" void FUN_180625e40()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc5c) & 0x20000) == 0) {
    uVar5 = (u16)(0x1070);
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 0x20000);
  }
  else {
    uVar5 = (u16)(0x1071);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }
// FUNCTION: MAIN 0x180625f30
extern "C" void FUN_180625f30()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1072, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802ea430(); void FUN_1802eb0e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180482200(); void FUN_1806260e0(); }
// FUNCTION: MAIN 0x180625fd0
extern "C" void FUN_180625fd0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x20000000);
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x248));
  ((u64(*)(s64))ext::FUN_1802eb0e0)((s64)(lVar3));
  ((u64(*)(s64, u8))ext::FUN_1802ea430)((s64)(lVar3), 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806260e0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107c, 0, 0);
  ((u64(*)(s64, u8))ext::FUN_1802ea430)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x248)), 0);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1806261a0(); }
// FUNCTION: MAIN 0x180626120
extern "C" void FUN_180626120(u64 param_1)
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806261a0)), (u64)(param_1), 0xf040007, 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107d, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64))ext::FUN_1806261a0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1806261a0
extern "C" void FUN_1806261a0(u16 param_1)
{
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x1000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x20);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (short)(param_1 & 0xff));
  ((u64(*)(u64, u32))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), (u32)(u16)(param_1 & 0xff));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); }
// FUNCTION: MAIN 0x180626230
extern "C" void FUN_180626230()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x107e, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18067d59c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75110[]; void FUN_1801b19e0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4730(); void FUN_180404440(); void FUN_1804049b0(); void FUN_180439e90(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18048c720(); void FUN_18061efd0(); void FUN_1806221a0(); void FUN_180624910(); void FUN_1806262d0(); }
// FUNCTION: MAIN 0x1806267a0
extern "C" void FUN_1806267a0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  u64 xo_RAX;
  char cVar7;
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x32);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000000);
  ((u64(*)())ext::FUN_1806221a0)();
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1806262d0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180624910)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc5c), 8);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfeffffff);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  *(u32 *)((*(u8 **)ext::DAT_1807a9040) + 0x14b8) = 1;
  (*(u8 **)ext::DAT_1807a9040)[0x10b8] = 1;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d59c))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  (*(u32*)ext::DAT_180b664b4) = 0;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
  (*(u8 **)ext::DAT_1807a9040)[0x10b8] = 0;
  (*(u32*)ext::DAT_180b664b4) = 0x3f800000;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  cVar7 = (char)((char)(*(u32*)ext::DAT_180b6b2a0));
  ((u64(*)(s64, char))ext::FUN_18061efd0)((s64)((*(u64*)ext::DAT_180b75110) + 0x160), (char)(cVar7));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\x01');
  ((u64(*)(s64))ext::FUN_180404440)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18067d594[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66520[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b75110[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1806297d0
extern "C" void FUN_1806297d0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  (*(float*)ext::DAT_180b66528) = (float)*(u16 *)((*(u64*)ext::DAT_180b66520) + 4) - 1.0f;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  if (3 <= *(u32 *)((*(u64*)ext::DAT_180b75110) + 0x1b8)) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x1000000);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b276[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x180629cb0
extern "C" void FUN_180629cb0()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  uVar2 = (u16)(0x1087);
  if ((*(u8*)ext::DAT_180b6b276) != '\x04') {
    uVar2 = (u16)(0x1088);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d62[]; extern u8 DAT_1807d1d64[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_1806210c0(); void FUN_180629f50(); }
// FUNCTION: MAIN 0x180629db0
extern "C" void FUN_180629db0()
{
  u64 uVar1;
  s64 lVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x8000000) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc64) & 0x8000000) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x480044);
      lVar2 = (s64)(0);
    }
    else {
      lVar2 = (s64)(1);
    }
  }
  else {
    lVar2 = (s64)(2);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x104a, (u64)(uVar1), (u64)(uVar1));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180629f50)), 0, 0xf040007, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(lVar2 * 6 + (u64)(((u8 *)ext::DAT_1807d1d62)))), (u64)(uVar1), (u64)(uVar1));
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)())ext::FUN_180629f50)();
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1806210c0)), 0, 0xffffffff, 1);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(lVar2 * 6 + (u64)(((u8 *)ext::DAT_1807d1d64)))), (u64)(uVar1), (u64)(uVar1));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x18062a030
extern "C" void FUN_18062a030()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x108f, (u64)(uVar5), (u64)(uVar5));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x8000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802191a0(); void FUN_1802df660(); void FUN_18033e780(); void FUN_1803edf90(); void FUN_1803f48d0(); void FUN_18045ae30(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x18062a750
extern "C" void FUN_18062a750()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  u8 *pcVar6;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x827, 0, 0));
  ((u64(*)(s64))ext::FUN_18033e780)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x10, 1);
  ((u64(*)(u32, u32))ext::FUN_18045ae30)(0x11, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc5c), 0x8000);
  pcVar6 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(985.0f), (float)(0.0f), (float)(7469.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar5 + 0xa8)), (u64)(pcVar6));
  ((u64(*)(s64, u32))ext::FUN_1802191a0)((s64)(lVar5), 0x480010);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b75110[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_180170830(); void FUN_1801c88e0(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180487a80(); void FUN_1804965d0(); }
// FUNCTION: MAIN 0x18062af00
extern "C" void FUN_18062af00()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  u64 uVar6;
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar5 + 0xe58) = *(u32 *)(lVar5 + 0xe58) & 0xfffffffe;
  ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(lVar5));
  ((u64(*)(s64))ext::FUN_1801c88e0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  ((u64(*)(u64, int, int))ext::FUN_1804965d0)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x4f, 1);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) >> 0x12 & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) >> 0x10 & 1) != 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x10);
  }
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x35c), 0x20000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc60), 0x80000);
  ((u64(*)(s64))ext::FUN_180487a80)((s64)(*(s64 *)((*(u64*)ext::DAT_180b75110) + 0x198)));
  uVar6 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar6), 2, 0xe, 0, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18047f850(); void FUN_18062b180(); }
// FUNCTION: MAIN 0x18062b040
extern "C" void FUN_18062b040()
{
  u32 *puVar1;
  u8 bVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 lVar6;
  u16 uVar7;
  lVar6 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar6 + 0xd40) = *(u32 *)(lVar6 + 0xd40) & 0xfffffffd;
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xc60), 0x200000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xc60), 0x100000);
  ((u64(*)(s64))ext::FUN_18047f850)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1055, 0, 0);
  bVar2 = (u8)((*(u8 **)ext::DAT_18079bef8)[0x2dc]);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18062b180)), (u64)((u64)bVar2), 0xf040007, 0);
  uVar7 = (u16)(0x1056);
  if (bVar2 != 1) {
    uVar7 = (u16)(0x1059);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar7), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_18062b180)((char)(bVar2));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b75110[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_18062b430(); }
// FUNCTION: MAIN 0x18062b350
extern "C" void FUN_18062b350()
{
  u8 bVar1;
  u16 uVar2;
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(*(u64 *)((*(u64*)ext::DAT_180b75110) + 0x198)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1055, 0, 0);
  bVar1 = (u8)((*(u8 **)ext::DAT_18079bef8)[0x2dc]);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18062b430)), (u64)((u64)bVar1), 0xf040007, 0);
  uVar2 = (u16)(0x1056);
  if (bVar1 != 1) {
    uVar2 = (u16)(0x1059);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(char))ext::FUN_18062b430)((char)(bVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b276[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_180629cb0(); void FUN_180629d10(); }
// FUNCTION: MAIN 0x18062b980
extern "C" void FUN_18062b980()
{
  int iVar1;
  u64 uVar2;
  code *pcVar3;
  u8 *puVar4;
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 1) != 0) {
    return;
  }
  if ((*(u8*)ext::DAT_180b6b276) == '\x10') {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar3 = (code *)(((u64)ext::FUN_180629d10));
  }
  else {
    uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if (((int)uVar2 == 4) && (((u64(*)(u32))ext::FUN_180170830)(0x48003d), (*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 8) != 0))
    {
      ((u64(*)(u32))ext::FUN_180170830)(0x48003e);
    }
    if ((*(u8*)ext::DAT_180b6b276) != '\x04') {
      ((u64(*)(u32))ext::FUN_180170830)(0x48003c);
      ((u64(*)(u32))ext::FUN_180170830)(0x48003e);
    }
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    pcVar3 = (code *)(((u64)ext::FUN_180629cb0));
  }
  iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(pcVar3), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b276[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18044c200(); void FUN_1804afdc0(); void FUN_180627f70(); void FUN_18062a030(); }
// FUNCTION: MAIN 0x18062ba80
extern "C" void FUN_18062ba80()
{
  int iVar1;
  code *pcVar2;
  u8 *puVar3;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 0x4000000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0)) {
    if ((*(u8*)ext::DAT_180b6b276) == '\x10') {
      ((u64(*)(u64, u64, u64))ext::FUN_18044c200)((u64)ext::DAT_180b4dff0, 0, (u64)*(u16 *)ext::DAT_180b6b240);
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
      ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 4, 900);
      puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      pcVar2 = (code *)(((u64)ext::FUN_180627f70));
    }
    else {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      pcVar2 = (code *)(((u64)ext::FUN_18062a030));
    }
    iVar1 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(pcVar2), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807d1d30[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804af380(); void FUN_1806213f0(); void FUN_18062a0b0(); }
// tools/splitobjcheck.py: 0x1806213f0 writes 8 bytes through its first argument.
// FUNCTION: MAIN 0x18062bb60
extern "C" void FUN_18062bb60()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u32 out[2];   // one 8-byte object the callee fills (Ghidra split it in two locals)
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) & 1) != 0) &&
     (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) == 0 ||
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc60) >> 0x1a & 1) != 0)))) {
    ((u64(*)(u16 *, s64))ext::FUN_1806213f0)((u16 *)(out), (s64)((u64)(((u8 *)ext::DAT_1807d1d30))));
    uVar3 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
    if ((int)uVar3 == 4) {
      ((u64(*)(u32))ext::FUN_180170830)((u32)(out[1]));
    }
    else {
      ((u64(*)(u32))ext::FUN_1801707c0)((u32)(out[1]));
    }
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18062a0b0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edf90(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_180625af0(); }
// FUNCTION: MAIN 0x18062bc10
extern "C" void FUN_18062bc10()
{
  u8 *puVar1;
  int iVar2;
  u8 bVar3;
  u16 uVar4;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x80) != 0) {
    uVar4 = (u16)(0xc);
    do {
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), (short)(uVar4 + 0x200));
      bVar3 = (u8)((char)uVar4 + 1);
      uVar4 = (u16)((u16)bVar3);
    } while (bVar3 < 0xf);
    return;
  }
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180625af0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18062be00
extern "C" void FUN_18062be00(s64 *param_1)
{
  s64 lVar1;
  int iVar2;
  s64 xo_RAX;
  u32 *puVar3;
  u32 uVar4;
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if ((iVar2 == 0xe17) && (uVar4 = 0, *(char *)((s64)param_1 + 0xd75) != '\0')) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar4)));
      puVar3 = (u32 *)((u32 *)(**(code **)(*param_1 + 0x70))(param_1));
      lVar1 = (s64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)(lVar1 + (s64)puVar3)));
      uVar4 = (u32)(uVar4 + 1);
    } while (uVar4 < *(u8 *)((s64)param_1 + 0xd75));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18062c5e0(); }
// FUNCTION: MAIN 0x18062c440
extern "C" void FUN_18062c440()
{
  u8 *puVar1;
  int iVar2;
  s64 lVar3;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) & 0x400000) == 0) {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (*(char *)(lVar3 + 0xe34) == '\x02') {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    }
    if ((((*(u32*)ext::DAT_180b6b2c4) >> 0x1e & 1) != 0) && (*(char *)(lVar3 + 0xe34) != '\x02')) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
    }
    if ((((*(u32*)ext::DAT_180b6b2c4) >> 0x1c & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) >> 0x1d & 1) != 0)) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18062c5e0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_18062c410(); }
// FUNCTION: MAIN 0x18062c730
extern "C" void FUN_18062c730()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18062c410)), 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1005, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180437ef0(); void FUN_18062cfe0(); }
// FUNCTION: MAIN 0x18062c7d0
extern "C" u64 FUN_18062c7d0()
{
  u8 *puVar1;
  u32 uVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0xc & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0xb & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x4a0014);
    ((u64(*)(s64 *))ext::FUN_180437ef0)((s64 *)(((u8 *)ext::DAT_180b321c0)));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18062cfe0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f4e40(); void FUN_18062d1c0(); }
// FUNCTION: MAIN 0x18062c8d0
extern "C" u64 FUN_18062c8d0()
{
  u8 *puVar1;
  u32 uVar2;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x1a & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x19 & 1) == 0)) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x360) & 2) != 0)) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x3e);
    ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0);
    ((u64(*)(u32))ext::FUN_180170830)(0x4a0006);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18062d1c0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_180213a40(); void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1804bc050(); void FUN_1804bc0c0(); void FUN_1804bc2f0(); void FUN_18062c7d0(); void FUN_18062c850(); void FUN_18062c8d0(); }
// FUNCTION: MAIN 0x18062cb60
extern "C" void FUN_18062cb60()
{
  float *pfVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  u8 bVar5;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    uVar3 = (u64)(((u64(*)())ext::FUN_18062c850)());
    if ((char)uVar3 == '\0') {
      uVar3 = (u64)(((u64(*)())ext::FUN_18062c8d0)());
      if ((char)uVar3 == '\0') {
        uVar3 = (u64)(((u64(*)(u32, int, u64, u16, u16))ext::FUN_1804bc0c0)(0, 0x200, 0x4a0008, 0x100a, 0x100b));
        if ((char)uVar3 == '\0') {
          uVar2 = (u32)(((u32(*)())ext::FUN_1804bc050)());
          if ((char)uVar2 == '\0') {
            ((u64(*)())ext::FUN_18062c7d0)();
          }
        }
      }
    }
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x1d & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x1c & 1) == 0)) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 1, 0, 0, (u64)((u64)in_stack_ffffffffffffffec << 0x20), 0xffffffffffffffff);
    ((u64(*)(u32, char))ext::FUN_1802dfe00)(2, '\0');
    ((u64(*)(u32))ext::FUN_180170830)(0x4a0003);
  }
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x1000) == 0)) {
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    bVar5 = (u8)((u8)((u32)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x19) & 1);
    pfVar1 = (float *)((float *)(*(s64 *)(lVar4 + 0xa8) + 4));
    if (*pfVar1 <= 950.0f && *pfVar1 != 950.0f) {
      bVar5 = (u8)(0);
    }
    ((u64(*)(s64, char))ext::FUN_180213a40)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198)), (char)(bVar5));
  }
  ((u64(*)())ext::FUN_1804bc2f0)();
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4e40(); void FUN_18044c200(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18062ce90
extern "C" void FUN_18062ce90()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x360), 0xfffffffd);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x1000);
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, (u64)*(u16 *)ext::DAT_180b6b240);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(650.8f), (float)(723.1f), (float)(4452.1f), -0.28999999165534973f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int, char))ext::FUN_1803f4e40)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0, '\x01');
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffefff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc9c), 0x4000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dbac0(); void FUN_1803f3360(); void FUN_1804af670(); void FUN_18062d670(); void FUN_18062d880(); }
// FUNCTION: MAIN 0x18062d330
extern "C" void FUN_18062d330(s64 param_1)
{
  float fVar1;
  float fVar2;
  s64 lVar3;
  char xo_AL;
  s64 lVar4;
  u64 uVar5;
  float fVar6;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  xo_AL = (char)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar4), 0x10));
  if (((xo_AL != '\0') && (uVar5 = ((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4), (char)uVar5 != '\0')) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x20000) != 0)) {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    for (lVar3 = param_1; (lVar4 != 0 && (lVar3 != 0)); lVar3 = *(s64 *)(lVar3 + 0xf8)) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(lVar3 + 0x50)), (u64)((u8 *)(lVar4 + 0x50)));
      lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
    }
    if (*(int *)(param_1 + 0xe38) == 0) {
      ((u64(*)(s64))ext::FUN_18062d670)((s64)(param_1));
    }
    else if (*(int *)(param_1 + 0xe38) == 1) {
      ((u64(*)(s64))ext::FUN_18062d880)((s64)(param_1));
    }
    fVar1 = (float)(*(float *)(param_1 + 0x1070));
    fVar2 = (float)(**(float **)(param_1 + 0xa8));
    if (0.0f <= fVar2) {
      if (fVar2 <= 55.0f) {
        *(float *)(param_1 + 0xd2c) = fVar1;
      }
      else {
        *(float *)(param_1 + 0xd2c) = ((75.0f - fVar2) * fVar1) / 20.0f;
      }
    }
    else {
      *(float *)(param_1 + 0xd2c) = ((fVar2 - -20.0f) * fVar1) / 20.0f;
    }
    fVar2 = (float)(*(float *)(param_1 + 0xd2c));
    fVar6 = (float)(0.0f);
    if ((0.0f <= fVar2) && (fVar6 = fVar1, fVar2 <= fVar1)) {
      fVar6 = (float)(fVar2);
    }
    *(float *)(param_1 + 0xd2c) = fVar6;
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dbac0(); void FUN_1803f3360(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x18062d610
extern "C" u8 FUN_18062d610()
{
  s64 lVar1;
  u64 xo_RAX;
  u64 uVar2;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  xo_RAX = (u64)(((u64(*)(u64, s64, u32))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(lVar1), 0x10));
  uVar2 = (u64)(xo_RAX);
  if ((char)xo_RAX != '\0') {
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    if ((char)uVar2 != '\0') {
      return (u8)((u64)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x11) & 1);
    }
  }
  return (u8)(uVar2 & 0);
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180670d90[]; extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801bd250(); void FUN_1801bd290(); void FUN_1801bd2d0(); void FUN_18062d4f0(); }
// FUNCTION: MAIN 0x18062d670
extern "C" void FUN_18062d670(s64 param_1)
{
  D2Buf<184> d2fr_b8_b;
  s64 lVar1;
  u32 &local_b8 = *(u32 *)((u8 *)d2fr_b8_b.w);
  u32 &local_b4 = *(u32 *)((u8 *)d2fr_b8_b.w + 4);
  u32 &local_b0 = *(u32 *)((u8 *)d2fr_b8_b.w + 8);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_b8_b.w + 16);
  float &local_a4 = *(float *)((u8 *)d2fr_b8_b.w + 20);
  u32 &local_9c = *(u32 *)((u8 *)d2fr_b8_b.w + 28);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_b8_b.w + 32);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_b8_b.w + 48);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_b8_b.w + 64);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(-1.5707964f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(12.0f), (float)(0.0f), (float)(1.0f));
  for (lVar1 = param_1; lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0xf8)) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_b8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_a8));
    local_b8 = (u32)(**(u32 **)(lVar1 + 0xa8));
    local_b4 = (u32)(0xc61c1e00);
    local_b0 = (u32)(*(u32 *)(*(s64 *)(lVar1 + 0xa8) + 8));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_a8), (u64)((u8 *)&local_b8), (float)(-1.0f));
    local_a4 = (float)(local_a4 + -0.7f);
    local_9c = (u32)(0x3f800000);
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_78));
    ((u64(*)(u64, u64, u32 *))ext::FUN_1801bd2d0)((u64)(local_78), (u64)(local_78), (u32 *)(&local_b8));
    ((u64(*)(u64, u64, u64, u8))ext::FUN_1801bd250)((u64)(local_78), (u64)(local_78), (u64)(local_98), 0);
    ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)(local_78), (u64)(local_78), (u64)(local_88));
    ((u64(*)(u64, u64, u32 *))ext::FUN_1801bd2d0)((u64)(local_78), (u64)(local_78), (u32 *)((u32 *)local_a8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(lVar1 + 0x50)), (u64)(local_78), (u64)((u8 *)(lVar1 + 0x50)));
  }
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0xb, (float)(1.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0xc, (float)(0.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x10, (float)(1.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x11, (float)(0.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x14, (float)(1.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x15, (float)(0.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x18, (float)(1.0f));
  ((u64(*)(u64, int, float))ext::FUN_18062d4f0)((u64)(param_1), 0x19, (float)(0.0f));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806bdad8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18062da20 { B_18062da20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18062da20(); }; struct D_18062da20 : B_18062da20 { D_18062da20(); }; }
// FUNCTION: MAIN 0x18062da20
d2eh::D_18062da20::D_18062da20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bdad8);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22c)));
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18062df20
extern "C" void FUN_18062df20(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  s64 xo_RAX;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) & 0x1000000) == 0)) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xe58));
    if ((uVar1 >> 0x19 & 1) != 0) {
      if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\n')) {
        *(u32 *)(param_1 + 0xe34) = 0xb01;
        *(u32 *)(param_1 + 0xe58) = uVar1 & 0xfdffffff;
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0xc01;
      *(u32 *)(param_1 + 0xe58) = uVar1 & 0xfdffffff;
      return;
    }
    if ((*(u32 *)(param_1 + 0x10d8) >> 0xe & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0xc01;
      return;
    }
    if (cVar2 != '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(*(u8 **)(xo_RAX + 0xa8)), 1.0f, 0xffffffff);
      if ((*(char *)(param_1 + 0xe34) == '\x01') && ((*(char *)(param_1 + 0xe35) == '\x06' || (*(char *)(param_1 + 0xe35) == '\a')))) {
        *(u32 *)(param_1 + 0xe34) = 0x301;
      }
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18062e300
extern "C" void FUN_18062e300(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xe34) = 0xe01;
  if (D2Bit((u32)(*(u32 *)(param_1 + 0x10fc)), 0x1a) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
  }
  return;
}

// FUNCTION: MAIN 0x18062e3b0
extern "C" int FUN_18062e3b0(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  s64 *plVar5;
  u32 uVar6;
  int iVar7;
  lVar2 = (s64)((s64)*(char *)(param_1 + 0x1100));
  iVar1 = (int)(0);
  iVar7 = (int)(0);
  uVar6 = (u32)(0);
  lVar3 = (s64)(0);
  if (1 < lVar2) {
    lVar4 = (s64)((lVar2 - 2U >> 1) + 1);
    lVar3 = (s64)(lVar4 * 2);
    plVar5 = (s64 *)((s64 *)(param_1 + 0x1110));
    do {
      iVar1 = (int)(iVar1 + (~(u32)*(u8 *)(plVar5[-1] + 0x1070) & 1));
      iVar7 = (int)(iVar7 + (~(u32)*(u8 *)(*plVar5 + 0x1070) & 1));
      lVar4 = (s64)(lVar4 + -1);
      plVar5 = (s64 *)(plVar5 + 2);
    } while (lVar4 != 0);
  }
  if (lVar3 < lVar2) {
    uVar6 = (u32)(~(u32)*(u8 *)(*(s64 *)(param_1 + 0x1108 + lVar3 * 8) + 0x1070) & 1);
  }
  return (int)(iVar7 + iVar1 + uVar6);
}

// FUNCTION: MAIN 0x18062e4c0
extern "C" u64 FUN_18062e4c0(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((*(char *)(param_1 + 0xe35) == '\t' && (*(char *)(param_1 + 0xe36) == '\x01')) ||
      ((*(char *)(param_1 + 0xe35) == '\v' && (*(char *)(param_1 + 0xe36) == '\x01')))))) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18062e9a0
extern "C" void FUN_18062e9a0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a3, (u64)(param_1), 0, 0, 0);
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(3.1415927f));
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1a & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1c & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xefffffff);
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_1807d2714[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18062e500(); }
// FUNCTION: MAIN 0x18062eb10
extern "C" void FUN_18062eb10(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a0, (u64)(param_1), 0, 0, 0);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2)), 0, 5, (float)(*(float *)(((u8 *)ext::DAT_1807d2714) +
                            (s64)*(char *)(*(s64 *)(param_1 + 0x10f0) + 0x11a6) * 0xc)), (float)(0.0f), 0);
    cVar3 = (char)(((bool(*)(u64))ext::FUN_18062e500)((u64)(param_1)));
    if (cVar3 != '\0') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42b, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((15.0f <= *(float *)(param_1 + 0xf48)) && (D2Bit((u32)(*(u32 *)(param_1 + 0x10fc)), 0x1a) != 0)) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
  }
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
  return;
}

namespace ext { extern u8 DAT_1807d2712[]; void FUN_180166f40(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18062ef50
extern "C" void FUN_18062ef50(s64 param_1)
{
  short *psVar1;
  u16 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 uVar5;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1a & 1) == 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x20000;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x1000;
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10fc), 0x4000000);
    }
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x68 + (s64)puVar4)), 0, 5, (float)(0.0f), (float)(0.0f), 0);
    uVar2 = *(u16 *)
             (((u8 *)ext::DAT_1807d2712) + (s64)*(char *)(*(s64 *)(param_1 + 0x10f0) + 0x11a6) * 0xc);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = uVar2;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (F6RTick30()) { // F6: et2f mole popped-up reaction window counts 30 Hz frames
#endif
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
#if defined(OPENKAMI_F6) || defined(__clang__)
  }
#endif
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18062f1c0
extern "C" void FUN_18062f1c0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x193, (u64)(param_1), 0, 0, 0);
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1a & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(3.1415927f));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66380[]; void FUN_180166f40(); void FUN_18020e210(); void FUN_18044e3c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x18062f380
extern "C" void FUN_18062f380(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u32 uVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x193, (u64)(param_1), 0, 0, 0);
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1a & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)&(*(u64*)ext::DAT_180b66380)), (float)(3.1415927f));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  xo_AL = (char)(((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)), 0, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020e210(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18062e500(); }
// FUNCTION: MAIN 0x18062f700
extern "C" void FUN_18062f700(s64 param_1)
{
  short *psVar1;
  short sVar2;
  u32 uVar3;
  u32 *puVar4;
  float *pfVar5;
  s64 lVar6;
  char cVar7;
  u32 uVar8;
  d2cVec *pcVar9;
  u16 uVar10;
  float fVar11;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if ((*(u32 *)(param_1 + 0x10fc) >> 0x1a & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
    puVar4 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar4 +
                          *(s64 *)((u64)puVar4[*puVar4] + 0x38 + (s64)puVar4)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  if (*(int *)(param_1 + 0x10fc) < 0) {
    pcVar9 = (d2cVec *)((d2cVec *)(param_1 + 0x1160));
  }
  else {
    pcVar9 = (d2cVec *)(*(d2cVec **)(*(s64 *)(param_1 + 0x1150) + 0xa8));
  }
  uVar10 = (u16)(*(u16 *)(param_1 + 0x1158));
  if (*(int *)(param_1 + 0x10fc) < 0) {
    uVar10 = (u16)(uVar10 - *(short *)(param_1 + 0x115a));
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(pcVar9), (float)(3.1415927f));
  pfVar5 = (float *)(*(float **)(param_1 + 0xa8));
#if defined(OPENKAMI_F6) || defined(__clang__)
  { // F6: et2f mole underground tunnel travel at 1x real time, linear smooth at 60 FPS
    bool f6_t30 = F6RTick30();
    if (F6RStep() == 1.0f) {
      fVar11 = (float)((float)uVar10);
    } else {
      int rem = f6_t30 ? (2 * (int)uVar10 - 1) : (2 * (int)uVar10);
      fVar11 = (float)(rem > 0 ? rem : 1);
    }
    *pfVar5 = (pcVar9->x - *pfVar5) / fVar11 + *pfVar5;
    lVar6 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar6 + 4) = (pcVar9->y - *(float *)(lVar6 + 4)) / fVar11 + *(float *)(lVar6 + 4);
    lVar6 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(float *)(lVar6 + 8) = (pcVar9->z - *(float *)(lVar6 + 8)) / fVar11 + *(float *)(lVar6 + 8);
    if (f6_t30) {
      psVar1 = (short *)((short *)(param_1 + 0x1158));
      *psVar1 = *psVar1 + -1;
      if (*psVar1 == 0) {
        *(u8 *)(param_1 + 0x1101) = *(u8 *)(param_1 + 0x1102);
        *(u64 *)(param_1 + 0x1148) = *(u64 *)(param_1 + 0x1150);
        *(u32 *)(param_1 + 0xe34) = 0x601;
      }
      sVar2 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar2 + -1;
      if (sVar2 == 0) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a1, (u64)(param_1), 0, 0, 0);
        *(u16 *)(param_1 + 0xe3c) = 0x3c;
      }
      if ((((u32)*(u8 *)(param_1 + 0x10f8) + (int)*(short *)(param_1 + 0x1158) & 1) != 0) &&
         (cVar7 = ((bool(*)(u64))ext::FUN_18062e500)((u64)(param_1)), cVar7 != '\0')) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42b, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      }
    }
  }
#else
  fVar11 = (float)((float)uVar10);
  *pfVar5 = (pcVar9->x - *pfVar5) / fVar11 + *pfVar5;
  lVar6 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar6 + 4) = (pcVar9->y - *(float *)(lVar6 + 4)) / fVar11 + *(float *)(lVar6 + 4);
  lVar6 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar6 + 8) = (pcVar9->z - *(float *)(lVar6 + 8)) / fVar11 + *(float *)(lVar6 + 8);
  psVar1 = (short *)((short *)(param_1 + 0x1158));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    *(u8 *)(param_1 + 0x1101) = *(u8 *)(param_1 + 0x1102);
    *(u64 *)(param_1 + 0x1148) = *(u64 *)(param_1 + 0x1150);
    *(u32 *)(param_1 + 0xe34) = 0x601;
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c));
  *(short *)(param_1 + 0xe3c) = sVar2 + -1;
  if (sVar2 == 0) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1a1, (u64)(param_1), 0, 0, 0);
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
  }
  if ((((u32)*(u8 *)(param_1 + 0x10f8) + (int)*(short *)(param_1 + 0x1158) & 1) != 0) &&
     (cVar7 = ((bool(*)(u64))ext::FUN_18062e500)((u64)(param_1)), cVar7 != '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42b, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
#endif
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_18062e3b0(); }
// FUNCTION: MAIN 0x18062f9f0
extern "C" u64 FUN_18062f9f0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  u64 uVar4;
  int iVar5;
  u64 uVar6;
  s64 *plVar7;
  iVar1 = (int)(((int(*)(s64))ext::FUN_18062e3b0)((s64)(param_1)));
  uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  uVar3 = (u64)(0);
  uVar4 = (u64)((u64)uVar2 % (u64)(iVar1 - 1));
  if ('\0' < *(char *)(param_1 + 0x1100)) {
    plVar7 = (s64 *)((s64 *)(param_1 + 0x1108));
    uVar6 = (u64)(uVar3);
    do {
      iVar5 = (int)((int)uVar6);
      iVar1 = (int)((int)uVar4);
      if ((iVar5 == *(char *)(param_1 + 0x1101)) && (iVar5 == iVar1)) {
LAB_18062fa4f:
        uVar4 = (u64)((u64)(iVar1 + 1));
      }
      else {
        if (iVar1 < iVar5) {
          return (u64)(uVar4);
        }
        if ((*(u8 *)(*plVar7 + 0x1070) & 1) != 0) goto LAB_18062fa4f;
      }
      uVar6 = (u64)((u64)(iVar5 + 1));
      uVar3 = (u64)(uVar3 + 1);
      plVar7 = (s64 *)(plVar7 + 1);
    } while ((s64)uVar3 < (s64)*(char *)(param_1 + 0x1100));
  }
  return (u64)(uVar4);
}

namespace ext { void FUN_1801bd6d0(); void FUN_18062fbb0(); }
// FUNCTION: MAIN 0x18062fb60
extern "C" u8 FUN_18062fb60(s64 param_1)
{
  u32 uVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0x1103) == '\0') {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_18062fbb0)((s64)(param_1)));
    if ((char)uVar2 != '\0') {
      uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      uVar2 = (u64)(CONCAT71((s64)((uVar1) >> 8),(char)uVar1) & 0xffffffffffffff07);
      *(char *)(param_1 + 0x1103) = (char)uVar2 + '\x01';
      return (u8)((1));
    }
  }
  else {
    uVar2 = (u64)(0);
    *(char *)(param_1 + 0x1103) = *(char *)(param_1 + 0x1103) + -1;
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807d2710[]; void FUN_1801bdf10(); }
// FUNCTION: MAIN 0x18062fbb0
extern "C" u8 FUN_18062fbb0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u16 uVar3;
  u64 uVar4;
  u64 uVar5;
  u64 uVar6;
  s64 lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float local_res8 [2];
  uVar4 = (u64)(*(u64 *)(param_1 + 0xa8));
  uVar5 = (u64)(*(u64 *)(*(s64 *)(param_1 + 0x10f0) + 0xa8));
  iVar8 = (int)(0);
  uVar6 = (u64)(*(u64 *)(*(s64 *)(*(s64 *)(param_1 + 0x10f0) + 0x1238) + 0xa8));
  fVar10 = (float)(100000.0f);
  *(u8 *)(param_1 + 0x1102) = 0xff;
  if ('\0' < *(char *)(param_1 + 0x1100)) {
    do {
      if ((((iVar8 != *(char *)(param_1 + 0x1101)) &&
           (lVar7 = *(s64 *)(param_1 + 0x1108 + (s64)iVar8 * 8),
           (*(u8 *)(lVar7 + 0x1070) & 1) == 0)) &&
          (fVar9 = (float)((float(*)(float *, float *, float *, float *, float *))ext::FUN_1801bdf10)((float *)(uVar4), (float *)(*(u64 *)(lVar7 + 0xa8)), (float *)(uVar5), (float *)(uVar6), (float *)(local_res8)),
          fVar9 != 0.0f)) &&
         (((fVar9 != 1.0f && (local_res8[0] <= 50.0f)) && (local_res8[0] <= fVar10)))) {
        *(char *)(param_1 + 0x1102) = (char)iVar8;
        fVar10 = (float)(local_res8[0]);
      }
      iVar8 = (int)(iVar8 + 1);
    } while (iVar8 < *(char *)(param_1 + 0x1100));
  }
  cVar2 = (char)(*(char *)(param_1 + 0x1102));
  if (cVar2 == -1) {
    return (u8)(0);
  }
  *(char *)(param_1 + 0x1102) = cVar2;
  lVar7 = (s64)(*(s64 *)(param_1 + 0x1108 + (s64)cVar2 * 8));
  *(s64 *)(param_1 + 0x1150) = lVar7;
  puVar1 = (u32 *)((u32 *)(lVar7 + 0x1070));
  *puVar1 = *puVar1 | 1;
  uVar3 = *(u16 *)
           (((u8 *)ext::DAT_1807d2710) + (s64)*(char *)(*(s64 *)(param_1 + 0x10f0) + 0x11a6) * 0xc);
  *(u16 *)(param_1 + 0x1158) = uVar3;
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return (u8)((1));
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x18062fdd0
extern "C" void FUN_18062fdd0(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  uVar2 = (u32)(*(u32 *)(param_1 + 0x10fc) >> 0x1a);
  if (param_2 == '\0') {
    if ((uVar2 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
  }
  else if ((uVar2 & 1) == 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 1);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x20000;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 0x1000;
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10fc), 0x4000000);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1806bdb98[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18062ff10
extern "C" u8 * FUN_18062ff10(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bdb98));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1120));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1188)));
  return (u8 *)(this_);
}
