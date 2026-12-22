#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180590000_1805a0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180590130
extern "C" void FUN_180590130(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                  (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805915a0(); }
// FUNCTION: MAIN 0x180590250
extern "C" void FUN_180590250()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805915a0)), 0, 0x3010000, 1);
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)(((u8 *)ext::DAT_180b661e0)), (u64)(uVar1), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, (u64)(uVar1), (u64)(uVar1), (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_1805915a0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73000[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_180591d30(); }
// FUNCTION: MAIN 0x1805907f0
extern "C" void FUN_1805907f0()
{
  u32 uVar1;
  s64 *plVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  u64 uVar6;
  s64 lVar7;
  short sVar8;
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  sVar8 = (short)(0x1044);
  uVar4 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x940));
  if ((uVar4 >> 0x1d & 1) == 0) {
    sVar8 = (short)(0x1042);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x10000000) != 0) {
    sVar8 = (short)(0x1047);
  }
  if ((uVar4 >> 0x1c & 1) != 0) {
    sVar8 = (short)(0x1049);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xd3c) & 0x8000000) != 0) {
    sVar8 = (short)(0x104b);
  }
  if ((uVar4 >> 0x1b & 1) == 0) {
    if (sVar8 == 0x1042) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x940), 0x20000000);
    }
    else if (sVar8 == 0x1047) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x940), 0x10000000);
    }
    else if (sVar8 == 0x104b) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x940), 0x8000000);
    }
  }
  else {
    sVar8 = (short)(0x104d);
  }
  *(short *)((*(u64*)ext::DAT_180b73000) + 0x22) = sVar8;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180591d30)), 0, 0xffffffff, 1);
  uVar6 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar6), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar8), (u64)(uVar6), (u64)(uVar6));
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar2 = (s64 *)(*(s64 **)(puVar3 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar2));
  *(u8 *)(plVar2[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180591d30)), (int)(uVar5)));
  plVar2[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar2));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar2));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805902d0(); }
// FUNCTION: MAIN 0x180590d40
extern "C" u64 FUN_180590d40()
{
  u8 *puVar1;
  u32 uVar2;
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 0xb & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 9 & 1) == 0)) && ((*(u64*)ext::DAT_180af7ef8) != 0)) &&
     (*(char *)((*(u64*)ext::DAT_180af7ef8) + 0x1234) == '\x03')) {
    ((u64(*)(u32))ext::FUN_180170830)(0x2f0016);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805902d0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180591070(); }
// FUNCTION: MAIN 0x180591c70
extern "C" void FUN_180591c70()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180591070)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1046, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1805910c0(); }
// FUNCTION: MAIN 0x180591e60
extern "C" void FUN_180591e60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  short sVar6;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  sVar6 = (short)(0x101e);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 0xe & 1) == 0) {
    sVar6 = (short)(0x100b);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) & 0x40) != 0) {
    sVar6 = (short)(0x1006);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xafc) & 0x10000000) == 0) {
    if (sVar6 == 0x1006) {
      D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x93c), 0x1000000);
    }
  }
  else {
    sVar6 = (short)(0x1004);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805910c0)), 0, 0x3010000, 1);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(228.5f), (float)(0.5f), (float)(444.5f), -2.740000009536743f);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar6), 0, 0);
  ((u64(*)())ext::FUN_1805910c0)();
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1806b4798[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_180305120(); void FUN_18030f770(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1805911c0(); }
// FUNCTION: MAIN 0x180592070
extern "C" void FUN_180592070()
{
  D2Buf<120> d2fr_78_b;
  d2cVec *this_;
  s64 *plVar1;
  s64 *plVar2;
  s64 *plVar3;
  u64 xo_RAX;
  u32 *puVar4;
  d2cVec *pcVar5;
  s64 lVar6;
  float fVar7;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  d2cVec *const local_58 = (d2cVec *)((u8 *)d2fr_78_b.w + 32);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805911c0)), 0, 0x3010000, 0);
  plVar2 = (s64 *)((s64 *)((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  plVar1 = (s64 *)((s64 *)plVar2[0x243]);
  plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(121.6f), (float)(-11.5f), (float)(-207.5f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(141.3f), (float)(0.5f), (float)(359.0f), (float)(1.0f));
  ((u64(*)(s64))ext::FUN_180305120)((s64)((s64)plVar2));
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar2));
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(333.8f), (float)(-7.0f), (float)(-202.0f), -0.9700000286102295f);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(333.8f), (float)(-7.0f), (float)(-202.0f), -0.9700000286102295f);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, (u64)(plVar2), (u64)(plVar2));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  puVar4 = (u32 *)((u32 *)(**(code **)(*plVar3 + 0x70))(plVar3));
  lVar6 = (s64)(*(s64 *)((u64)puVar4[*puVar4] + 0x68 + (s64)puVar4) + (s64)puVar4);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(141.4f), (float)(0.5f), (float)(359.0f), -2.9800000190734863f);
  *(u32 *)((s64)plVar2 + 0xe34) = 0x104;
  puVar4 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
  plVar2[0x1e7] =
       (s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x88 + (s64)puVar4);
  (**(code **)(*plVar2 + 0x70))(plVar2);
  plVar2[0x1e8] = 0;
  *(u32 *)(plVar2 + 0x1ea) = 0;
  *(u32 *)(plVar2 + 0x1e9) = 0;
  *(u16 *)((s64)plVar2 + 0xf4c) = 0;
  *(u32 *)((s64)plVar2 + 0xf54) = 0x3f800000;
  *(u32 *)((s64)plVar1 + 0xe34) = 0x204;
  (**(code **)(*plVar1 + 0x70))(plVar1);
  plVar1[0x1e7] = lVar6;
  puVar4 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
  this_ = (d2cVec *)((d2cVec *)(plVar1 + 0x20a));
  plVar1[0x1e8] =
       (s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x50 + (s64)puVar4);
  *(u32 *)(plVar1 + 0x1ea) = 0;
  *(u32 *)(plVar1 + 0x1e9) = 0;
  *(u16 *)((s64)plVar1 + 0xf4c) = 0;
  *(u32 *)((s64)plVar1 + 0xf54) = 0x3f800000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(&local_78));
  *(u32 *)(plVar1 + 0x20c) = 0x40490fdb;
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(this_), (u64)(&local_68), (u64)((d2cVec *)plVar1[0x15])));
  fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
  while (10.0f <= fVar7) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(this_), (u64)(&local_68), (u64)((d2cVec *)plVar1[0x15])));
    fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
  }
  *(u32 *)((s64)plVar1 + 0xe34) = 0x204;
  (**(code **)(*plVar1 + 0x70))(plVar1);
  plVar1[0x1e7] = lVar6;
  puVar4 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
  plVar1[0x1e8] =
       (s64)puVar4 + *(s64 *)((u64)puVar4[*puVar4] + 0x50 + (s64)puVar4);
  *(u32 *)(plVar1 + 0x1ea) = 0;
  *(u32 *)(plVar1 + 0x1e9) = 0;
  *(u16 *)((s64)plVar1 + 0xf4c) = 0;
  *(u32 *)((s64)plVar1 + 0xf54) = 0x3f800000;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(local_58));
  *(u32 *)(plVar1 + 0x20c) = 0x3e32b8c2;
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(this_), (u64)(&local_68), (u64)((d2cVec *)plVar1[0x15])));
  fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
  while (30.0f <= fVar7) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(this_), (u64)(&local_68), (u64)((d2cVec *)plVar1[0x15])));
    fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
  }
  ((u64(*)(s64 *))ext::FUN_18030f770)((s64 *)(plVar2));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, (u64)(plVar2), (u64)(plVar2));
  ((u64(*)())ext::FUN_1805911c0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1805914e0(); }
