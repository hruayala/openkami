#include "auto/d2auto.h"

extern "C" void FUN_180199660(s64 param_1, s64 *param_2);

// NONMATCHING: list traversal and coalescing use different base registers, scheduling and a saved register.
// FUNCTION: MAIN 0x180199660
extern "C" void FUN_180199660(s64 param_1, s64 *param_2)
{
  s64 *plVar1;
  s64 lVar2;
  u64 *puVar3;
  s64 *plVar4;
  s64 *plVar5;
  plVar1 = (s64 *)((s64 *)(param_1 + 0x4480));
  if (plVar1 != (s64 *)0x0) {
    plVar4 = (s64 *)(plVar1);
    do {
      plVar5 = (s64 *)(plVar4);
      if ((u64)param_2[3] < (u64)plVar5[3]) {
        lVar2 = (s64)(*plVar5);
        *param_2 = lVar2;
        param_2[1] = (s64)plVar5;
        *(s64 **)(lVar2 + 8) = param_2;
        *plVar5 = (s64)param_2;
        goto LAB_1801996a8;
      }
      plVar4 = (s64 *)((s64 *)plVar5[1]);
    } while ((s64 *)plVar5[1] != (s64 *)0x0);
    plVar5[1] = (s64)param_2;
    *param_2 = (s64)plVar5;
    param_2[1] = 0;
  }
LAB_1801996a8:
  lVar2 = (s64)(*(s64 *)(param_1 + 0x4488));
  plVar4 = (s64 *)(plVar1);
  while( true ) {
    if (lVar2 == 0) {
      return;
    }
    puVar3 = (u64 *)((u64 *)plVar4[1]);
    if ((u64)*(u16 *)(plVar4 + 4) * 0x10 + plVar4[3] == puVar3[3]) {
      *(u16 *)(plVar4 + 4) = *(u16 *)(plVar4 + 4) + *(short *)(puVar3 + 4);
      if ((u64 *)puVar3[1] != (u64 *)0x0) {
        *(u64 *)puVar3[1] = *puVar3;
      }
      plVar4[1] = puVar3[1];
      plVar4 = (s64 *)(plVar1);
      if (*(short *)((s64)puVar3 + 0x12) == 0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        *(u32 *)(puVar3 + 2) = 0;
        *(u32 *)(puVar3 + 4) = 0;
        puVar3[3] = 0;
      }
    }
    plVar4 = (s64 *)((s64 *)plVar4[1]);
    if (plVar4 == (s64 *)0x0) break;
    lVar2 = (s64)(plVar4[1]);
  }
  return;
}
