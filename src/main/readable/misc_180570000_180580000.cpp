#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180570000_180580000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1805701a0
extern "C" u8 * FUN_1805701a0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b98f0));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806b98f0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_1805701e0 { ~B_1805701e0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1805701e0 : B_1805701e0 { ~D_1805701e0(); }; }
// FUNCTION: MAIN 0x1805701e0
d2eh::D_1805701e0::~D_1805701e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b98f0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}

namespace ext { void FUN_18019c730(); void FUN_180570640(); void FUN_180570890(); }
// FUNCTION: MAIN 0x1805705c0
extern "C" void FUN_1805705c0(s64 param_1)
{
  if ((*(u8 *)(param_1 + 0x1084) & 0x40) != 0) {
    *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
  }
  if (*(char *)(param_1 + 0xe35) != '\0') {
    if (*(char *)(param_1 + 0xe35) == '\x01') {
      ((u64(*)(s64))ext::FUN_180570890)((s64)(param_1));
      return;
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_180570640)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_1802da3f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180570640
extern "C" void FUN_180570640(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  d2cVec local_18;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar3 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  fVar5 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  if ((fVar5 <= 360000.0f) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
    switch(*(u8 *)(param_1 + 0xe36)) {
    case 0:
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u64 *)(param_1 + 0xe10) = 0;
      *(u32 *)(param_1 + 0xe18) = 0;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    case 1:
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      sVar1 = (short)(*(short *)(param_1 + 0xe40));
      lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
      *(short *)(param_1 + 0xe40) = sVar1 + 1;
      fVar5 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)((float)(((int)sVar1 % 0x168) * 6) * 0.017453292f)));
      fVar5 = (float)(sinf(fVar5));
      *(float *)(lVar3 + 4) =
           ((fVar5 * 6.0f + *(float *)(param_1 + 0xe50) + 50.0f) - *(float *)(lVar3 + 4)) * 0.1f +
           *(float *)(lVar3 + 4);
      fVar5 = (float)((float(*)(float))ext::FUN_18013f2e0)((float)((float)(((int)*(short *)(param_1 + 0xe40) % 0x168) * 4) *
                                   0.017453292f));
      fVar5 = (float)(sinf(fVar5));
      *(u32 *)(param_1 + 0xe18) = 0;
      *(float *)(param_1 + 0xe10) = fVar5 * 0.2f;
      ((u64(*)(s64, u64))ext::FUN_1802da3f0)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)));
      return;
    case 2:
      *(u8 *)(param_1 + 0xe36) = 3;
    case 3:
      uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar4 != '\0') {
        *(u8 *)(param_1 + 0xe36) = 4;
        *(u32 *)(param_1 + 0x1084) = *(u32 *)(param_1 + 0x1084) & 0xffffffbf;
        return;
      }
      break;
    case 4:
      *(u8 *)(param_1 + 0xe36) = 5;
    case 5:
      uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
      if ((char)uVar4 != '\0') {
        *(u8 *)(param_1 + 0xe36) = 6;
      }
    }
    return;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b72f48[]; void FUN_180170830(); }
// FUNCTION: MAIN 0x1805715e0
extern "C" void FUN_1805715e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) & 0x20000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7fc), 0x10000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) & 1) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x80000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x800) & 0x20000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x10000000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) & 0x1000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7fc), 0x200000);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x200000);
  }
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8));
  if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe34) == '\x01')) && (*(char *)(lVar3 + 0xe35) == '\0'))
  {
    ((u64(*)(u32))ext::FUN_180170830)(0x25000c);
  }
  (*(u64*)ext::DAT_180b72f48) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2b8[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f4af0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_180571b20(); }
// FUNCTION: MAIN 0x180571a00
extern "C" void FUN_180571a00()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  ((u64(*)(s64, u32, int))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1, '\0');
  ((u64(*)(s64 *, u32))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffffd);
  ((u64(*)(s64, int, u64, u64, u32, u32))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180571b20)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xa5);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7fc), 0x10000000);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(-276.0f), (float)(60.5f), (float)(-943.0f), 3.119999885559082f);
  ((u64(*)(s64, int, u64, u64, u32, u32))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180571b20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180571ee0(); }
// FUNCTION: MAIN 0x180571e20
extern "C" void FUN_180571e20()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180571ee0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1038, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4b00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1803f2000(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x180572000
extern "C" void FUN_180572000()
{
  u64 xo_RAX;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4b00))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\0');
  ((u64(*)(u64, char, char, u32, u32))ext::FUN_1803f2000)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 1, '\x01', 2, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 100);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802da510(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180572330(); }
