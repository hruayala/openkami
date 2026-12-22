#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180500000_180510000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d788[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180502560(); }
// FUNCTION: MAIN 0x180500050
extern "C" void FUN_180500050()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180502560)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(*(u64 *)((*(u64*)ext::DAT_180b6d788) + 0x18)), 0);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1096, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180502560)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_180505420(); }
// FUNCTION: MAIN 0x180500fb0
extern "C" void FUN_180500fb0()
{
  u64 uVar1;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180505420)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10b5, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180505420)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d788[]; void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804ffd00(); void FUN_180501130(); void FUN_180501560(); void FUN_180501850(); }
// FUNCTION: MAIN 0x180501660
extern "C" void FUN_180501660()
{
  bool bVar1;
  u8 *puVar2;
  char cVar3;
  int iVar4;
  u32 uVar5;
  u64 uVar6;
  u64 uVar7;
  s64 lVar8;
  u64 uVar9;
  u8 bVar10;
  bVar10 = (u8)(0);
  bVar1 = (bool)(false);
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) >> 8 & 1) == 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4a0) & 0x20000000) != 0)) &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 1) == 0)))) &&
     (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x2000000) != 0) {
      uVar5 = (u32)(0);
      lVar8 = (s64)(0);
      do {
        ((u64(*)(s64 *, u8, char, s64))ext::FUN_180501130)((s64 *)((s64 *)((*(u64*)ext::DAT_180b6d788) + 0x48 + lVar8)), (u8)((u8)uVar5), '\0', (s64)(*(s64 *)((*(u64*)ext::DAT_180b6d788) + 0x18)));
        uVar5 = (u32)(uVar5 + 1);
        lVar8 = (s64)(lVar8 + 0x10);
      } while (uVar5 < 5);
      return;
    }
    ((u64(*)())ext::FUN_180501560)();
    uVar6 = (u64)(0);
    uVar7 = (u64)(uVar6);
    uVar9 = (u64)(uVar6);
    do {
      cVar3 = (char)(((u8(*)(s64))ext::FUN_1804ffd00)((s64)(*(u64 *)(uVar7 + 0x48 + (*(u64*)ext::DAT_180b6d788)))));
      if ((cVar3 != '\0') &&
         (bVar10 = bVar10 + 1, (u32)*(u8 *)((*(u64*)ext::DAT_180b6d788) + 0x98) == (u32)uVar9)) {
        bVar1 = (bool)(true);
      }
      uVar5 = (u32)((u32)uVar9 + 1);
      uVar9 = (u64)((u64)uVar5);
      uVar7 = (u64)(uVar7 + 0x10);
    } while (uVar5 < 5);
    if (1 < bVar10) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x1000000);
    }
    uVar7 = (u64)(uVar6);
    if ((bVar10 == 1) && (!bVar1)) {
      ((u64(*)(u16))ext::FUN_180231dd0)(7);
    }
    do {
      ((u64(*)(s64 *, u8, char, s64))ext::FUN_180501130)((s64 *)((s64 *)((*(u64*)ext::DAT_180b6d788) + 0x48 + uVar7)), (u8)((u8)uVar6), (char)((u32)*(u8 *)((*(u64*)ext::DAT_180b6d788) + 0x98) == (u32)uVar6), (s64)(*(s64 *)((*(u64*)ext::DAT_180b6d788) + 0x18)));
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      uVar5 = (u32)((u32)uVar6 + 1);
      uVar6 = (u64)((u64)uVar5);
      uVar7 = (u64)(uVar7 + 0x10);
    } while (uVar5 < 5);
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2c4) & 0x1000000) != 0)) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_180501850)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar4));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b548c[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_18030f970(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180502020(); }
// FUNCTION: MAIN 0x180501e20
extern "C" void FUN_180501e20(int param_1)
{
  s64 *plVar1;
  s64 *plVar2;
  u64 xo_RAX;
  u16 uVar3;
  plVar1 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  plVar2 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  if ((param_1 == 0) && (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0)) {
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b548c))));
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(1128.06f), (float)(51.16f), (float)(-1496.81f), 3.109999895095825f);
    ((u64(*)(s64 *))ext::FUN_18030f970)((s64 *)(plVar1));
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(1131.53f), (float)(49.01f), (float)(-1527.72f), -0.23999999463558197f);
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(1154.79f), (float)(49.0f), (float)(-1519.14f), -1.7100000381469727f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1051, 0, 0);
  uVar3 = (u16)((*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) != 0) + 0x1052);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180502020)), (u64)((u64)uVar3), 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(short))ext::FUN_180502020)((short)(uVar3));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f46b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180501c10(); }
// FUNCTION: MAIN 0x180505940
extern "C" void FUN_180505940()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x49c), 0x100000);
  ((u64(*)(u64, u64))ext::FUN_1803f46b0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180501c10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6d788[]; void FUN_180198670(); }
// FUNCTION: MAIN 0x180505a10
extern "C" void FUN_180505a10()
{
  u32 uVar1;
  s64 lVar2;
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1a)) {
    uVar1 = (u32)(0);
    lVar2 = (s64)(0);
    do {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(lVar2 + 0x48 + (*(u64*)ext::DAT_180b6d788))), (int)(uVar1 + 0xf0), 2);
      uVar1 = (u32)(uVar1 + 1);
      lVar2 = (s64)(lVar2 + 0x10);
    } while (uVar1 < 5);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180507880
