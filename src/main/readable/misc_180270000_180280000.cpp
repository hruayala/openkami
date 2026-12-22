#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180270000_180280000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180273450
extern "C" void FUN_180273450(s64 param_1, u32 param_2, int param_3, float param_4, float param_5, u16 param_6)
{
  if (0x17 < param_2) {
    if (param_2 < 0x1e) {
      param_2 = (u32)(0);
    }
    else if (param_2 < 0x20) {
      param_2 = (u32)(0x15);
    }
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)
                        *(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(param_2 + 3) * 4) +
                        *(s64 *)(param_1 + 0xe80)), 0, (int)(param_3), (float)(param_4), (float)(param_5), (u16)(param_6));
  return;
}

namespace ext { extern u8 DAT_180680790[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_1801ba340(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18065bdb8(); }
namespace d2eh { struct B_1802737d0 { B_1802737d0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_1802737d0(); }; struct D_1802737d0 : B_1802737d0 { D_1802737d0(); }; }
// FUNCTION: MAIN 0x1802737d0
d2eh::D_1802737d0::D_1802737d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680790);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x234)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x237)));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x23a)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x23d));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x24a));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 599));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x264));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x282), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2be), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2fa), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba330)), (u64)(((u64)ext::FUN_1801ba340)));
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180680790[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); void FUN_18045b050(); void FUN_18065be30(); }
namespace d2eh { struct B_1802738e0 { ~B_1802738e0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_1802738e0 : B_1802738e0 { ~D_1802738e0(); }; }
// FUNCTION: MAIN 0x1802738e0
d2eh::D_1802738e0::~D_1802738e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180680790);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x23d)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x24a)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 599)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x264)));
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x83);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x27f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x27f]));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2fa), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2be), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x282), 0xa0, 3, (u64)(((u64)ext::FUN_1801ba340)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x264));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 599));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x24a));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x23d));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x23a)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x237)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180166f40(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x180275280
extern "C" void FUN_180275280(s64 *param_1)
{
  u32 *puVar1;
  bool bVar2;
  char xo_AL;
  char xo_AL_00;
  u8 bVar3;
  u8 bVar4;
  char xo_AL_01;
  int iVar5;
  s64 lVar6;
  u8 *pcVar7;
  u8 bVar8;
  u8 uVar9;
  u32 in_stack_ffffffffffffff8c;
  in_stack_ffffffffffffff8c = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x1e, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1) + (s64)puVar1), 6, 1.0f, 0.0f, 0);
    lVar6 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x605, (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 1, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    if (lVar6 != 0) {
      *(s64 **)(lVar6 + 0x1080) = param_1;
    }
    goto LAB_1802754a4;
  case 1:
  case 5:
    goto switchD_1802752c0_caseD_1;
  case 2:
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x1f, 0, 2, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    if (*(float *)((s64)param_1 + 0xe54) + *(float *)(param_1[0x15] + 4) <=
        *(float *)(param_1 + 0x1ca)) {
      *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca);
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x20, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x278 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,0xffffffff)), 0xffffffffffffffff);
    bVar8 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar7), 0x1000000, (u32)((3 << (bVar8 & 0x1f)) << 0x10));
    bVar8 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar7 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar7), 0x2fa0000, (u32)((5 << (bVar8 & 0x1f)) << 0x10));