// FUNCTION: MAIN 0x1805720c0
extern "C" void FUN_1805720c0()
{
  s64 lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180572330)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1011, 0, 0);
  lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
  pfVar2 = (float *)(*(float **)(lVar1 + 0xa8));
  *pfVar2 = (149.6f - *pfVar2) * 0.05f + *pfVar2;
  fVar3 = (float)(*(float *)(*(s64 *)(lVar1 + 0xa8) + 8));
  *(float *)(*(s64 *)(lVar1 + 0xa8) + 8) = fVar3 - (fVar3 + 1085.2f) * 0.05f;
  fVar3 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(1.5707964f), (float)(*(float *)(lVar1 + 0xb4)), (float)(0.1f)));
  *(float *)(lVar1 + 0xb4) = fVar3;
  fVar3 = (float)(-1085.2f - (*(float **)(lVar1 + 0xa8))[2]);
  fVar4 = (float)(149.6f - **(float **)(lVar1 + 0xa8));
  for (fVar3 = sqrtf(fVar3 * fVar3 + fVar4 * fVar4); 1.0f <= fVar3;
      fVar3 = sqrtf(fVar3 * fVar3 + fVar4 * fVar4)) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar1 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198));
    pfVar2 = (float *)(*(float **)(lVar1 + 0xa8));
    *pfVar2 = (149.6f - *pfVar2) * 0.05f + *pfVar2;
    fVar3 = (float)(*(float *)(*(s64 *)(lVar1 + 0xa8) + 8));
    *(float *)(*(s64 *)(lVar1 + 0xa8) + 8) = fVar3 - (fVar3 + 1085.2f) * 0.05f;
    fVar3 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(1.5707964f), (float)(*(float *)(lVar1 + 0xb4)), (float)(0.1f)));
    *(float *)(lVar1 + 0xb4) = fVar3;
    fVar3 = (float)(-1085.2f - (*(float **)(lVar1 + 0xa8))[2]);
    fVar4 = (float)(149.6f - **(float **)(lVar1 + 0xa8));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180572330)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b66658[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180572450(); }
// FUNCTION: MAIN 0x1805723b0
extern "C" void FUN_1805723b0()
{
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180572450)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180572570
extern "C" void FUN_180572570()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xbfffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x2000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180572700
extern "C" void FUN_180572700()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xdfffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x1000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180572820(); }
// FUNCTION: MAIN 0x180572780
extern "C" void FUN_180572780()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180572820)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1012, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(u64, u64))ext::FUN_180481cc0)((u64)(((u8 *)ext::DAT_180b661e0)), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1805729b0(); }
// FUNCTION: MAIN 0x1805728d0
extern "C" void FUN_1805728d0()
{
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d598))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805729b0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101d, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_180572ad0(); }
// FUNCTION: MAIN 0x1805729e0
extern "C" void FUN_1805729e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x800), 0x400000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180572ad0)), 0, 0xffffffff, 1);
  uVar5 = (u16)(0x1033);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x77c) & 0x10000000) == 0) {
    uVar5 = (u16)(0x1032);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66658[]; void FUN_18022a4c0(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180572ed0(); void FUN_180572f20(); }
// FUNCTION: MAIN 0x180572d10
extern "C" void FUN_180572d10()
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  d2cVec *pcVar7;
  s64 *plVar8;
  u16 uVar9;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x360), 0x10000000);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(171.0f), (float)(71.0f), (float)(-533.0f), (float)(1.0f));
  pcVar7 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(&local_28)));
  ((u64(*)(u64))ext::FUN_18022a4c0)((u64)(pcVar7));
  plVar8 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar8), (float)(173.55f), (float)(55.5f), (float)(-447.26f), -3.119999885559082f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180572ed0)), 0, 0xffffffff, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x15 & 1) == 0) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x17 & 1) == 0) {
      uVar9 = (u16)(0x1006);
    }
    else {
      uVar9 = (u16)(0x1009);
    }
  }
  else {
    uVar9 = (u16)(0x100d);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar9), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_180572f20)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1804567c0(); void FUN_180572fb0(); }
// FUNCTION: MAIN 0x180572f20
extern "C" void FUN_180572f20()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x15 & 1) != 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0);
    ((u64(*)())ext::FUN_180572fb0)();
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x17 & 1) != 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0);
    ((u64(*)())ext::FUN_180572fb0)();
    return;
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0);
  ((u64(*)())ext::FUN_180572fb0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180573040(); }
