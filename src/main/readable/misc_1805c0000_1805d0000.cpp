#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805c0000_1805d0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1805c02e0(); }
// FUNCTION: MAIN 0x1805c0220
extern "C" void FUN_1805c0220()
{
  s64 lVar1;
  int iVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  iVar2 = (int)(0xc);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x10000000) == 0) {
    iVar2 = (int)(5);
  }
  ((u64(*)(int))ext::FUN_1805c02e0)((int)(iVar2));
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cc920[]; extern u8 DAT_1807cc92c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b741c8[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805c0890(); void FUN_1805c0d20(); }
// FUNCTION: MAIN 0x1805c06f0
extern "C" void FUN_1805c06f0()
{
  u32 uVar1;
  s64 *plVar2;
  u64 uVar3;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x8);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar1 = (D2_TYPEOF(uVar1))((u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xadc) >> 1 & 1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc) >> 0x1e & 1) != 0) {
    uVar1 = (D2_TYPEOF(uVar1))((u32)(2));
  }
  uVar3 = (D2_TYPEOF(uVar3))((u64)((u64)uVar1));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x9bc) >> 0x1d & 1) != 0) {
    uVar3 = (D2_TYPEOF(uVar3))((u64)(3));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd3c) & 0x8000000) != 0) {
    uVar3 = (D2_TYPEOF(uVar3))((u64)(4));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xae0) & 0x40000000) != 0) {
    uVar3 = (D2_TYPEOF(uVar3))((u64)(5));
  }
  *(*(u64 **)ext::DAT_180b741c8) = (D2_TYPEOF(*(*(u64 **)ext::DAT_180b741c8)))(((u8 *)ext::DAT_1807cc920) + uVar3 * 0x10);
  uVar1 = (D2_TYPEOF(uVar1))((u32)(*(u32 *)(uVar3 * 0x10 + (u64)(((u8 *)ext::DAT_1807cc92c)))));
  if (uVar1 != 0xffffffff) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar1));
  }
  plVar2 = (D2_TYPEOF(plVar2))((s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)()));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(-866.3f), (float)(791.5f), (float)(-15437.4f), -2.950000047683716f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805c0d20)), 0, 0x3100000, 1);
  if ((u8 *)*(*(u64 **)ext::DAT_180b741c8) == ((u8 *)ext::DAT_1807cc920)) {
    ((u64(*)())ext::FUN_1805c0890)();
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(((u8 *)ext::DAT_1807cc920) + uVar3 * 0x10)), 0, 0);
  ((u64(*)())ext::FUN_1805c0d20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b741c8[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805bd8f0(); }
// FUNCTION: MAIN 0x1805c0ba0
extern "C" void FUN_1805c0ba0()
{
  s64 lVar1;
  lVar1 = (s64)(*(*(u64 **)ext::DAT_180b741c8));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bd8f0)), 0, 0x3100000, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(lVar1 + 8)), 0, 0);
  ((u64(*)())ext::FUN_1805bd8f0)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b741c8[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18048c720(); void FUN_1805bd9b0(); }
// FUNCTION: MAIN 0x1805c0c20
extern "C" void FUN_1805c0c20()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xae0) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xae0), 0x20000000);
  }
  lVar3 = (s64)(*(*(u64 **)ext::DAT_180b741c8));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bd9b0)), 0, 0x3100000, 0);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(lVar3 + 4)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xab);
  ((u64(*)())ext::FUN_1805bd9b0)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b741c8[]; void FUN_18022a4c0(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481cc0(); void FUN_1805c0ba0(); void FUN_1805c0c20(); }
// FUNCTION: MAIN 0x1805c0d20
extern "C" void FUN_1805c0d20()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  u8 *pcVar6;
  s64 lVar7;
  code *pcVar8;
  s64 *plVar9;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((*(s32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xae0) & 0x10000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0xae0), 0x10000000);
    pcVar6 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-882.2f), (float)(813.1f), (float)(-15539.7f), (float)(1.0f)));
    ((u64(*)(u64))ext::FUN_18022a4c0)((u64)(pcVar6));
  }
  lVar7 = (s64)(*(*(u64 **)ext::DAT_180b741c8));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(lVar7 + 2)), 0, 0);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20)));
    plVar9 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
    pcVar8 = (code *)(((u64)ext::FUN_1805c0c20));
  }
  else {
    uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar9 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
    pcVar8 = (code *)(((u64)ext::FUN_1805c0ba0));
  }
  *(u8 *)(plVar9[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar8), (int)(uVar5)));
  plVar9[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar9));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar9));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1805bdd10(); }
