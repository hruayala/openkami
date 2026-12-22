#include "auto/d2auto.h"
#include "game/layout/cDogMakimono.h"
#include "game/F6Rd.h"
// Readable source of cDogMakimono: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8be0[]; extern u8 DAT_180af7578[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020df90(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x180488720
extern "C" u8 FUN_180488720(layout::cDogMakimono *self)
{
  u64 uVar1;
  s64 xo_RAX;
  int iVar2;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_d40 = self->m_d40 | 3;
  iVar2 = (int)(0);
  if (self->m_d75 != '\0') {
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(iVar2)));
      iVar2 = (int)(iVar2 + 1);
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0xa00000;
    } while (iVar2 < (int)(u32)(*(u8 *)&self->m_d75));
  }
  ((u64(*)(s64, u64))ext::FUN_18020df90)((s64)(((s64)self)), (u64)(CONCAT44((*(u32*)ext::DAT_1807a8be0),(*(u32*)ext::DAT_180af7578))));
  self->m_d84 = 7;
  self->m_d70 = 10;
  self->m_d8c = 2;
  self->m_1070 = 0;
  self->m_e34 = 0;
  self->m_e36 = 0;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18035a780(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1804887f0
extern "C" void FUN_1804887f0(s64 *param_1)
{
  D2Buf<72> d2fr_48_b;
  char cVar1;
  int iVar2;
  s64 xo_RAX;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe34));
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  else if (cVar1 == '\x01') {
    if (*(char *)((s64)param_1 + 0xe36) != '\0') {
      if (0.0f < *(float *)(param_1 + 0x20e)) {
        *(float *)(param_1 + 0x20e) = *(float *)(param_1 + 0x20e) - F6RK(1.0f);   // F6: countdown in 30 Hz frames
      }
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    }
  }
  else if (cVar1 == '\x04') {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.4f), (float)(0.4f), (float)(0.0f), (float)(1.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 6));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)(xo_RAX + 0xc0)), (u64)(local_48));
  iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar2 == 0x3df) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(23.0f), (float)(6.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(u8 **)(xo_RAX + 0xa0)), (u64)(local_38));
  }
  if (*(char *)((s64)param_1 + 0xe36) == '\x02') {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