// FUNCTION: MAIN 0x180592850
extern "C" void FUN_180592850()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805914e0)), 0, 0x3010000, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(14057.2f), (float)(-9998.5f), (float)(9980.8f), 2.0299999713897705f);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 0xe) & 2 | 0x100d), 0, 0);
  ((u64(*)())ext::FUN_1805914e0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180591a30(); }
// FUNCTION: MAIN 0x180592d00
extern "C" void FUN_180592d00()
{
  short sVar1;
  sVar1 = (short)(((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 9 & 1) != 0) + 0x104f);
  if ((char)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) < '\0') {
    sVar1 = (short)(0x1051);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180591a30)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(sVar1), 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180591a30(); }
// FUNCTION: MAIN 0x180592da0
extern "C" void FUN_180592da0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x940));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x940), 0x2000000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180591a30)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)((u32)uVar2 >> 0x19) & 1 | 0x1068), 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180591a60(); }
// FUNCTION: MAIN 0x180592e60
extern "C" void FUN_180592e60()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180591a60)), 0, 0x3010000, 1);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_180591a60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1803f5d10(); void FUN_180481cc0(); void FUN_180591b60(); void FUN_1805930a0(); }
// FUNCTION: MAIN 0x180593000
extern "C" void FUN_180593000()
{
  u64 in_stack_ffffffffffffffe8;
  u64 uVar1;
  u32 uVar2;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u64)(CONCAT44((int)((u64)in_stack_ffffffffffffffe8 >> 0x20),0x3010000));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1805930a0)), 0, (u32)(uVar1), 1);
  uVar2 = (u32)((u32)((u64)uVar1 >> 0x20));
  ((u64(*)(u64))ext::FUN_1803f5d10)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180591b60)), 0, (u32)(CONCAT44(uVar2,0x3010000)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_180591b60)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180591b60(); }
// FUNCTION: MAIN 0x1805930a0
extern "C" void FUN_1805930a0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180591b60)), 0, 0x3010000, 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0, (u64)((*(u64*)ext::DAT_180b6b2d0)));
  ((u64(*)())ext::FUN_180591b60)();
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed010(); void FUN_1803ed0e0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_180592d00(); void FUN_180592da0(); }
// FUNCTION: MAIN 0x1805938c0
extern "C" void FUN_1805938c0()
{
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) & 0x40) == 0)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) >> 0xe & 1) == 0) {
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
      ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x200, -1, '\x01', (u64)(((u64)ext::FUN_180592d00)), 0, 0);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x201);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x202);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x203);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x204);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 0x1054);
    }
    else {
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
      ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x200, -1, '\x01', (u64)(((u64)ext::FUN_180592d00)), 0, 0);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x201);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x202);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x202, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
      ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x203);
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x203, 0x1054);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    }
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x205);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x205);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x205, 0x1054);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x207);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x208);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x208);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x208, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x209);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x209);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x209, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20a);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20a);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20a, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20b);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20b);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20b, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20c);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20c);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20d);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20e);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20e);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20e, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20f);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20f);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20f, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x210);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x210);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x210, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x211);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x211);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x211, 0x1052);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x219);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x219);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x219, 0x1054);
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x205);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x206);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x207);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 0x1057);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x208);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x208);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x208, 0x1058);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x209);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x209);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x209, 0x105a);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20a);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20a);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20a, 0x1059);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20b);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20b);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20b, 0x105b);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20c);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20c);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20c, 0x105c);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20d);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20d);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20d, 0x105d);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20e);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20e);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20e, 0x105e);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20f);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x20f);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x20f, 0x105f);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x210);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x210);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x210, 0x1060);
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x211);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x211);
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x211, 0x1061);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x219);
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x93c) & 0x40) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x212);
    return;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x212);
  ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x212, -1, '\x01', (u64)(((u64)ext::FUN_180592da0)), 0, 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805964b0(); }
