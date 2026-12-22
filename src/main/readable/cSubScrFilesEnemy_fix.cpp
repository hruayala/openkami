#include "auto/d2auto.h"
// Readable source of cSubScrFilesEnemy: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806711c8[]; extern u8 DAT_1809a8c40[]; void FUN_180140490(); void FUN_1801be040(); void FUN_1803eb840(); }
// FUNCTION: MAIN 0x18041b160
extern "C" void FUN_18041b160(u64 *param_1, u64 param_2)
{
  u32 uVar1;
  u64 uVar2;
  u8 *this_;
  param_1[2] = param_2;
  uVar1 = (u32)(((u32(*)(int))ext::FUN_180140490)(5));
  uVar2 = (u64)(((s64(*)(int, u64))ext::FUN_1803eb840)((int)(uVar1), (u64)(((u8 *)ext::DAT_1809a8c40))));
  *param_1 = uVar2;
  this_ = ((u8* (*)(u32, u32, u32))ext::FUN_1801be040)(0x18, 0, 0);
  uVar2 = (u64)(0);
  if (this_ != (u8 *)0x0) {
    uVar2 = (u64)(((u64(*)(u64))(*(void **)ext::DAT_1806711c8))((u64)(this_)));
  }
  param_1[3] = uVar2;
  *(u32 *)(param_1 + 1) = 0;
  return;
}

namespace ext { extern u8 DAT_1806711a8[]; extern u8 DAT_18079a4b0[]; void FUN_1801af560(); }
// FUNCTION: MAIN 0x18041b270
extern "C" bool FUN_18041b270(u64 *param_1)
{
  u64 uVar1;
  bool bVar2;
  D2Buf<8> local_res8_b; u8 *const local_res8 = (u8 *)local_res8_b.w;
  uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 1))));
  bVar2 = (bool)((int)uVar1 == 0);
  if ((bVar2) && (*(char *)(param_1 + 4) != '\x01')) {
    ((u64(*)(u64, u64, u64, s32, u64))(*(void **)ext::DAT_1806711a8))((u64)((u8 *)param_1[3]), (u64)(local_res8), (u64)(*param_1), 0, 0);
  }
  *(bool *)(param_1 + 4) = bVar2;
  return (bool)(bVar2);
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140ec0(); void FUN_1801af560(); }
// FUNCTION: MAIN 0x18041b2d0
extern "C" bool FUN_18041b2d0(u64 *param_1)
{
  u64 uVar1;
  bool bVar2;
  uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 1))));
  bVar2 = (bool)((int)uVar1 == 0);
  if ((bVar2) && (*(char *)((s64)param_1 + 0xc) != (char)bVar2)) {
    ((u64(*)(void*, int, void*, int, int))ext::FUN_180140ec0)(ext::DAT_180792020, 4, (void*)*param_1, 0, 0);
  }
  *(bool *)((s64)param_1 + 0xc) = bVar2;
  return (bool)(bVar2);
}

namespace ext { extern u8 DAT_180b20470[]; void FUN_1801b4a00(); }
// NONMATCHING: difftest VERIFIED with signed byte input
// FUNCTION: MAIN 0x18041bd40
extern "C" void FUN_18041bd40(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  int iVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x7a));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0x33));
  iVar3 = *reinterpret_cast<const signed char*>(ext::DAT_180b20470);
  *(int *)(lVar2 + 0x74) = (int)cVar1 / 0x14 + 1;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0x39));
  *(int *)(lVar2 + 0x74) = (iVar3 + -1) / 0x14 + 1;
  return;
}