// FUNCTION: MAIN 0x180572fb0
extern "C" void FUN_180572fb0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar3 + 0x20), (u64)(((u64)ext::FUN_180573040)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x7fc), 0x400000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180573100(); }
// FUNCTION: MAIN 0x180573040
extern "C" void FUN_180573040()
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180573100)), 0, 0xffffffff, 1);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x15 & 1) == 0) {
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x17 & 1) == 0) {
        uVar1 = (u16)(0x1008);
      }
      else {
        uVar1 = (u16)(0x100b);
      }
    }
    else {
      uVar1 = (u16)(0x100f);
    }
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180573100)();
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1801989f0(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad790(); }
// FUNCTION: MAIN 0x180573ac0
extern "C" void FUN_180573ac0()
{
  ((u64(*)(s64))ext::FUN_1804ad790)((s64)(((u8 *)ext::DAT_180b699b0)));
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)(((u8 *)ext::DAT_180b699b0)), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)(((u8 *)ext::DAT_180b699b0)));
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180575a10(); void FUN_180575c20(); }
// FUNCTION: MAIN 0x180573c10
extern "C" void FUN_180573c10()
{
  D2Buf<88> d2fr_58_b;
  float *pfVar1;
  u32 *puVar2;
  u32 uVar3;
  u8 *puVar4;
  s64 lVar5;
  u32 uVar6;
  int iVar7;
  s64 lVar8;
  u64 uVar9;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  lVar8 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  pfVar1 = (float *)((float *)(*(s64 *)(lVar8 + 0xa8) + 4));
  if (*pfVar1 <= -10000.0f && *pfVar1 != -10000.0f) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x81c), 0x8000000);
    lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x81c), 0x4000000);
    lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x81c), 0x10000000);
  }
  uVar6 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c));
  if ((uVar6 >> 0x1d & 1) == 0) {
    return;
  }
  if ((uVar6 >> 0x1c & 1) != 0) {
    return;
  }
  if ((uVar6 >> 0x1a & 1) != 0) {
    return;
  }
  ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  uVar9 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
  if ((int)uVar9 == 2) {
    iVar7 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (((iVar7 == 0x1f) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 0x2000000) != 0)) ||
       (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)) goto LAB_180573db0;
    uVar6 = (u32)(0x260006);
  }
  else {
    if ((((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x820) & 0x20) == 0) ||
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 0x8000000) != 0)) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0)
       ) goto LAB_180573db0;
    uVar6 = (u32)(0x260004);
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar6));
LAB_180573db0:
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0x19 & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0x18 & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
  {
    ((u64(*)(u32))ext::FUN_180170830)(0x260007);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(((u64)ext::FUN_180575c20)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar7));
  }
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0x1b & 1) != 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) >> 0x1a & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0))
  {
    ((u64(*)(u32))ext::FUN_180170830)(0x260005);
    puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar4 + 0x20), (u64)(((u64)ext::FUN_180575a10)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar7));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_180231dd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_180576390(); void FUN_180576640(); }
// FUNCTION: MAIN 0x180573e80
extern "C" void FUN_180573e80()
{
  D2Buf<88> d2fr_58_b;
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x1c & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x1a & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2c4) & 0x8000000) == 0) {
      ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if ((int)uVar3 == 2) {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
      if ((iVar2 == 0x10) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
        ((u64(*)(u32))ext::FUN_180170830)(0x260025);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180576390)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
      if (((iVar2 != 0x10) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) &&
         (((*(u32*)ext::DAT_180b6b2c4) & 0x8000000) == 0)) {
        ((u64(*)(u16))ext::FUN_180231dd0)(4);
        puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
        ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
        iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180576640)), 0xffffffff));
        ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807c80e0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_1802f7fd0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_180404760(); void FUN_1804a6660(); void FUN_180577490(); }
// FUNCTION: MAIN 0x180573fe0
extern "C" void FUN_180573fe0()
{
  D2Buf<88> d2fr_58_b;
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x1d & 1) == 0)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x1e & 1) != 0) {
      ((u64(*)(u32))ext::FUN_180170830)(0x260022);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180577490)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
    ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if ((int)uVar3 == 2) {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
      if ((iVar2 != 0x16) &&
         (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1,
         *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) == 3)) {
        ((int(*)(s64, u64, u64, u32))ext::FUN_1802f7fd0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807c80e0)), 0xffffffff);
        ((u64(*)(u32))ext::FUN_180170830)(0x260036);
      }
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
    }
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
    if ((*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) != 0) &&
       (iVar2 = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) + -1, *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = iVar2,
       iVar2 == 0)) {
      ((u64(*)(u32))ext::FUN_180170830)(0x260035);
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1805745d0(); }
// FUNCTION: MAIN 0x180574540
extern "C" void FUN_180574540()
{
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1805745d0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1031, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180574660(); }
// FUNCTION: MAIN 0x1805745e0
extern "C" void FUN_1805745e0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180574660)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1024, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180574710(); }
// FUNCTION: MAIN 0x180574670
extern "C" void FUN_180574670()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180574710)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100a, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_180574900(); void FUN_180574950(); }
// FUNCTION: MAIN 0x180574830
extern "C" void FUN_180574830()
{
  u8 *puVar1;
  u32 uVar2;
  u64 in_stack_ffffffffffffffe8;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar2 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180574900)), 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180574950)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_1805749c0(); }
// FUNCTION: MAIN 0x180574950
extern "C" void FUN_180574950()
{
  u8 *puVar1;
  u32 uVar2;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1805749c0)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180574a50(); }