extern "C" void FUN_180507880()
{
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10a2, 0, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b548c[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180501c10(); }
// FUNCTION: MAIN 0x1805078d0
extern "C" void FUN_1805078d0()
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  s64 *plVar6;
  u64 xo_RAX;
  plVar6 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar6));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x49c), 0x20000000);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b548c))));
  ((u64(*)(s64, u64, u64, u64, float, u32, int))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(1131.53f), (float)(49.01f), (float)(-1527.72f), -0.23999999463558197f);
  ((u64(*)(u64, u64))ext::FUN_1803f46b0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  while (cVar2 != '\0') {
    ((u64(*)(s64 *, u32))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar2 = (char)((*(u8 **)ext::DAT_1807a9c20)[0x25]);
  }
  ((u64(*)(s64, int, u64, u64, u32, u32))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180501c10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u32, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1060, 0, 0);
  ((u64(*)(s64, int, u64, u64, u32, u32))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, int))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b6b2a0[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f0650(); void FUN_18044f210(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_18048c720(); void FUN_180504930(); }
// FUNCTION: MAIN 0x180507a80
extern "C" void FUN_180507a80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 *plVar3;
  u8 *puVar4;
  u32 uVar5;
  u32 uVar6;
  u64 uVar7;
  s64 lVar8;
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x39);
  if ((*(u8*)ext::DAT_180b65f04) == '\x01') {
    ((u64(*)(s64, int, short, u16))ext::FUN_18044f210)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 3, 0x1a3, 10);
  }
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x49c), 0x8000000);
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x49c) & 0x4000000) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x75c) & 0x10000) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7a8) & 0x1000) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) & 0x80000) != 0)) {
    uVar7 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar7), 2, 0x30, 0, 0, 0, 0);
  }
  puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar6 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar3 = (s64 *)(*(s64 **)(puVar4 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar3));
  *(u8 *)(plVar3[3] + 0xc) = 0;
  lVar8 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180504930)), (int)(uVar6)));
  plVar3[3] = lVar8;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar3));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar3));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6120[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180509ac0 { ~B_180509ac0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180509ac0 : B_180509ac0 { ~D_180509ac0(); }; }
// FUNCTION: MAIN 0x180509ac0
d2eh::D_180509ac0::~D_180509ac0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b6120);
  if ((u64 *)param_1[0x20e] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  }
  return;
}

// FUNCTION: MAIN 0x18050a020
extern "C" void FUN_18050a020(s64 param_1)
{
  if ((*(int *)(param_1 + 0x1094) != 0) && (*(char *)(param_1 + 0x1090) != '\x01')) {
    *(u32 *)(param_1 + 0x1094) = 2;
    *(u16 *)(param_1 + 0x1090) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6dfc8[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_18050a390(); void FUN_18050a440(); void FUN_18050a7e0(); }
// FUNCTION: MAIN 0x18050a240
extern "C" void FUN_18050a240()
{
  int iVar1;
  u64 uVar2;
  u16 uVar3;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar4;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar4 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  uVar2 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  iVar1 = (int)(*(int *)((*(u64*)ext::DAT_180b6dfc8) + 0xc));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  if (iVar1 == 0) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18050a7e0)), 0, (u32)(CONCAT44(uVar4,0xffffffff)), 1);
    uVar3 = (u16)(((u16(*)())ext::FUN_18050a390)());
    uVar4 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), (u64)(uVar2), (u64)(uVar2), 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar4,0xffffffff)), 1);
    ((u64(*)())ext::FUN_18050a7e0)();
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18050a440)), 0, (u32)(CONCAT44(uVar4,0xffffffff)), 1);
    uVar3 = (u16)(0x1009);
    if (iVar1 == 3) {
      uVar3 = (u16)(0x100a);
    }
  }
  uVar4 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar3), (u64)(uVar2), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar4,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6dfc8[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180496f50(); void FUN_18050a9a0(); }
// FUNCTION: MAIN 0x18050a7e0
extern "C" void FUN_18050a7e0()
{
  char cVar1;
  int *piVar2;
  int iVar3;
  u64 uVar4;
  u16 uVar5;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  piVar2 = (int *)((int *)*(*(u64 **)ext::DAT_180b6dfc8));
  *(u8 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c) = 0;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, (u64)(uVar4), (u64)(uVar4));
  cVar1 = (char)((*(u8 **)ext::DAT_18079bef8)[0x2dc]);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18050a9a0)), 0, 0xffffffff, 1);
  if (cVar1 == '\0') {
    if ((*piVar2 == *(int *)((*(u64*)ext::DAT_180b6dfc8) + 2)) || (*piVar2 == -1)) {
      *(u8 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c) = 1;
      uVar5 = (u16)(0x1007);
    }
    else {
      iVar3 = (int)(((u32(*)(u64))ext::FUN_180496f50)((u64)((*(u8 **)ext::DAT_1807ab210))));
      if (iVar3 < (int)(u32)*(u16 *)((s64)piVar2 + 6)) {
        *(u8 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c) = 3;
        uVar5 = (u16)(0x1008);
      }
      else {
        *(u8 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c) = 2;
        uVar5 = (u16)(0x1002);
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4bc) & 0x10000000) != 0) {
          uVar5 = (u16)(0x1004);
        }
        ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), (u64)(uVar4), (u64)(uVar4));
        ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((short)piVar2[1]), (u64)(uVar4), (u64)(uVar4));
        uVar5 = (u16)(0x1003);
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4bc) & 0x10000000) != 0) {
          uVar5 = (u16)(0x1005);
        }
      }
    }
  }
  else {
    *(u8 *)((s64)(*(u64*)ext::DAT_180b6dfc8) + 0x1c) = 4;
    uVar5 = (u16)(0x1006);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), (u64)(uVar4), (u64)(uVar4));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_18050a9a0)();
  return;
}