// FUNCTION: MAIN 0x1805c1130
extern "C" void FUN_1805c1130()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bdd10)), 0, 0x3100000, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0);
  ((u64(*)())ext::FUN_1805bdd10)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805bddc0(); }
// FUNCTION: MAIN 0x1805c1220
extern "C" void FUN_1805c1220()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805bddc0)), 0, 0x3100000, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0);
  ((u64(*)())ext::FUN_1805bddc0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f2230(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804049b0(); void FUN_180404a00(); }
// FUNCTION: MAIN 0x1805c2720
extern "C" void FUN_1805c2720()
{
  s64 lVar1;
  u64 uVar2;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  uVar2 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar2 >> 8),4)), 0, 0);
  ((u64(*)(s64))ext::FUN_180404a00)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)));
  ((u64(*)(s64, char))ext::FUN_1804049b0)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), '\0');
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2880
extern "C" void FUN_1805c2880()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 *plVar4;
  s64 lVar5;
  plVar4 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x1000000) == 0) {
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar4), (float)(-354.1f), (float)(199.5f), (float)(9313.2f), 2.9700000286102295f);
  }
  else {
    D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0xafc), 0xfeffffff);
  }
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar5 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_1805c2660(); void FUN_1805c2720(); }
// FUNCTION: MAIN 0x1805c3230
extern "C" void FUN_1805c3230()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805c2720)), 0, 0x3110000, 0);
    ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1014, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
    ((u64(*)())ext::FUN_1805c2720)();
    return;
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805c2660)), 0, 0x3110000, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1013, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_1805c2660)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b741d8[]; void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805c3780(); void FUN_1805c3880(); }
// FUNCTION: MAIN 0x1805c35c0
extern "C" void FUN_1805c35c0()
{
  short sVar1;
  u8 *puVar2;
  u32 uVar3;
  s64 lVar4;
  code *pcVar5;
  u16 uVar6;
  s64 *plVar7;
  uVar6 = (u16)(0x1002);
  sVar1 = (short)(*(short *)((*(u64*)ext::DAT_180b741d8) + 0xc));
  if (sVar1 != 0x1001) {
    if (sVar1 == 0x1004) {
      uVar6 = (u16)(0x1005);
    }
    else if (sVar1 == 0x1007) {
      uVar6 = (u16)(0x1008);
    }
    else if (sVar1 == 0x100a) {
      uVar6 = (u16)(0x100b);
    }
    else if (sVar1 == 0x100c) {
      uVar6 = (u16)(0x100d);
    }
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2dc) == 0) {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805c3880)), 0, 0x3110000, 0);
    uVar6 = (u16)(0x1006);
    sVar1 = (short)(*(short *)((*(u64*)ext::DAT_180b741d8) + 0xc));
    if (((sVar1 != 0x1001) && (sVar1 != 0x1004)) &&
       ((sVar1 == 0x1007 || ((sVar1 == 0x100a || (sVar1 == 0x100c)))))) {
      uVar6 = (u16)(0x100e);
    }
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar7 = (s64 *)(*(s64 **)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar7));
    pcVar5 = (code *)(((u64)ext::FUN_1805c3880));
  }
  else {
    uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar7 = (s64 *)(*(s64 **)(puVar2 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar7));
    pcVar5 = (code *)(((u64)ext::FUN_1805c3780));
  }
  *(u8 *)(plVar7[3] + 0xc) = 0;
  lVar4 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(pcVar5), (int)(uVar3)));
  plVar7[3] = lVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar7));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar7));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ef3c0(); void FUN_1803f2230(); void FUN_1803f3170(); void FUN_1803f5170(); void FUN_1805c2980(); void FUN_1805c3ee0(); }