// FUNCTION: MAIN 0x1805946a0
extern "C" void FUN_1805946a0()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805964b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((u16)(uVar1 >> 5) & 1 | 0x101c), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805964b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180439d60(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_180594f50(); }
// FUNCTION: MAIN 0x180594760
extern "C" void FUN_180594760()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180594f50)), 0, 0xffffffff, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x103a, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180594f50)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596260(); }
// FUNCTION: MAIN 0x180594860
extern "C" void FUN_180594860()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x400) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x400);
    uVar6 = (u16)(0x1012);
  }
  else {
    uVar6 = (u16)(0x1013);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180596260)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x400);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596750(); }
// FUNCTION: MAIN 0x1805949a0
extern "C" void FUN_1805949a0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 10, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 1);
    uVar6 = (u16)(0x1025);
  }
  else {
    uVar6 = (u16)(0x1026);
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180596750)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x10000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180482240(); void FUN_180596640(); }
// FUNCTION: MAIN 0x180594af0
extern "C" void FUN_180594af0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 9, 0));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 2) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 2);
    uVar6 = (u16)(0x1021);
  }
  else {
    uVar6 = (u16)(0x1022);
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180596640)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x8000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1805962b0(); }
// FUNCTION: MAIN 0x180594c40
extern "C" void FUN_180594c40()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 5, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 8 & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x100);
    uVar6 = (u16)(0x103f);
  }
  else {
    uVar6 = (u16)(0x1040);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) >> 0x18 & 1) != 0) {
      uVar6 = (u16)(0x1042);
    }
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805962b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1805962b0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_18033e4b0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180594ee0(); }
// FUNCTION: MAIN 0x180594d40
extern "C" void FUN_180594d40()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  if (*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0) != 0) {
    ((u64(*)(u64))ext::FUN_18033e4b0)((u64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0)));
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180594ee0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_180af8798[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b73010[]; void FUN_1804379a0(); }
// FUNCTION: MAIN 0x180594e00
extern "C" void FUN_180594e00()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u32 *puVar4;
  puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
  D2_LOCKCAS2_AND(*puVar4, 0x7fffffff);
  lVar2 = (s64)((*(u64*)ext::DAT_180af8798));
  *(s64 *)((*(u64*)ext::DAT_180b73010) + 0x18) = (*(u64*)ext::DAT_180af8798);
  if (lVar2 != 0) {
    puVar4 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    D2_LOCKCAS2_OR(*puVar4, 0x80000000);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x20000000);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b73018[]; void FUN_1804afdc0(); }
// FUNCTION: MAIN 0x1805952f0
extern "C" void FUN_1805952f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u32)(*(u32 *)((*(u64*)ext::DAT_180b73018) + 8)), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xfffff7ff);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180594ee0(); }
// FUNCTION: MAIN 0x1805959c0
extern "C" void FUN_1805959c0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x200000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180594ee0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1033, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805959c0(); }
// FUNCTION: MAIN 0x180595a80
extern "C" void FUN_180595a80()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x200000) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && ((*(u64*)ext::DAT_180af8798) != 0)) {
    uVar3 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 6, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if ((char)uVar3 == '\0') {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805959c0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1805962b0
extern "C" void FUN_1805962b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x80);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1041, 0, 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_180594ee0(); }
// FUNCTION: MAIN 0x180596330
extern "C" void FUN_180596330()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x40);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180594ee0)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1017, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7f30[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_1803ed200(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180594af0(); }
// FUNCTION: MAIN 0x180596690
extern "C" void FUN_180596690()
{
  u8 *puVar1;
  s64 lVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7f30));
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x1000000) == 0))
     && ((*(u64*)ext::DAT_180af7f30) != 0)) {
    cVar3 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)((*(u64*)ext::DAT_180af7f30) + 0xa8)), 0xd));
    if ((cVar3 != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x8000000) == 0)) {
      fVar5 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if (fVar5 <= 40.0f) {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180594af0)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar4));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7f38[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020e0f0(); void FUN_1803ed200(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1805949a0(); }
// FUNCTION: MAIN 0x1805967a0
extern "C" void FUN_1805967a0()
{
  u8 *puVar1;
  s64 lVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7f38));
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x1000000) == 0))
     && ((*(u64*)ext::DAT_180af7f38) != 0)) {
    cVar3 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)((*(u64*)ext::DAT_180af7f38) + 0xa8)), 0xc));
    if ((cVar3 != '\0') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x10000000) == 0)) {
      fVar5 = (float)(((float(*)(s64))ext::FUN_18020e0f0)((s64)(lVar2)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      if (fVar5 <= 30.0f) {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        iVar4 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805949a0)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar4));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804379a0(); void FUN_180596c80(); }