namespace ext { extern u8 DAT_1806708a0[]; extern u8 DAT_180671330[]; extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x18050b410
extern "C" void FUN_18050b410(s64 param_1)
{
  u8 *puVar1;
  u8 *pCVar2;
  u32 local_res8 [2];
  u32 *local_res10;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x40));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 200));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x90));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x218) = 0;
  *(u64 *)(puVar1 + 0x210) = 0;
  local_res10 = (u32 *)(local_res8);
  local_res8[0] = 0;
  pCVar2 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806708a0))((u64)(pCVar2), (u64)(local_res8[0]));
  return;
}

namespace ext { extern u8 DAT_180b6dfd0[]; }
// FUNCTION: MAIN 0x18050ba70
extern "C" int FUN_18050ba70(u64 param_1, float param_2)
{
  return (int)((int)(ABS(param_2 - (*(float*)ext::DAT_180b6dfd0)) / 40.0f));
}

namespace ext { extern u8 DAT_180b6dfd4[]; }
// FUNCTION: MAIN 0x18050baa0
extern "C" int FUN_18050baa0(u64 param_1, float param_2)
{
  return (int)((int)(ABS(param_2 - (*(float*)ext::DAT_180b6dfd4)) / 40.0f));
}

namespace ext { extern u8 DAT_1806708a0[]; extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6b2ac[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_18050c350(); void FUN_18050d180(); void FUN_18050d2a0(); void FUN_18050d3c0(); }
// FUNCTION: MAIN 0x18050c180
extern "C" void FUN_18050c180(s64 param_1)
{
  D2Buf<48> d2fr_30_b;
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  s32 MVar4;
  u8 *pCVar5;
  u8 *pcVar6;
  u32 local_res10 [2];
  u32 *local_res18;
  u32 &local_30 = *(u32 *)((u8 *)d2fr_30_b.w);
  u32 &local_2c = *(u32 *)((u8 *)d2fr_30_b.w + 4);
  s64 &local_28 = *(s64 *)((u8 *)d2fr_30_b.w + 8);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_30_b.w + 16);
  u32 &local_1c = *(u32 *)((u8 *)d2fr_30_b.w + 20);
  s64 &local_18 = *(s64 *)((u8 *)d2fr_30_b.w + 24);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xf8), 0x7fffffff);
    iVar2 = (int)(*(int *)(param_1 + 0xfc));
    if (iVar2 == 0) {
      ((u64(*)(char *))ext::FUN_18050d3c0)((char *)((char *)param_1));
    }
    else if (iVar2 == 1) {
      ((u64(*)(char *))ext::FUN_18050c350)((char *)((char *)(param_1 + 0x38)));
      if (*(char *)(param_1 + 0x38) == '\x04') {
        *(u32 *)(param_1 + 0xfc) = 0;
      }
    }
    else if (iVar2 == 2) {
      ((u64(*)(u32 *))ext::FUN_18050d2a0)((u32 *)((u32 *)param_1));
    }
    else if (iVar2 == 3) {
      ((u64(*)(u32 *))ext::FUN_18050d180)((u32 *)((u32 *)param_1));
    }
    local_res18 = (u32 *)(local_res10);
    local_res10[0] = (u32)(*(int *)(param_1 + 0xfc) != 0);
    pCVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_1806708a0))((u64)(pCVar5), (u64)(local_res10[0]));
    pCVar5 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
    MVar4 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(pCVar5)));
    if (*(s32 *)(param_1 + 0x3b5c) != MVar4) {
      local_30 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_2c = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
      local_28 = (s64)(param_1 + 8);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_30), 0xf0, 0x1b);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_30), 0xf1, 0x1e);
      *(s32 *)(param_1 + 0x3b5c) = MVar4;
    }
    pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    if (*(u32 *)(param_1 + 0x3b58) != (u32)*(u16 *)(pcVar6 + 0x20c)) {
      local_20 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_1c = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
      local_18 = (s64)(param_1 + 8);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_20), 0xf0, 0x1b);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_20), 0xf1, 0x1e);
      pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      *(u32 *)(param_1 + 0x3b58) = (u32)*(u16 *)(pcVar6 + 0x20c);
    }
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  }
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_1806712f0[]; extern u8 DAT_180671330[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6b2a0[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b3970(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b5bc0(); void FUN_1801b63b0(); void FUN_1801b6cf0(); void FUN_1804049b0(); void FUN_180404a00(); }
// FUNCTION: MAIN 0x18050cc90
extern "C" void FUN_18050cc90(u16 *param_1)
{
  D2Buf<168> d2fr_a8_b;
  u16 *puVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  s32 MVar5;
  u32 uVar6;
  s64 lVar7;
  s64 lVar8;
  u8 *pcVar9;
  u8 *this_;
  s64 lVar10;
  u32 *puVar11;
  u8 auStack_c8 [32];
  int &local_a8 = *(int *)((u8 *)d2fr_a8_b.w);
  u32 &local_a4 = *(u32 *)((u8 *)d2fr_a8_b.w + 4);
  u16 * &local_a0 = *(u16 * *)((u8 *)d2fr_a8_b.w + 8);
  int &local_98 = *(int *)((u8 *)d2fr_a8_b.w + 16);
  u32 &local_94 = *(u32 *)((u8 *)d2fr_a8_b.w + 20);
  u16 * &local_90 = *(u16 * *)((u8 *)d2fr_a8_b.w + 24);
  int &local_88 = *(int *)((u8 *)d2fr_a8_b.w + 32);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_a8_b.w + 36);
  u16 * &local_80 = *(u16 * *)((u8 *)d2fr_a8_b.w + 40);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_a8_b.w + 48);
  u64 &local_70 = *(u64 *)((u8 *)d2fr_a8_b.w + 56);
  u64 *const local_68 = (u64 *)((u8 *)d2fr_a8_b.w + 64);
  u32 *const local_58 = (u32 *)((u8 *)d2fr_a8_b.w + 80);
  u16 *const local_40 = (u16 *)((u8 *)d2fr_a8_b.w + 104);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_a8_b.w + 112);
  puVar1 = (u16 *)(param_1 + 4);
  *param_1 = 0;
  *(u8 *)(param_1 + 1) = 0;
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)((s64)puVar1), 7, 1);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 1, '\x01');
  lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), 3));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0xa8), 0x20000000);
  ((u64(*)(s64, u8))ext::FUN_1801b5bc0)((s64)((s64)puVar1), 4);
  lVar7 = (s64)(0);
  if ((*(u32*)ext::DAT_180b6ac48) == 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x10, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x11, '\x01');
    local_88 = (int)((*(u32*)ext::DAT_180b6ac48));
    pcVar9 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_84 = (u32)((u32)*(u16 *)(pcVar9 + 0x20c));
    local_80 = (u16 *)(puVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_88), 0xf0, 0x20);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_88), 0xf1, 0x20);
    *(u64 *)(param_1 + 0x1c) = 0;
  }
  else {
    lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), 4));
    *(u32 *)(lVar8 + 0x20) = 0xc4200000;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)((s64)puVar1), 0, 9);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)((s64)puVar1), 2, 9);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)((s64)puVar1), 6, 10);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4dc) & 0x10000000) == 0) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x10, '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x11, '\0');
      local_a8 = (int)((*(u32*)ext::DAT_180b6ac48));
      pcVar9 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_a4 = (u32)((u32)*(u16 *)(pcVar9 + 0x20c));
      local_a0 = (u16 *)(puVar1);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_a8), 0xf0, 0x16);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_a8), 0xf1, 0x20);
      d2_lbe_bit<1>((void *)(local_78), (u64)(0x4a));
      local_70 = (u64)(0x400);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)(param_1 + 0x1c)), (u64)((u8 *)local_78));
      *(u64 *)(param_1 + 0x20) = local_70;
      goto LAB_18050cf01;
    }
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x10, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 0x11, '\x01');
    local_98 = (int)((*(u32*)ext::DAT_180b6ac48));
    pcVar9 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_94 = (u32)((u32)*(u16 *)(pcVar9 + 0x20c));
    local_90 = (u16 *)(puVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_98), 0xf0, 0x20);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_98), 0xf1, 0x20);
    d2_lbe_bit<1>((void *)((u8 *)local_68), (u64)(0x4b));
    *(u64 *)(param_1 + 0x1c) = local_68[0];
  }
  *(u64 *)(param_1 + 0x20) = 0x800;