// FUNCTION: MAIN 0x1805c3880
extern "C" void FUN_1805c3880()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  uVar3 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar3 >> 8),1)), 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805c3ee0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)())ext::FUN_1805c2980)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f0650(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1805c39d0(); void FUN_1805c3c50(); }
// FUNCTION: MAIN 0x1805c3b20
extern "C" void FUN_1805c3b20()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64))ext::FUN_1805c3c50)(4);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1805c39d0)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1805c3c50(); }
// FUNCTION: MAIN 0x1805c3bb0
extern "C" void FUN_1805c3bb0()
{
  s64 lVar1;
  int iVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  iVar2 = (int)(0xb);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x20000000) == 0) {
    iVar2 = (int)(4);
  }
  ((u64(*)(int))ext::FUN_1805c3c50)((int)(iVar2));
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1805c2b60(); }
// FUNCTION: MAIN 0x1805c3dc0
extern "C" void FUN_1805c3dc0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u16 uVar4;
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar4 = (u16)((u16)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) >> 0x14) & 1 | 0x101c);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd3c) & 0x8000000) != 0) {
    uVar4 = (u16)(0x101e);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) >> 0x13 & 1) == 0) {
    if (uVar4 == 0x101c) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xafc), 0x100000);
    }
    else if (uVar4 == 0x101e) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0xafc), 0x80000);
    }
  }
  else {
    uVar4 = (u16)(0x101f);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805c2b60)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806bc328[]; extern u8 DAT_180b6b2d8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_1805c5b10(); void FUN_1805c5c40(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1805c5970
extern "C" u64 * FUN_1805c5970(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_1806bc328);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x234));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x241));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x250)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x253)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x256), 0x18, 4, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x268)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x26c)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x270), 0xd0, 0x28, (u64)(((u64)ext::FUN_1805c5b10)), (u64)((u8 *)((u64)ext::FUN_1805c5c40)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x684)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x68c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x68e)));
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x268)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x26a) = (D2_TYPEOF(*(u32 *)(param_1 + 0x26a)))(0);
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x26c)), (u64)(pcVar1));
  *(u16 *)((s64)param_1 + 0x3414) = (D2_TYPEOF(*(u16 *)((s64)param_1 + 0x3414)))(0x100);
  (*(u64*)ext::DAT_180b6b2d8) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b2d8)))(param_1);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x1805c5b10
extern "C" s64 FUN_1805c5b10(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xc0)));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bc328[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_1805c5c40(); void FUN_18065be30(); }
namespace d2eh { struct B_1805c5b70 { ~B_1805c5b70() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805c5b70 : B_1805c5b70 { ~D_1805c5b70(); }; }
// FUNCTION: MAIN 0x1805c5b70
d2eh::D_1805c5b70::~D_1805c5b70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806bc328);
  if ((u64 *)param_1[0x262] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x262]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x262]));
  }
  (*(u64*)ext::DAT_180b6b2d8) = 0;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x270), 0xd0, 0x28, (u64)((u8 *)((u64)ext::FUN_1805c5c40)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x256), 0x18, 4, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x253)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x250)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x241));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x234));
  return;
}