// FUNCTION: MAIN 0x180596a10
extern "C" float FUN_180596a10()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  int *piVar4;
  s64 lVar5;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xo_XMM0_Da_00;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ef0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c) & 0x4000000) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
     && ((*(u64*)ext::DAT_180af7ef0) != 0)) {
    piVar4 = (int *)((int *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if (*piVar4 < 0) {
      lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar5 + 0xa8)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      xin_XMM0_Da = (float)(2500.0f);
      if (local_18.y * local_18.y + local_18.x * local_18.x + local_18.z * local_18.z <= 2500.0f) {
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
        iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180596c80)), 0xffffffff));
        xo_XMM0_Da_00 = (float)(((float(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3)));
        xin_XMM0_Da = (float)(xo_XMM0_Da_00);
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b6b240[]; }
namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803ed010(); void FUN_1803f48d0(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180597020
extern "C" void FUN_180597020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x95c), 0x4000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x95c), 0x40000000);
  ((u64(*)(s64, u64, u64))ext::FUN_18044c200)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (u64)*(u16 *)ext::DAT_180b6b240);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 6);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 7);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 0x1d);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1801c9460(); void FUN_1803edf90(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180597c30(); }
// FUNCTION: MAIN 0x180597b30
extern "C" void FUN_180597b30()
{
  u32 uVar1;
  u64 uVar2;
  u64 in_stack_ffffffffffffffe8;
  u32 uVar3;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar3 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x1d);
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x95c));
  if ((uVar1 >> 0x18 & 1) == 0) {
    if ((uVar1 >> 0x12 & 1) == 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x30000d);
      uVar2 = (u64)(0x100b);
    }
    else {
      uVar2 = (u64)(0x100c);
    }
  }
  else if ((uVar1 >> 0x11 & 1) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x30000e);
    uVar2 = (u64)(0x100d);
  }
  else {
    uVar2 = (u64)(0x100e);
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180597c30)), 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((*(u8 **)ext::DAT_18079bef8)), 0);
  uVar3 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar3,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180597c30)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180213390(); void FUN_1802df660(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805980f0
extern "C" void FUN_1805980f0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x95c), 0x20000000);
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x801, 0, 0));
  ((u64(*)(s64, u8))ext::FUN_180213390)((s64)(lVar4), 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806bae88[]; void FUN_1801ba330(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180598e10
extern "C" u8 * FUN_180598e10(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806bae88));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(this_ + 0x1080));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806baf38[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180356cd0(); }
namespace d2eh { struct B_180599000 { B_180599000() { ((void (*)(void *))ext::FUN_180356cd0)(this); } ~B_180599000(); }; struct D_180599000 : B_180599000 { D_180599000(); }; }
// FUNCTION: MAIN 0x180599000
d2eh::D_180599000::D_180599000()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806baf38);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 600));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x265));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x272)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x276)));
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b2a0[]; void FUN_180166f40(); void FUN_18020cf90(); void FUN_18033cda0(); void FUN_18044e3c0(); void FUN_18045fc40(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805997d0(); }
// FUNCTION: MAIN 0x180599590
extern "C" void FUN_180599590(s64 *param_1)
{
  D2Buf<56> d2fr_38_b;
  float *pfVar1;
  u32 *puVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar3;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(s64))ext::FUN_1805997d0)((s64)((s64)param_1));
    if ((*(char *)((s64)param_1 + 0x13c4) == '\0') && (*(char *)((s64)param_1 + 0x13c5) == '\0')) {
      ((u64(*)(s64 *))ext::FUN_18033cda0)((s64 *)(param_1));
    }
    else {
      fVar3 = (float)(*(float *)((s64)param_1 + 0xe54) - (*(float*)ext::DAT_180b6ac38) * 0.3f);
      *(float *)((s64)param_1 + 0xe54) = fVar3;
      *(float *)(param_1[0x15] + 4) = fVar3 + *(float *)(param_1[0x15] + 4);
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
      ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)((s64)param_1), (u64)(local_38), (u64)(local_28), 0, 0x20000);
      *(float *)(param_1 + 0x1ca) = local_34;
      pfVar1 = (float *)((float *)(param_1[0x15] + 4));
      if (*pfVar1 <= local_34 && local_34 != *pfVar1) {
        *(float *)(param_1[0x15] + 4) = local_34;
        *(u32 *)((s64)param_1 + 0xe54) = 0;
      }
    }
    if (*(char *)((s64)param_1 + 0x13c5) != '\0') {
      if (0.0f < *(float *)(param_1 + 0x278)) {
        fVar3 = (float)(*(float *)(param_1 + 0x278) - 1.0f);
        *(float *)(param_1 + 0x278) = fVar3;
        if (fVar3 == 20.0f) {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x8d, (u64)(param_1), 0, 0, 0);
          *(u16 *)((s64)param_1 + 0x139a) = *(u16 *)((s64)param_1 + 0x139a) & 0xfffe
          ;
        }
      }
      else {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
        if (*(float *)(xo_RAX + 0x5c) <= 0.0f) {
          *(u32 *)(xo_RAX + 0x5c) = 0;
          puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
          ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
          xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
          *(u32 *)(xo_RAX_01 + 0x5c) = 0x3f800000;
          *(u8 *)((s64)param_1 + 0x13c5) = 0;
          ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x1a4)), (float)(1.0f), (float)(1.0f), (float)(1.0f));
        }
        else {
          *(float *)(xo_RAX + 0x5c) = *(float *)(xo_RAX + 0x5c) - 0.1f;
          xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
          *(float *)(xo_RAX_00 + 0x5c) = *(float *)(xo_RAX_00 + 0x5c) + 0.1f;
        }
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 600), 1);
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x265), 0);
      }
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18059f3d0(); }
// FUNCTION: MAIN 0x1805999e0
extern "C" void FUN_1805999e0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059f3d0)), 0, 0xffffffff, 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x80) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x988), 0x80);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x2d);
    uVar8 = (u16)(0x1031);
  }
  else {
    uVar8 = (u16)(0x1035);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), (u64)(uVar7), (u64)(uVar7));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059f3d0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18059f4e0(); }