LAB_1802754a4:
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_1802752c0_caseD_1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 6:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x1d, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x270 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23d), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x264), 1);
    iVar5 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    *(u8 *)(param_1 + 0x272) = 0;
    uVar9 = (u8)(3);
    if (iVar5 == 0x22b) {
      uVar9 = (u8)(6);
    }
    *(u8 *)((s64)param_1 + 0x1394) = uVar9;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 0xd, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff8c,1)), 0xffffffffffffffff);
    if (((int)param_1[0x204] <= *(int *)((s64)param_1 + 0xe44)) && (*(char *)((s64)param_1 + 0x139b) == '\0')) {
      ((u64(*)(u32))ext::FUN_180170830)(0x45);
    }
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x21, (s64)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    *(u8 *)((s64)param_1 + 0xe76) = 10;
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x21, (s64)(param_1), 0, 0);
      if (*(char *)((s64)param_1 + 0x1394) == '\0') {
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      }
      else {
        *(char *)((s64)param_1 + 0x1394) = *(char *)((s64)param_1 + 0x1394) + -1;
      }
    }
    bVar8 = (u8)(*(u8 *)((s64)param_1 + 0x1395));
    bVar2 = (bool)((bVar8 & 1) != 0);
    bVar3 = (u8)(bVar2 + 1);
    if ((bVar8 & 2) == 0) {
      bVar3 = (u8)(bVar2);
    }
    bVar4 = (u8)(bVar3 + 1);
    if ((bVar8 & 4) == 0) {
      bVar4 = (u8)(bVar3);
    }
    bVar3 = (u8)(bVar4 + 1);
    if ((bVar8 & 8) == 0) {
      bVar3 = (u8)(bVar4);
    }
    bVar4 = (u8)(bVar3 + 1);
    if ((bVar8 & 0x10) == 0) {
      bVar4 = (u8)(bVar3);
    }
    bVar3 = (u8)(bVar4 + 1);
    if ((bVar8 & 0x20) == 0) {
      bVar3 = (u8)(bVar4);
    }
    bVar4 = (u8)(bVar3 + 1);
    if ((bVar8 & 0x40) == 0) {
      bVar4 = (u8)(bVar3);
    }
    bVar3 = (u8)(bVar4 + 1);
    if ((bVar8 & 0x80) == 0) {
      bVar3 = (u8)(bVar4);
    }
    if (*(u8 *)((s64)param_1 + 0x19b2) <= bVar3) {
      iVar5 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar5 == 0x22b) {
        *(u8 *)(param_1 + 0x273) = 5;
      }
      else {
        *(u8 *)(param_1 + 0x273) = 4;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x402;
      *(float *)((s64)param_1 + 0x139c) = (float)((u32)*(u8 *)(param_1 + 0x273) * 0x1e);
    }
    break;
  case 8:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x21, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x280 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23d), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x264), 0);
    *(u16 *)((s64)param_1 + 0x11da) = *(u16 *)((s64)param_1 + 0x11da) | 1;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 10);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 9:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0x336) = 4;
    }
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  }
  return;
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802757a0
extern "C" void FUN_1802757a0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 *pcVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), 0x22, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x288 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 0x11, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x139a) = 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 9, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0xe34) = 0x60102;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  if ((55.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)((3 << (bVar3 & 0x1f)) << 0x10));
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x2fa0000, (u32)((5 << (bVar3 & 0x1f)) << 0x10));
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180275960
extern "C" void FUN_180275960(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  int iVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x1c, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1) + (s64)puVar1), 8, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0xe37) = 0;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if (iVar2 == 0x22b) {
      *(u8 *)(param_1 + 0x273) = 5;
    }
    else {
      *(u8 *)(param_1 + 0x273) = 4;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x402;
    *(float *)((s64)param_1 + 0x139c) = (float)((u32)*(u8 *)(param_1 + 0x273) * 0x1e);
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  if ((55.0f <= *(float *)(param_1 + 0x1e9)) && (*(char *)((s64)param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x83, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180199500(); void FUN_180238f40(); void FUN_180239420(); void FUN_1802789f0(); }
// FUNCTION: MAIN 0x180276160
extern "C" float FUN_180276160(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  float xin_XO_XMM0_Da;
  float fVar3;
  xin_XO_XMM0_Da = (float)(0);
  fVar2 = (float)(((float(*)(s64, float))ext::FUN_180238f40)((s64)(param_1), (float)(1.5707964f)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), 0, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x198 + (s64)puVar1) + (s64)puVar1), (int)((u32)*(u8 *)(param_1 + 0x19b0)), 1.0f, 0.0f, 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)(0, 1, 2, 0x1e);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0x13a0) = 0x96;
    *(u16 *)(param_1 + 0xe3c) = 0x78;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar2);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  fVar3 = (float)(xin_XO_XMM0_Da);
  if ((((fVar2 < 0.6981317f) && (fVar3 = -0.6981317f, -0.6981317f < fVar2)) && (fVar3 = -0.28797933f, -0.28797933f < fVar2)) && ((fVar2 < 0.28797933f && (fVar3 = *(float *)(param_1 + 0x10a4), 1200.0f <= fVar3)))) {
    *(u32 *)(param_1 + 0xe34) = 0x301;
  }
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_1801bd590(); void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180276de0
extern "C" void FUN_180276de0(s64 *param_1)
{
  D2Buf<72> d2fr_48_b;
  d2cVec *this_;
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u16 uVar2;
  int iVar3;
  s64 lVar4;
  d2cVec *pcVar5;
  float fVar6;
  float fVar7;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 2, 0, 6, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 1, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    *(u32 *)((s64)param_1 + 0xe3c) = 0;
    if (*(int *)((s64)param_1 + 0xe44) < (int)param_1[0x204] / 2) {
      *(u8 *)((s64)param_1 + 0xe37) = 0;
    }
    else {
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      *(char *)((s64)param_1 + 0xe37) = (iVar3 == 0x22b) + '\x01';
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      if (*(char *)((s64)param_1 + 0xe37) == '\0') {
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      }
      else {
        *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + -1;
      }
    }
    if (*(short *)((s64)param_1 + 0xe3c) == 0) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(550.0f), (float)(0.0f), (float)(1.0f));
      lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_48), (u64)((d2cVec *)param_1[0x15]));
      this_ = (d2cVec *)((d2cVec *)(param_1 + 0x1c2));
      pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)param_1[0x15]), (u64)(local_38), (u64)(*(d2cVec **)(lVar4 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(pcVar5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(this_), (u64)(this_));
      fVar7 = (float)(200.0f - (float)(int)*(short *)((s64)param_1 + 0xe3e) * 100.0f);
      fVar6 = (float)(this_->x);
      *(float *)(param_1 + 0x1c3) = fVar7 * *(float *)(param_1 + 0x1c3);
      this_->x = fVar7 * fVar6;
      fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      local_48.x = local_48.x + fVar6 * 150.0f + this_->x;
      fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      local_48.z = local_48.z + fVar6 * 150.0f + *(float *)(param_1 + 0x1c3);
      ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x607, (u64)(&local_48), (s64)(param_1 + 0x16), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
      uVar2 = (u16)(10);
      if ((int)param_1[0x204] / 2 <= *(int *)((s64)param_1 + 0xe44)) {
        uVar2 = (u16)(0x14);
      }
      *(u16 *)((s64)param_1 + 0xe3c) = uVar2;
      if (*(short *)((s64)param_1 + 0xe3e) < 8) {
        *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + 1;
      }
      else {
        *(u16 *)((s64)param_1 + 0xe3e) = 0;
      }
    }
    else {
      *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 3, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 0x501;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023c3e0(); void FUN_1802789f0(); void FUN_1802da050(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180277720
extern "C" void FUN_180277720(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  int iVar2;
  s64 lVar3;
  u32 uVar4;
  u8 uVar5;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x11, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) + (s64)puVar1), 6, 1.0f, 0.0f, 0);
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar4 = (u32)(0x604);
    if (iVar2 != 0x22b) {
      uVar4 = (u32)(0x64d);
    }
    lVar3 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(uVar4), (u64)(param_1[0x15]), (s64)(param_1 + 0x16), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    if (lVar3 != 0) {
      *(s64 **)(lVar3 + 0x10e8) = param_1;
    }
    *(char *)(param_1 + 0x272) = (char)param_1[0x272] + '\x01';
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_180277755_caseD_1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
LAB_180277841:
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
switchD_180277755_default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 1:
    goto switchD_180277755_caseD_1;
  case 2:
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x14, 0, 2, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0x19b3) = *(char *)((s64)param_1 + 0x19b3) + '\x01';
    if (((1 < *(u8 *)((s64)param_1 + 0x19b3)) && (*(u8 *)((s64)param_1 + 0x19b3) = 2,(int)param_1[0x204] <= *(int *)((s64)param_1 + 0xe44))) && (*(char *)((s64)param_1 + 0x139a) == '\0')) {
      ((u64(*)(u64))ext::FUN_18023c3e0)(0x3c);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    uVar5 = (u8)(0);
    if (iVar2 == 0x22b) {
      uVar5 = (u8)(3);
    }
    *(u8 *)((s64)param_1 + 0xe37) = uVar5;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 == '\0') goto switchD_180277755_default;
    if (*(char *)((s64)param_1 + 0xe37) != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + -1;
      goto switchD_180277755_default;
    }
    goto LAB_180277841;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)((s64)param_1), 0x15, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x238 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0x336) = 4;
    }
  default:
    goto switchD_180277755_default;
  }
}

