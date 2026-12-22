#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180130000_180140000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }
// FUNCTION: MAIN 0x180134130
extern "C" void FUN_180134130(s64 *param_1)
{
  s64 lVar1;
  u8 *pcVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  int iVar3;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  float one = ext::DAT_180671c08;
  lVar1 = (s64)(*param_1);
  if (*(s64 *)(lVar1 + 0xd48) == 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xffff7fff;
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  }
  else {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xffff7ffd;
  }
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), one));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa0)), (u64)(pcVar2));
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), one));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xb0)), (u64)(pcVar2));
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), one, one, one, one));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xc0)), (u64)(pcVar2));
  iVar3 = (int)(0);
  if (*(u8 *)(lVar1 + 0xd76) > 0) {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), (int)(iVar3)));
      iVar3 = (int)(iVar3 + 1);
      *(u64 *)(xo_RAX + 0xb0) = 0;
      *(u32 *)(xo_RAX + 0xb8) = 0;
      *(u32 *)(xo_RAX + 0xc0) = 0x3f800000;
      *(u32 *)(xo_RAX + 0xc4) = 0x3f800000;
      *(u32 *)(xo_RAX + 200) = 0x3f800000;
      *(u64 *)(xo_RAX + 0xe0) = 0;
      *(u32 *)(xo_RAX + 0xe8) = 0;
    } while (iVar3 < (int)(u32)*(u8 *)(lVar1 + 0xd76));
  }
  if (*(s64 *)(lVar1 + 0xf38) == param_1[3]) {
    *(u32 *)(lVar1 + 0xf48) = *(u32 *)((s64)param_1 + 0x14);
  }
  else {
    ext::FUN_1804ba080((s64)(lVar1), (s64)(param_1[3]), 0, 0, one, (float)(*(float *)((s64)param_1 + 0x14)), 0);
  }
  ext::FUN_1804b9c80(lVar1);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar1 + 0xa8)), (u64)((u8 *)(lVar1 + 0xea0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xb0)), (u64)((u8 *)(lVar1 + 0xed0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xc0)), (u64)((u8 *)(lVar1 + 0xf00)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar1 + 0xeb0)), (u64)((u8 *)(lVar1 + 0xea0)));
  *(u64 *)(lVar1 + 0xec0) = 0;
  *(u32 *)(lVar1 + 0xec8) = 0;
  *(u32 *)(lVar1 + 0xd2c) = 0x3f800000;
  iVar3 = (int)((**(int(**)(s64))(*(s64 *)*param_1 + 0x60))(*param_1));
  if (iVar3 == 0x600) {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), 0xf));
    *(u64 *)(xo_RAX_00 + 0xc0) = 0;
    *(u32 *)(xo_RAX_00 + 200) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807e5778[]; void FUN_180134cd0(); }
// FUNCTION: MAIN 0x180135de0
extern "C" float FUN_180135de0(s64 param_1)
{
  s64 lVar1;
  u16 uVar2;
  int iVar3;
  s64 lVar4;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  iVar3 = (int)(0);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x10);
  *(u32 *)(param_1 + 0x5c) = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    lVar4 = (s64)(0);
    do {
      uVar2 = (u16)(((u16(*)(s64, int))ext::FUN_180134cd0)((s64)(((u8 *)ext::DAT_1807e5778)), (int)(iVar3)));
      xin_XMM0_Da = (float)((float)((uVar2) & 0xffffffff));
      *(float *)(*(s64 *)(param_1 + 8) + 8 + lVar4) = xin_XMM0_Da;
      if (iVar3 != *(int *)(param_1 + 0x10) + -1) {
        *(u32 *)(lVar4 + 0x1c + *(s64 *)(param_1 + 8)) =
             *(u32 *)(lVar4 + 0xc + *(s64 *)(param_1 + 8));
        lVar1 = (s64)(*(s64 *)(param_1 + 8));
        xin_XMM0_Da = (float)(*(float *)(lVar4 + 8 + lVar1) + *(float *)(lVar4 + 0x1c + lVar1));
        *(float *)(lVar4 + 0x1c + lVar1) = xin_XMM0_Da;
      }
      if ((int)(uVar2) != 0) {
        if (iVar3 < *(int *)(param_1 + 0x58)) {
          *(int *)(param_1 + 0x58) = iVar3;
        }
        if (*(int *)(param_1 + 0x5c) < iVar3) {
          *(int *)(param_1 + 0x5c) = iVar3;
        }
      }
      iVar3 = (int)(iVar3 + 1);
      lVar4 = (s64)(lVar4 + 0x10);
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 *DAT_18079bef8; extern u8 DAT_1807e57c0[]; u8 FUN_180135c00(void *); void FUN_1801c85c0(u8 *); void FUN_1801c85f0(u8 *, u16); }
// NONMATCHING: constant 0xFFFF kept in esi in the original (register allocation / tail layout)
// FUNCTION: MAIN 0x180138180
extern "C" void FUN_180138180(u32 *param_1, u16 param_2)
{
  if (!ext::FUN_180135c00(ext::DAT_1807e57c0)) {
    if (param_2 == 0xffff) {
      ext::FUN_1801c85c0(ext::DAT_18079bef8);
    } else {
      ext::FUN_1801c85f0(ext::DAT_18079bef8, param_2);
    }
    *param_1 = 0xffffffff;
  }
}

