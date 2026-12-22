#include "auto/d2auto.h"
#include "game/layout/espEmitter.h"
// Readable source of espEmitter: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180140500(); void FUN_18018c810(); void FUN_18018c8b0(); void FUN_18018cc20(); void FUN_18018cdd0(); void FUN_1801bc8e0(); }
// FUNCTION: MAIN 0x1801944b0
extern "C" void FUN_1801944b0(layout::espEmitter *self)
{
  D2Buf<136> d2fr_88_b;
  short sVar1;
  u8 *pcVar2;
  u8 *psVar3;
  u32 &local_88 = *(u32 *)((u8 *)d2fr_88_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_88_b.w + 4);
  u32 &local_80 = *(u32 *)((u8 *)d2fr_88_b.w + 8);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_88_b.w + 48);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_88_b.w + 64);
  if (((self->m_118 != 0) && (-1 < self->m_1aa)) &&
     (sVar1 = self->m_1aa + -2, self->m_1aa = sVar1, sVar1 < 1)) {
    (*(u16 *)&self->m_1aa) = 0;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_88), (float)(self->m_13c), (float)(self->m_140), (float)(self->m_144), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(self->m_120 + 0x50)));
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_48), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_88), (u64)(local_48));
    (*(u32 *)&self->m_13c) = local_88;
    (*(u32 *)&self->m_144) = local_80;
    (*(u32 *)&self->m_140) = local_84;
    ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(((s64)self)), (u64)(local_68));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    psVar3 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(((s64)self))));
    ((u64(*)(float *, u64, char))ext::FUN_1801bc8e0)((float *)((float *)local_78), (u64)(psVar3), '\0');
    ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(local_68));
    ((u64(*)(s64, u64))ext::FUN_18018cdd0)((s64)(((s64)self)), (u64)(local_78));
    ((u64(*)(s64, s64))ext::FUN_18018cc20)((s64)(((s64)self)), 0);
    (*(u64 *)&self->m_118) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_180140500(); void FUN_18018c810(); }
// FUNCTION: MAIN 0x1801947a0
extern "C" void FUN_1801947a0(layout::espEmitter *self)
{
  D2Buf<56> d2fr_38_b;
  s64 lVar1;
  float fVar2;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(((s64)self)), (u64)(&local_38));
  lVar1 = (s64)(self->m_110);
  if (*(int *)(lVar1 + 0x1a0) == 0) {
    fVar2 = (float)(0.0f);
  }
  else {
    fVar2 = (float)((self->m_1a0 - (float)(int)self->m_1a6) /
            (float)*(int *)(lVar1 + 0x1a0));
  }
  if (*(float *)(lVar1 + 0x1c0) <= fVar2) {
    self->m_148 = *(float *)(lVar1 + 0x1c4) * self->m_148;
    self->m_14c = *(float *)(lVar1 + 0x1c8) * self->m_14c;
    self->m_150 = *(float *)(lVar1 + 0x1cc) * self->m_150;
    local_38.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.x));
    local_38.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.y));
    local_38.z = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.z));
  }
  if (*(float *)(lVar1 + 0x1b0) <= fVar2) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(self->m_148), (float)(self->m_14c), (float)(self->m_150), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(&local_38), (u64)(&local_38), (u64)(local_28));
    local_38.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.x));
    local_38.y = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.y));
    local_38.z = ((float(*)(float))ext::FUN_18013f2e0)((float)(local_38.z));
  }
  ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(&local_38));
  return;
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670690[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_18018c7c0(); void FUN_18018cfb0(); }
extern "C" void FUN_180194bb0(layout::espEmitter *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180195ec0(); void FUN_1801bd6d0(); void FUN_1801bd6e0(); }
// FUNCTION: MAIN 0x180197750
extern "C" void FUN_180197750(layout::espEmitter *self, s64 param_2)
{
  int *piVar1;
  int xo_EAX;
  int iVar2;
  short sVar3;
  piVar1 = (int *)((int *)(((s64)self) + 0x240));
  if (*(char *)(self->m_110 + 0x28e) == '\0') {
    iVar2 = (int)(((u32(*)())ext::FUN_1801bd6d0)());
  }
  else {
    xo_EAX = (int)(((u64(*)(int *))ext::FUN_1801bd6e0)((int *)(piVar1)));
    iVar2 = (int)(xo_EAX);
  }
  *piVar1 = iVar2;
  sVar3 = (short)(0);
  if ((self->m_244 != 0) && (sVar3 = self->m_244 - (short)(s64)self->m_248, sVar3 == 0
     )) {
    sVar3 = (short)(1);
  }
  ((u64(*)(s64, s64, u32 *, s64, u16, u64, u64, u32, u32, u16, u32, int, u16))ext::FUN_180195ec0)((s64)(param_2), (s64)(((s64)self)), (u32 *)((*(u32 * *)&self->m_110)), (s64)(((s64)self) + 0x1c0), (u16)(self->m_1ae), (u64)((*(u64 *)&self->m_120)), (u64)(self->m_128), (u32)(self->m_130), (u32)(self->m_138), (u16)(self->m_1ac), (u32)(self->m_134), (int)(*piVar1), (u16)(sVar3));
  *(u32 *)(param_2 + 0x130) = self->m_24c;
  return;
}