namespace ext { void FUN_180239420(); void FUN_1802789f0(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x1802780f0
extern "C" void FUN_1802780f0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  s64 lVar3;
  u32 uVar4;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1) + (s64)puVar1);
    iVar2 = (int)(0x28);
    uVar4 = (u32)(6);
    break;
  case 1:
  case 3:
    goto switchD_18027811a_caseD_1;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c0 + (s64)puVar1) + (s64)puVar1);
    iVar2 = (int)(0x29);
    uVar4 = (u32)(2);
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), 0x2a, (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1) + (s64)puVar1), 2, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0x19b0) = 4;
    }
  default:
    goto switchD_18027811a_default;
  }
  ((u64(*)(s64, int, s64, int, float, float, u16))ext::FUN_1802789f0)((s64)(param_1), (int)(iVar2), (s64)(lVar3), (int)(uVar4), 1.0f, 0.0f, 0);
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_18027811a_caseD_1:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
switchD_18027811a_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18026ccd0(); void FUN_180279e00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802789f0
extern "C" void FUN_1802789f0(s64 param_1, int param_2, s64 param_3, int param_4, float param_5, float param_6, u16 param_7)
{
  u32 *puVar1;
  u64 uVar2;
  s64 *plVar3;
  s64 lVar4;
  s64 lVar5;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar2 = (u64)((u64)puVar1[param_2 + 3]);
  if (param_2 - 0x2cU < 0xc) {
    uVar2 = (u64)(*(u64 *)((u64)puVar1[*puVar1] + 0x100 + (s64)puVar1));
    param_3 = *(s64 *)((u64)puVar1[*puVar1] + 0x270 + (s64)puVar1) +
              (s64)puVar1;
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(uVar2 + (s64)puVar1), (u64)(param_3), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  *(short *)(param_1 + 5000) = (short)param_2;
  *(short *)(param_1 + 0x138a) = (short)param_4;
  if (*(s64 *)(param_1 + 0x13a8) != 0) {
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_180279e00)((s64)(*(s64 *)(param_1 + 0x13a8)), (int)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
  }
  lVar5 = (s64)(4);
  plVar3 = (s64 *)((s64 *)(param_1 + 0x13b0));
  lVar4 = (s64)(4);
  do {
    if (*plVar3 != 0) {
      ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18026ccd0)((s64)(*plVar3), (int)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
    }
    plVar3 = (s64 *)(plVar3 + 1);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  plVar3 = (s64 *)((s64 *)(param_1 + 0x13d0));
  do {
    if (*plVar3 != 0) {
      ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18026ccd0)((s64)(*plVar3), (int)(param_2), (int)(param_4), (float)(param_5), (float)(param_6), (u16)(param_7));
    }
    plVar3 = (s64 *)(plVar3 + 1);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  return;
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x180278b60
extern "C" s64 FUN_180278b60(s64 param_1)
{
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xa0)));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_1806809b0[]; void FUN_180166eb0(); void FUN_180166ed0(); void FUN_18020e2f0(); void FUN_18020e310(); void FUN_180238600(); void FUN_180278b60(); void FUN_180495da0(); void FUN_18065bdb8(); }
namespace d2eh { struct B_180278ba0 { B_180278ba0() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_180278ba0(); }; struct D_180278ba0 : B_180278ba0 { D_180278ba0(); }; }
// FUNCTION: MAIN 0x180278ba0
d2eh::D_180278ba0::D_180278ba0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806809b0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x234), 0x18, 8, (u64)(((u64)ext::FUN_18020e2f0)), (u64)(((u64)ext::FUN_18020e310)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x24c), 0x68, 8, (u64)(((u64)ext::FUN_180166eb0)), (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x2b4), 0xc0, 5, (u64)(((u64)ext::FUN_180278b60)), (u64)(((u64)ext::FUN_180495da0)));
}

