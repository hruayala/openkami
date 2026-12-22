#include "auto/d2auto.h"
#include "game/layout/em7e.h"
// Readable source of em7e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180238df0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802595a0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d6920
extern "C" void FUN_1802d6920(s64 *param_1)
{
  float fVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 lVar4;
  char xo_AL;
  char xo_AL_00;
  u64 uVar5;
  switch(*(char *)((s64)param_1 + 0xe36)) {
  case '\0':
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar5 = (u64)((u64)puVar2[*puVar2]);
    if ((*(u32 *)(param_1 + 0x1c7) & 0xf000000) == 0x1000000) {
      lVar3 = (s64)(*(s64 *)(uVar5 + 0x4f0 + (s64)puVar2));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x4d0 + (s64)puVar2));
    }
    else {
      lVar3 = (s64)(*(s64 *)(uVar5 + 0x4e0 + (s64)puVar2));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x4c0 + (s64)puVar2));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + lVar4), (u64)(lVar3 + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  case '\x01':
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    if (32.0f <= *(float *)(param_1 + 0x1e9)) {
      *(u32 *)(param_1 + 0x211) = *(u32 *)(param_1 + 0x211) | 3;
      *(u8 *)((s64)param_1 + 0x10c1) = 0;
    }
    if (*(float *)(param_1 + 0x1e9) <= 30.0f) {
      ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.10471976f));
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case '\x02':
    if ((*(u32 *)(param_1 + 0x1c7) & 0xf000000) == 0x1000000) {
      *(u32 *)(param_1 + 0x252) = 0x41a00000;
    }
    else {
      *(u32 *)(param_1 + 0x252) = 0x42340000;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case '\x03':
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    fVar1 = (float)(*(float *)(param_1 + 0x252));
    *(float *)(param_1 + 0x252) = fVar1 - *(float *)(param_1 + 0x210);
    if (fVar1 - *(float *)(param_1 + 0x210) <= 0.0f) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case '\x04':
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    uVar5 = (u64)((u64)puVar2[*puVar2]);
    if ((*(u32 *)(param_1 + 0x1c7) & 0xf000000) == 0x1000000) {
      lVar3 = (s64)(*(s64 *)(uVar5 + 0x4f8 + (s64)puVar2));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x4d8 + (s64)puVar2));
    }
    else {
      lVar3 = (s64)(*(s64 *)(uVar5 + 0x4e8 + (s64)puVar2));
      lVar4 = (s64)(*(s64 *)(uVar5 + 0x4c8 + (s64)puVar2));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + lVar4), (u64)(lVar3 + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0x10c1) = 0;
  case '\x05':
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      ((u64(*)(s64 *))ext::FUN_1802595a0)((s64 *)(param_1));
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x180353260
extern "C" u64 FUN_180353260(layout::em7e *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em7e *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}