LAB_18050cf01:
  pcVar9 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u32 *)(param_1 + 0x24) = (u32)*(u16 *)(pcVar9 + 0x20c);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar5 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  lVar8 = (s64)(6);
  local_40[0] = 0;
  local_40[1] = 2;
  *(s32 *)(param_1 + 0x26) = MVar5;
  local_40[2] = 6;
  do {
    lVar10 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), (int)((u32)local_40[lVar7])));
    if ((*(u8 *)(lVar10 + 0x7d) < 0x25) &&
       ((0x1e02100000U >> ((u64)*(u8 *)(lVar10 + 0x7d) & 0x3f) & 1) != 0)) {
      switch(*(u32 *)(param_1 + 0x26)) {
      case 1:
        *(u8 *)(lVar10 + 0x7d) = 0x23;
        break;
      case 2:
        *(u8 *)(lVar10 + 0x7d) = 0x21;
        break;
      case 3:
      case 4:
        *(u8 *)(lVar10 + 0x7d) = 0x22;
        break;
      case 5:
      case 6:
        *(u8 *)(lVar10 + 0x7d) = 0x24;
      }
    }
    lVar7 = (s64)(lVar7 + 1);
  } while (lVar7 < 3);
  puVar11 = (u32 *)(local_58);
  local_58[0] = 7;
  local_58[1] = 9;
  local_58[2] = 10;
  local_58[3] = 0x13;
  local_58[4] = 0x35;
  local_58[5] = 0x11;
  do {
    uVar4 = (u32)(*puVar11);
    uVar2 = (u32)(uVar4 >> 5);
    do {
      uVar3 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar2]);
    } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar2]), 0x80000000U >> ((u8)uVar4 & 0x1f) | uVar3, uVar3));
    puVar11 = (u32 *)(puVar11 + 1);
    lVar8 = (s64)(lVar8 + -1);
  } while (lVar8 != 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)puVar1));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2a0[]; void FUN_1804049b0(); void FUN_180404a00(); }