// FUNCTION: MAIN 0x1805749c0
extern "C" void FUN_1805749c0()
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180574a50)), 0, 0x207000e, 0);
  uVar1 = (u16)(0x1008);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    uVar1 = (u16)(0x1009);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180574a50)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180574d20(); }
// FUNCTION: MAIN 0x180574c80
extern "C" void FUN_180574c80()
{
  u16 uVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180574d20)), 0, 0xffffffff, 1);
  uVar1 = (u16)(0x102a);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) & 0x200000) != 0) {
    uVar1 = (u16)(0x102e);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180574d20)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180574e10(); }
// FUNCTION: MAIN 0x180574da0
extern "C" void FUN_180574da0()
{
  u8 *puVar1;
  u32 uVar2;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x102b, 0, 0, 0);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_180574e10)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  ((u64(*)(s64))ext::FUN_1804561d0)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180574eb0(); }
// FUNCTION: MAIN 0x180574e10
extern "C" void FUN_180574e10()
{
  u16 uVar1;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180574eb0)), 0, 0x207000d, 0);
  uVar1 = (u16)(0x102c);
  if ((*(u8 **)ext::DAT_18079bef8)[0x2dc] != '\0') {
    uVar1 = (u16)(0x102d);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180574eb0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575090(); }
// FUNCTION: MAIN 0x180574fd0
extern "C" void FUN_180574fd0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180575090)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x824), 0x40000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180575150(); }
// FUNCTION: MAIN 0x1805750d0
extern "C" void FUN_1805750d0()
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180575150)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100e, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180575240(); }
// FUNCTION: MAIN 0x180575160
extern "C" void FUN_180575160()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180575240)), 0, 0xffffffff, 1);
  uVar5 = (u16)(0x1010);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) & 0x4000000) == 0) {
    uVar5 = (u16)(0x100f);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x81c), 0xffffbfff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ccb40(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180575890
extern "C" void FUN_180575890()
{
  u32 uVar1;
  u32 uVar2;
  s64 *plVar3;
  s64 lVar4;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 2) != 0) {
    plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(4505.0f), (float)(-10019.48f), (float)(1374.0f), 2.0999999046325684f);
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64))ext::FUN_1803ccb40)((s64)(lVar4));
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x81c), 2);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575a00(); }
// FUNCTION: MAIN 0x180575960
extern "C" void FUN_180575960()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180575a00)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1016, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180575cb0(); }
// FUNCTION: MAIN 0x180575c20
extern "C" void FUN_180575c20()
{
  u64 in_stack_ffffffffffffffe8;
  u32 uVar1;
  in_stack_ffffffffffffffe8 = (u64)(0);
  uVar1 = (u32)((u32)((u64)in_stack_ffffffffffffffe8 >> 0x20));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_180575cb0)), 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1003, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_180575cb0)();
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4af0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180472210(); void FUN_180481a10(); void FUN_18048c720(); void FUN_180576170(); }
// FUNCTION: MAIN 0x180576000
extern "C" void FUN_180576000()
{
  u64 xo_RAX;
  s64 lVar1;
  s64 *plVar2;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0);
  ((u64(*)(s64, u32, char))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1, '\0');
  ((u64(*)(s64))ext::FUN_180472210)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42ac))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  lVar1 = (s64)(((u64(*)(int))ext::FUN_1802dbca0)(0x824));
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe36) != '\x03')) {
    *(u8 *)(lVar1 + 0xe36) = 2;
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x32);
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar2), (float)(1866.0f), (float)(138.5f), (float)(-4044.02f), 1.75f);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180576170)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1037, 0, 0);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x57);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180576170)();
  return;
}

namespace ext { extern u8 DAT_1806b42ac[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1801b19e0(); void FUN_1802dbca0(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_1804713d0(); void FUN_180472210(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180576350(); }
// FUNCTION: MAIN 0x1805761f0
extern "C" void FUN_1805761f0()
{
  u64 xo_RAX;
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0);
  ((u64(*)(s64))ext::FUN_180472210)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b42ac))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(int))ext::FUN_1802dbca0)(0x824);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180576350)), 0, 0xffffffff, 1);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x1a & 1) == 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1034, 0, 0);
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x820) >> 0x18 & 1) == 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1035, 0, 0);
    ((u64(*)(u32))ext::FUN_180170830)(0x260027);
  }
  else {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1036, 0, 0);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), '\x01');
  ((u64(*)(int))ext::FUN_1802dbca0)(0x824);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_18044ae30(); void FUN_1804567c0(); void FUN_180576490(); }