// FUNCTION: MAIN 0x180599b00
extern "C" void FUN_180599b00()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  u64 uVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar7 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059f4e0)), 0, 0xffffffff, 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x40) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x988), 0x40);
    uVar8 = (u16)(0x101d);
  }
  else {
    uVar8 = (u16)(0x101f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), (u64)(uVar7), (u64)(uVar7));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059f4e0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { void FUN_1803f3170(); void FUN_180599c20(); }
// FUNCTION: MAIN 0x180599c90
extern "C" int FUN_180599c90(s64 param_1, u64 param_2, u32 param_3, u32 param_4)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)((**(code **)(*(s64 *)(param_1 + 0x20) + 0x10))(param_1 + 0x20,param_4));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)(*(s64 *)(param_1 + 0x20) + 8))(param_1 + 0x20));
    ((u64(*)(s64, u64, u32, u32))ext::FUN_180599c20)((s64)((s64)iVar1 * 0x70 + *(s64 *)(param_1 + 0x28)), (u64)(param_2), (u32)(param_3), (u32)(uVar2));
  }
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(param_1), (int)(iVar1));
  return (int)(iVar1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b73028[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_18033c700(); void FUN_18033e270(); void FUN_180345a50(); void FUN_1803f3bc0(); void FUN_18044ae30(); void FUN_18059baa0(); void FUN_1805ab510(); }
// FUNCTION: MAIN 0x18059a220
extern "C" void FUN_18059a220()
{
  u32 *puVar1;
  u64 uVar2;
  s64 *plVar3;
  s64 lVar4;
  u8 *this_;
  char cVar5;
  u8 bVar6;
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xc38, 1, 0));
  *(u64 *)((*(u64*)ext::DAT_180b73028) + 0x48) = uVar2;
  plVar3 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0x398, 2, 0));
  if (plVar3 != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18033c700)((s64 *)(plVar3));
    *(u32 *)(plVar3 + 0x1c7) = 4;
    (**(code **)(*plVar3 + 0x80))(plVar3);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x400) == 0) {
      *(u32 *)(plVar3 + 0x1a8) = *(u32 *)(plVar3 + 0x1a8) | 0x8000;
    }
    *(u32 *)((s64)plVar3 + 0x1124) = 0x40000000;
    plVar3[0x225] = 0x3f7851ec;
    *(u32 *)(plVar3 + 0x226) = 0x3dcccccd;
    *(u32 *)((s64)plVar3 + 0x1134) = 0x80000000;
    *(u32 *)(plVar3 + 0x227) = 0x3f800000;
    *(u32 *)((s64)plVar3 + 0x113c) = 0x40400000;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)plVar3[0x15]), (float)(-7374.0f), (float)(3270.0f), (float)(-1815.0f));
    this_ = (u8 *)((u8 *)((*(u64*)ext::DAT_180b73028) + 0x70));
    *(u32 *)((s64)plVar3 + 0xb4) = 0x401a3d71;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)((u8 *)plVar3[0x15]));
  }
  plVar3 = (s64 *)((s64 *)((u64(*)(int, char, int))ext::FUN_1802df660)(0x398, 1, 0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)((*(u64*)ext::DAT_180b73028) + 0x60)), (u64)((u8 *)plVar3[0x15]));
  *(u32 *)(plVar3 + 0x1c7) = 4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x800000) != 0) {
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(-1986.0f), (float)(1825.0f), (float)(-681.0f), 1.0f);
    (**(code **)(*plVar3 + 0x80))(plVar3);
    ((u64(*)(s64 *))ext::FUN_18033c700)((s64 *)(plVar3));
  }
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8f9, 1, 0));
  *(u64 *)((*(u64*)ext::DAT_180b73028) + 0x18) = uVar2;
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x18) + 0x1070) = uVar2;
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x398, 1, 0));
  *(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x18) + 0x1078) = uVar2;
  uVar2 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8f9, 2, 0));
  *(u64 *)((*(u64*)ext::DAT_180b73028) + 0x20) = uVar2;
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar4 = (s64)((*(u64*)ext::DAT_180b73028));
  *(u64 *)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x20) + 0x1070) = uVar2;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x200) != 0) {
    ((u64(*)(s64))ext::FUN_1805ab510)((s64)(*(s64 *)(lVar4 + 0x20)));
    lVar4 = (s64)((*(u64*)ext::DAT_180b73028));
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) == 0) {
    bVar6 = (u8)(0);
    do {
      lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x399, (char)(bVar6), 0));
      if (((lVar4 != 0) &&
          (((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((u64)bVar6 + 8) * 0x10 + (*(u64*)ext::DAT_180b73028))), (u64)(*(u8 **)(lVar4 + 0xa8))), bVar6 != 2)) &&
         ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x1000000) == 0)) {
        ((u64(*)(s64, u8 *, u32, int))ext::FUN_18033e270)((s64)(lVar4), (u8 *)(((u64)ext::FUN_18059baa0)), 3, 0);
      }
      bVar6 = (u8)(bVar6 + 1);
      lVar4 = (s64)((*(u64*)ext::DAT_180b73028));
    } while (bVar6 < 3);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x800000) == 0) {
    if (*(s64 *)(lVar4 + 0x48) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(lVar4 + 0x48) + 0x108c));
      *puVar1 = *puVar1 | 1;
    }
  }
  else if (*(s64 *)(lVar4 + 0x48) != 0) {
    ((u64(*)(s64, char))ext::FUN_180345a50)((s64)(*(s64 *)(lVar4 + 0x48)), '\0');
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) == 0) ||
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) != 0)) {
    cVar5 = (char)('\0');
  }
  else {
    cVar5 = (char)('\x01');
  }
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (char)(cVar5), 3);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b73028[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_18059ce30(); }
// FUNCTION: MAIN 0x18059aea0
extern "C" void FUN_18059aea0()
{
  u8 *puVar1;
  int iVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x200) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) &&
     (*(int *)(*(s64 *)((*(u64*)ext::DAT_180b73028) + 0x20) + 0x10b0) != 0xffff)) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_18059ce30)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b73028[]; void FUN_180218de0(); void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x18059b050