// FUNCTION: MAIN 0x18050d080
extern "C" void FUN_18050d080(u8 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  s64 lVar6;
  u8 auStack_48 [32];
  u32 *const local_28 = (u32 *)((u8 *)d2fr_28_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_28_b.w + 24);
  puVar5 = (u32 *)(local_28);
  local_28[0] = 7;
  local_28[1] = 9;
  local_28[2] = 10;
  local_28[3] = 0x13;
  *param_1 = 1;
  local_28[4] = 0x35;
  lVar6 = (s64)(6);
  local_28[5] = 0x11;
  do {
    uVar1 = (u32)(*puVar5);
    uVar3 = (u32)(uVar1 >> 5);
    do {
      uVar2 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar3]);
    } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar3]), 0x80000000U >> ((u8)uVar1 & 0x1f) | uVar2, uVar2));
    puVar5 = (u32 *)(puVar5 + 1);
    lVar6 = (s64)(lVar6 + -1);
  } while (lVar6 != 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2a0[]; void FUN_180404440(); void FUN_1804049b0(); void FUN_18050c970(); }
// FUNCTION: MAIN 0x18050d180
extern "C" void FUN_18050d180(u32 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  s64 lVar6;
  u8 auStack_48 [32];
  u32 *const local_28 = (u32 *)((u8 *)d2fr_28_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_28_b.w + 24);
  ((u64(*)(char *))ext::FUN_18050c970)((char *)((char *)(param_1 + 0x30)));
  if (*(char *)(param_1 + 0x30) == '\0') {
    param_1[0x3f] = 0;
    if (*(char *)((s64)param_1 + 0xc1) == '\0') {
      *param_1 = 1;
    }
    else if (*(char *)((s64)param_1 + 0xc1) == '\x01') {
      *param_1 = 3;
    }
    else {
      puVar5 = (u32 *)(local_28);
      local_28[0] = 7;
      local_28[1] = 9;
      local_28[2] = 10;
      local_28[3] = 0x13;
      local_28[4] = 0x35;
      local_28[5] = 0x11;
      lVar6 = (s64)(6);
      do {
        uVar1 = (u32)(*puVar5);
        uVar3 = (u32)(uVar1 >> 5);
        do {
          uVar2 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar3]);
        } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar3]), ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2, uVar2));
        puVar5 = (u32 *)(puVar5 + 1);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
      ((u64(*)(s64))ext::FUN_180404440)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
      ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\x01');
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2a0[]; void FUN_180404440(); void FUN_1804049b0(); void FUN_18050c970(); }
// FUNCTION: MAIN 0x18050d2a0
extern "C" void FUN_18050d2a0(u32 *param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  s64 lVar6;
  u8 auStack_48 [32];
  u32 *const local_28 = (u32 *)((u8 *)d2fr_28_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_28_b.w + 24);
  ((u64(*)(char *))ext::FUN_18050c970)((char *)((char *)(param_1 + 0x22)));
  if (*(char *)(param_1 + 0x22) == '\0') {
    param_1[0x3f] = 0;
    if (*(char *)((s64)param_1 + 0x89) == '\x01') {
      *param_1 = 1;
    }
    else if (*(char *)((s64)param_1 + 0x89) == '\x02') {
      *param_1 = 3;
    }
    else {
      puVar5 = (u32 *)(local_28);
      local_28[0] = 7;
      local_28[1] = 9;
      local_28[2] = 10;
      local_28[3] = 0x13;
      local_28[4] = 0x35;
      local_28[5] = 0x11;
      lVar6 = (s64)(6);
      do {
        uVar1 = (u32)(*puVar5);
        uVar3 = (u32)(uVar1 >> 5);
        do {
          uVar2 = (u32)((((u32 *)ext::DAT_180b6b2a0))[uVar3]);
        } while (!D2_CAS(&((((u32 *)ext::DAT_180b6b2a0))[uVar3]), ~(0x80000000U >> ((u8)uVar1 & 0x1f)) & uVar2, uVar2));
        puVar5 = (u32 *)(puVar5 + 1);
        lVar6 = (s64)(lVar6 + -1);
      } while (lVar6 != 0);
      ((u64(*)(s64))ext::FUN_180404440)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
      ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\x01');
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18050ac80(); void FUN_18050aeb0(); void FUN_18050af10(); void FUN_18050b230(); void FUN_18050cc90(); void FUN_18050d080(); }
// FUNCTION: MAIN 0x18050d3c0
extern "C" void FUN_18050d3c0(char *param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u8 local_res10;
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u8 *const local_18 = (u8 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x4dc) & 0x10000000) == 0) {
    param_1[0xfc] = '\x01';
    param_1[0xfd] = '\0';
    param_1[0xfe] = '\0';
    param_1[0xff] = '\0';
    ((u64(*)(u16 *))ext::FUN_18050cc90)((u16 *)((u16 *)(param_1 + 0x38)));
    return;
  }
  if (*param_1 == '\0') {
    d2_lbe_bit<1>((void *)(local_28), (u64)(0x42));
    local_20 = (u64)(4);
    d2_lbe_and<2>((void *)(local_18), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(local_28));
    bVar2 = (bool)(d2_lbv_bool((u8 *)local_18));
    if (bVar2) {
      param_1[0xfc] = '\x02';
      param_1[0xfd] = '\0';
      param_1[0xfe] = '\0';
      param_1[0xff] = '\0';
      ((u64(*)(u8 *))ext::FUN_18050d080)((u8 *)(param_1 + 0x88));
    }
    else {
      d2_lbe_bit<2>((void *)((u8 *)local_28), (u64)(0x30));
      d2_lbe_and<1>((void *)((u8 *)local_18), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(local_28));
      local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
      bVar2 = (bool)(d2_lbv_bool((u8 *)local_18));
      if (bVar2) {
        param_1[0xfc] = '\x01';
        param_1[0xfd] = '\0';
        param_1[0xfe] = '\0';
        param_1[0xff] = '\0';
        ((u64(*)(u16 *))ext::FUN_18050cc90)((u16 *)((u16 *)(param_1 + 0x38)));
      }
    }
  }
  cVar1 = (char)(*param_1);
  if (cVar1 == '\0') {
    ((u64(*)(u32 *))ext::FUN_18050ac80)((u32 *)((u32 *)param_1));
    return;
  }
  if (cVar1 == '\x01') {
    ((u64(*)(u32 *))ext::FUN_18050af10)((u32 *)((u32 *)param_1));
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      ((u64(*)(s64))ext::FUN_18050aeb0)((s64)((s64)param_1));
      return;
    }
    return;
  }
  ((u64(*)(u32 *))ext::FUN_18050b230)((u32 *)((u32 *)param_1));
  return;
}

