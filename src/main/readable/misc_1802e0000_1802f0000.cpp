#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1802e0000_1802f0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c6da8[]; void FUN_1802dff90(); void FUN_18035dfe0(); }
// FUNCTION: MAIN 0x1802e0020
extern "C" void FUN_1802e0020(u32 param_1, u8 param_2)
{
  s64 *plVar1;
  s64 *plVar2;
  if (param_2 != 0xf) {
    if ((-1 < (int)param_1) &&
       (plVar2 = (D2_TYPEOF(plVar2))((s64 *)*(*(u64 **)ext::DAT_1809c6da8)), plVar1 = (D2_TYPEOF(plVar1))((*(u64*)ext::DAT_1809c6da8)),
       plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6da8)[1])) {
      do {
        if (*(u8 *)(*plVar2 + 0xe7a) == param_1) {
          ((u64(*)(s64))ext::FUN_18035dfe0)((s64)(*plVar2));
          plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_1809c6da8)));
        }
        plVar2 = (D2_TYPEOF(plVar2))((s64 *)(plVar2 + 1));
      } while (plVar2 != (s64 *)plVar1[1]);
    }
    ((u64(*)(u8))ext::FUN_1802dff90)((u8)(param_2));
  }
  return;
}

namespace ext { extern u8 DAT_1809c6da8[]; void FUN_18035e010(); }
// FUNCTION: MAIN 0x1802e00a0
extern "C" void FUN_1802e00a0(u32 param_1, char param_2)
{
  s64 *plVar1;
  s64 *plVar2;
  if (((param_2 != '\x0f') && (-1 < (int)param_1)) &&
     (plVar2 = (D2_TYPEOF(plVar2))((s64 *)*(*(u64 **)ext::DAT_1809c6da8)), plVar1 = (D2_TYPEOF(plVar1))((*(u64*)ext::DAT_1809c6da8)),
     plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6da8)[1])) {
    do {
      if (*(u8 *)(*plVar2 + 0xe7a) == param_1) {
        ((u64(*)(s64))ext::FUN_18035e010)((s64)(*plVar2));
        plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_1809c6da8)));
      }
      plVar2 = (D2_TYPEOF(plVar2))((s64 *)(plVar2 + 1));
    } while (plVar2 != (s64 *)plVar1[1]);
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683968[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e0110 { B_1802e0110() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e0110(); }; struct D_1802e0110 : B_1802e0110 { D_1802e0110(); }; }
// FUNCTION: MAIN 0x1802e0110
d2eh::D_1802e0110::D_1802e0110()
{
  u64 *param_1 = (u64 *)this;
  u8 *this_;
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_180683968);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  lVar1 = (s64)(4);
  this_ = (u8 *)((u8 *)(param_1 + 0x21e));
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar1 = (s64)(lVar1 + -1);
  } while (lVar1 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x228)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22c)));
  param_1[0x20e] = 0;
  param_1[0x22f] = 0;
  param_1[0x230] = 0;
  *(u16 *)((s64)param_1 + 0x1174) = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683968[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802e01d0 { ~B_1802e01d0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e01d0 : B_1802e01d0 { ~D_1802e01d0(); }; }
// FUNCTION: MAIN 0x1802e01d0
d2eh::D_1802e01d0::~D_1802e01d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683968);
  if ((u64 *)param_1[0x20e] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(*(u32 *)(param_1 + 0x22e)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x20f));
  return;
}

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; }
// FUNCTION: MAIN 0x1802e1150
extern "C" void FUN_1802e1150(s64 param_1, float param_2)
{
  D2Buf<72> d2fr_48_b;
  d2cVec *pcVar1;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_48_b.w + 16);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_48_b.w + 32);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)&(*(u64*)ext::DAT_180b66370)), (u64)(&local_38), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar1));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_48), (u64)(&local_38)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar1));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_48), (u64)(&local_38), (float)(param_2 * 10.0f)));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(pcVar1), (u64)(local_28), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66390)));
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b240[]; void FUN_1801bde90(); void FUN_1803efe10(); }
// FUNCTION: MAIN 0x1802e1750
extern "C" float FUN_1802e1750(s64 param_1)
{
  d2cVec *pcVar1;
  u32 uVar2;
  float local_res8 [2];
  d2cVec local_28;
  d2cVec local_18;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(0.0f), (float)(0.2f), (float)(6.0f), (float)(1.0f));
  uVar2 = (u32)(0xf);
  if ((*(u16*)ext::DAT_180b6b240) != 0x102) {
    uVar2 = (u32)(0x26);
  }
  ((u64(*)(u64, u64, u32 *, u32, int))ext::FUN_1803efe10)((u64)(((u8 *)ext::DAT_180af7ee0)), (u64)(&local_18), (u32 *)(local_res8), (u32)(uVar2), 0);
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(&local_28), (u64)(&local_28), (float)(local_res8[0]));
  pcVar1 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(pcVar1), (u64)(&local_18), (u64)(&local_28));
  pcVar1->w = 1.0f;
  *(float *)(param_1 + 0xb4) = local_res8[0] + 0.7853982f;
  return (float)(local_res8[0] + 0.7853982f);
}

