#include "auto/d2auto.h"
#include "game/layout/cCockCompas.h"
// Readable source of cCockCompas: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b240[]; void FUN_18013f2e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1803fae00
extern "C" void FUN_1803fae00(layout::cCockCompas *self)
{
  D2Buf<152> d2fr_98_b;
  char cVar1;
  s64 lVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  if ((*(u16*)ext::DAT_180b6b240) != 0xc00) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_98), (u64)((u8 *)(lVar2 + 0xb0)));
    fVar4 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(local_94 + 0.7853982f)));
    if (fVar4 <= 1.5707964f) {
      if (fVar4 <= 0.0f) {
        if (fVar4 <= -1.5707964f) {
          if (-3.1415927f < fVar4) {
            self->m_70 = self->m_70 + '\x0f';
            self->m_73 = self->m_73 + -0xf;
            self->m_72 = self->m_72 + -0xf;
            self->m_71 = self->m_71 + -0xf;
          }
        }
        else {
          self->m_73 = self->m_73 + '\x0f';
          self->m_72 = self->m_72 + -0xf;
          self->m_71 = self->m_71 + -0xf;
          self->m_70 = self->m_70 + -0xf;
        }
      }
      else {
        self->m_72 = self->m_72 + '\x0f';
        self->m_73 = self->m_73 + -0xf;
        self->m_71 = self->m_71 + -0xf;
        self->m_70 = self->m_70 + -0xf;
      }
    }
    else {
      self->m_71 = self->m_71 + '\x0f';
      self->m_72 = self->m_72 + -0xf;
      self->m_73 = self->m_73 + -0xf;
      self->m_70 = self->m_70 + -0xf;
    }
    cVar3 = (char)(self->m_70);
    if (cVar3 < '\0') {
      cVar3 = (char)('\0');
    }
    else if ('p' < cVar3) {
      cVar3 = (char)('p');
    }
    self->m_70 = cVar3;
    cVar3 = (char)(self->m_71);
    if (cVar3 < '\0') {
      cVar3 = (char)('\0');
    }
    else if ('p' < cVar3) {
      cVar3 = (char)('p');
    }
    self->m_71 = cVar3;
    cVar3 = (char)(self->m_72);
    if (cVar3 < '\0') {
      cVar3 = (char)('\0');
    }
    else if ('p' < cVar3) {
      cVar3 = (char)('p');
    }
    self->m_72 = cVar3;
    cVar3 = (char)(self->m_73);
    cVar1 = (char)('\0');
    if ((-1 < cVar3) && (cVar1 = 'p', cVar3 < 'q')) {
      cVar1 = (char)(cVar3);
    }
    self->m_73 = cVar1;
    fVar4 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(0.7853982f - (*(float*)ext::DAT_180b66394))));
    fVar5 = (float)(sinf(fVar4));
    fVar6 = (float)(cosf(fVar4));
    fVar8 = (float)(self->m_50 + self->m_48);
    fVar7 = (float)(self->m_54 + self->m_4c);
    fVar5 = (float)(self->m_74 * fVar5);
    fVar6 = (float)(self->m_74 * fVar6);
    fVar9 = (float)(-fVar5);
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
    *(float *)(lVar2 + 0x54) = fVar8;
    *(float *)(lVar2 + 0x58) = fVar7;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 4));
    *(float *)(lVar2 + 0x20) = fVar6 + *(float *)(self->m_68 + 8) + fVar5;
    fVar4 = (float)(*(float *)(self->m_68 + 0xc));
    *(float *)(lVar2 + 0x54) = fVar8;
    *(float *)(lVar2 + 0x58) = fVar7;
    *(float *)(lVar2 + 0x24) = fVar9 + fVar4 + fVar6;
    fVar4 = (float)(((float)(int)self->m_71 / 127.0f) * 0.45f + 0.9f);
    *(float *)(lVar2 + 0x30) = fVar4;
    *(float *)(lVar2 + 0x2c) = fVar4;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 1));
    *(float *)(lVar2 + 0x20) = (*(float *)(self->m_68 + 8) - fVar6) - fVar5;
    fVar4 = (float)(*(float *)(self->m_68 + 0xc));
    *(float *)(lVar2 + 0x54) = fVar8;
    *(float *)(lVar2 + 0x58) = fVar7;
    *(float *)(lVar2 + 0x24) = (fVar4 - fVar9) - fVar6;
    fVar4 = (float)(((float)(int)self->m_73 / 127.0f) * 0.45f + 0.9f);
    *(float *)(lVar2 + 0x30) = fVar4;
    *(float *)(lVar2 + 0x2c) = fVar4;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 3));
    *(float *)(lVar2 + 0x20) = (*(float *)(self->m_68 + 8) - fVar6) + fVar5;
    fVar4 = (float)(*(float *)(self->m_68 + 0xc));
    *(float *)(lVar2 + 0x54) = fVar8;
    *(float *)(lVar2 + 0x58) = fVar7;
    *(float *)(lVar2 + 0x24) = (fVar4 - fVar9) + fVar6;
    fVar4 = (float)(((float)(int)self->m_72 / 127.0f) * 0.45f + 0.9f);
    *(float *)(lVar2 + 0x30) = fVar4;
    *(float *)(lVar2 + 0x2c) = fVar4;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 2));
    *(float *)(lVar2 + 0x20) = (fVar6 + *(float *)(self->m_68 + 8)) - fVar5;
    fVar4 = (float)(*(float *)(self->m_68 + 0xc));
    *(float *)(lVar2 + 0x54) = fVar8;
    *(float *)(lVar2 + 0x58) = fVar7;
    *(float *)(lVar2 + 0x24) = (fVar9 + fVar4) - fVar6;
    fVar4 = (float)(((float)(int)self->m_70 / 127.0f) * 0.45f + 0.9f);
    *(float *)(lVar2 + 0x30) = fVar4;
    *(float *)(lVar2 + 0x2c) = fVar4;
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(((s64)self) + 8));
  }
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1803f6810(); }
// FUNCTION: MAIN 0x1803fb230
extern "C" float FUN_1803fb230(layout::cCockCompas *self)
{
  u64 uVar1;
  s64 lVar2;
  float fVar3;
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  *(u32 *)(((s64)self) + 0x70) = 0;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 1);
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  uVar1 = (u64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(((s64)self) + 8), 0));
  (*(u64 *)&self->m_68) = uVar1;
  lVar2 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(((s64)self) + 8), 4));
  fVar3 = (float)((*(float *)(lVar2 + 8) - *(float *)(self->m_68 + 8)) * 0.75f);
  self->m_74 = fVar3;
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; void FUN_1801b8260(); void FUN_1803f3260(); }
extern "C" void FUN_1803fb2b0(layout::cCockCompas *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