namespace ext { extern u8 *DAT_18079bef8; extern u8 DAT_1807e57c0[]; u8 FUN_180135c00(void *); void FUN_1801c8770(u8 *); void FUN_1801c87f0(u8 *, u16); }
// NONMATCHING: constant 0xFFFF kept in esi in the original (register allocation / tail layout)
// FUNCTION: MAIN 0x1801381e0
extern "C" void FUN_1801381e0(u32 *param_1, u16 param_2)
{
  if (!ext::FUN_180135c00(ext::DAT_1807e57c0)) {
    if (param_2 == 0xffff) {
      ext::FUN_1801c8770(ext::DAT_18079bef8);
    } else {
      ext::FUN_1801c87f0(ext::DAT_18079bef8, param_2);
    }
    *param_1 = 0xffffffff;
  }
}

namespace ext { extern u8 DAT_1807e4f04[]; extern u8 DAT_1807e4f20[]; void FUN_18013a960(); void FUN_18013aa60(); void FUN_18013ad40(); }
// NONMATCHING: Table stride is folded into scaled addresses and the null branch is inverted
// FUNCTION: MAIN 0x18013ac00
extern "C" void FUN_18013ac00(u64 param_1)
{
  s64 lVar1;
  u8 uVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  int iVar6;
  iVar3 = (int)((*(u32*)ext::DAT_1807e4f04));
  iVar6 = (int)(0);
  if (iVar3 > 0) {
    do {
      lVar1 = (s64)((s64)(char)iVar6 * 0x48);
      if ((*(u32 *)(*(s64 *)(lVar1 + (*(u64*)ext::DAT_1807e4f20)) + 0xd40) & 0x8000) == 0) {
        lVar4 = (s64)(((s64(*)(s64, int))ext::FUN_18013aa60)((s64)(param_1), (int)(iVar6)));
        lVar5 = (s64)(((s64(*)(s64, int))ext::FUN_18013a960)((s64)(param_1), (int)(iVar6)));
        if (lVar4 == 0) {
          if (lVar5 != 0) {
LAB_18013ac87:
            lVar4 = (s64)(*(s64 *)(lVar1 + (*(u64*)ext::DAT_1807e4f20)));
            uVar2 = (u8)(*(u8 *)(lVar1 + 0x3b + (*(u64*)ext::DAT_1807e4f20)));
            *(u8 *)(lVar4 + 0xd7c) = *(u8 *)(lVar1 + 0x3a + (*(u64*)ext::DAT_1807e4f20));
            *(u8 *)(lVar4 + 0xd7b) = uVar2;
          }
        }
        else {
          if ((*(u16 *)(lVar4 + 8) & 2) != 0) goto LAB_18013ac87;
          if ((((*(u16 *)(lVar4 + 8) & 1) == 0) || (lVar4 == lVar5)) || (lVar5 == 0)) {
            lVar1 = (s64)(*(s64 *)(lVar1 + (*(u64*)ext::DAT_1807e4f20)));
            *(u8 *)(lVar1 + 0xd7c) = 0;
            *(u8 *)(lVar1 + 0xd7b) = *(u8 *)(lVar4 + 10);
          }
          else {
            ((u64(*)(u64, int, s64, s64))ext::FUN_18013ad40)((u64)(param_1), iVar6, (s64)(lVar4), (s64)(lVar5));
          }
        }
      }
      iVar6 = (int)(iVar6 + 1);
    } while (iVar6 < iVar3);
  }
  return;
}