extern "C" void FUN_18059b050()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u32 uVar6;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x820, (char)(*(u8 *)((*(u64*)ext::DAT_180b73028) + 4)), 0));
  ((u64(*)(s64))ext::FUN_180218de0)((s64)(lVar4));
  uVar5 = (u32)(*(u8 *)((*(u64*)ext::DAT_180b73028) + 4) + 0x310004);
  uVar6 = (u32)(uVar5 & 0xffff);
  lVar4 = (s64)((u64)(uVar5 >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0) + (u64)(uVar6 >> 5) * 4);
  do {
    uVar2 = (u32)(*(u32 *)(lVar4 + 0x35c));
    puVar1 = (u32 *)((u32 *)(lVar4 + 0x35c));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar6 & 0x1f) | uVar2, uVar2));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x97c), 0xefffffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1802df660(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_180481cc0(); void FUN_1805a3590(); void FUN_1805a3ce0(); void FUN_1805a42e0(); }
// FUNCTION: MAIN 0x18059b140
extern "C" void FUN_18059b140()
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x8c6, 1, 0));
  ((u64(*)(s64, char))ext::FUN_1805a3590)((s64)(uVar1), 1);
  uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x8c6, 1, 0));
  ((u64(*)(s64, u8))ext::FUN_1805a3ce0)((s64)(uVar1), 1);
  uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x8c7, 1, 0));
  ((u64(*)(s64, char))ext::FUN_1805a42e0)((s64)(uVar1), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b73028[]; void FUN_180170830(); void FUN_18022f520(); void FUN_18022f560(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_18059da00(); void FUN_18059dea0(); }
// FUNCTION: MAIN 0x18059b960
extern "C" void FUN_18059b960()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  code *pcVar6;
  if (-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x980)) {
    uVar3 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cb, 0, 0));
    uVar4 = (u64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cb, 1, 0));
    uVar5 = (u64)(((u64(*)(s64))ext::FUN_18022f560)((s64)(uVar3)));
    if ((char)uVar5 != '\0') {
      *(u64 *)((*(u64*)ext::DAT_180b73028) + 0x10) = uVar3;
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059da00)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      ((u64(*)(u32))ext::FUN_180170830)(0x310020);
    }
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_18022f560)((s64)(uVar4)));
    if ((char)uVar3 != '\0') {
      *(u64 *)((*(u64*)ext::DAT_180b73028) + 0x10) = uVar4;
      iVar2 = (int)(((u32(*)(s64))ext::FUN_18022f520)((s64)(uVar4)));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      pcVar6 = (code *)(((u64)ext::FUN_18059dea0));
      if (iVar2 != 0x1b) {
        pcVar6 = (code *)(((u64)ext::FUN_18059da00));
      }
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(pcVar6), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      ((u64(*)(u32))ext::FUN_180170830)(0x310020);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1805999e0(); }
// FUNCTION: MAIN 0x18059bc00
extern "C" void FUN_18059bc00()
{
  D2Buf<40> d2fr_28_b;
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  s64 lVar4;
  float fVar5;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_28_b.w + 20);
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ee8));
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) != 0)) &&
      ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0xb5c) & 0x20) == 0)) &&
     ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x80) == 0 &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x4000) != 0)) && ((*(u64*)ext::DAT_180af7ee8) != 0)))) {
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar4 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(u8 **)(lVar2 + 0xa8)));
    local_24 = (u32)(0);
    local_14 = (u32)(0);
    fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_18), (u64)(local_28)));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (fVar5 < 50.0f) {
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805999e0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b73028[]; void FUN_18035a780(); void FUN_1805a7170(); }
// FUNCTION: MAIN 0x18059bdb0
extern "C" void FUN_18059bdb0()
{
  char cVar1;
  u8 bVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  u8 bVar6;
  lVar4 = (s64)(0xe0);
  lVar5 = (s64)(10);
  lVar3 = (s64)((*(u64*)ext::DAT_180b73028));
  do {
    if ((*(s64 *)(lVar4 + lVar3) != 0) &&
       (cVar1 = ((bool(*)(s64))ext::FUN_1805a7170)((s64)(*(s64 *)(lVar4 + lVar3))), lVar3 = (*(u64*)ext::DAT_180b73028), cVar1 != '\0'))
    {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(lVar4 + (*(u64*)ext::DAT_180b73028))));
      lVar3 = (s64)((*(u64*)ext::DAT_180b73028));
      *(u64 *)(lVar4 + (*(u64*)ext::DAT_180b73028)) = 0;
    }
    lVar4 = (s64)(lVar4 + 8);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  bVar6 = (u8)(0);
  do {
    lVar4 = (s64)(lVar3 + (u64)bVar6 * 8);
    if (*(s64 *)(lVar4 + 0xe0) == 0) {
      bVar2 = (u8)(1);
      do {
        if (*(s64 *)(lVar3 + 0xe0 + (u64)bVar2 * 8) != 0) {
          *(u64 *)(lVar4 + 0xe0) = *(u64 *)(lVar3 + 0xe0 + (u64)bVar2 * 8);
          *(u64 *)(lVar3 + 0xe0 + (u64)bVar2 * 8) = 0;
          break;
        }
        bVar2 = (u8)(bVar2 + 1);
      } while (bVar2 < 10);
      if (*(s64 *)(lVar4 + 0xe0) == 0) {
        return;
      }
    }
    bVar6 = (u8)(bVar6 + 1);
    if (8 < bVar6) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807cacb8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b73028[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3390(); void FUN_18059f780(); }
// FUNCTION: MAIN 0x18059be90
extern "C" void FUN_18059be90()
{
  s64 lVar1;
  u8 *puVar2;
  char xo_AL;
  int iVar3;
  u32 uVar4;
  short *psVar5;
  s64 lVar6;
  u8 bVar7;
  u32 uVar8;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x97c) & 0x10000000) == 0) {
    psVar5 = (short *)(((u8 *)ext::DAT_1807cacb8));
    lVar6 = (s64)(0x1a0);
    uVar8 = (u32)(0);
    do {
      uVar4 = (u32)(uVar8 + 0x310004 & 0xffff);
      if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)(uVar4 >> 5) + (u64)(uVar8 + 0x310004 >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)uVar4 & 0x1f)) == 0) && (lVar1 = *(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + lVar6), lVar1 != 0)) && (xo_AL = ((u64(*)(u64, u64, u32))ext::FUN_1803f3390)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar1 + 0xa8)), (u32)((int)*psVar5)),puVar2 = (*(u8 **)ext::DAT_1807a8cb0), xo_AL != '\0')) && ((*(char *)(lVar1 + 0xe34) == '\x01' && (*(char *)(lVar1 + 0xe35) == '\0')))) {
        iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059f780)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
        *(char *)((*(u64*)ext::DAT_180b73028) + 4) = (char)uVar8;
        ((u64(*)(u32))ext::FUN_180170830)(0x310003);
      }
      bVar7 = (u8)((char)uVar8 + 1);
      uVar8 = (u32)((u32)bVar7);
      lVar6 = (s64)(lVar6 + 8);
      psVar5 = (short *)(psVar5 + 1);
    } while (bVar7 < 2);
  }
  return;
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b73030[]; void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_18059c030(); void FUN_18059c060(); void FUN_18059c090(); void FUN_18059c0c0(); }
// FUNCTION: MAIN 0x18059c0f0
extern "C" void FUN_18059c0f0()
{
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x980) & 0x2000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x80) == 0) {
      ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, (u64)(((u64)ext::FUN_18059c030)), 0);
    }
    else {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x200, 0x103d);
    }
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x200);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x20000000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x40) == 0) {
      ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, (u64)(((u64)ext::FUN_18059c060)), 0);
    }
    else {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x201, 0x103f);
    }
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x201);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x1000) == 0) {
    if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x10) == 0) {
      ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, (u64)(((u64)ext::FUN_18059c090)), 0);
    }
    else {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x204, 0x1046);
    }
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x204);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x205);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) >> 0xe & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x99c) & 0x4000) != 0)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 8) == 0) {
      ((u64(*)(s64, short, u64, u64))ext::FUN_1803edef0)((s64)(((u8 *)ext::DAT_180af75a0)), 0x205, (u64)(((u64)ext::FUN_18059c0c0)), 0);
    }
    else {
      ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x205, 0x1044);
    }
  }
  else {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x205);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x20000000) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x207);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x208);
    return;
  }
  if ((*(char *)((*(u64*)ext::DAT_180b73030) + 0x11) != '\0') && (*(char *)((*(u64*)ext::DAT_180b73030) + 0x12) != '\0')) {
    ((u64(*)(s64, short, u16))ext::FUN_1803ee160)((s64)(((u8 *)ext::DAT_180af75a0)), 0x207, 0x1048);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1805a06a0(); void FUN_1805a69c0(); void FUN_1805a6b60(); }