// FUNCTION: MAIN 0x180576390
extern "C" void FUN_180576390()
{
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 2);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xb, 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180576490)), 0, 0xffffffff, 1);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1023, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_180576490)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_1803f2e00(); void FUN_1803f48d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576490
extern "C" void FUN_180576490()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  s64 lVar6;
  uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 0x15, 0, 0, 0, 0);
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfff7ffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x820), 0x4000000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x820), 0x2000000);
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x824), 0x1000000);
  lVar6 = (s64)(((u64(*)(s64, int))ext::FUN_1803f2e00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0));
  *(u32 *)(lVar6 + 0x24) = *(u32 *)(lVar6 + 0x24) & 0xffff7fff;
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2c4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180576870
extern "C" void FUN_180576870()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x820), 0x40);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65e50[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66658[]; void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1804713d0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x180576b90
extern "C" void FUN_180576b90()
{
  s64 *plVar1;
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-2197.0f), (float)(1170.2f), (float)(-7518.85f), 0.0f);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1804713d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), '\x01');
  (*(u8*)ext::DAT_180b65e50) = (*(u8*)ext::DAT_180b65e50) | 2;
  (*(u16*)ext::DAT_180b66658) = 0xffff;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c8c00[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801993f0(); void FUN_1801bd480(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180577c30(); }
// FUNCTION: MAIN 0x180577230
extern "C" void FUN_180577230()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u8 xo_AL;
  int iVar5;
  u32 uVar6;
  s64 *plVar7;
  s64 lVar8;
  (*(u64*)ext::DAT_1809c8c00) = (*(u64*)ext::DAT_1809c8c00) & 0xfffffffffffffff7;
  plVar7 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar7), (float)(4682.0f), (float)(-10019.0f), (float)(1380.0f), -3.0799999237060547f);
  lVar8 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa1, 0));
  *(u32 *)(lVar8 + 0xd2c) = 0x3f800000;
  lVar8 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa0, 0));
  *(u32 *)(lVar8 + 0xd2c) = 0;
  lVar8 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa2, 0));
  *(u32 *)(lVar8 + 0xd2c) = 0;
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 1, '\0');
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180577c30)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = 0;
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = xo_AL + 400;
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x35c), 0x8000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x35c), 0x10000000);
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x81c), 1);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x820), 0x80000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x80000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a960[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2c4[]; void FUN_18017c270(); void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804ad770(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180577a60
extern "C" void FUN_180577a60()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 *plVar6;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64))ext::FUN_1804ad770)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  (*(u8*)ext::DAT_180b6a960) = 0;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa0, 0));
  *(u32 *)(lVar5 + 0xd2c) = 0x3f800000;
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa2, 0));
  *(u32 *)(lVar5 + 0xd2c) = 0;
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x10, 0);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x820), 0x10000000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x820), 0x8000000);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(4682.0f), (float)(-10019.0f), (float)(1380.0f), -3.0799999237060547f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4afc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801b19e0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180578100
extern "C" void FUN_180578100()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4afc))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4afc))));
  (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000);
  *(u16 *)((*(u8 **)ext::DAT_1807a90b8) + 0xa2) = 10;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x81c), 0x20000000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_180578290(); }
// FUNCTION: MAIN 0x1805781f0
extern "C" void FUN_1805781f0()
{
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180578290)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1015, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d598[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66528[]; void FUN_1801b19e0(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180578a40
extern "C" void FUN_180578a40()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 *plVar5;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d598))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d598))));
  (*(float*)ext::DAT_180b66528) = ((float(*)(s64))ext::FUN_1804b9c70)((s64)(xo_RAX_00));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x81c), 0x100);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(4661.0f), (float)(-10019.0f), (float)(1297.0f), 3.1415927410125732f);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b9b48[]; void FUN_1801ba330(); void FUN_18020e490(); }
