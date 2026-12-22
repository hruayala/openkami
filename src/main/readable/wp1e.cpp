#include "auto/d2auto.h"
// Readable source of wp1e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae460[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_180339fe0(); }
// FUNCTION: MAIN 0x1803926a0
extern "C" u64 * FUN_1803926a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ae460);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x462));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x462));
  ((u64(*)(u64))ext::FUN_180339fe0)((u64)(param_1 + 0x232));
  ((u64(*)(u64))ext::FUN_180339fe0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x2380, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c7cd4[]; extern u8 DAT_180b6b2a0[]; void FUN_180167dd0(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_180392990(); void FUN_180392d00(); void FUN_180392eb0(); }
// FUNCTION: MAIN 0x180392750
extern "C" void FUN_180392750(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  u64 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    uVar1 = (u32)(*(u32 *)(param_1 + 0xe38));
    *(u32 *)(param_1 + 0x2378) = 0;
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0xf) == 1) {
          *(u32 *)(param_1 + 0x2378) = 1;
          uVar3 = (u64)(((u64(*)(s64, s64))ext::FUN_180167dd0)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8))));
          if ((int)uVar3 != 0) {
            *(u32 *)(param_1 + 0xe38) = *(u32 *)(param_1 + 0xe38) & 0xf;
            *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
            *(u16 *)(param_1 + 0xe3c) = 6;
            *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
            *(u32 *)(param_1 + 0xe34) = 0x100;
          }
          ((u64(*)(s64 *))ext::FUN_180392990)((s64 *)((s64 *)param_1));
        }
        else if ((uVar1 & 0xf) != 2) {
          *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
          return;
        }
      }
      else {
        ((u64(*)(s64))ext::FUN_180392d00)((s64)(param_1));
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_180392eb0)((s64)(param_1));
    }
    if ((*(u8 *)(param_1 + 0xd40) & 2) == 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0x1238)), (u64)(*(u8 **)(param_1 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x21c0)), (u64)(*(u8 **)(param_1 + 0xa8)));
      (**(code **)(*(s64 *)(param_1 + 0x1190) + 0x40))((s64 *)(param_1 + 0x1190));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(param_1 + 0x1238)));
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((*(u32*)ext::DAT_1809c7cd4))));
      iVar2 = (int)((*(u32*)ext::DAT_1809c7cd4));
      *(u32 *)(xo_RAX + 0x110) = 0x10;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(iVar2)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)((u8 *)(param_1 + 0x11e0)));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
      return;
    }
  }
  return;
}
