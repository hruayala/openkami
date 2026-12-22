#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180250000_180260000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1802595a0
extern "C" void FUN_1802595a0(s64 *param_1)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x21f) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x501;
    return;
  }
  *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  return;
}

namespace ext { extern u8 DAT_18067fa50[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); }
// FUNCTION: MAIN 0x180259cf0
extern "C" u8 * FUN_180259cf0(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_18067fa50));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x11a8)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x11c0));
  return (u8 *)(this_);
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025a310
extern "C" void FUN_18025a310(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 bVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar5 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    fVar5 = (float)(fVar5 + 1.0f);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x18 + (s64)puVar1));
      bVar2 = (u8)(xo_AL_00);
    }
    else {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x50 + (s64)puVar1));
      bVar2 = (u8)(xo_AL);
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3 + (s64)puVar1), (u64)(*(s64 *)(uVar4 + 0x68 + (s64)puVar1) + (s64)puVar1), 8, (float)(fVar5), (float)((float)(bVar2 & 7)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0xe14) = fVar5;
    *(float *)(param_1 + 0xe18) = fVar5 * 1.5f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18025a4be;
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(*(float *)(param_1 + 0xe14) * 0.05235988f));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
    *(s64 *)(param_1 + 0xf38) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1;
    *(s64 *)(param_1 + 0xf40) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1;
  }
  else {
    fVar5 = (float)(*(float *)(param_1 + 0x1238) - *(float *)(param_1 + 0x1080));
    *(s64 *)(param_1 + 0xf38) =
         *(s64 *)((u64)puVar1[*puVar1] + 0x50 + (s64)puVar1) + (s64)puVar1;
    lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1));
    *(float *)(param_1 + 0x1238) = fVar5;
    *(s64 *)(param_1 + 0xf40) = lVar3 + (s64)puVar1;
    if (fVar5 <= 0.0f) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x44, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u32 *)(param_1 + 0x1238) = 0x40a00000;
    }
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
LAB_18025a4be:
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0xe18)));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067fbf0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18025a8d0 { B_18025a8d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18025a8d0(); }; struct D_18025a8d0 : B_18025a8d0 { D_18025a8d0(); }; }
// FUNCTION: MAIN 0x18025a8d0
d2eh::D_18025a8d0::D_18025a8d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067fbf0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x237), 0x18, 3, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x240), 0x68, 3, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x26a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x26e)));
}

namespace ext { extern u8 DAT_18067fbf0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18025a970 { ~B_18025a970() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18025a970 : B_18025a970 { ~D_18025a970(); }; }
// FUNCTION: MAIN 0x18025a970
d2eh::D_18025a970::~D_18025a970()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067fbf0);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x6a);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x240)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x24d)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x25a)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x240), 0x68, 3, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x237), 0x18, 3, (u64)(((u64)ext::FUN_18020e310)));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c4b0
extern "C" void FUN_18025c4b0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1364) = 0;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c5a0
extern "C" void FUN_18025c5a0(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) +
                  (s64)puVar2), 2, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1364) = 0;
    *(u32 *)(param_1 + 0x271) = 0x42700000;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x271));
  *(float *)(param_1 + 0x271) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0) {
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c6b0
extern "C" void FUN_18025c6b0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1364) = 0;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c790
extern "C" void FUN_18025c790(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch (*(u8 *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x90 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x128 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1364) = 0;
    *(u32 *)(param_1 + 0x271) = 0x42b40000;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
    break;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  fVar1 = (float)(*(float *)(param_1 + 0x271));
  *(float *)(param_1 + 0x271) = fVar1 - *(float *)(param_1 + 0x210);
  if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0) {
    *(u32 *)((s64)param_1 + 0xe34) = 1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802397c0(); void FUN_18023b790(); void FUN_180259670(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025c8a0
extern "C" void FUN_18025c8a0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  s64 *plVar2;
  float fVar3;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x138 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0x1364) = 0;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_18025cabf;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    plVar2 = (s64 *)
             ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x214, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), (u32)(*(u32 *)(param_1 + 0x1c7) & 0xffffff01 | 0x40000001), (u8)(*(u8 *)((s64)param_1 + 0x1146)), (s64)(param_1[0x213]), (char)((char)param_1[0x214]), 0x3f800000, 0x3f800000, 0x3f800000);
    if (plVar2 != (s64 *)0x0) {
      plVar2[0x238] = param_1[0x235];
      *(int *)((s64)plVar2 + 0xe44) = *(int *)((s64)param_1 + 0xe44) / 2;
      if ((u8)(*(char *)((s64)param_1 + 0x11b2) - 2U) < 2) {
        (**(code **)(*plVar2 + 0x148))(plVar2,1);
      }
    }
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)((s64)param_1 + 0xb4) + 3.1415927f)));
    *(float *)((s64)param_1 + 0xb4) = fVar3;
    plVar2 = (s64 *)
             ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x213, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), (u32)(*(u32 *)(param_1 + 0x1c7) & 0xffffff01 | 0x40000001), (u8)(*(u8 *)((s64)param_1 + 0x1146)), (s64)(param_1[0x213]), (char)((char)param_1[0x214]), 0x3f800000, 0x3f800000, 0x3f800000);
    if (plVar2 != (s64 *)0x0) {
      plVar2[0x238] = param_1[0x235];
      *(int *)((s64)plVar2 + 0xe44) = *(int *)((s64)param_1 + 0xe44) / 2;
      if ((*(char *)((s64)param_1 + 0x11b2) - 1U & 0xfd) == 0) {
        (**(code **)(*plVar2 + 0x148))(plVar2,1);
      }
    }
    if (param_1[0x235] != 0) {
      ((u64(*)(s64))ext::FUN_180259670)((s64)(param_1[0x235]));
    }
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
  }