namespace d2eh { struct B_180579ff0 { B_180579ff0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_180579ff0(); }; struct D_180579ff0 : B_180579ff0 { D_180579ff0(); }; }
// FUNCTION: MAIN 0x180579ff0
d2eh::D_180579ff0::D_180579ff0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9b48);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x224));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_1806b9c48[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057a3e0
extern "C" void FUN_18057a3e0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806b9c48);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x243, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b66390[]; void FUN_18057a880(); void FUN_18057ac60(); }
// FUNCTION: MAIN 0x18057a800
extern "C" float FUN_18057a800(s64 param_1)
{
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18057a880)((s64)(param_1)));
    xin_XMM0_Da = (float)(xo_XMM0_Da);
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    xin_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18057ac60)((s64)(param_1)));
  }
  if ((*(u8 *)(param_1 + 0xe38) & 0xe0) == 0) {
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0xd2c));
    if (-0.17453292f <= (*(float*)ext::DAT_180b66390)) {
      fVar1 = (float)(1.0f);
    }
    else {
      fVar1 = (float)(0.0f);
    }
    *(float *)(param_1 + 0xd2c) = (fVar1 - xin_XMM0_Da) * F6RAppr(0.3f) + xin_XMM0_Da;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b9d60[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x18057b830
extern "C" void FUN_18057b830(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9d60);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x244, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b205c0[]; void FUN_18020cf90(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_18045c4c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057ca00
extern "C" void FUN_18057ca00(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  u32 *puVar1;
  short sVar2;
  s64 lVar3;
  s64 lVar4;
  s64 xo_RAX;
  u64 uVar5;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  float &local_34 = *(float *)((u8 *)d2fr_48_b.w + 20);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_48_b.w + 32);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(float *)(param_1 + 0xe14) = *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 30.0f;
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x824) & 0x40000000) != 0) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 3;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 0, (float)(3.0f), (float)(0.0f), 0);
  case 3:
    lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
    if (*(float *)(param_1 + 0xe14) < *(float *)(lVar3 + 4)) {
      *(float *)(lVar3 + 4) = *(float *)(param_1 + 0xe14);
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    else {
      *(float *)(lVar3 + 4) = *(float *)(lVar3 + 4) + 0.2f;
    }
    break;
  case 4:
    if (10.0f < *(float *)(param_1 + 0xf48)) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1078) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 5;
    }
    break;
  case 5:
    *(u8 *)(param_1 + 0xe36) = 6;
    *(u16 *)(param_1 + 0xe3c) = 0x1e;
  case 6:
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(10.0f));
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar2 + -1;
    if (sVar2 == 0) {
      *(u8 *)(param_1 + 0xe36) = 7;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(float *)(xo_RAX + 0x5c) =
         (0.01f - *(float *)(xo_RAX + 0x5c)) * 0.4f + *(float *)(xo_RAX + 0x5c);
    break;
  case 7:
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(u8 **)(lVar4 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)(*(u8 **)(lVar4 + 0xa8)));
  local_34 = (float)(local_34 + 500.0f);
  local_44 = (float)(local_44 + 1.0f);
  uVar5 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c4c0)((s64)(*(u64 *)(param_1 + 0x1078)), (u64)(local_28), (u64)(local_38), (u64)(local_48), 0, 0));
  if ((int)uVar5 != 0) {
    *(u32 *)(lVar4 + 0xd20) = 0x3ecccccd;
    *(u32 *)(lVar4 + 0xd24) = 0x3ecccccd;
    *(u32 *)(lVar4 + 0xd28) = 0x3ecccccd;
    lVar4 = (s64)(((u64(*)(int))ext::FUN_1802dbca0)(0x103));
    if (lVar4 != 0) {
      *(u32 *)(lVar4 + 0xd20) = 0x3f000000;
      *(u32 *)(lVar4 + 0xd24) = 0x3f000000;
      *(u32 *)(lVar4 + 0xd28) = 0x3f000000;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18057cdb0
extern "C" u8 * FUN_18057cdb0(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806b9e68));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x10d8)));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806b9e68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_18057ce00 { ~B_18057ce00() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057ce00 : B_18057ce00 { ~D_18057ce00(); }; }
// FUNCTION: MAIN 0x18057ce00
d2eh::D_18057ce00::~D_18057ce00()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9e68);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c4[]; void FUN_180166f40(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057d040
extern "C" void FUN_18057d040(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xe6, (u64)(param_1), 0, 0, 0);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 == '\0') {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 1);
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((*(u8 *)(param_1 + 0x10c0) & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x1000000);
  }
  return;
}

namespace ext { extern u8 DAT_1806b9f68[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_18057d200 { ~B_18057d200() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057d200 : B_18057d200 { ~D_18057d200(); }; }
// FUNCTION: MAIN 0x18057d200
d2eh::D_18057d200::~D_18057d200()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b9f68);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057d3c0
extern "C" void FUN_18057d3c0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  d2cVec local_28 [2];
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
  fVar5 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(local_28)));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      *(u16 *)(param_1 + 0xe3c) = 10;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(3.0f), (float)(0.0f), 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0xe5, (u64)(param_1), 0, 0, 0);
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 4;
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((*(u8 *)(param_1 + 0x10c8) & 1) != 0) {
    *(u8 *)(param_1 + 0xe36) = 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
  }
  if (fVar5 < 10000.0f) {
    *(u8 *)(param_1 + 0xe36) = 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
  }
  return;
}

