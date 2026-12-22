#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/vt29.h"
// Readable source of vt29: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020cf90(); void FUN_1803ddf80(); void FUN_18049cde0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180371bb0
extern "C" void FUN_180371bb0(layout::vt29 *self)
{
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar2 = (char)(*(char *)(((s64)self) + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(((s64)self) + 0xe36) = 1;
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 1));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    self->m_10e0 = 1;
    if ((self->m_1120 != 0) && (uVar3 = ((u64(*)(s64))ext::FUN_18049cde0)((s64)(self->m_1120)), (char)uVar3 == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xf6, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    if (self->m_1070 != 0) {
      puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((self->m_10ec >> 0xd & 1) == 0) {
      self->m_d40 = self->m_d40 & 0xfffffeff;
    }
    self->m_10ec = self->m_10ec | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
    self->m_e72 = self->m_e72 | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(((s64)self)));
    self->m_10e4 = self->m_10e4 | 0x10;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                  (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) + (s64)puVar1)));
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(((s64)self) + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      self->m_e72 = self->m_e72 | 0x10;
      if ((self->m_10ec >> 0x12 & 1) == 0) {
        return;
      }
      self->m_e34 = 0x101;
      self->m_10ec = self->m_10ec & 0xffffffef;
      self->m_e72 = self->m_e72 & 0xffef;
      self->m_10e4 = self->m_10e4 & 0xffffffef;
      self->m_d40 = self->m_d40 & 0xfffffffd | 0x100;
      return;
    }
    fVar4 = (float)(self->m_d2c - F6RK(0.1f));
    self->m_d2c = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    *(u8 *)(((s64)self) + 0xe36) = 4;
    self->m_d40 = self->m_d40 | 2;
    (*(u32 *)&self->m_d2c) = 0;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    *(u8 *)(((s64)self) + 0xe36) = 4;
  }
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_1801bcfa0(); void FUN_1801bd6d0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180371de0
extern "C" void FUN_180371de0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  short *psVar1;
  char cVar2;
  u32 uVar3;
  d2cVec *pcVar4;
  u64 uVar5;
  s64 xo_RAX;
  float fVar6;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_88_b.w + 48);
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    if ((*(u8 *)(param_1 + 0x10ec) & 0x20) == 0) {
      uVar5 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 0));
      xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), (u64)(uVar5), 0, (float)(1.0f), (float)(0.0f), 0);
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe20)), (u64)((d2cVec *)(param_1 + 0x1100)));
    *(u32 *)(param_1 + 0xe1c) = 0;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    *(u16 *)(param_1 + 0xe42) = ((u16)uVar3 & 0x7f) + 0x3c;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      *(u32 *)(param_1 + 0xe2c) = 0x40000000;
      fVar6 = (float)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xffffff7f;
      *(float *)(param_1 + 0xe1c) = fVar6;
      *(u16 *)(param_1 + 0xe42) = 0x5a;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 0);
    }
    else if (cVar2 != '\x03') {
      return;
    }
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(0.0f), (float)(4.0f), (float)(1.0f));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xe1c))));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(fVar6), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(&local_78), 0);
    pcVar4 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_88), (u64)(&local_68), (u64)(local_58)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_88), (u64)(pcVar4));
    local_88.y = local_88.y + *(float *)(param_1 + 0xe2c);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_88));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb8) - F6RK(0.17453292f))));
    *(float *)(param_1 + 0xb8) = fVar6;
    uVar5 = (u64)(((u64(*)(s64, s64, int))ext::FUN_180168d70)((s64)(((u8 *)ext::DAT_1808909c0)), (s64)(*(u64 *)(param_1 + 0xa8)), 0));
    if ((int)uVar5 != 0) {
      return;
    }
    psVar1 = (short *)((short *)(param_1 + 0xe42));
    if (!F6RTick30()) { return; }
    *psVar1 = *psVar1 + -1;
    if (*psVar1 != 0) {
      return;
    }
    *(char *)(param_1 + 0xe36) = (char)uVar5;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0x1100)));
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x80;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1078), 1);
    return;
  }
  if ((*(u8 *)(param_1 + 0x10ec) & 0x20) == 0) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  return;
}