LAB_18025cabf:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025cea0
extern "C" void FUN_18025cea0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') goto LAB_18025d13f;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_18025d0da;
    }
LAB_18025d06b:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x240), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x24d), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x25a), 0);
    if (param_1[0x235] != 0) {
      *(u8 *)(param_1[0x235] + 0x11a5) = 1;
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_18025d0da:
    uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar3 == 0) {
      return;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x240), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x24d), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x25a), 0);
  if ((char)param_1[0x26d] == '\x01') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    cVar1 = (char)((char)param_1[0x272]);
LAB_18025cfc6:
    if (cVar1 == '\0') {
      ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    }
  }
  else {
    if (*(char *)((s64)param_1 + 0x1369) == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
      cVar1 = (char)(*(char *)((s64)param_1 + 0x1391));
      goto LAB_18025cfc6;
    }
    if (*(char *)((s64)param_1 + 0x136a) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x1392) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        uVar4 = (u32)(0x2a);
      }
      else {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      *(u8 *)(param_1 + 0x225) = 1;
      goto LAB_18025d06b;
    }
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x98 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x130 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_18025d13f:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    if ((char)param_1[0x26d] == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      uVar4 = (u32)(0x2a);
      if ((char)param_1[0x272] != '\0') {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    if (*(char *)((s64)param_1 + 0x1369) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      uVar4 = (u32)(0x2a);
      if (*(char *)((s64)param_1 + 0x1391) != '\0') {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, s32, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_180239420(); void FUN_18025e3b0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025d260
extern "C" void FUN_18025d260(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) & 0xfffe;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 200 + (s64)puVar1) +
                  (s64)puVar1), 0xc, (float)(1.0f), (float)(0.0f), 0);
    fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 5000) = fVar2 * 20.0f + 20.0f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  fVar2 = (float)(0.06981317f);
  if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
    fVar2 = (float)(0.17453292f);
  }
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x1370), (float)(fVar2 * *(float *)(param_1 + 0x1080))));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar2 = (float)(*(float *)(param_1 + 5000) - *(float *)(param_1 + 0x1080));
  *(float *)(param_1 + 5000) = fVar2;
  if (fVar2 <= 0.0f) {
    ((u64(*)(s64))ext::FUN_18025e3b0)((s64)(param_1));
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025d3d0
extern "C" void FUN_18025d3d0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) & 0xfffe;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1) +
                  (s64)puVar1), 0xc, (float)(1.0), (float)(0.0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  fVar2 = (float)(0.06981317);
  if ((*(u8 *)(param_1 + 0xd40) & 8) != 0) {
    fVar2 = (float)(0.17453292);
  }
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x1370), (float)(fVar2 * *(float *)(param_1 + 0x1080))));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x6a, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802de0a0(); }
// FUNCTION: MAIN 0x18025e160
extern "C" void FUN_18025e160(s64 param_1)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  float fVar2;
  float fVar3;
  float local_res10 [2];
  float local_res18 [4];
  d2cVec local_48 [4];
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((((lVar1 == 0) || ((*(u8 *)(param_1 + 0x101a) & 1) != 0)) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) || (*(char *)(param_1 + 0xe34) != '\x01')) {
    fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.06981317f);
  }
  else {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)((d2cVec *)(param_1 + 0x1370)));
    ((u64(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(*(d2cVec **)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float)(*(float *)(param_1 + 0xb0)), (u64)(local_48), (float)(3.1415927f), (float)(3.1415927f), (float *)(local_res10), (float *)(local_res18));
    if (-0.7853982f <= local_res10[0]) {
      if (0.7853982f < local_res10[0]) {
        local_res10[0] = 0.7853982f;
      }
    }
    else {
      local_res10[0] = -0.7853982f;
    }
    fVar3 = (float)(*(float *)(param_1 + 0x1080) * 0.06981317f);
    if ((*(u8 *)(param_1 + 0x101a) & 2) == 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
      fVar3 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(local_res10[0] * 0.5f), (float)(*(float *)(xo_RAX + 0x108)), (float)(0.2f), (float)(fVar3)));
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
      *(float *)(xo_RAX_00 + 0x108) = fVar3;
      fVar3 = (float)(*(float *)(param_1 + 0x1080));
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 10));
      fVar2 = (float)(local_res10[0] * 0.5f);
      lVar1 = (s64)(xo_RAX_01);
      goto LAB_18025e35e;
    }
  }
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
  fVar3 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(0.0f), (float)(*(float *)(xo_RAX_02 + 0x108)), (float)(0.2f), (float)(fVar3)));
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 9));
  *(float *)(xo_RAX_03 + 0x108) = fVar3;
  fVar3 = (float)(*(float *)(param_1 + 0x1080));
  xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 10));
  fVar2 = (float)(0.0f);
  lVar1 = (s64)(xo_RAX_04);