namespace ext { extern u8 DAT_1806ba068[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18057d570
extern "C" u8 * FUN_18057d570(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806ba068));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806ba068[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057d5b0
extern "C" void FUN_18057d5b0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba068);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x24a, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba140[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x18057dcd0
extern "C" void FUN_18057dcd0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba140);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x24b, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba220[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_18057e510 { ~B_18057e510() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057e510 : B_18057e510 { ~D_18057e510(); }; }
// FUNCTION: MAIN 0x18057e510
d2eh::D_18057e510::~D_18057e510()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba220);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20f)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { extern u8 DAT_1806ba2f8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_18057e6c0 { B_18057e6c0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_18057e6c0(); }; struct D_18057e6c0 : B_18057e6c0 { D_18057e6c0(); }; }
// FUNCTION: MAIN 0x18057e6c0
d2eh::D_18057e6c0::D_18057e6c0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba2f8);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x21d)));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_1806ba2f8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057e720
extern "C" void FUN_18057e720(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba2f8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 600, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21d)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba3d0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x18057ec00
extern "C" void FUN_18057ec00(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba3d0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x260, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b66380[]; void FUN_1802dbac0(); void FUN_18045c4c0(); void FUN_18057f140(); }
// FUNCTION: MAIN 0x18057f030
extern "C" float FUN_18057f030(s64 param_1)
{
  float fVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  float fVar5;
  d2cVec local_28;
  d2cVec local_18;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe35) == '\0') {
    ((float(*)(s64))ext::FUN_18057f140)((s64)(param_1));
  }
  *(u8 *)(param_1 + 0xd77) = 0x9c;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  local_28.y = local_28.y + 10.0f;
  uVar3 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c4c0)((s64)(*(u64 *)(param_1 + 0x1070)), (u64)(&local_18), (u64)(((u8 *)ext::DAT_180b66380)), (u64)(&local_28), 0, 0));
  uVar4 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c4c0)((s64)(*(u64 *)(param_1 + 0x1070)), (u64)(&local_18), (u64)(&local_28), (u64)(((u8 *)ext::DAT_180b66380)), 0, 0));
  if ((int)uVar3 == 0) {
    if ((int)uVar4 == 0) {
      fVar5 = (float)(1.0f);
    }
    else {
      fVar5 = (float)(0.1f);
    }
  }
  else {
    fVar5 = (float)(0.3f);
  }
  fVar1 = (float)(*(float *)(param_1 + 0xd2c));
  *(float *)(param_1 + 0xd2c) = (fVar5 - fVar1) * F6RAppr(0.2f) + fVar1;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806706f0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180231dd0(); void FUN_18023b750(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1803ed200(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057f140
extern "C" float FUN_18057f140(s64 param_1)
{
  float *pfVar1;
  u32 *puVar2;
  char cVar3;
  int iVar4;
  s64 lVar5;
  u64 uVar6;
  d2cVec *pcVar7;
  float fVar8;
  float fVar9;
  u32 in_stack_ffffffffffffff4c;
  d2cVec local_98;
  d2cVec local_88;
  D2Buf<96> local_78_b; u8 *const local_78 = (u8 *)local_78_b.w;
  in_stack_ffffffffffffff4c = (u32)(0);
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar3 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar3 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(10.0f), (float)(0.0f), 0);
LAB_18057f23c:
    cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
    if (cVar3 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    uVar6 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if (((char)uVar6 != '\0') &&
       (fVar8 = *(float *)(param_1 + 0xe14) + 10.0f,
       pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4), *pfVar1 <= fVar8 && fVar8 != *pfVar1))
    {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x260, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
    }
  }
  else {
    if (cVar3 == '\x01') goto LAB_18057f23c;
    if (cVar3 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                            *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(2.0f), (float)(0.0f), 0);
LAB_18057f1e0:
      cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
      if (cVar3 == '\0') {
        *(u8 *)(param_1 + 0xe36) = 0;
      }
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
    else if (cVar3 == '\x03') goto LAB_18057f1e0;
  }
  if ((*(u8 *)(param_1 + 0xe38) & 0x10) == 0) {
    cVar3 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 0x20));
    if ((cVar3 != '\0') && (cVar3 = ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))), cVar3 == '\0')) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_78), (u64)((u8 *)(param_1 + 0x50)));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
      pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(&local_88), (u64)(local_78)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_98), (u64)(pcVar7));
      if (((0.0f < *(float *)(param_1 + 0x10e0)) && (0.0f < local_98.x)) ||
         ((*(float *)(param_1 + 0x10e0) < 0.0f && (local_98.x < 0.0f)))) {
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x152, (u64)(param_1), 0, 0, 0);
      }
      *(float *)(param_1 + 0x10e0) = local_98.x;
      local_98.y = 0.0f;
      local_98.z = 0.0f;
      pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_98), (u64)(&local_88), (u64)((u8 *)(param_1 + 0x50))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_98), (u64)(pcVar7));
      **(float **)(param_1 + 0xa8) = local_98.x;
      *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = local_98.z;
      iVar4 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(*(u64 *)(param_1 + 0xa8)), (float)(50.0f), 0, 0x96, 0x80, 0xf, 0));
      if (iVar4 != 0) {
        ((u64(*)(u16))ext::FUN_180231dd0)(9);
      }
    }
    if ((*(u8 *)(param_1 + 0xe38) & 0x10) == 0) goto LAB_18057f54b;
  }
  cVar3 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar5 + 0xa8)), 0x10));
  if ((cVar3 != '\0') && (cVar3 = ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))), cVar3 == '\0')) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_78), (u64)((u8 *)(param_1 + 0x50)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_98));
    pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(&local_88), (u64)(local_78)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_98), (u64)(pcVar7));
    if (((0.0f < *(float *)(param_1 + 0x10e0)) && (0.0f < local_98.x)) ||
       ((*(float *)(param_1 + 0x10e0) < 0.0f && (local_98.x < 0.0f)))) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x152, (u64)(param_1), 0, 0, 0);
    }
    *(float *)(param_1 + 0x10e0) = local_98.x;
    local_98.y = 0.0f;
    local_98.z = 0.0f;
    pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_98), (u64)(&local_88), (u64)((u8 *)(param_1 + 0x50))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_98), (u64)(pcVar7));
    **(float **)(param_1 + 0xa8) = local_98.x;
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = local_98.z;
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(*(u64 *)(param_1 + 0xa8)), (float)(50.0f), 0, 0x96, 0x80, 0xf, 0);
  }