namespace ext { extern u8 DAT_1807b7e30[]; extern u8 DAT_1808909c0[]; void FUN_1801680d0(); void FUN_1801b3970(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18050d510
extern "C" void FUN_18050d510(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  u8 bVar3;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 4));
  iVar1 = (int)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xd));
  bVar3 = (u8)(0);
  if (iVar1 != 0) {
    iVar1 = (int)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 6));
    bVar3 = (u8)(1);
    if (iVar1 != 0) {
      bVar3 = (u8)(2);
    }
  }
  *(u32 *)(lVar2 + 0x20) = 0xc4200000;
  if (*(char *)(param_1 + 2) != '\0') {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(param_1 + 8), 0, (u8)((((u8 *)ext::DAT_1807b7e30))[(s64)(*(char *)(param_1 + 2) + -1) + (u64)bVar3 * 5]));
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(param_1 + 8), 2, (u8)((((u8 *)ext::DAT_1807b7e30))[(s64)*(char *)(param_1 + 2) + (u64)bVar3 * 5]));
  if (*(char *)(param_1 + 2) != '\x05') {
    lVar2 = (s64)((s64)(*(char *)(param_1 + 2) + 1) + (u64)bVar3 * 5);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(param_1 + 8), (u8)(CONCAT71((s64)((u64)lVar2 >> 8),6)), (u8)((((u8 *)ext::DAT_1807b7e30))[lVar2]));
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1801b63b0(); void FUN_1801b8260(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_18050d7d0(); }
// FUNCTION: MAIN 0x18050d720
extern "C" void FUN_18050d720(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_58_b.w + 56);
  u16 &local_1c = *(u16 *)((u8 *)d2fr_58_b.w + 60);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_58_b.w + 64);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_58_b.w + 68);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_58_b.w + 72);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0) {
    ((u64(*)(char *))ext::FUN_18050d7d0)((char *)((char *)(param_1 + 0x38)));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0, (char)((u8)((u32)*(u32 *)(param_1 + 0xf8) >> 0x1f)));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 8));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x90));
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 200));
    local_14 = (u32)(1);
    local_1c = (u16)(0);
    local_20 = (u32)(0);
    local_18 = (u32)(0);
    local_10 = (u32)(1);
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_58));
    ((u64(*)(u64, int, u32))ext::FUN_1803dff60)((u64)(local_58), 7, 10);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6dfd0[]; extern u8 DAT_180b6dfd4[]; void FUN_1801690c0(); void FUN_180169e20(); void FUN_180169e30(); void FUN_180169ec0(); void FUN_18016a080(); void FUN_1802da050(); void FUN_18050f110(); void FUN_18050f2d0(); void FUN_18050f2e0(); }
