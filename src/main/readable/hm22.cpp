#include "auto/d2auto.h"
#include "game/layout/hm22.h"
// Readable source of hm22: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180321150(); }
// FUNCTION: MAIN 0x180321260
extern "C" u8 FUN_180321260(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((s64(*)(s64))ext::FUN_180321150)(param_1));
    return (u8)(uVar1);
  }
  return (u8)(0);
}

namespace ext { void FUN_180321280(); }
// FUNCTION: MAIN 0x180321380
extern "C" void FUN_180321380(layout::hm22 *self)
{
  if (self->m_1258 == 0x100) {
    ((u64(*)(layout::hm22 *))ext::FUN_180321280)(self);
    return;
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18030eef0(); void FUN_18030f230(); void FUN_18030fae0(); void FUN_1804aa840(); }
// FUNCTION: MAIN 0x1803213a0
extern "C" float FUN_1803213a0(s64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (param_1[0x243] != 0) {
    ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  }
  (**(code **)(*param_1 + 0x98))(param_1,7);
  *(u8 *)(param_1 + 600) = 4;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x200000);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x465, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe3c) = 0x14000a;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1803214a6;
  if (*(short *)((s64)param_1 + 0xe3c) != 0) {
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
  }
  if (*(short *)((s64)param_1 + 0xe3e) != 0) {
    *(short *)((s64)param_1 + 0xe3e) = *(short *)((s64)param_1 + 0xe3e) + -1;
  }
  ((u64(*)(s64, float, char))ext::FUN_18030eef0)((s64)((s64)param_1), (float)(((float)(int)*(short *)((s64)param_1 + 0xe3c) * 0.5f) / 10.0f + 0.5f), '\x01');
LAB_1803214a6:
  xo_XMM0_Da = (float)(((float(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x83, 5, (float)(1.0f), 0.0f, 0));
  fVar3 = (float)(xo_XMM0_Da);
  if ((*(short *)((s64)param_1 + 0xe3e) == 0) && (fVar3 = *(float *)(param_1 + 0x25f), 10.0f < fVar3)) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18030fae0)((s64)((s64)param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar3);
}