namespace ext { extern u8 DAT_1806809b0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_18020e310(); void FUN_180238680(); void FUN_180495da0(); void FUN_18065be30(); }
namespace d2eh { struct B_180278c50 { ~B_180278c50() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_180278c50 : B_180278c50 { ~D_180278c50(); }; }
// FUNCTION: MAIN 0x180278c50
d2eh::D_180278c50::~D_180278c50()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_1806809b0);
  puVar1 = (u64 *)(param_1 + 0x24c);
  lVar2 = (s64)(8);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)puVar1));
    puVar1 = (u64 *)(puVar1 + 0xd);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x2b4), 0xc0, 5, (u64)(((u64)ext::FUN_180495da0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x24c), 0x68, 8, (u64)(((u64)ext::FUN_180166ed0)));
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x234), 0x18, 8, (u64)(((u64)ext::FUN_18020e310)));
  return;
}

// FUNCTION: MAIN 0x180279db0
extern "C" u64 FUN_180279db0(s64 param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5)
{
  if ((((param_2 == *(u8 *)(param_1 + 0xe34)) &&
       ((param_3 == 0xffffffff || (param_3 == *(u8 *)(param_1 + 0xe35))))) &&
      ((param_4 == 0xffffffff || (param_4 == *(u8 *)(param_1 + 0xe36))))) &&
     ((param_5 == 0xffffffff || (param_5 == *(u8 *)(param_1 + 0xe37))))) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180680d08[]; extern u8 DAT_1809c4784[]; extern u8 DAT_1809c4785[]; extern u8 DAT_1809c4786[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_180238600(); void FUN_18027a0e0(); void FUN_18027a250(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x180279f70
extern "C" u64 * FUN_180279f70(u64 *param_1)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
  *param_1 = ((u64)ext::DAT_180680d08);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x238));
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x24c), 0x130, 0xf, (u64)(((u64)ext::FUN_18027a0e0)), (u64)(((u64)ext::FUN_18027a250)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x488)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x48a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x48e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x494)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x496)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x498)));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x48a)), (u64)(pcVar1));
  *(u32 *)((s64)param_1 + 0x2464) = 0;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x48e)), (u64)(pcVar1));
  *(u8 *)(param_1 + 0x49a) = 1;
  (*(u8*)ext::DAT_1809c4784) = 0;
  (*(u8*)ext::DAT_1809c4785) = 0;
  (*(u8*)ext::DAT_1809c4786) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; void FUN_180166eb0(); }