// FUNCTION: MAIN 0x18050d920
extern "C" void FUN_18050d920()
{
  D2Buf<152> d2fr_98_b;
  char cVar1;
  int iVar2;
  u32 xo_EAX;
  u32 xo_EAX_00;
  u64 xr64_0;
  int xo_EAX_01;
  int xo_EAX_02;
  u64 xr64_1;
  u64 uVar3;
  u8 *pcVar4;
  float &local_98 = *(float *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  u32 &local_90 = *(u32 *)((u8 *)d2fr_98_b.w + 8);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_98_b.w + 80);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_98_b.w + 96);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_98_b.w + 112);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_98));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if ((iVar2 == 3) && (uVar3 = ((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_68), 0xffffffff, 0), (int)uVar3 == 2)
     ) {
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169e20)((s64)(((u8 *)ext::DAT_1808909c0))));
    pcVar4 = (u8 *)((u8 *)((u64(*)(s64, u64, int))ext::FUN_180169e30)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_78), (int)(iVar2 + -1)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)&local_98), (u64)(pcVar4));
    ((u64(*)(float))ext::FUN_18050f2d0)((float)((u64)(u32)local_98));
    xr64_0 = (u64)(((u64(*)(float))ext::FUN_18050f2e0)((float)((u64)(u32)local_94)));
    xo_EAX = (u32)(xr64_0);
    xo_EAX_00 = (u32)(xr64_0);
    cVar1 = (char)(((bool(*)(u32, u32, u32, u32))ext::FUN_18050f110)((u32)(xo_EAX), (u32)(xo_EAX_00), 0, 0xffffffff));
    if (cVar1 == '\0') {
      ((int(*)(s64, int))ext::FUN_18016a080)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(iVar2 + -2));
    }
    else {
      ((u64(*)(float))ext::FUN_18050f2d0)((float)((u64)(u32)local_98));
      xr64_1 = (u64)(((u64(*)(float))ext::FUN_18050f2e0)((float)((u64)(u32)local_94)));
      xo_EAX_01 = (int)(xr64_1);
      xo_EAX_02 = (int)(xr64_1);
      local_90 = (u32)(0);
      local_98 = (float)((float)xo_EAX_01 * 40.0f + (*(float*)ext::DAT_180b6dfd0));
      local_94 = (float)(((*(float*)ext::DAT_180b6dfd4) - (float)xo_EAX_02 * 40.0f) + 20.0f);
      ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x37d, (u64)(&local_98), (s64)(local_88), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b6320[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18050dbb0 { ~B_18050dbb0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18050dbb0 : B_18050dbb0 { ~D_18050dbb0(); }; }
// FUNCTION: MAIN 0x18050dbb0
d2eh::D_18050dbb0::~D_18050dbb0()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806b6320);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  puVar1 = (u64 *)(param_1 + 0x21b);
  lVar2 = (s64)(2);
  do {
    if ((u64 *)*puVar1 != (u64 *)0x0) {
      ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
      *puVar1 = 0;
    }
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18050dcd0(); }
// FUNCTION: MAIN 0x18050e460
extern "C" void FUN_18050e460(s64 param_1)
{
  if (*(int *)(param_1 + 0x1138) == 3) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 5, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xe34) = 1;
    return;
  }
  ((u64(*)(s64, u64))ext::FUN_18050dcd0)((s64)(param_1), 1);
  *(u32 *)(param_1 + 0xe34) = 3;
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18050e7a0
extern "C" void FUN_18050e7a0(s64 param_1)
{
  u32 *puVar1;
  if (*(int *)(param_1 + 0xe38) == 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10d8) + 100));
    *puVar1 = *puVar1 | 1;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10e0) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    return;
  }
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10d8) + 100));
  *puVar1 = *puVar1 & 0xfffffffe;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10e0) + 100));
  *puVar1 = *puVar1 | 1;
  if (*(char *)(param_1 + 0xe35) == '\0') {
    *(u8 *)(param_1 + 0xe35) = 1;
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 4, (u64)(param_1), 0, 0, 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18050ec90
extern "C" void FUN_18050ec90(s64 param_1, u32 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar1), 0, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180198670(); void FUN_18050ec90(); }
// FUNCTION: MAIN 0x18050ecf0
extern "C" void FUN_18050ecf0(s64 *param_1)
{
  u32 *puVar1;
  int iVar2;
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20e), 1);
  if (param_1[0x21b] != 0) {
    puVar1 = (u32 *)((u32 *)(param_1[0x21b] + 100));
    *puVar1 = *puVar1 | 1;
  }
  if (param_1[0x21c] != 0) {
    puVar1 = (u32 *)((u32 *)(param_1[0x21c] + 100));
    *puVar1 = *puVar1 | 1;
  }
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar2 == 0x377) {
    *(u32 *)(param_1 + 0x1c7) = 0;
    ((u64(*)(s64, u32))ext::FUN_18050ec90)((s64)((s64)param_1), 0);
    *(u32 *)((s64)param_1 + 0xd2c) = 0x3f800000;
  }
  else {
    if (iVar2 == 0x378) {
      *(u32 *)(param_1 + 0x1c7) = 0;
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)param_1), 0, 2);
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      return;
    }
    if ((iVar2 != 0x37e) || ((int)param_1[0x1c7] == 1)) {
      *(u32 *)(param_1 + 0x1c7) = 0;
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      return;
    }
  }
  *(u32 *)((s64)param_1 + 0xe34) = 1;
  return;
}

// FUNCTION: MAIN 0x18050f060
extern "C" u64 FUN_18050f060(s64 param_1)
{
  if ((*(char *)(param_1 + 0xe34) == '\x01') &&
     (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
      ((*(char *)(param_1 + 0xe35) == '\x02' && (0.8f <= *(float *)(param_1 + 0xd2c))))))) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18050f0b0
extern "C" void FUN_18050f0b0(s64 param_1, u32 param_2)
{
  u64 uVar1;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), (int)(param_2)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar1), 0, 5, 1.0f, 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_1806b645a[]; void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18050f9d0
extern "C" void FUN_18050f9d0(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  bVar1 = (u8)(*(u8 *)(param_1 + 0x31));
  if (bVar1 < *(u8 *)(param_1 + 0x30)) {
    uVar4 = (u64)((u64)bVar1);
    if (bVar1 < *(u8 *)(param_1 + 0x30)) {
      do {
        ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b645a))[uVar4 * 3]), '\x01');
        uVar3 = (u32)((int)uVar4 + 1);
        uVar4 = (u64)((u64)uVar3);
      } while (uVar3 < *(u8 *)(param_1 + 0x30));
    }
    *(u8 *)(param_1 + 0x38) = 0xf;
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x40), 0x20000000);
  }
  return;
}

