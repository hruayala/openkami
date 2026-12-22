#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesAnimal.h"
// Readable source of cSubScrFilesAnimal: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417f30(); }
// FUNCTION: MAIN 0x180418170
extern "C" void FUN_180418170(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417f30)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b2061c[]; }
// FUNCTION: MAIN 0x180419b40
extern "C" u8 FUN_180419b40(layout::cSubScrFilesAnimal *self, u32 param_2)
{
  return (u8)(((*(u32 *)(((u8 *)ext::DAT_180b2061c) + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180419be0
extern "C" u64 FUN_180419be0(s64 param_1)
{
  s64 *plVar1;
  char cVar2;
  int iVar3;
  iVar3 = (int)(0);
  plVar1 = (s64 *)((s64 *)(param_1 + -0x60));
  do {
    cVar2 = (char)((**(code **)(*plVar1 + 0x30))(plVar1,iVar3));
    if (cVar2 != '\0') {
      cVar2 = (char)((**(code **)(*plVar1 + 0x40))(plVar1,iVar3));
      if (cVar2 == '\0') {
        return (u64)(1);
      }
    }
    iVar3 = (int)(iVar3 + 1);
  } while (iVar3 < 0x14);
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b213ac[]; extern u8 DAT_180b6ac28[]; }
// FUNCTION: MAIN 0x180419c50
extern "C" u64 FUN_180419c50(layout::cSubScrFilesAnimal *self, u32 param_2)
{
  s64 lVar1;
  u8 *pbVar2;
  u64 uVar3;
  u32 uVar4;
  u64 uVar6;
  u64 uVar5;
  uVar5 = (u64)(0);
  lVar1 = (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac28)[*(*(u32 **)ext::DAT_180b6ac28)] + 0x40 + (s64)(*(u32 **)ext::DAT_180b6ac28)));
  pbVar2 = (u8 *)((u8 *)((s64)(*(u32 **)ext::DAT_180b6ac28) + lVar1 + 0x31));
  uVar6 = (u64)(uVar5);
  do {
    if ((*(u32 *)(((u8 *)ext::DAT_180b213ac) + (uVar5 >> 5) * 4) & 0x80000000U >> ((u8)uVar5 & 0x1f)) != 0) {
      if ((*pbVar2 != 0) && (pbVar2[-1] == param_2)) {
        uVar6 = (u64)((u64)((int)uVar6 + (u32)*pbVar2));
      }
      if ((pbVar2[2] != 0) && (pbVar2[1] == param_2)) {
        uVar6 = (u64)((u64)((int)uVar6 + (u32)pbVar2[2]));
      }
    }
    uVar4 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar4);
    pbVar2 = (u8 *)(pbVar2 + 4);
  } while ((int)uVar4 < 0xff);
  uVar5 = (s64)((int)uVar6 * 100) /
          (s64)
          (int)(u32)*(u16 *)(lVar1 + (s64)(int)param_2 * 2 + 4 + (s64)(*(u32 **)ext::DAT_180b6ac28));
  uVar3 = (u64)(uVar5 & 0xffffffff);
  if ((int)uVar5 < 1) {
    uVar3 = (u64)((u64)((int)uVar6 != 0));
  }
  return (u64)(uVar3);
}

namespace ext { extern u8 DAT_180b2061c[]; }
// FUNCTION: MAIN 0x180419d20
extern "C" void FUN_180419d20(layout::cSubScrFilesAnimal *self, u64 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b2061c) + ((param_2 & 0xffffffff) >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}