// FUNCTION: MAIN 0x18059c380
extern "C" void FUN_18059c380()
{
  u8 *puVar1;
  char cVar2;
  int iVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cf, 5, 0));
  if (lVar4 != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x1000) == 0) {
      cVar2 = (char)(((bool(*)(s64))ext::FUN_1805a69c0)((s64)(lVar4)));
      if (cVar2 != '\0') {
        ((u64(*)(u32))ext::FUN_180170830)(0x310073);
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_1805a6b60)((s64)(lVar4));
    }
  }
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cf, 3, 0));
  if (lVar4 != 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x800) == 0) {
      cVar2 = (char)(((bool(*)(s64))ext::FUN_1805a69c0)((s64)(lVar4)));
      if (cVar2 != '\0') {
        ((u64(*)(u32))ext::FUN_180170830)(0x310074);
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_1805a6b60)((s64)(lVar4));
    }
  }
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x8cf, 6, 0));
  if (lVar4 != 0) {
    *(u32 *)(lVar4 + 0xf54) = 0x3ecccccd;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x988) & 0x400) != 0) {
      ((u64(*)(s64))ext::FUN_1805a6b60)((s64)(lVar4));
      return;
    }
    cVar2 = (char)(((bool(*)(s64))ext::FUN_1805a69c0)((s64)(lVar4)));
    if (cVar2 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x310075);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1805a06a0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801993f0(); void FUN_1803f3380(); }