// FUNCTION: MAIN 0x18027a0e0
extern "C" s64 FUN_18027a0e0(s64 param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x10)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x20)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x30)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x60));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 200));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180680d08[]; extern u8 DAT_180799b50[]; extern u8 DAT_180b661e0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_18020e310(); void FUN_180238680(); void FUN_18027a250(); void FUN_18035a780(); void FUN_18047f800(); void FUN_18065be30(); }
namespace d2eh { struct B_18027a170 { ~B_18027a170() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18027a170 : B_18027a170 { ~D_18027a170(); }; }
// FUNCTION: MAIN 0x18027a170
d2eh::D_18027a170::~D_18027a170()
{
  u64 *param_1 = (u64 *)this;
  u64 *puVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_180680d08);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x85);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x238)));
  ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar1 = (u64 *)(param_1 + 0x255);
  lVar2 = (s64)(0xf);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 3)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x26);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x24c), 0x130, 0xf, (u64)(((u64)ext::FUN_18027a250)));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x247)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x238));
  return;
}

namespace ext { void FUN_18027a250(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x18027a280
extern "C" void FUN_18027a280(void *param_1)
{
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1), 0x130, 0xf, (u64)(((u64)ext::FUN_18027a250)));
  return;
}

namespace ext { void FUN_180239420(); void FUN_180284070(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027d0f0
extern "C" void FUN_18027d0f0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  u32 uStack_2c;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x2b0));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x398));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0x188)), (u64)(lVar3 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(int *)(param_1 + 0x11b8) = *(int *)(param_1 + 0x11b8) + 1;
    if (2 < *(u32 *)(param_1 + 0x11b8)) {
      *(u32 *)(param_1 + 0x11b8) = 0;
      ((u64(*)(s64))ext::FUN_180284070)((s64)(param_1));
      return;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180239420(); void FUN_180281470(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027d2c0
extern "C" void FUN_18027d2c0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  u32 uStack_2c;
  if ((*(u16*)ext::DAT_180b6b240) == 0x304) {
    ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.025f));
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x2a8));
    }
    else {
      lVar3 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x390));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0x178)), (u64)(lVar3 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x180 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_180281470(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027d480
extern "C" void FUN_18027d480(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  char xo_AL;
  s64 lVar4;
  u32 uVar5;
  u32 in_stack_ffffffffffffffac;
  u32 uStack_2c;
  in_stack_ffffffffffffffac = (u32)(0);
  *(u32 *)(param_1 + 0x2430) = 0;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x2a8));
    }
    else {
      lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x390));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((s64)puVar3 + (u64)uVar2 + 0x178)), (u64)(lVar4 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x180 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, 0x27, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    uVar5 = (u32)(0x1d);
    if (*(int *)(param_1 + 0xe88) != 0x22d) {
      uVar5 = (u32)(0x1c);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, (int)(uVar5), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      uVar2 = (u32)(puVar3[*puVar3]);
      if (*(int *)(param_1 + 0xe88) == 0x22d) {
        lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x288));
      }
      else {
        lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x370));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((s64)puVar3 + (u64)uVar2 + 0x138)), (u64)(lVar4 + (s64)puVar3), 0xf, (float)(1.0f), (float)(0.0f), 2);
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x140 + (s64)puVar3)), 0, 0xf, (float)(1.0f), (float)(0.0f), 2);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x2434) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.025f));
    *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
         *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
    if (*(u8 *)(param_1 + 0xe37) < 5) {
      return;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
    return;
  }
  ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.025f));
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  if (0x28 < (int)*(float *)(param_1 + 0x2434)) {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_180284e00(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x18027d7c0
extern "C" void FUN_18027d7c0(s64 param_1)
{
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(s64, u8))ext::FUN_180284e00)((s64)(param_1), 0);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_180239420(); void FUN_18044a160(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027d840
extern "C" float FUN_18027d840(s64 param_1)
{
  float *pfVar1;
  char cVar2;
  u32 *puVar3;
  u32 uVar4;
  s64 lVar5;
  u32 uVar6;
  float xin_XMM0_Da;
  float fVar7;
  u32 in_stack_ffffffffffffff9c;
  d2cVec local_48;
  d2cVec local_38 [3];
  xin_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff9c = (u32)(0);
  *(u8 *)(param_1 + 0x24ed) = 1;
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 != '\0') {
    if (cVar2 != '\x01') {
      if (cVar2 == '\x02') {
        puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        uVar4 = (u32)(puVar3[*puVar3]);
        if (*(int *)(param_1 + 0xe88) == 0x22d) {
          lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar4 + 0x298));
        }
        else {
          lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar4 + 0x380));
        }
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                              *(s64 *)((s64)puVar3 + (u64)uVar4 + 0x158)), (u64)(lVar5 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
        puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar3 +
                      *(s64 *)((u64)puVar3[*puVar3] + 0x160 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
        *(u16 *)(param_1 + 0xe36) = 3;
        *(u64 *)(param_1 + 0x2434) = 0;
      }
      else if (cVar2 != '\x03') {
        return (float)(xin_XMM0_Da);
      }
      if (((*(u16*)ext::DAT_180b6b240) == 0x304) &&
         ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 45.0f <
          *(float *)(param_1 + 0xf48))) {
        ((u64(*)(u32))ext::FUN_180170830)(0x320007);
      }
      *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
           *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
      ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_48), (u64)((d2cVec *)&(*(u64*)ext::DAT_180b66380)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_38), (u64)(&local_48));
      fVar7 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_38)));
      if (150.0f <= fVar7) {
        fVar7 = (float)(*(float *)(param_1 + 0x115c) + 0.08f);
      }
      else {
        fVar7 = (float)(*(float *)(param_1 + 0x115c) - 0.08f);
      }
      *(float *)(param_1 + 0x115c) = fVar7;
      if (*(float *)(param_1 + 0x115c) <= 0.3f && *(float *)(param_1 + 0x115c) != 0.3f) {
        *(u32 *)(param_1 + 0x115c) = 0x3e99999a;
      }
      fVar7 = (float)(*(float *)(param_1 + 0x115c));
      if (1.0f < fVar7) {
        *(u32 *)(param_1 + 0x115c) = 0x3f800000;
      }
      *(u32 *)(*(s64 *)(param_1 + 0x2530) + 0x115c) = *(u32 *)(param_1 + 0x115c);
      return (float)(fVar7);
    }
    goto LAB_18027dc9d;
  }
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar4 = (u32)(puVar3[*puVar3]);
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar4 + 0x290));
  }
  else {
    lVar5 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar4 + 0x378));
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 +
                        *(s64 *)((s64)puVar3 + (u64)uVar4 + 0x148)), (u64)(lVar5 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
  puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar3 +
                *(s64 *)((u64)puVar3[*puVar3] + 0x150 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
  *(u16 *)(param_1 + 0xe36) = 1;
  *(u64 *)(param_1 + 0x2434) = 0;
  if (*(int *)(param_1 + 0xe88) == 0x22d) {
    (*(u64*)ext::DAT_1809c4770) = 0;
    if ((*(u64*)ext::DAT_1809c4778) != 0) {
      uVar4 = (u32)(0x400016);
LAB_18027db46:
      ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar4));
    }
  }
  else {
    (*(u64*)ext::DAT_1809c4778) = 0;
    if ((*(u64*)ext::DAT_1809c4770) != 0) {
      uVar4 = (u32)(0x400017);
      goto LAB_18027db46;
    }
  }
  if ((*(u16*)ext::DAT_180b6b240) == 0x314) {
    if (((*(u64*)ext::DAT_1809c4770) == 0) && ((*(u64*)ext::DAT_1809c4778) == 0)) {
      uVar6 = (u32)(0x1d);
      if (*(int *)(param_1 + 0xe88) != 0x22d) {
        uVar6 = (u32)(0x1c);
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, (int)(uVar6), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0);
      ((u64(*)(u32))ext::FUN_180170830)(0x400018);
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, 0x26, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, 0x28, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    }
  }
  else {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, 0x26, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, 0x28, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    uVar6 = (u32)(0x1d);
    if (*(int *)(param_1 + 0xe88) != 0x22d) {
      uVar6 = (u32)(0x1c);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x85, (int)(uVar6), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0);
  }