namespace ext { void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802e1970
extern "C" void FUN_1802e1970(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  if (*(char *)(param_1 + 0xe35) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe35) != '\x01') goto LAB_1802e19d5;
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
LAB_1802e19d5:
  if (((*(s64 **)(param_1 + 0x1070) != (s64 *)0x0) &&
      (*(char *)(param_1 + 0x1078) != '\0')) &&
     (puVar2 = (u32 *)(**(code **)(**(s64 **)(param_1 + 0x1070) + 0x70))(*(s64 **)(param_1 + 0x1070)),
     *(s64 *)((u64)puVar2[*puVar2] + 0x388 + (s64)puVar2) + (s64)puVar2 !=
     *(s64 *)(*(s64 *)(param_1 + 0x1070) + 0xf38))) {
    for (lVar1 = *(s64 *)(param_1 + 0xf8); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0xf8)) {
      *(float *)(lVar1 + 0xb0) = *(float *)(lVar1 + 0xb0) * -0.5f;
      *(float *)(lVar1 + 0xb4) = *(float *)(lVar1 + 0xb4) * -0.5f;
      *(float *)(lVar1 + 0xb8) = *(float *)(lVar1 + 0xb8) * -0.5f;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180683b88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e1bb0
extern "C" void FUN_1802e1bb0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180683b88);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x422, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671178[]; extern u8 DAT_180671360[]; void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18035a780(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802e1e40
extern "C" void FUN_1802e1e40(s64 param_1)
{
  s64 lVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  s64 xo_RAX;
  float fVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1070));
  if ((((lVar1 != 0) && ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) == 0)) && (0 < *(int *)(lVar1 + 0xe44))) && ((*(u8 *)(lVar1 + 0xe72) & 0x10) == 0)) {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
      *(u16 *)(param_1 + 0xe3c) = 3;
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    iVar3 = (int)((**(code **)(**(s64 **)(param_1 + 0x1070) + 0x60))(*(s64 **)(param_1 + 0x1070)));
    iVar4 = (int)(0);
    if (iVar3 == 0x255) {
      iVar4 = (int)(2);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x1070)), (int)(iVar4)));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(param_1 + 0x10)));
    iVar4 = (int)((**(code **)(**(s64 **)(param_1 + 0x1070) + 0x60))(*(s64 **)(param_1 + 0x1070)));
    if (iVar4 == 0x255) {
      *(u32 *)(param_1 + 200) = 0x3fc00000;
      *(u32 *)(param_1 + 0xc4) = 0x3fc00000;
      *(u32 *)(param_1 + 0xc0) = 0x3fc00000;
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(*(s64 *)(param_1 + 0x1070) + 0xb4) + 1.5707964f)));
      *(float *)(param_1 + 0xb4) = fVar5;
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)((d2cVec *)(*(s64 *)(param_1 + 0x1070) + 0xc0)));
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x422, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      *(u16 *)(param_1 + 0xe3c) = 3;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
  return;
}

namespace ext { void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802e2000
extern "C" void FUN_1802e2000(s64 param_1, u64 param_2)
{
  u32 *puVar1;
  s64 lVar2;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u64 *)(param_1 + 0x1070) = param_2;
  *(u32 *)(param_1 + 0xb0) = 0x3f1c61aa;
  *(u32 *)(param_1 + 0xb4) = 0x3f490fdb;
  puVar1 = (u32 *)(*(u32 **)(lVar2 + 0xa8));
  **(u32 **)(param_1 + 0xa8) = *puVar1;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = (float)puVar1[1] + 80.0f;
  *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(u32 *)(*(s64 *)(lVar2 + 0xa8) + 8);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u32 *)(param_1 + 0xe34) = 0x101;
  return;
}

namespace ext { extern u8 DAT_180683c60[]; void FUN_180166eb0(); void FUN_18020e490(); void FUN_180339f50(); }
// FUNCTION: MAIN 0x1802e2090
extern "C" u8 * FUN_1802e2090(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_180683c60));
  ((u64 *(*)(u64 *))ext::FUN_180339f50)((u64 *)(this_ + 0x1080));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x2200));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180683c60[]; extern u8 DAT_180b4dff0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_180339fe0(); void FUN_18044e330(); }
// FUNCTION: MAIN 0x1802e20e0
extern "C" void FUN_1802e20e0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180683c60);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x440));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18044e330)((u64)(((u8 *)ext::DAT_180b4dff0)), (u64)(param_1 + 0x210), (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x440));
  ((u64(*)(u64))ext::FUN_180339fe0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670d90[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_18020cf90(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1802e2be0
extern "C" float FUN_1802e2be0(s64 param_1)
{
  char cVar1;
  s64 xo_RAX;
  short sVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar3;
  u32 in_stack_ffffffffffffff5c;
  D2Buf<128> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  d2cVec *const local_68 = (d2cVec *)(local_88 + 0x20);
  u32 &local_48 = *(u32 *)(local_88 + 0x40);
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff5c = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX + 0x60) = 0;
    *(u32 *)(param_1 + 0x1ed8) = 0x60;
    *(u32 *)(param_1 + 0x217c) = 0;
    *(u64 *)(param_1 + 0x1ff0) = 0;
    *(u64 *)(param_1 + 0x1e94) = 0;
    *(u32 *)(param_1 + 0x1e90) = 0;
    *(u64 *)(param_1 + 0x1ea4) = 0;
    *(u32 *)(param_1 + 0x1ea0) = 0;
    *(u32 *)(param_1 + 0x1ed4) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)((u8 *)(param_1 + 0x10d0)));
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x5b, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u32 *)(param_1 + 0x226c) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0xf;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_48 = (u32)(*(u32 *)(param_1 + 0xc0));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 2, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    *(u8 *)(param_1 + 0x2270) = 0;
    *(u16 *)(param_1 + 0xe3e) = 8;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xf;
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 0;
    xo_XMM0_Da = (float)(((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2200), 1));
    return (float)(xo_XMM0_Da);
  }
  sVar2 = (short)(*(short *)(param_1 + 0xe3c) + -1);
  *(short *)(param_1 + 0xe3c) = sVar2;
  fVar3 = (float)((float)(0xf - sVar2) / 15.0f);
  *(float *)(param_1 + 0xd2c) = fVar3;
  if (sVar2 < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  if (*(short *)(param_1 + 0xe3e) < 1) {
    *(u32 *)(param_1 + 0x1070) = 1;
    return (float)(fVar3);
  }
  *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;
  return (float)(fVar3);
}

