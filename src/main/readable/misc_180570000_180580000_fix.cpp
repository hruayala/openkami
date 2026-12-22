#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180570000_180580000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807c8100[]; extern u8 DAT_180b205c0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); }
// NONMATCHING: Register allocation and save layout differ in the slot dispatch and final CAS
// FUNCTION: MAIN 0x180575cb0
extern "C" void FUN_180575cb0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  s64 lVar8;
  s64 *plVar9;
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar8 + 0x81c), 0xfdffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x81c), 0xfeffffff);
  lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)(lVar8 + 0x81c) & 0x200000) == 0) {
    puVar3 = *(u8 **)ext::DAT_1807a8cb0;
    u8 *slots = puVar3 + 0x20;
    iVar6 = (*(int (**)(u8*, int))(*(s64 *)slots + 0x10))(slots, -1);
    if (-1 < iVar6) {
      uVar7 = (*(u32 (**)(u8*))(*(s64 *)slots + 8))(slots);
      plVar9 = (s64 *)((s64 *)((s64)iVar6 * 0x70 + *(s64 *)(puVar3 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar9));
      if (plVar9[3] != 0) {
        plVar9[3] = 0;
      }
      lVar8 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807c8100)), (int)(uVar7)));
      plVar9[3] = lVar8;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar9));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar9));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar6));
    lVar8 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0x81c), 0x200000);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