LAB_18057f54b:
  cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  lVar5 = (s64)(*(s64 *)(param_1 + 0xa8));
  if (cVar3 == '\0') {
    *(float *)(lVar5 + 4) = *(float *)(lVar5 + 4) - 1.0f;
    fVar8 = (float)(*(float *)(param_1 + 0xe14));
    pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (*pfVar1 <= fVar8 && fVar8 != *pfVar1) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar8;
    }
  }
  else {
    *(float *)(lVar5 + 4) = *(float *)(lVar5 + 4) + 1.0f;
    fVar9 = (float)(*(float *)(param_1 + 0xe14) + 100.0f);
    fVar8 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (fVar9 < fVar8) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar9;
      return (float)(fVar8);
    }
  }
  return (float)(fVar8);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801bd480(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057f760
extern "C" void FUN_18057f760(s64 param_1)
{
  char cVar1;
  short sVar2;
  u32 *puVar3;
  u8 xo_AL;
  u64 uVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe3c) = (xo_AL & 3) + 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      *(u8 *)(param_1 + 0xe36) = 3;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x20 + (s64)puVar3)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    }
    else if (cVar1 != '\x03') goto LAB_18057f86c;
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    goto LAB_18057f86c;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar4 != '\0') && (sVar2 = *(short *)(param_1 + 0xe3c), *(short *)(param_1 + 0xe3c) = sVar2 + -1, sVar2 == 0)) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
LAB_18057f86c:
  if ((int)*(short *)(param_1 + 0xe40) == ((int)*(short *)(param_1 + 0xe40) / 0x5a) * 0x5a) {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x1bf, (u64)(param_1), 0, 0, 0);
  }
  *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
  return;
}

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18057f8d0
extern "C" u8 * FUN_18057f8d0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806ba558));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1070));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806ba558[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); }
namespace d2eh { struct B_18057f910 { ~B_18057f910() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_18057f910 : B_18057f910 { ~D_18057f910(); }; }
// FUNCTION: MAIN 0x18057f910
d2eh::D_18057f910::~D_18057f910()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806ba558);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x20e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20e));
  return;
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8cb0[]; void FUN_180166f40(); void FUN_1802dbca0(); void FUN_18033e8c0(); void FUN_18033f810(); }
// FUNCTION: MAIN 0x18057fae0
extern "C" void FUN_18057fae0(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  d2cVec *pcVar4;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1f0));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      if (lVar2 != 0) {
        ((u64(*)(s64))ext::FUN_18033f810)((s64)(lVar2));
      }
    }
    else if (cVar1 != '\x03') {
      return;
    }
    lVar3 = (s64)(((u64(*)(int))ext::FUN_1802dbca0)(0x103));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(0.0f), (float)(6.0f), (float)(10.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(lVar3 + 0x50)), (u64)(&local_38));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(lVar3 + 0x50)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)((u8 *)(param_1 + 0x50)), (u64)(&local_38));
    if (*(char *)(lVar3 + 0xe35) == '\0') {
      *(u8 *)(param_1 + 0xe36) = 0;
      if (lVar2 != 0) {
        ((u64(*)(s64))ext::FUN_18033e8c0)((s64)(lVar2));
      }
    }
    else if (((lVar2 != 0) && (*(char *)(lVar2 + 0xe34) == '\x01')) &&
            (*(char *)(lVar2 + 0xe35) == '\x01')) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_38), (u64)(local_28), (u64)((u8 *)(param_1 + 0x50))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)(pcVar4));
    }
    return;
  }
  if (lVar2 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    *(u32 *)(lVar2 + 0xe58) = *(u32 *)(lVar2 + 0xe58) | 0x400;
    *(u16 *)(lVar2 + 0xd72) = 0x5dc;
    if ((*(char *)(lVar2 + 0xe34) != '\x01') || (*(char *)(lVar2 + 0xe35) != '\0')) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 1);
      return;
    }
  }
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180581160(); }
// FUNCTION: MAIN 0x18057fe80
extern "C" void FUN_18057fe80()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x840) & 0x80000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x840), 0x80000);
    uVar6 = (u16)(0x101c);
  }
  else {
    uVar6 = (u16)(0x101e);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180581160)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101f, (u64)(uVar5), (u64)(uVar5));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