namespace ext { void FUN_180166f40(); }
// FUNCTION: MAIN 0x1802e2dd0
extern "C" float FUN_1802e2dd0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x2200), 0);
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 10;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u64 *)(param_1 + 0xe34) = 0;
    return (float)(xin_XMM0_Da);
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  fVar2 = (float)((float)(int)*(short *)(param_1 + 0xe3c) / 15.0f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180683d40[]; void FUN_180166eb0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e2e60 { B_1802e2e60() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e2e60(); }; struct D_1802e2e60 : B_1802e2e60 { D_1802e2e60(); }; }
// FUNCTION: MAIN 0x1802e2e60
d2eh::D_1802e2e60::D_1802e2e60()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683d40);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  param_1[0x20e] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180672110[]; extern u8 DAT_180683d40[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801b1770(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e2ec0
extern "C" void FUN_1802e2ec0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  *param_1 = ((u64)ext::DAT_180683d40);
  lVar1 = (s64)(((s64(*)(u64, u64, u64, u64, u64))ext::FUN_1801b1770)((u64)(param_1[0x1d0]), (u64)(((u8 *)ext::DAT_180672110)), 0, (u64)(param_4), 0xfffffffffffffffe));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(*(u32 *)(param_1 + 0x229)));
  }
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20f));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683e18[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802e3b80 { ~B_1802e3b80() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e3b80 : B_1802e3b80 { ~D_1802e3b80(); }; }
// FUNCTION: MAIN 0x1802e3b80
d2eh::D_1802e3b80::~D_1802e3b80()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180683e18);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180683f48[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e3ec0
extern "C" void FUN_1802e3ec0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180683f48);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x409, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x215]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x215]));
  *(u32 *)(param_1 + 0x210) = 0xefefefef;
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180198670(); void FUN_1802e4310(); void FUN_1802e4580(); void FUN_1802e45f0(); }
// FUNCTION: MAIN 0x1802e4130
extern "C" float FUN_1802e4130(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  float fVar3;
  float xo_XMM0_Da;
  cVar2 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar2 == '\0') {
    *(u32 *)(param_1 + 0xd2c) = 0;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10a8) + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    if (*(s64 *)(param_1 + 0x1078) != 0) {
      *(s64 *)(param_1 + 0x1070) = *(s64 *)(param_1 + 0x1078);
      *(u64 *)(param_1 + 0x1078) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x301;
    }
  }
  else if (cVar2 == '\x01') {
    ((u64(*)(s64))ext::FUN_1802e4580)((s64)(param_1));
  }
  else if (cVar2 == '\x02') {
    fVar3 = (float)(*(float *)(param_1 + 0xd2c) * 0.1f);
    *(float *)(param_1 + 0xd2c) = fVar3;
    if (fVar3 < 0.2f) {
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u32 *)(param_1 + 0xd2c) = 0;
      *(u64 *)(param_1 + 0x1070) = 0;
    }
  }
  else if (cVar2 == '\x03') {
    ((float(*)(s64))ext::FUN_1802e4310)((s64)(param_1));
  }
  fVar3 = (float)(0.0f);
  if ((((float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) *
        (float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f *
        (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f != 0.0f) && (*(s64 **)(param_1 + 0x1070) != (s64 *)0x0)) && ((*(u32 *)(param_1 + 0xd40) & 0x10200002) == 0)) {
    if (*(char *)(param_1 + 0x10a0) == '\0') {
      ((u64(*)(s64, u8))ext::FUN_1802e45f0)((s64)(param_1), (u8)(*(u8 *)(**(s64 **)(param_1 + 0x1070) + 0x7d)));
    }
    *(u32 *)(param_1 + 0x1098) = *(u32 *)(param_1 + 0x1098) | 2;
    fVar3 = (float)((float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f);
    *(float *)(param_1 + 0x1088) =
         (float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) * fVar3 *
         (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f;
    return (float)(fVar3);
  }
  if (*(char *)(param_1 + 0x10a0) != '\0') {
    *(u8 *)(param_1 + 0x10a0) = 0;
    xo_XMM0_Da = (float)(((float(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2));
    fVar3 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_18067e968[]; void FUN_18023e190(); void FUN_1802dbac0(); void FUN_1802e45f0(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x1802e4310
extern "C" float FUN_1802e4310(s64 param_1)
{
  u32 *puVar1;
  d2cVec *pcVar2;
  s64 lVar3;
  s64 lVar4;
  float xin_XMM0_Da;
  float fVar5;
  d2cVec local_48;
  d2cVec local_38;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    pcVar2 = (d2cVec *)((d2cVec *)((float *(*)(s64 *, float *))ext::FUN_18023e190)((s64 *)(*(u64 *)(param_1 + 0x1070)), (float *)(local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    local_38.y = local_38.y + 40.0f;
    local_48.y = local_48.y + -80.0f;
    ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(*(u64 *)(param_1 + 0xa8)), (u64)(&local_38), (u64)(&local_48), 1, 0, 0);
    *(u32 *)(*(s64 *)(param_1 + 0x1070) + 0x48) =
         *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4);
    lVar4 = (s64)(*(s64 *)(param_1 + 0xa8));
    *(u32 *)(param_1 + 0xb4) =
         *(u32 *)
          (((u8 *)ext::DAT_18067e968) + (s64)*(char *)(**(s64 **)(param_1 + 0x1070) + 0x7f) * 4);
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(**(float **)(param_1 + 0xa8)), (float)(*(float *)(*(s64 *)(lVar3 + 0xa8) + 4)), (float)(*(float *)(lVar4 + 8)), (float)(1.0f));
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    fVar5 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_38)));
    if (fVar5 < 70.0f) {
      return (float)(fVar5);
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    ((u64(*)(s64, u8))ext::FUN_1802e45f0)((s64)(param_1), (u8)(*(u8 *)(**(s64 **)(param_1 + 0x1070) + 0x7d)));
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x10a8) + 100));
    *puVar1 = *puVar1 | 1;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  fVar5 = (float)(*(float *)(param_1 + 0xd2c) + 0.1f);
  *(float *)(param_1 + 0xd2c) = fVar5;
  if (1.0f <= fVar5) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    *(u16 *)(param_1 + 0xe3c) = 0;
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180683ea0[]; extern u8 DAT_180683ea4[]; extern u8 DAT_180683ea8[]; extern u8 DAT_180683eac[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802e45f0
extern "C" void FUN_1802e45f0(s64 param_1, u8 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u64)((u64)param_2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2);
  *(u32 *)(param_1 + 0xd20) = *(u32 *)(((u8 *)ext::DAT_180683ea0) + uVar1 * 0x10);
  *(u32 *)(param_1 + 0xd24) = *(u32 *)(((u8 *)ext::DAT_180683ea4) + uVar1 * 0x10);
  *(u32 *)(param_1 + 0xd28) = *(u32 *)(((u8 *)ext::DAT_180683ea8) + uVar1 * 0x10);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_10 = (u32 *)((u32 *)(param_1 + 0x1080));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  *(s64 *)(param_1 + 0x1090) = param_1;
  *local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x409, (int)(*(u32 *)(((u8 *)ext::DAT_180683eac) + uVar1 * 0x10)), (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,1)), 0xffffffffffffffff);
  *(u8 *)(param_1 + 0x10a0) = 1;
  return;
}

namespace ext { extern u8 DAT_180684078[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e4820
extern "C" void FUN_1802e4820(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180684078);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x218));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x40a, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x218));
  *(u32 *)(param_1 + 0x20e) = 0xefefefef;
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180198670(); void FUN_1802e4ca0(); void FUN_1802e4ed0(); void FUN_1802e4fe0(); void FUN_1802e5030(); void FUN_1802e5120(); void FUN_1802e52f0(); void FUN_1802e5330(); void FUN_1802e57d0(); void FUN_1802e5a50(); void FUN_1802e5e00(); }
// FUNCTION: MAIN 0x1802e4ab0
extern "C" float FUN_1802e4ab0(s64 param_1)
{
  float fVar1;
  float xo_XMM0_Da;
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1802e52f0)((s64)(param_1));
    break;
  case 1:
    ((u64(*)(s64))ext::FUN_1802e5a50)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1802e5330)((s64)(param_1));
    break;
  case 2:
    ((u64(*)(s64))ext::FUN_1802e4fe0)((s64)(param_1));
    break;
  case 3:
    ((u64(*)(s64))ext::FUN_1802e4ca0)((s64)(param_1));
    break;
  case 4:
    ((u64(*)(s64))ext::FUN_1802e5a50)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1802e57d0)((s64)(param_1));
    break;
  case 5:
    ((u64(*)(s64))ext::FUN_1802e5a50)((s64)(param_1));
    ((float(*)(s64))ext::FUN_1802e5120)((s64)(param_1));
    break;
  case 6:
    ((u64(*)(s64))ext::FUN_1802e5a50)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1802e4ed0)((s64)(param_1));
    break;
  case 7:
    ((u64(*)(s64))ext::FUN_1802e5a50)((s64)(param_1));
    ((u64(*)(s64))ext::FUN_1802e5030)((s64)(param_1));
  }
  fVar1 = (float)(0.0f);
  if ((((float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) *
        (float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f *
        (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f != 0.0f) && (*(s64 **)(param_1 + 0x1090) != (s64 *)0x0)) && ((*(u32 *)(param_1 + 0xd40) & 0x10200002) == 0)) {
    if (*(char *)(param_1 + 0x1129) == '\0') {
      ((u64(*)(s64, u8))ext::FUN_1802e5e00)((s64)(param_1), (u8)(*(u8 *)(**(s64 **)(param_1 + 0x1090) + 0x7d)));
    }
    *(u32 *)(param_1 + 0x1088) = *(u32 *)(param_1 + 0x1088) | 2;
    fVar1 = (float)((float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f);
    *(float *)(param_1 + 0x1078) =
         (float)*(u8 *)(param_1 + 0xd78) * 0.003921569f * *(float *)(param_1 + 0xd2c) * fVar1 *
         (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f;
    return (float)(fVar1);
  }
  if (*(char *)(param_1 + 0x1129) != '\0') {
    *(u8 *)(param_1 + 0x1129) = 0;
    xo_XMM0_Da = (float)(((float(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2));
    fVar1 = (float)(xo_XMM0_Da);
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180679ee8[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801b1770(); void FUN_18023e190(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1802e48d0(); void FUN_1802e5e00(); void FUN_18045b640(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802e4ca0
extern "C" void FUN_1802e4ca0(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  u8 *pcVar1;
  s64 lVar2;
  float fVar3;
  u32 uVar4;
  u64 in_stack_ffffffffffffffa0;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  float &local_34 = *(float *)((u8 *)d2fr_48_b.w + 20);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_48_b.w + 32);
  in_stack_ffffffffffffffa0 = (u64)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(lVar2), 0, 0, (float)(1.0f), (float)(in_stack_ffffffffffffffa0 & 0xffffffff00000000), 0);
    pcVar1 = (u8 *)((u8 *)((float *(*)(s64 *, float *))ext::FUN_18023e190)((s64 *)(*(u64 *)(param_1 + 0x1090)), (float *)(local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(pcVar1));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)(*(u8 **)(param_1 + 0xa8)));
    local_34 = (float)(local_34 + 40.0f);
    local_44 = (float)(local_44 + -80.0f);
    ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(*(u64 *)(param_1 + 0xa8)), (u64)(local_38), (u64)(local_48), 1, 0, 0);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10a0)), (u64)(*(u8 **)(param_1 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10b0)), (u64)((u8 *)(param_1 + 0x10a0)));
    *(u8 *)(param_1 + 0x1128) = 0;
    *(u32 *)(param_1 + 0x112c) = 0x96;
    *(float *)(param_1 + 0xe50) = *(float *)(param_1 + 0x10a4) + 3.0f;
    ((u64(*)(s64, u8))ext::FUN_1802e5e00)((s64)(param_1), (u8)(*(u8 *)(**(s64 **)(param_1 + 0x1090) + 0x7d)));
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xd2c) + 0.1f);
  *(float *)(param_1 + 0xd2c) = fVar3;
  if (1.0f <= fVar3) {
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10c0), 1);
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  fVar3 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar2 + 0xa8)), 6.2831854820251465f));
  *(float *)(param_1 + 0xb4) = ((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4)));
  ((u8(*)(s64))ext::FUN_1802e48d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1802dbac0(); void FUN_1802e48d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802e4ed0
extern "C" void FUN_1802e4ed0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  float fVar4;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  fVar4 = (float)((*(d2cVec **)(param_1 + 0xa8))->y);
  if (ABS(local_28.y - fVar4) < 100.0f) {
    local_28.y = fVar4;
  }
  pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(pcVar3)));
  *(float *)(*(s64 *)(param_1 + 0x1090) + 0x48) = fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u8(*)(s64))ext::FUN_1802e48d0)((s64)(param_1));
  *(short *)(param_1 + 0x1138) = *(short *)(param_1 + 0x1138) + -1;
  if (*(short *)(param_1 + 0x1138) < 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802e5030
extern "C" void FUN_1802e5030(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  d2cVec *pcVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffcc;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(*(d2cVec **)(lVar1 + 0xa8)));
  fVar3 = (float)((*(d2cVec **)(param_1 + 0xa8))->y);
  if (ABS(local_28.y - fVar3) < 100.0f) {
    local_28.y = fVar3;
  }
  pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(pcVar2)));
  *(float *)(*(s64 *)(param_1 + 0x1090) + 0x48) = fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x40a, 0xb, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(short *)(param_1 + 0x1138) = *(short *)(param_1 + 0x1138) + -1;
  if (*(short *)(param_1 + 0x1138) < 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_1802e5f40(); }