namespace ext { void FUN_1805c5c40(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1805c5c50
extern "C" void FUN_1805c5c50(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xd0, 0x28, (u64)((u8 *)((u64)ext::FUN_1805c5c40)));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_18019c730(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804638b0(); void FUN_1804ba080(); void FUN_1805cd3e0(); }
// FUNCTION: MAIN 0x1805c76a0
extern "C" float FUN_1805c76a0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  bool bVar4;
  char xo_AL;
  u64 uVar5;
  int iVar6;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float fVar7;
  float xo_XMM0_Da_01;
  d2cVec local_28 [2];
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  *(u8 *)(param_1 + 0x3432) = 0;
  *(u8 *)(param_1 + 0x3430) = 1;
  *(u32 *)(param_1 + 0x34b4) = 0x3d23d70a;
  *(u32 *)(param_1 + 0x34b0) = 0x24;
  if (*(char *)(param_1 + 0x34b8) == '\x01') {
    *(u8 *)(param_1 + 0x34b8) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
    xo_XMM0_Da = (float)(((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10));
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if ((cVar1 == '\0') || (cVar1 == '\x02')) {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xd8 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x1c0 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x1334) = 0;
    *(u32 *)(param_1 + 0x34a0) = *(u32 *)(param_1 + 0x34b4);
    *(u32 *)(param_1 + 0x3498) = 0;
    *(u8 *)(param_1 + 0x34ac) = 1;
    *(u8 *)(param_1 + 0x34ae) = 2;
    *(u32 *)(param_1 + 0x34a8) = 0x3f19999a;
  }
  else if (cVar1 != '\x03') {
    return (float)(xin_XMM0_Da);
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  uVar5 = (u64)(((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_28), 0, 0, 0, 0, 0));
  if (((int)uVar5 == 1) && (-10.0f < local_28[0].y)) {
    iVar6 = (int)((int)*(float *)(param_1 + 0x1334));
    if ((iVar6 != (int)*(float *)(param_1 + 0x1338)) && (iVar6 == (iVar6 / 0x12) * 0x12)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    iVar6 = (int)((int)*(float *)(param_1 + 0x1334));
    if ((iVar6 != (int)*(float *)(param_1 + 0x1338)) && (iVar6 == (iVar6 / 0x1c) * 0x1c)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    iVar6 = (int)((int)*(float *)(param_1 + 0x1334));
    if ((iVar6 != (int)*(float *)(param_1 + 0x1338)) && (iVar6 == (iVar6 / 0x22) * 0x22)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  fVar7 = (float)(xin_XO_XMM0_Da_00);
  if (xo_AL != '\0') {
    fVar7 = (float)(*(float *)(param_1 + 0x34b4));
    bVar4 = (bool)(false);
    *(float *)(param_1 + 0x34a0) = fVar7;
    *(u32 *)(param_1 + 0x3498) = 0x3f19999a;
    *(u8 *)(param_1 + 0x34ac) = 2;
    *(u8 *)(param_1 + 0x34ae) = 1;
    uVar2 = (u32)(*(u32 *)(param_1 + 0x3444));
    *(u32 *)(param_1 + 0x34a8) = 0x3f800000;
    if (uVar2 == 0) {
      bVar4 = (bool)(*(int *)(param_1 + 0xe44) < *(int *)(param_1 + 0x1020) + -500);
    }
    else if (uVar2 == 1) {
      fVar7 = (float)((float)*(int *)(param_1 + 0xe44));
      if (fVar7 < (float)*(int *)(param_1 + 0x1020) * 0.9f) {
        bVar4 = (bool)(true);
      }
    }
    else if ((uVar2 == 2) && (fVar7 = (float)*(int *)(param_1 + 0x1020) * 0.5f,(float)*(int *)(param_1 + 0xe44) < fVar7)) {
      bVar4 = (bool)(true);
    }
    *(int *)(param_1 + 0x3480) = *(int *)(param_1 + 0x3480) + 1;
    if (bVar4) {
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
      *(u32 *)(param_1 + 0x3480) = 0;
      if (uVar2 < 3) {
        *(u32 *)(param_1 + 0xe34) = 0xe01;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x202;
      }
    }
    else if ((uVar2 < 2) || (*(int *)(param_1 + 0x3480) < 3)) {
      xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1805cd3e0)((s64)(param_1)));
      fVar7 = (float)(xo_XMM0_Da_01);
    }
    else {
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
      *(u32 *)(param_1 + 0x3480) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x202;
    }
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805c7a70
extern "C" void FUN_1805c7a70(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
  *(u32 *)((s64)param_1 + 0x34b4) = 0x3d23d70a;
  *(u32 *)(param_1 + 0x696) = 0x10;
  if ((char)param_1[0x697] == '\x01') {
    *(u8 *)(param_1 + 0x697) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (s64)(param_1), 0, 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xfff7;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 10);
  }
  *(u32 *)(param_1 + 0x266) = 0;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x1334) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xdd, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    if (2 < *(u32 *)((s64)param_1 + 0x3444)) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xdd, 5, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
  case 1:
    *(u16 *)((s64)param_1 + 0xe36) = 2;
    *(u64 *)((s64)param_1 + 0x1334) = 0;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 3;
    *(u64 *)((s64)param_1 + 0x1334) = 0;
  case 3:
    *(u8 *)(param_1 + 0x686) = 1;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 4;
      *(u64 *)((s64)param_1 + 0x1334) = 0;
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b0 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 5;
    *(u64 *)((s64)param_1 + 0x1334) = 0;
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      *(u16 *)((s64)param_1 + 0x128a) = *(u16 *)((s64)param_1 + 0x128a) & 0xfff7;
      *(u32 *)((s64)param_1 + 0xe34) = 1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_18044ea00(); void FUN_1805cbad0(); }
// FUNCTION: MAIN 0x1805cb2e0
extern "C" void FUN_1805cb2e0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  d2cVec *pcVar1;
  float fVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  *(u32 *)(param_1 + 0x34b4) = 0x3d23d70a;
  *(u32 *)(param_1 + 0x34b0) = 3;
  if (*(char *)(param_1 + 0x34b8) == '\x01') {
    *(u8 *)(param_1 + 0x34b8) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1334) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((float(*)(s64, char))ext::FUN_1805cbad0)((s64)(param_1), 1);
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x1340)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if ((fVar2 < 250.0f) || (900 < (int)*(float *)(param_1 + 0x1334))) {
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)(param_1 + 0x1340))));
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(pcVar1)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1340)), (u64)(pcVar1));
    *(u32 *)(param_1 + 0x1350) = 0x3d567750;
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); void FUN_1805cbad0(); void FUN_1805ccec0(); }
// FUNCTION: MAIN 0x1805cb730
extern "C" void FUN_1805cb730(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  float fVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1334) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x30 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) +
                    (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x1334) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, int, float))ext::FUN_1805ccec0)((s64)(param_1), 2, (float)(0.04f));
  *(float *)(param_1 + 0x343c) = *(float *)(param_1 + 0x343c) * 0.945f;
  fVar3 = (float)(((float(*)(s64, char))ext::FUN_1805cbad0)((s64)(param_1), 0));
  if ((-0.1f < fVar3) && (fVar3 < 0.1f)) {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x1334) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1805cbad0(); void FUN_1805cd430(); }