// FUNCTION: MAIN 0x18059c750
extern "C" void FUN_18059c750()
{
  char xo_AL;
  u32 uVar1;
  u8 bVar2;
  u32 uVar3;
  char cVar4;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x984) & 0x8000) == 0) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
    cVar4 = (char)('\0');
  }
  else {
    cVar4 = (char)('\x01');
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, (char)(cVar4));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x980) & 0x8000);
  uVar3 = (u32)(-(u32)(uVar1 != 0) & 4);
  if ((-1 < *(int *)((*(u64*)ext::DAT_180b205c0) + 0x98c)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    if (uVar1 == 0) {
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\x01');
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 4, '\0');
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 6, '\x01');
      uVar1 = (u32)(5);
    }
    else {
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 4, '\x01');
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
      ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 5, '\x01');
      uVar1 = (u32)(6);
    }
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar1), '\0');
    uVar1 = (u32)(0);
    do {
      xo_AL = (char)(((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u32)(uVar1 + 0x600), 0, 0));
      if (xo_AL != '\0') {
        ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar3), '\0');
        return;
      }
      bVar2 = (u8)((char)uVar1 + 1);
      uVar1 = (u32)((u32)bVar2);
    } while (bVar2 < 0xc);
    return;
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (u32)(uVar3), '\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18059b540(); }
// FUNCTION: MAIN 0x18059e140
extern "C" void FUN_18059e140()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)(0x1042);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x20) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x98c), 0x20);
    uVar5 = (u16)(0x1041);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059b540)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804561d0(); void FUN_18059e210(); }
// FUNCTION: MAIN 0x18059e3e0
extern "C" void FUN_18059e3e0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  s64 *plVar7;
  u16 uVar8;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059e210)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(-3485.0f), (float)(1709.0f), (float)(3425.0f), 0.4300000071525574f);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x98c) & 0x100) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x98c), 0x100);
    uVar8 = (u16)(0x1022);
  }
  else {
    uVar8 = (u16)(0x1025);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059e210)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18059ed40(); }
// FUNCTION: MAIN 0x18059eb80
extern "C" void FUN_18059eb80()
{
  u8 *puVar1;
  u32 uVar2;
  u64 in_stack_ffffffffffffffe8;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18059ed40)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1031, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_18059ed40)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801c9460(); void FUN_1802dbac0(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_18059b290(); }
// FUNCTION: MAIN 0x18059ec60
extern "C" void FUN_18059ec60()
{
  s64 *plVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059b290)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-3504.76f), (float)(4884.0f), (float)(-1435.0f), 0.0f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_18059ec60(); void FUN_18059edd0(); }
// FUNCTION: MAIN 0x18059ed40
extern "C" void FUN_18059ed40()
{
  u8 *puVar1;
  int iVar2;
  code *pcVar3;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1032, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  pcVar3 = (code *)(((u64)ext::FUN_18059edd0));
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    pcVar3 = (code *)(((u64)ext::FUN_18059ec60));
  }
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(pcVar3), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f2230(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_18059b220(); }
// FUNCTION: MAIN 0x18059edd0
extern "C" void FUN_18059edd0()
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_18059b220)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1033, 0, 0);
  uVar1 = (u64)(0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_1803f2230)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(CONCAT71((s64)((u64)uVar1 >> 8),0xd)), 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_18022f580(); void FUN_1802df660(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18059b540(); }
// FUNCTION: MAIN 0x18059f3d0
extern "C" void FUN_18059f3d0()
{
  u64 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u64, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1032, (u64)(uVar1), (u64)(uVar1), 0);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] == '\0') {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1033, (u64)(uVar1), (u64)(uVar1), 0);
    uVar1 = (u64)(((s64(*)(int, char, int))ext::FUN_1802df660)(0x8cb, 1, 0));
    ((u64(*)(s64, u8, u8))ext::FUN_18022f580)((s64)(uVar1), 1, 0);
  }
  else {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_18059b540)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
    uVar2 = (u32)(0);
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, (u64)(uVar1), (u64)(uVar1), 0);
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x18059f4e0
extern "C" void FUN_18059f4e0()
{
  u64 uVar1;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101a, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