// FUNCTION: MAIN 0x1802e5a50
extern "C" void FUN_1802e5a50(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  u32 uVar1;
  u64 uVar2;
  char cVar3;
  u16 uVar4;
  int iVar5;
  u32 uVar6;
  float fVar7;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_58_b.w + 48);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_58_b.w + 64);
  *(u64 *)(param_1 + 0x1130) = 0;
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x10c0)));
  if (cVar3 != '\0') {
    uVar1 = (u32)(*(u32 *)(param_1 + 0x1110));
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 1) != 0) {
          *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 1;
        }
      }
      else {
        *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 2;
      }
    }
    else {
      *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 4;
    }
  }
  uVar2 = (u64)(*(u64 *)(param_1 + 0x1110));
  if ((uVar2 >> 0x10 & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x10000;
  }
  if ((uVar2 >> 0xf & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x8000;
  }
  if ((uVar2 >> 0xd & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x2000;
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x1000;
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x800;
  }
  if ((uVar2 >> 10 & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x400;
  }
  if ((uVar2 >> 9 & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x200;
  }
  if ((uVar2 >> 8 & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x100;
  }
  if ((char)uVar2 < '\0') {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x80;
  }
  iVar5 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0));
  if (0x3c < iVar5) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x70;
  }
  if ((*(u32 *)(param_1 + 0x1110) >> 0xe & 1) != 0) {
    *(u64 *)(param_1 + 0x1130) = *(u64 *)(param_1 + 0x1130) | 0x4000;
  }
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    if (*(char *)(param_1 + 0xe35) == '\x04') {
      return;
    }
    if (*(char *)(param_1 + 0xe35) == '\x05') {
      return;
    }
    if (*(char *)(param_1 + 0xe35) == '\x06') {
      return;
    }
    if (*(char *)(param_1 + 0xe35) == '\a') {
      return;
    }
  }
  uVar2 = (u64)(*(u64 *)(param_1 + 0x1130));
  if ((uVar2 & 7) == 0) {
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 & 0x3000) == 0) {
        if ((uVar2 & 0x18000) != 0) {
          if (*(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d) != '\x03') {
            *(u32 *)(param_1 + 0xe34) = 0x701;
            *(u16 *)(param_1 + 0x1138) = 0x3c;
            return;
          }
          goto LAB_1802e5c81;
        }
        if ((uVar2 & 0x300) != 0) {
          if ('\x01' < *(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d)) {
            if ((uVar2 >> 9 & 1) != 0) {
              return;
            }
            ((u64(*)(s64))ext::FUN_1802e5f40)((s64)(param_1));
            return;
          }
          uVar4 = (u16)(300);
          goto LAB_1802e5dca;
        }
        if ((uVar2 & 0xf0) != 0) {
          if ('\x01' < *(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d)) {
            return;
          }
          ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
          ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
          ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
          ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
          ((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 6, (s64)(*(u64 *)(param_1 + 0xa8)));
          fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(local_18.y + 3.1415927f)));
          *(float *)(param_1 + 0xb4) = fVar7;
          *(u32 *)(param_1 + 0xe34) = 0x601;
          uVar6 = (u32)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0));
          *(short *)(param_1 + 0x1138) = (short)uVar6;
          return;
        }
        if ((uVar2 >> 0xe & 1) == 0) {
          return;
        }
        goto LAB_1802e5db1;
      }
      cVar3 = (char)(*(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d));
    }
    else {
      cVar3 = (char)(*(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d));
    }
    if (cVar3 != '\x03') {
      *(u32 *)(param_1 + 0xe34) = 0x501;
      *(u16 *)(param_1 + 0x1138) = 0x1c2;
      return;
    }