LAB_18025e35e:
  fVar3 = (float)(((float(*)(float, float, float, float))ext::FUN_1802da570)((float)(fVar2), (float)(*(float *)(lVar1 + 0x108)), (float)(0.2f), (float)(fVar3 * 0.06981317f)));
  xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 10));
  *(float *)(xo_RAX_05 + 0x108) = fVar3;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18067fdb0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_18025e6d0 { B_18025e6d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18025e6d0(); }; struct D_18025e6d0 : B_18025e6d0 { D_18025e6d0(); }; }
// FUNCTION: MAIN 0x18025e6d0
d2eh::D_18025e6d0::D_18025e6d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_18067fdb0);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x239)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x23c), 0x68, 2, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x25a)));
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_18067fdb0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18019a000(); void FUN_1801b1770(); void FUN_18020e310(); void FUN_180238680(); void FUN_18065be30(); }
namespace d2eh { struct B_18025e750 { ~B_18025e750() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18025e750 : B_18025e750 { ~D_18025e750(); }; }
// FUNCTION: MAIN 0x18025e750
d2eh::D_18025e750::~D_18025e750()
{
  u64 *param_1 = (u64 *)this;
  u32 uVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_18067fdb0);
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180672110)), 0));
  if (lVar2 != 0) {
    uVar1 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(*(u32 *)(param_1 + 0x1d1))));
    ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(uVar1));
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x23c)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x249)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x23c), 0x68, 2, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x239)));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2bc[]; void FUN_180239420(); void FUN_18023b110(); void FUN_180263cd0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18025fc00
extern "C" void FUN_18025fc00(s64 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  char xo_AL;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar5 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u32 *)(param_1 + 0x202) & 0x4000) == 0) {
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x208 + (s64)puVar1));
      lVar2 = (s64)(*(s64 *)(uVar5 + 0xa0 + (s64)puVar1));
    }
    else {
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x2d0 + (s64)puVar1));
      lVar2 = (s64)(*(s64 *)(uVar5 + 0x168 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + lVar2), (u64)(lVar4 + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180263cd0)((s64 *)(param_1), 1);
    if (*(char *)((s64)param_1 + 0x11ad) == '\x01') {
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if ((iVar3 == 0x214) && (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2bc) + 3)) & 1) == 0)) {
        if ((*(u32 *)(param_1 + 0x1c7) & 0x40000000) != 0) {
          lVar4 = (s64)(((s64 *(*)(s64 *, int))ext::FUN_18023b110)((s64 *)(((u8 *)ext::DAT_1809c1f50)), (int)(*(u32 *)((s64)param_1 + 0x12ec))));
          if (lVar4 != 0) {
            *(u32 *)((s64)param_1 + 0xe34) = 0x501;
            ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
            return;
          }
        }
        *(u32 *)((s64)param_1 + 0xe34) = 0x801;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}