LAB_18027dc9d:
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (*pfVar1 <= 5.0f && *pfVar1 != 5.0f) {
    *(u16 *)(param_1 + 0xe36) = 2;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  return (float)(5.0f);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_180449ef0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027dd50
extern "C" void FUN_18027dd50(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  s64 lVar4;
  u32 uStack_2c;
  *(u16 *)(param_1 + 0x24ed) = 0x101;
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar3 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar3;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1250) + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.02617994f * *(float *)(param_1 + 0xf54)));
  *(u32 *)(param_1 + 0x1080) = 0x3f800000;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar4 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x268));
    }
    else {
      lVar4 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x350));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0xf8)), (u64)(lVar4 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x100 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  if ((float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 55.0f < *(float *)(param_1 + 0xf48)) {
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), 150.0f, 2, 900, 0x80, 0x32, 0);
  }
  if ((int)*(float *)(param_1 + 0xf48) == *(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 0x4b) {
    ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x1a5, 15.0f, (float)(0.0f), (float)(-1.0f));
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)(0, 10, 2, 0x23);
  }
  *(float *)(*(s64 *)(param_1 + 0x2530) + 0xf54) =
       *(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x2530)));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_2c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0xd;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_18079fbe0[]; extern u8 DAT_18079fbe4[]; void FUN_18020e210(); void FUN_18027c1f0(); void FUN_180281470(); void FUN_180284860(); void FUN_1802dbac0(); void FUN_1802ddb80(); void FUN_18043aac0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027f4b0