LAB_1802e5c81:
    ((u64(*)(s64))ext::FUN_1802e5f40)((s64)(param_1));
    return;
  }
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) == 0) {
      if ((uVar2 & 4) == 0) {
        return;
      }
      if (*(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d) == '\x03') {
        ((u64(*)(s64))ext::FUN_1802e5f40)((s64)(param_1));
        return;
      }
    }
    else if ('\x01' < *(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d)) {
      ((u64(*)(s64))ext::FUN_1802e5f40)((s64)(param_1));
      return;
    }
  }
  else {
LAB_1802e5db1:
    if (*(char *)(**(s64 **)(param_1 + 0x1090) + 0x7d) != '\0') goto LAB_1802e5c81;
  }
  uVar4 = (u16)(0x96);
LAB_1802e5dca:
  *(u32 *)(param_1 + 0xe34) = 0x401;
  *(u16 *)(param_1 + 0x1138) = uVar4;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180683fd0[]; extern u8 DAT_180683fd4[]; extern u8 DAT_180683fd8[]; extern u8 DAT_180683fdc[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802e5e00
extern "C" void FUN_1802e5e00(s64 param_1, u8 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar1 = (u64)((u64)param_2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 1, 2);
  *(u32 *)(param_1 + 0xd20) = *(u32 *)(((u8 *)ext::DAT_180683fd0) + uVar1 * 0x10);
  *(u32 *)(param_1 + 0xd24) = *(u32 *)(((u8 *)ext::DAT_180683fd4) + uVar1 * 0x10);
  *(u32 *)(param_1 + 0xd28) = *(u32 *)(((u8 *)ext::DAT_180683fd8) + uVar1 * 0x10);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_10 = (u32 *)((u32 *)(param_1 + 0x1070));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  *(s64 *)(param_1 + 0x1080) = param_1;
  *local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x40a, (int)(*(u32 *)(((u8 *)ext::DAT_180683fdc) + uVar1 * 0x10)), (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,1)), 0xffffffffffffffff);
  *(u8 *)(param_1 + 0x1129) = 1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); }
