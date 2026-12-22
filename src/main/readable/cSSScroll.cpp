#include "auto/d2auto.h"
// Readable source of cSSScroll: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_180411fe0(); }
// FUNCTION: MAIN 0x180410830
extern "C" void FUN_180410830(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  int iVar3;
  int iVar4;
  iVar4 = (int)(0);
  do {
    iVar3 = (int)(*(char *)(param_1 + 0xd2) + -1 + iVar4);
    if (iVar3 < 0) {
      iVar3 = (int)(0);
    }
    else if (iVar3 >= *(char *)(param_1 + 0x17c)) {
      iVar3 = (int)(*(char *)(param_1 + 0x17c) + -1);
    }
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(iVar4 + 7)));
    *(short *)(lVar1 + 0x78) = (short)iVar3 + 0x2000;
    lVar1 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), (u8)((char)iVar4 + '0')));
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(iVar4 + 0x30)));
    *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar1 + 0xc);
    ((u64(*)(s64 *, int, u32))ext::FUN_180411fe0)((s64 *)((s64 *)param_1), (int)(iVar4), (u32)(iVar3));
    iVar4 = (int)(iVar4 + 1);
  } while (iVar4 < 7);
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_180411fe0(); }
// FUNCTION: MAIN 0x1804108f0
extern "C" void FUN_1804108f0(s64 param_1, int param_2, int param_3)
{
  s64 lVar1;
  s64 lVar2;
  if (param_3 < 0) {
    param_3 = (int)(0);
  }
  else if (*(char *)(param_1 + 0x17c) <= param_3) {
    param_3 = (int)(*(char *)(param_1 + 0x17c) + -1);
  }
  lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(param_2 + 7)));
  *(short *)(lVar1 + 0x78) = (short)param_3 + 0x2000;
  lVar1 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), (u8)((char)param_2 + '0')));
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(param_2 + 0x30)));
  *(u32 *)(lVar2 + 0x24) = *(u32 *)(lVar1 + 0xc);
  ((u64(*)(s64 *, int, u32))ext::FUN_180411fe0)((s64 *)((s64 *)param_1), (int)(param_2), (u32)(param_3));
  return;
}

namespace ext { void FUN_1801b48e0(); }
// FUNCTION: MAIN 0x1804109b0
extern "C" float FUN_1804109b0(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  lVar1 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x32));
  lVar2 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x31));
  return (float)(*(float *)(lVar1 + 0xc) - *(float *)(lVar2 + 0xc));
}