extern "C" void FUN_18027f4b0(s64 param_1, float param_2)
{
  D2Buf<72> d2fr_48_b;
  u32 uVar1;
  u32 *puVar2;
  bool bVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  short sVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  s64 lVar7;
  s64 lVar8;
  float fVar9;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  if (*(s64 *)(param_1 + 0x1250) == 0) {
    uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar5;
  }
  lVar7 = (s64)(*(s64 *)(param_1 + 0x1250));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x248));
    }
    else {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x330));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0xb8)), (u64)(lVar8 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xc0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x2434) = 0;
    *(u64 *)(param_1 + 0x2474) = 0;
    *(u32 *)(param_1 + 0x2470) = 0;
    uVar5 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u64 *)(param_1 + 0x1250) = uVar5;
  case 1:
    bVar3 = (float)*(u16 *)(*(s64 *)(param_1 + 0xf38) + 4) - 25.0f <
            *(float *)(param_1 + 0xf48);
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(d2cVec **)(lVar7 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 0.07853982f * *(float *)(param_1 + 0xf54)));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_18027c1f0)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x2434) = 0;
    }
    break;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x250));
    }
    else {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x338));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 200)), (u64)(lVar8 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    *(u16 *)(param_1 + 0xe36) = 3;
    *(u64 *)(param_1 + 0x2434) = 0;
  case 3:
    ((u64(*)(s64))ext::FUN_18027c1f0)((s64)(param_1));
    if (3 < (int)*(float *)(param_1 + 0x2434)) {
      *(u16 *)(param_1 + 0xe36) = 6;
      *(u64 *)(param_1 + 0x2434) = 0;
    }
    goto LAB_18027f906;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar7 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 600));
    }
    else {
      lVar7 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x340));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0xd8)), (u64)(lVar7 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xe0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    *(u16 *)(param_1 + 0xe36) = 5;
    *(u64 *)(param_1 + 0x2434) = 0;
  case 5:
    *(u32 *)(param_1 + 0x1080) = 0x3f800000;
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_18027c1f0)((s64)(param_1)));
    if (xo_AL_00 == '\0') {
      return;
    }
    ((u64(*)(s64))ext::FUN_180284860)((s64)(param_1));
    return;
  case 6:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    if (*(int *)(param_1 + 0xe88) == 0x22d) {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x260));
    }
    else {
      lVar8 = (s64)(*(s64 *)((s64)puVar2 + (u64)uVar1 + 0x348));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((s64)puVar2 + (u64)uVar1 + 0xe8)), (u64)(lVar8 + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(*(s64 *)(param_1 + 0x2530)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 2)
    ;
    *(u16 *)(param_1 + 0xe36) = 7;
    *(u64 *)(param_1 + 0x2434) = 0;
  case 7:
    if (10 < (int)*(float *)(param_1 + 0x2434)) {
      ((u64(*)(s64, float))ext::FUN_180281470)((s64)(param_1), (float)(0.015f));
    }
    bVar3 = (bool)((int)*(float *)(param_1 + 0x2434) < 3);
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_18027c1f0)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64))ext::FUN_180284860)((s64)(param_1));
    }
    break;
  default:
    goto switchD_18027f51a_default;
  }
  if (bVar3) {
LAB_18027f906:
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar7 + 0xa8)), (u64)(&local_48), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_48), (u64)(local_38), (float)((*(float*)ext::DAT_18079fbe0))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x2470)), (u64)(pcVar6));
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0x2470)), (float)((*(float*)ext::DAT_18079fbe4)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x2470)));
    if ((u8)(*(char *)(param_1 + 0xe36) - 1U) < 4) {
      lVar7 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      sVar4 = (short)(((u16(*)())ext::FUN_18043aac0)());
      if (((sVar4 == 0) && (*(char *)(lVar7 + 0xe76) == '\0')) && (fVar9 = ((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(*(d2cVec **)(lVar7 + 0xa8))),fVar9 < 40.0f)) {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        *(s64 *)(lVar7 + 0x1448) =
             *(s64 *)((u64)puVar2[*puVar2] + 0x1f8 + (s64)puVar2) + (s64)puVar2
        ;
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar7 + 0xa8)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(lVar7 + 0xb0)), (u64)((d2cVec *)(param_1 + 0xb0)));
        ((u64(*)(u64, u8, u8, u8))ext::FUN_1802ddb80)((u64)(param_1), 10, 0, 0);
        *(u16 *)(param_1 + 0xe36) = 4;
        *(u64 *)(param_1 + 0x2434) = 0;
      }
    }
  }