// FUNCTION: MAIN 0x1802e5f40
extern "C" void FUN_1802e5f40(s64 param_1)
{
  float *pfVar1;
  D2Buf<40> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 25.0f), (float)(pfVar1[2]), (float)(1.0f));
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  return;
}

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e6e20
extern "C" u8 * FUN_1802e6e20(u8 *this_)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806843e8));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(this_ + 0x1070)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1088));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_18020e580(); }
namespace d2eh { struct B_1802e6e70 { ~B_1802e6e70() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802e6e70 : B_1802e6e70 { ~D_1802e6e70(); }; }
// FUNCTION: MAIN 0x1802e6e70
d2eh::D_1802e6e70::~D_1802e6e70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806843e8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x211)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801674c0(); void FUN_18019c730(); }
// FUNCTION: MAIN 0x1802e7230
extern "C" void FUN_1802e7230(s64 param_1)
{
  s64 lVar1;
  float *pfVar2;
  char cVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x10d8));
  cVar3 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if ((cVar3 != '\0') && (lVar1 != 0)) {
    pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar2), (float)(pfVar2[1] + 20.0f), (float)(pfVar2[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1806844a8[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1802e72d0
extern "C" u8 * FUN_1802e72d0(u8 *this_, u8 *param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(this_));
  *(u8 ***)this_ = (D2_TYPEOF(*(u8 ***)this_))(((u64)ext::DAT_1806844a8));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(this_ + 0x1088));
  return (u8 *)(this_);
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_1801ba350(); void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802e78a0
extern "C" void FUN_1802e78a0(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  s64 xo_RAX;
  s64 lVar3;
  cVar1 = (char)(*(char *)(param_1 + 0xe38));
  *(char *)(param_1 + 0xe35) = cVar1;
  if (cVar1 == '\x01') {
    uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(uVar2), 7));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)));
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(float *)(param_1 + 0xd2c) =
         (float)*(u8 *)(lVar3 + 0xd78) * 0.003921569f * *(float *)(lVar3 + 0xd2c) *
         (float)*(u8 *)(lVar3 + 0xd7a) * 0.003921569f *
         (float)*(u8 *)(lVar3 + 0xd79) * 0.003921569f;
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if ((*(u32 *)(lVar3 + 0xd40) & 0x208002) == 0) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
    }
    else {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    }
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x1070)), (u64)((u8 *)0x0), (float)(0.0f));
    return;
  }
  if (cVar1 == '\x02') {
    *(u32 *)(param_1 + 0xd2c) = 0;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801695e0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802e7b60
extern "C" void FUN_1802e7b60(s64 param_1)
{
  char cVar1;
  int iVar2;
  iVar2 = (int)(((u32(*)(s64))ext::FUN_1801695e0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar2 != 0) {
LAB_1802e7b9b:
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    cVar1 = (char)(*(char *)(param_1 + 0xe35));
    if (cVar1 == '\0') {
      *(u16 *)(param_1 + 0xe3c) = 0x3c;
      *(u8 *)(param_1 + 0xe35) = 1;
    }
    else if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return;
      }
      goto LAB_1802e7b9b;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
    }
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801695e0(); void FUN_1802e83e0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802e8680
extern "C" void FUN_1802e8680(s64 param_1)
{
  char cVar1;
  int iVar2;
  iVar2 = (int)(((u32(*)(s64))ext::FUN_1801695e0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar2 != 0) {
LAB_1802e86bb:
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return;
    }
    goto LAB_1802e86bb;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802e83e0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180684808[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e8740
extern "C" void FUN_1802e8740(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180684808);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x3fa, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_180167110(); }
// FUNCTION: MAIN 0x1802e8d80
extern "C" void FUN_1802e8d80(s64 param_1)
{
  if (*(char *)(param_1 + 0x1100) == '\0') {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 5, 0, 0, 5, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) | 7;
    *(u8 *)(param_1 + 0x1100) = 1;
  }
  return;
}

namespace ext { void FUN_180167030(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802e8fb0
extern "C" void FUN_1802e8fb0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(s64 *)(param_1 + 0x1108) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1108) + 0x70));
    *puVar1 = *puVar1 & 0xfffffffe;
    *(float *)(*(s64 *)(param_1 + 0x1108) + 0x60) =
         *(float *)(*(s64 *)(param_1 + 0x1108) + 0x60) + 0.01f;
    fVar3 = (float)(*(float *)(*(s64 *)(param_1 + 0x1108) + 0x60));
    if (1.0f < fVar3) {
      *(float *)(*(s64 *)(param_1 + 0x1108) + 0x60) = fVar3 - 1.0f;
    }
  }
  fVar3 = (float)(*(float *)(param_1 + 0xc0) + 0.1f);
  *(float *)(param_1 + 0xc0) = fVar3;
  if (1.0f < fVar3) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xc4) + 0.1f);
  *(float *)(param_1 + 0xc4) = fVar3;
  if (1.0f < fVar3) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar3 = (float)(*(float *)(param_1 + 200) + 0.1f);
  *(float *)(param_1 + 200) = fVar3;
  if (1.0f < fVar3) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
  if (*(char *)(param_1 + 0x1100) == '\0') {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 5, 0, 0, 5, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) | 7;
    *(u8 *)(param_1 + 0x1100) = 1;
  }
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if ((cVar2 != '\0') || ((*(u32 *)(param_1 + 0xe58) & 0x2000000) != 0)) {
    if (*(char *)(param_1 + 0x1100) != '\0') {
      ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
      *(u8 *)(param_1 + 0x1100) = 0;
    }
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { void FUN_180167030(); }
// FUNCTION: MAIN 0x1802e9160
extern "C" void FUN_1802e9160(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  *(u32 *)(param_1 + 200) = 0x3f800000;
  *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
  if (*(char *)(param_1 + 0x1100) != '\0') {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x1070));
    *(u8 *)(param_1 + 0x1100) = 0;
  }
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806849e0[]; void FUN_180134f50(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802e9f20 { B_1802e9f20() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802e9f20(); }; struct D_1802e9f20 : B_1802e9f20 { D_1802e9f20(); }; }
// FUNCTION: MAIN 0x1802e9f20
d2eh::D_1802e9f20::D_1802e9f20()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806849e0);
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x214));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x22f)));
  ((s64(*)(s64))ext::FUN_180134f50)((s64)(param_1 + 0x232));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x244)));
  param_1[0x242] = 0;
}

