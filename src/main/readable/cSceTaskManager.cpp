#include "auto/d2auto.h"
#include "game/layout/cSceTaskManager.h"
// Readable source of cSceTaskManager: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806af5e0[]; void FUN_1801630e0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x1803f16c0
extern "C" u64 * FUN_1803f16c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806af5e0);
  ((u64(*)(u64 *))ext::FUN_1801630e0)((u64 *)(param_1 + 5));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x80);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x180456250
extern "C" u32 FUN_180456250(layout::cSceTaskManager *self, int param_2)
{
  int *piVar1;
  s64 lVar2;
  int iVar3;
  if (param_2 < 0) {
    iVar3 = (int)(2);
    if (self->m_1c > 2) {
      lVar2 = (s64)(2);
      piVar1 = (int *)((int *)(self->m_08 + 0xe8));
      do {
        if (((short)piVar1[2] == 0) && (*piVar1 == 0x6d6d6d6d)) {
          return (u32)(iVar3);
        }
        iVar3 = (int)(iVar3 + 1);
        lVar2 = (s64)(lVar2 + 1);
        piVar1 = (int *)(piVar1 + 0x1c);
      } while (lVar2 < (s64)(u64)self->m_1c);
    }
  }
  else if (param_2 < (int)(u32)self->m_1c) {
    if ((*(short *)((s64)param_2 * 0x70 + 0x10 + self->m_08) == 0) &&
       (*(int *)((s64)param_2 * 0x70 + 8 + self->m_08) == 0x6d6d6d6d)) {
      return (u32)(param_2);
    }
  }
  return (u32)(0xffffffff);
}