switchD_18027f51a_default:
  return;
}

namespace ext { void FUN_18020e210(); void FUN_180238df0(); void FUN_180239420(); void FUN_180281470(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18027fe00
extern "C" void FUN_18027fe00(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  u32 *puVar3;
  char xo_AL;
  char xo_AL_00;
  s64 lVar4;
  u32 uStack_2c;
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)((s64)param_1), (u64)(*(u8 **)(lVar4 + 0xa8)), (float)(*(float *)(param_1 + 0x210) * 0.017453292f * *(float *)((s64)param_1 + 0xf54)));
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar2 = (u32)(puVar3[*puVar3]);
    if ((int)param_1[0x1d1] == 0x22d) {
      lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x2d8));
    }
    else {
      lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x3c0));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((s64)puVar3 + (u64)uVar2 + 0x1d8)), (u64)(lVar4 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1[0x4a6]), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x1e0 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x2434) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      uVar2 = (u32)(puVar3[*puVar3]);
      if ((int)param_1[0x1d1] == 0x22d) {
        lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x2e0));
      }
      else {
        lVar4 = (s64)(*(s64 *)((s64)puVar3 + (u64)uVar2 + 0x3c8));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((s64)puVar3 + (u64)uVar2 + 0x1e8)), (u64)(lVar4 + (s64)puVar3), 5, (float)(1.0f), (float)(0.0f), 2);
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1[0x4a6]), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x1f0 + (s64)puVar3)), 0, 5, (float)(1.0f), (float)(0.0f), 2);
      *(u16 *)((s64)param_1 + 0xe36) = 3;
      *(u64 *)((s64)param_1 + 0x2434) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    *(float *)(param_1[0x4a6] + 0xf54) =
         *(float *)(param_1 + 0x210) * *(float *)((s64)param_1 + 0xf54);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1[0x4a6]));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(u16 *)((s64)param_1 + 0x1242) = *(u16 *)((s64)param_1 + 0x1242) & 0xfff7;
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    if ((code *)param_1[0x235] != (code *)0x0) {
      (*(code *)param_1[0x235])((s64)(int)param_1[0x236] + (s64)param_1);
      param_1[0x235] = 0;
      param_1[0x236] = (u64)uStack_2c << 0x20;
    }
    *(u16 *)((s64)param_1 + 0x1242) = *(u16 *)((s64)param_1 + 0x1242) & 0xfff7;
    *(u16 *)((s64)param_1 + 0xe35) = 0;
    *(u8 *)((s64)param_1 + 0xe37) = 0;
    return;
  }
  ((u64(*)(s64, float))ext::FUN_180281470)((s64)((s64)param_1), (float)(0.025f));
  *(float *)(param_1[0x4a6] + 0xf54) =
       *(float *)(param_1 + 0x210) * *(float *)((s64)param_1 + 0xf54);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1[0x4a6]));
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if ((xo_AL_00 != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
    *(u16 *)((s64)param_1 + 0xe36) = 2;
    *(u64 *)((s64)param_1 + 0x2434) = 0;
  }
  return;
}