namespace ext { extern u8 DAT_1806849e0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e9f90
extern "C" void FUN_1802e9f90(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806849e0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x412, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x242]));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x22f)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x214));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { void FUN_1802dbac0(); void FUN_1802ea790(); void FUN_1802ead00(); void FUN_1802ead60(); void FUN_1802eb0e0(); void FUN_1802eb170(); }
// FUNCTION: MAIN 0x1802ea370
extern "C" float FUN_1802ea370(s64 param_1)
{
  float *pfVar1;
  s64 lVar2;
  float fVar3;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  if (*(char *)(param_1 + 0x115f) != '\0') {
    fVar3 = (float)(((float(*)(s64))ext::FUN_1802ea790)((s64)(param_1)));
    return (float)(fVar3);
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0x116f) == '\0') {
    fVar3 = (float)(-5000.0f);
    pfVar1 = (float *)((float *)(*(s64 *)(lVar2 + 0xa8) + 4));
    if (*pfVar1 <= -5000.0f && *pfVar1 != -5000.0f) {
      *(u8 *)(param_1 + 0x116f) = 1;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      return (float)(fVar3);
    }
  }
  else {
    fVar3 = (float)(*(float *)(*(s64 *)(lVar2 + 0xa8) + 4));
    if (-5000.0f < fVar3) {
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
      *(u8 *)(param_1 + 0x116f) = 0;
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802eb0e0)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
  }
  if ((*(u8 *)(param_1 + 0xd40) & 2) == 0) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1802eb170)((s64)(param_1)));
    fVar3 = (float)(xo_XMM0_Da_00);
    if (*(s64 *)(param_1 + 0x1148) != 0) {
      ((float(*)(s64))ext::FUN_1802ead60)((s64)(param_1));
      fVar3 = (float)(((float(*)(s64))ext::FUN_1802ead00)((s64)(param_1)));
      return (float)(fVar3);
    }
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x1802ea460
extern "C" float FUN_1802ea460(s64 param_1)
{
  float fVar1;
  float fVar2;
  if ((*(char *)(param_1 + 0x1161) == '\0') && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
    fVar1 = (float)(*(float *)(param_1 + 0xd2c));
    if (fVar1 < 1.0f) {
      *(float *)(param_1 + 0xd2c) = fVar1 + 0.2f * F6RStep();   // F6: fade * s
      *(u32 *)(param_1 + 0x11cc) = *(u32 *)(param_1 + 0xd2c);
      return (float)(fVar1 + 0.2f * F6RStep());
    }
  }
  else {
    fVar2 = (float)(0.4f);
    if (((*(u8 *)(param_1 + 0xd40) & 8) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
      *(u8 *)(param_1 + 0x1160) = 0;
    }
    else {
      *(u8 *)(param_1 + 0x1160) = 1;
    }
    if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0) {
      fVar2 = (float)(0.0f);
    }
    if (*(char *)(param_1 + 0x1160) != '\0') {
      fVar1 = (float)(*(float *)(param_1 + 0xd2c) - 0.04f * F6RStep());   // F6: fade * s
      *(float *)(param_1 + 0xd2c) = fVar1;
      if (fVar1 <= fVar2) {
        *(float *)(param_1 + 0xd2c) = fVar2;
        *(u32 *)(param_1 + 0x11cc) = *(u32 *)(param_1 + 0xd2c);
        return (float)(fVar1);
      }
      goto LAB_1802ea541;
    }
    fVar1 = (float)(*(float *)(param_1 + 0xd2c) + 0.025f * F6RStep());   // F6: fade * s
    *(float *)(param_1 + 0xd2c) = fVar1;
    if (fVar1 < 1.0f) goto LAB_1802ea541;
  }
  *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
LAB_1802ea541:
  *(u32 *)(param_1 + 0x11cc) = *(u32 *)(param_1 + 0xd2c);
  return (float)(fVar1);
}