// FUNCTION: MAIN 0x1805cb850
extern "C" void FUN_1805cb850(s64 param_1)
{
  d2cVec *pcVar1;
  float fVar2;
  d2cVec local_18;
  *(u32 *)(param_1 + 0x34b4) = 0x3d23d70a;
  *(u32 *)(param_1 + 0x34b0) = 3;
  if (*(char *)(param_1 + 0x34b8) == '\x01') {
    *(u8 *)(param_1 + 0x34b8) = 0;
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x2d, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 10);
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x1334) = 0;
    *(u32 *)(param_1 + 0x343c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((float(*)(s64, char))ext::FUN_1805cbad0)((s64)(param_1), 0);
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x1340)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if ((fVar2 < 100.0f) || (900 < (int)*(float *)(param_1 + 0x1334))) {
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(10.0f), (float)(0.0f), (float)(1.0f)));
    ((u64(*)(s64, u64, u8, char))ext::FUN_1805cd430)((s64)(param_1), (u64)(pcVar1), 0, '\x01');
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b74200[]; void FUN_1802dbac0(); void FUN_1805f7a70(); }
// FUNCTION: MAIN 0x1805cd1f0
extern "C" void FUN_1805cd1f0(s64 param_1, char param_2)
{
  int iVar1;
  s64 lVar2;
  u8 *pcVar3;
  u32 uVar4;
  u32 uVar5;
  u8 *pcVar6;
  float fVar7;
  float fVar8;
  D2Buf<32> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(u8 **)(lVar2 + 0xa8))));
    fVar8 = (float)(1e+08f);
    uVar5 = (u32)(0);
    uVar4 = (u32)(0);
    pcVar6 = (u8 *)((u8 *)&(*(u64*)ext::DAT_180b74200));
    do {
      fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(pcVar3), (u64)(pcVar6)));
      if (fVar7 < fVar8) {
        fVar8 = (float)(fVar7);
        uVar5 = (u32)(uVar4);
      }
      uVar4 = (u32)(uVar4 + 1);
      pcVar6 = (u8 *)(pcVar6 + 0x10);
    } while (uVar4 < 7);
    if (*(char *)(param_1 + 0x3484) == '\0') {
      uVar5 = (u32)(6);
    }
    else if (105.0f < fVar8) {
      return;
    }
    iVar1 = (int)(((int(*)(int))ext::FUN_1805f7a70)((int)(uVar5)));
    if (iVar1 != 2) {
      if (*(char *)(param_1 + 0x3484) == '\0') {
        pcVar3 = (u8 *)((u8 *)(((u8 *)ext::DAT_180b74200) + (u64)uVar5 * 0x10));
      }
      else {
        pcVar3 = (u8 *)(*(u8 **)(lVar2 + 0xa8));
      }
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x3420)), (u64)(pcVar3));
      *(char *)(param_1 + 0x3416) = (char)uVar5;
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
      *(u32 *)(param_1 + 0xe34) = 0xd01;
    }
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805cd690
extern "C" float FUN_1805cd690(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x02')))))) && (*(int *)(param_1 + 0x348c) < 1)) {
    *(int *)(param_1 + 0x3490) = *(int *)(param_1 + 0x3490) + 1;
    if (3 < *(int *)(param_1 + 0x3490)) {
      *(u64 *)(param_1 + 0x348c) = 100;
    }
    xin_XMM0_Da = (float)((float)*(int *)(param_1 + 0x1020) * 0.99f);
    if (((float)*(int *)(param_1 + 0xe44) <= xin_XMM0_Da) &&
       (((float)*(int *)(param_1 + 0xe44) <= (float)*(int *)(param_1 + 0x1020) * 0.9f ||
        (xin_XMM0_Da = ((float(*)())ext::FUN_1801bd580)(), 0.2f <= xin_XMM0_Da)))) {
      *(u32 *)(param_1 + 0xe34) = 0x1001;
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1805cd760
extern "C" float FUN_1805cd760(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((param_2 != '\0') ||
      ((*(char *)(param_1 + 0xe34) == '\x01' &&
       (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
        (*(char *)(param_1 + 0xe35) == '\x02')))))) && (*(int *)(param_1 + 0x348c) < 1)) {
    *(int *)(param_1 + 0x3490) = *(int *)(param_1 + 0x3490) + 1;
    if (3 < *(int *)(param_1 + 0x3490)) {
      *(u64 *)(param_1 + 0x348c) = 100;
    }
    xin_XMM0_Da = (float)((float)*(int *)(param_1 + 0x1020) * 0.92f);
    if (((float)*(int *)(param_1 + 0xe44) <= xin_XMM0_Da) &&
       (((float)*(int *)(param_1 + 0xe44) <= (float)*(int *)(param_1 + 0x1020) * 0.85f ||
        (xin_XMM0_Da = ((float(*)())ext::FUN_1801bd580)(), 0.25f <= xin_XMM0_Da)))) {
      *(u32 *)(param_1 + 0xe34) = 0x1101;
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805cd880
extern "C" void FUN_1805cd880(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x02')) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1340)), (u64)(pcVar1));
    *(float *)(param_1 + 0x1350) = param_3_f;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1805cdaf0
extern "C" void FUN_1805cdaf0(s64 param_1, u8 *param_2, float param_3, char param_4)
{
  d2cVec *pcVar1;
  d2cVec local_28 [2];
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1340)), (u64)(pcVar1));
    *(float *)(param_1 + 0x1350) = param_3;
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u16 *)(param_1 + 0x128a) = *(u16 *)(param_1 + 0x128a) & 0xfff7;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805cdba0
extern "C" void FUN_1805cdba0(s64 param_1, u8 *param_2, float param_3)
{
  float fVar1;
  d2cVec local_28 [2];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar1 = (float)(atan2f(local_28[0].x,local_28[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 - *(float *)(param_1 + 0xb4))));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1 * param_3 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1806bc530[]; extern u8 DAT_180b6b2d8[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_1805cdde0(); void FUN_1805cdf20(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1805cdc10
extern "C" u64 * FUN_1805cdc10(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_1806bc530);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x237));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x244));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x251), 0x68, 4, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x287)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x28a)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x28d), 0x18, 4, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2f4), 0xc0, 0x50, (u64)(((u64)ext::FUN_1805cdde0)), (u64)((u8 *)((u64)ext::FUN_1805cdf20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa76)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa7a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa82)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa86)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa8c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa8e)));
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xa76)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0xa78) = (D2_TYPEOF(*(u32 *)(param_1 + 0xa78)))(0);
  pcVar1 = (D2_TYPEOF(pcVar1))((u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xa7a)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0xa80) = (D2_TYPEOF(*(u16 *)(param_1 + 0xa80)))(0x100);
  (*(u64*)ext::DAT_180b6b2d8) = (D2_TYPEOF((*(u64*)ext::DAT_180b6b2d8)))(param_1);
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806bc530[]; extern u8 DAT_180b6b2d8[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_1805cdf20(); void FUN_18065be30(); }
namespace d2eh { struct B_1805cde20 { ~B_1805cde20() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1805cde20 : B_1805cde20 { ~D_1805cde20(); }; }
// FUNCTION: MAIN 0x1805cde20
d2eh::D_1805cde20::~D_1805cde20()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806bc530);
  puVar1 = (u64 *)(param_1 + 0x299);
  lVar2 = (s64)(10);
  do {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)*puVar1));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)*puVar1));
    puVar1 = (u64 *)(puVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  (*(u64*)ext::DAT_180b6b2d8) = lVar2;
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2f4), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805cdf20)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x28d), 0x18, 4, (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x28a)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x287)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x251), 0x68, 4, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x244));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x237));
  return;
}

namespace ext { void FUN_1805cdf20(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x1805cdf30
extern "C" void FUN_1805cdf30(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0xc0, 0x50, (u64)((u8 *)((u64)ext::FUN_1805cdf20)));
  return;
}
