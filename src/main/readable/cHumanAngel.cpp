#include "auto/d2auto.h"
#include "game/layout/cHumanAngel.h"
// Readable source of cHumanAngel: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ea10(); }
// FUNCTION: MAIN 0x1803101c0
extern "C" void FUN_1803101c0(u8 *param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  iVar2 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  if (iVar2 == 0x4ae) {
    ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x451);
LAB_1803101f7:
    ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x46b);
  }
  else {
    if (iVar2 == 0x4af) goto LAB_1803101f7;
    if (iVar2 != 0x4b0) goto LAB_180310211;
  }
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)param_1), 0x46c);
LAB_180310211:
  ((u64(*)(s64, float, char))ext::FUN_18030ea10)((s64)((s64)param_1), (float)(0.5f), '\0');
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x100);
  return;
}

namespace ext { void FUN_180310250(); }
// FUNCTION: MAIN 0x180310360
extern "C" u8 FUN_180310360(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((s64(*)(s64))ext::FUN_180310250)(param_1));
    return (u8)(uVar1);
  }
  return (u8)(0);
}

namespace ext { void FUN_18030ef50(); void FUN_180310450(); }
// FUNCTION: MAIN 0x180310380
extern "C" void FUN_180310380(layout::cHumanAngel *self)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  D2_LOCKCAS2_OR(self->m_11ec, 0x80000000);
  D2_LOCKCAS2_OR(self->m_11f4, 0x2000000);
  puVar2 = (u32 *)(self->m_e80);
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(((s64)self)), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2)), (u32)(self->m_11e0), 1, 1, 0);
  puVar2 = (u32 *)(self->m_e80);
  ((u64(*)(s64, s64, u32, u32, int, u32))ext::FUN_18030ef50)((s64)(((s64)self)), (s64)((s64)puVar2 +
                        *(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2)), (u32)(self->m_11e0), 2, 1, 0);
  ((u64(*)(s64))ext::FUN_180310450)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_18030f720(); }
// FUNCTION: MAIN 0x180310450
extern "C" float FUN_180310450(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u32 uVar7;
  s64 lVar8;
  float fVar9;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f4), 0x1000000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11f4), 0x40000000);
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  lVar8 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2) + (s64)puVar2);
  if ((*(char *)(param_1 + 0x1310) == '\0') && (*(s64 *)(param_1 + 0xf38) == lVar8)) {
    fVar9 = (float)(sinf((*(float *)(param_1 + 0xf48) / ((float)*(u16 *)(lVar8 + 4) - 1.0f)) * 6.2831855f));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         fVar9 * 3.0f + *(float *)(*(s64 *)(param_1 + 0x1268) + 0x34) + 40.0f;
  }
  ((u64(*)(s64, float, float, float, float, float))ext::FUN_18030f720)((s64)(param_1), (float)(0.0f), (float)((*(float *)(*(s64 *)(param_1 + 0x1268) + 0x34) -
                *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) - 20.0f), (float)(0.0f), 50.0f, 40.0f);
  pfVar3 = (float *)(*(float **)(param_1 + 0xa8));
  fVar9 = (float)(*pfVar3);
  fVar4 = (float)(pfVar3[1]);
  fVar5 = (float)(pfVar3[2]);
  fVar6 = (float)(pfVar3[3]);
  *(float *)(param_1 + 0x12a0) = fVar9;
  *(float *)(param_1 + 0x12a4) = fVar4;
  *(float *)(param_1 + 0x12a8) = fVar5;
  *(float *)(param_1 + 0x12ac) = fVar6;
  *(u32 *)(param_1 + 0x12b0) = *(u32 *)(param_1 + 0xb4);
  return (float)(fVar9);
}

namespace ext { void FUN_18030f340(); }
// FUNCTION: MAIN 0x180310760
extern "C" void FUN_180310760(layout::cHumanAngel *self, char param_2)
{
  u64 uVar1;
  uVar1 = (u64)(7);
  if (param_2 == '\x01') {
    uVar1 = (u64)(1);
  }
  ((u64(*)(s64, u8))ext::FUN_18030f340)((s64)(((u64)self)), (u8)(uVar1));
  return;
}