namespace ext { void FUN_18020c9d0(); void FUN_1802eb0e0(); }
// FUNCTION: MAIN 0x1802eaa80
extern "C" void FUN_1802eaa80(s64 param_1, char param_2)
{
  *(char *)(param_1 + 0x115f) = param_2;
  ((u64(*)(u64))ext::FUN_1802eb0e0)((u64)(param_1));
  if (param_2 == '\0') {
    *(u8 *)(param_1 + 0x1162) = 1;
    *(u32 *)(param_1 + 0x1158) = 0;
    *(u8 *)(param_1 + 0xe36) = 4;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  *(u8 *)(param_1 + 0xe36) = 0;
  *(u32 *)(param_1 + 0xd2c) = 0;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c490c[]; void FUN_18020c9d0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802eb0e0
extern "C" void FUN_1802eb0e0(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0x116e) == '\0') {
    ((void(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8)));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 20.0f;
    *(u32 *)ext::DAT_1809c490c = *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xffff7fff;
    *(u8 *)(param_1 + 0x116e) = 1;
    *(u8 *)(param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0xd2c) = 0;
    ((void(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180685188[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802ee150 { B_1802ee150() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802ee150(); }; struct D_1802ee150 : B_1802ee150 { D_1802ee150(); }; }
// FUNCTION: MAIN 0x1802ee150
d2eh::D_1802ee150::D_1802ee150()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685188);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x210)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x213));
  param_1[0x20f] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685188[]; void FUN_180166ed0(); void FUN_18020e310(); void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_1802ee1b0 { ~B_1802ee1b0() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_1802ee1b0 : B_1802ee1b0 { ~D_1802ee1b0(); }; }
// FUNCTION: MAIN 0x1802ee1b0
d2eh::D_1802ee1b0::~D_1802ee1b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180685188);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x213));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x210)));
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1802ee660(); void FUN_1802ee7a0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1802ee520
extern "C" float FUN_1802ee520(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  float xo_XMM0_Da;
  float fVar1;
  float xo_XMM0_Da_00;
  float fVar2;
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802ee660)((s64)(param_1)));
  if ('\0' < *(char *)(param_1 + 0x1070)) {
    *(char *)(param_1 + 0x1070) = *(char *)(param_1 + 0x1070) + -1;
    return (float)(xo_XMM0_Da);
  }
  fVar2 = (float)((float)((u32)*(u8 *)(param_1 + 0x1100) * 0xd));
  fVar1 = (float)(fVar2 - 0.5f);
  if ((*(float *)(param_1 + 0xf48) < fVar1) || (fVar2 + 0.5f < *(float *)(param_1 + 0xf48))) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    *(float *)(xo_RAX + 0x5c) = *(float *)(param_1 + 0xf48) / 40.0f;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
    *(float *)(xo_RAX_00 + 0x5c) = *(float *)(param_1 + 0xf48) / 40.0f;
    fVar1 = (float)(0.0f);
    if (*(float *)(param_1 + 0xf48) <= 0.0f && *(float *)(param_1 + 0xf48) != 0.0f) {
      xo_XMM0_Da_00 = (float)(((float(*)(s64, char))ext::FUN_1802ee7a0)((s64)(param_1), '\0'));
      return (float)(xo_XMM0_Da_00);
    }
  }
  return (float)(fVar1);
}
