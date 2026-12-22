#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180240000_180250000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_1801bcfa0(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x18024f9c0
extern "C" void FUN_18024f9c0(s64 param_1, u32 param_2)
{
  s64 lVar1;
  u32 uVar2;
  D2Buf<16> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(0.0f), (float)(20.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)((u8 *)(param_1 + 0xb0)), 0);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_68), (u64)(local_58), (u64)(local_68));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_68), (u64)(*(u8 **)(param_1 + 0xa8)));
  if (param_2 == 0) {
    uVar2 = (u32)((u32)*(char *)(param_1 + 0x14c1));
  }
  else {
    uVar2 = (u32)(param_2 | 0x80);
  }
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(*(u8 *)(param_1 + 0x12b8) + 0x651), (u64)(local_68), (s64)(param_1 + 0xb0), (u32)(uVar2), 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
  }
  if (param_2 == 0) {
    *(char *)(param_1 + 0x14c1) = *(char *)(param_1 + 0x14c1) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_18067f6e0[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }
namespace d2eh { struct B_18024fbb0 { ~B_18024fbb0() { ((void (*)(void *))ext::FUN_180238680)(this); } }; struct D_18024fbb0 : B_18024fbb0 { ~D_18024fbb0(); }; }
// FUNCTION: MAIN 0x18024fbb0
d2eh::D_18024fbb0::~D_18024fbb0()
{
  u64 *param_1 = (u64 *)this;
  int iVar1;
  u32 uVar2;
  *param_1 = ((u64)ext::DAT_18067f6e0);
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x5d);
  iVar1 = (int)(*(int *)(param_1 + 0x1d1));
  if (iVar1 == 0x27c) {
    uVar2 = (u32)(0xd4);
  }
  else if (iVar1 == 0x209) {
    uVar2 = (u32)(0x61);
  }
  else {
    uVar2 = (u32)(0xd5);
    if (iVar1 != 0x27d) {
      uVar2 = (u32)(0x70);
    }
  }
  ((u64(*)(s64, u32))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), (u32)(uVar2));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x236)));
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x243)));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x270));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 600)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x243));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x236));
  return;
}
