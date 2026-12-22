#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180160000_180170000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711c8[]; extern u8 DAT_1809a8c40[]; void FUN_180140490(); void FUN_1801be040(); void FUN_1803eb840(); }
// NONMATCHING: operator new(size,0,0) with EH frame and imported Texture-like ctor
// FUNCTION: MAIN 0x180160150
extern "C" void FUN_180160150(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u32 uVar1;
  u64 uVar2;
  param_1[2] = param_2;
  uVar1 = (u32)(((u32(*)(int))ext::FUN_180140490)(10));
  uVar2 = (u64)(((s64(*)(int, u64))ext::FUN_1803eb840)((int)(uVar1), (u64)(((u8 *)ext::DAT_1809a8c40))));
  *param_1 = uVar2;
  u8* this_ = ((u8*(*)(u64, u32, u32))ext::FUN_1801be040)(0x18, 0, 0);
  uVar2 = (u64)(0);
  if (this_ != (u8 *)0x0) {
    uVar2 = (u64)(((u64(*)(u64))(*(void **)ext::DAT_1806711c8))((u64)(this_)));
  }
  param_1[3] = uVar2;
  *(u32 *)(param_1 + 1) = 0;
  *(u32 *)((s64)param_1 + 0x24) = 0;
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180896c70[]; extern u8 DAT_180896c74[]; extern u8 DAT_180b661e0[]; void FUN_180475590(); }
// FUNCTION: MAIN 0x1801697b0
extern "C" void FUN_1801697b0(u64 *param_1, float param_2, float param_3, float param_4)
{
  d2cVec *pcVar1;
  d2cVec local_68;
  d2cVec local_58;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  local_68.w = ((*(float*)ext::DAT_180896c74) - (*(float*)ext::DAT_180896c70)) * param_4 + (*(float*)ext::DAT_180896c70);
  local_68.x = param_2;
  local_68.y = param_3;
  pcVar1 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64, u64))ext::FUN_180475590)((u64)(((u8 *)ext::DAT_180b661e0)), (u64)(local_48), (u64)(&local_68)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar1));
  *param_1 = (*(u64 *)((u8 *)&local_58 + 0));
  param_1[1] = (*(u64 *)((u8 *)&local_58 + 8));
  return;
}
