#include "auto/d2auto.h"
#include "game/layout/ut33.h"
#include "game/F6Rd.h"
// Readable source of ut33: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18057dcd0(); }
extern "C" u64 FUN_18057dd50(layout::ut33 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18045c240(); void FUN_18057e020(); }
// FUNCTION: MAIN 0x18057ddf0
extern "C" void FUN_18057ddf0(layout::ut33 *self)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  float fVar6;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    self->m_d40 = self->m_d40 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
    *puVar1 = *puVar1 | 1;
    cVar2 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar3 + 0xa8)), 0x14));
    if (cVar2 == '\0') {
      self->m_d40 = self->m_d40 | 2;
      puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      return;
    }
    self->m_d77 = 0x88;
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(u8 **)(lVar3 + 0xa8)));
    local_24 = (float)(local_24 + 10.0f);
    uVar4 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)((*(u64 *)&self->m_1070)), (u64)(local_18), (u64)(((u8 *)ext::DAT_180b66380)), (u64)(local_28), 0, 0));
    uVar5 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)((*(u64 *)&self->m_1070)), (u64)(local_18), (u64)(local_28), (u64)(((u8 *)ext::DAT_180b66380)), 0, 0));
    if ((int)uVar4 == 0) {
      if ((int)uVar5 == 0) {
        fVar6 = (float)(1.0f);
      }
      else {
        fVar6 = (float)(0.1f);
      }
    }
    else {
      fVar6 = (float)(0.3f);
    }
    self->m_d2c =
         (fVar6 - self->m_d2c) * F6RAppr(0.2f) + self->m_d2c;
    if ((self->m_e34 == '\x01') && (self->m_e35 == '\0')) {
      ((u64(*)(s64))ext::FUN_18057e020)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  }
  return;
}
