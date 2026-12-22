#include "auto/d2auto.h"
#include "game/layout/espEmitter02.h"
// Readable source of espEmitter02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180193960
extern "C" u64 FUN_180193960(layout::espEmitter02 *self)
{
  s64 lVar1;
  lVar1 = (s64)(self->m_110);
  self->m_250 = *(u32 *)(lVar1 + 0x248);
  self->m_254 = *(u32 *)(lVar1 + 0x24c);
  self->m_258 = *(u32 *)(lVar1 + 0x250);
  self->m_25c = 1.0f - *(float *)(lVar1 + 0x254);
  self->m_264 = *(u8 *)(lVar1 + 0x27c);
  return (u64)(1);
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180140500(); void FUN_180140530(); void FUN_180140560(); void FUN_18018c8b0(); void FUN_18018c940(); void FUN_18018c980(); void FUN_18018cc20(); void FUN_18018cdc0(); void FUN_1801bc8e0(); }
// FUNCTION: MAIN 0x180194300
extern "C" void FUN_180194300(layout::espEmitter02 *self)
{
  D2Buf<216> d2fr_d8_b;
  short sVar1;
  u8 *pcVar2;
  u8 *pcVar3;
  u32 &local_d8 = *(u32 *)((u8 *)d2fr_d8_b.w);
  u32 &local_d4 = *(u32 *)((u8 *)d2fr_d8_b.w + 4);
  u32 &local_d0 = *(u32 *)((u8 *)d2fr_d8_b.w + 8);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_d8_b.w + 16);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_d8_b.w + 32);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_d8_b.w + 48);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_d8_b.w + 64);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_d8_b.w + 128);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_d8_b.w + 144);
  if (((self->m_118 != 0) && (-1 < self->m_1aa)) &&
     (sVar1 = self->m_1aa + -2, self->m_1aa = sVar1, sVar1 < 1)) {
    (*(u16 *)&self->m_1aa) = 0;
    pcVar2 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_98), (u64)(pcVar2));
    if (self->m_118 != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(self->m_118 + 0x50)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(local_98), (u64)(local_48), (u64)(local_98));
      ((u64(*)(s64, u64))ext::FUN_18018cdc0)((s64)(((s64)self)), (u64)(local_98));
    }
    ((float *(*)(s64, float *))ext::FUN_18018c940)((s64)(((s64)self)), (float *)(local_b8));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_c8));
    ((u64(*)(float *, u64, char))ext::FUN_1801bc8e0)((float *)((float *)local_c8), (u64)((u8 *)local_98), '\0');
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_a8));
    ((u64(*)(s64, u64))ext::FUN_180140530)((s64)(((s64)self)), (u64)(local_b8));
    ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(local_c8));
    ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(((s64)self)), (u64)(local_a8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_d8), (float)(self->m_13c), (float)(self->m_140), (float)(self->m_144), (float)(1.0f));
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_98), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_d8), (u64)(local_98));
    (*(u32 *)&self->m_13c) = local_d8;
    (*(u32 *)&self->m_144) = local_d0;
    (*(u32 *)&self->m_140) = local_d4;
    ((u64(*)(s64, s64))ext::FUN_18018cc20)((s64)(((s64)self)), 0);
    (*(u64 *)&self->m_118) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_180140500(); void FUN_18018c810(); void FUN_180193550(); }
extern "C" void FUN_180194610(layout::espEmitter02 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