namespace ext { extern u8 DAT_1806b6458[]; extern u8 DAT_1806b6459[]; extern u8 DAT_1806b645a[]; extern u8 DAT_1806b6470[]; void FUN_1801b5dd0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18050fd40
extern "C" void FUN_18050fd40(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  u32 uVar4;
  u8 *pbVar6;
  u64 uVar5;
  D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x40), 0xdfffffff);
  uVar3 = (u64)(0);
  *(u8 *)(param_1 + 0x31) = 0;
  *(u8 *)(param_1 + 0x38) = 0;
  if (0 < (int)(*(u8 *)(param_1 + 0x30) - 1)) {
    pbVar6 = (u8 *)(((u8 *)ext::DAT_1806b6470));
    uVar5 = (u64)(uVar3);
    do {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)(*pbVar6), '\x01');
      pbVar6 = (u8 *)(pbVar6 + 1);
      uVar4 = (u32)((int)uVar5 + 1);
      uVar5 = (u64)((u64)uVar4);
    } while ((int)uVar4 < (int)(*(u8 *)(param_1 + 0x30) - 1));
  }
  if (*(char *)(param_1 + 0x30) != '\0') {
    do {
      lVar2 = (s64)(uVar3 * 3);
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b6458))[lVar2]), '\x01');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b6459))[lVar2]), '\0');
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b645a))[lVar2]), '\0');
      ((u64(*)(s64, u8))ext::FUN_1801b5dd0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b6458))[lVar2]));
      ((u64(*)(s64, u8))ext::FUN_1801b5dd0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b6459))[lVar2]));
      ((u64(*)(s64, u8))ext::FUN_1801b5dd0)((s64)(param_1), (u8)((((u8 *)ext::DAT_1806b645a))[lVar2]));
      uVar4 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar4);
    } while (uVar4 < *(u8 *)(param_1 + 0x30));
  }
  return;
}

namespace ext { extern u8 DAT_1806b6458[]; extern u8 DAT_1806b6459[]; extern u8 DAT_1806b6470[]; void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18050ffc0
extern "C" void FUN_18050ffc0(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  u8 *pbVar3;
  u32 uVar4;
  int iVar5;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 0x17));
  iVar5 = (int)(0);
  uVar4 = (u32)(0);
  *(char *)(lVar2 + 0x53) = *(char *)(lVar2 + 0x53) + -0x28;
  *(char *)(lVar2 + 0x50) = (char)(s64)((float)*(u8 *)(lVar2 + 0x50) * 0.7f);
  *(char *)(lVar2 + 0x51) = (char)(s64)((float)*(u8 *)(lVar2 + 0x51) * 0.7f);
  *(char *)(lVar2 + 0x52) = (char)(s64)((float)*(u8 *)(lVar2 + 0x52) * 0.7f);
  if (*(char *)(param_1 + 0x30) != '\0') {
    do {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), (int)((u32)(u8)(((u8 *)ext::DAT_1806b6458))[(u64)uVar4 * 3])));
      *(char *)(lVar2 + 0x53) = *(char *)(lVar2 + 0x53) + -0x28;
      *(char *)(lVar2 + 0x50) = (char)(s64)((float)*(u8 *)(lVar2 + 0x50) * 0.7f);
      *(char *)(lVar2 + 0x51) = (char)(s64)((float)*(u8 *)(lVar2 + 0x51) * 0.7f);
      *(char *)(lVar2 + 0x52) = (char)(s64)((float)*(u8 *)(lVar2 + 0x52) * 0.7f);
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), (int)((u32)(u8)(((u8 *)ext::DAT_1806b6459))[(u64)uVar4 * 3])));
      uVar4 = (u32)(uVar4 + 1);
      *(char *)(lVar2 + 0x53) = *(char *)(lVar2 + 0x53) + -0x28;
      *(char *)(lVar2 + 0x50) = (char)(s64)((float)*(u8 *)(lVar2 + 0x50) * 0.7f);
      *(char *)(lVar2 + 0x51) = (char)(s64)((float)*(u8 *)(lVar2 + 0x51) * 0.7f);
      *(char *)(lVar2 + 0x52) = (char)(s64)((float)*(u8 *)(lVar2 + 0x52) * 0.7f);
    } while (uVar4 < *(u8 *)(param_1 + 0x30));
  }
  if (0 < (int)(*(u8 *)(param_1 + 0x30) - 1)) {
    pbVar3 = (u8 *)(((u8 *)ext::DAT_1806b6470));
    do {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), (int)((u32)*pbVar3)));
      pbVar3 = (u8 *)(pbVar3 + 1);
      iVar5 = (int)(iVar5 + 1);
      *(char *)(lVar2 + 0x53) = *(char *)(lVar2 + 0x53) + -0x28;
      *(char *)(lVar2 + 0x50) = (char)(s64)((float)*(u8 *)(lVar2 + 0x50) * 0.7f);
      *(char *)(lVar2 + 0x51) = (char)(s64)((float)*(u8 *)(lVar2 + 0x51) * 0.7f);
      *(char *)(lVar2 + 0x52) = (char)(s64)((float)*(u8 *)(lVar2 + 0x52) * 0.7f);
    } while (iVar5 < (int)(*(u8 *)(param_1 + 0x30) - 1));
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1), 0xf, '\x01');
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 0x17));
  fVar1 = (float)(*(float *)(lVar2 + 0x5c));
  *(float *)(lVar2 + 0x3c) = 256.0f - fVar1 * 0.5f;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 0xf));
  *(float *)(lVar2 + 0x5c) = fVar1;
  *(u32 *)(lVar2 + 0x3c) = 0x43800000;
  return;
}
