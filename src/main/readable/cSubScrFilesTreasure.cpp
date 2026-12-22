#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesTreasure.h"
// Readable source of cSubScrFilesTreasure: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417f70(); }
// FUNCTION: MAIN 0x18041817c
extern "C" void FUN_18041817c(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417f70)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b20628[]; }
// FUNCTION: MAIN 0x180421b80
extern "C" u8 FUN_180421b80(layout::cSubScrFilesTreasure *self, u32 param_2)
{
  return (u8)(((*(u32 *)(((u8 *)ext::DAT_180b20628) + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180421c20
extern "C" u64 FUN_180421c20(s64 param_1)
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
  } while (iVar3 < 0x24);
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b20628[]; }
// FUNCTION: MAIN 0x180421ce0
extern "C" void FUN_180421ce0(layout::cSubScrFilesTreasure *self, u64 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b20628) + ((param_2 & 0xffffffff) >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}
