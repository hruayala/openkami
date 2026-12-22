#include "auto/d2auto.h"
#include "game/layout/cSubScrMap.h"
// Readable source of cSubScrMap: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2b4[]; void FUN_1801b8260(); void FUN_1804285d0(); void FUN_1804286e0(); void FUN_1804324b0(); void FUN_180432530(); void FUN_1804325a0(); void FUN_180432660(); }
// FUNCTION: MAIN 0x180426ee0
extern "C" void FUN_180426ee0(layout::cSubScrMap *self)
{
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  if (*(char *)(((s64)self) + 0x50) != '\x01') {
    return;
  }
  if (self->m_08 != 0) {
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 0x18));
  }
  lVar3 = (s64)(self->m_b8);
  if (((*(u64*)ext::DAT_180b6b2b4) >> 0x1c & 1) == 0) {
    if ((lVar3 != 0) && (self->m_c0 != 0)) {
      *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffffd;
      puVar1 = (u32 *)((u32 *)(self->m_c0 + 0xd40));
      *puVar1 = *puVar1 & 0xfffffffd;
    }
  }
  else if ((lVar3 != 0) && (self->m_c0 != 0)) {
    *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) | 2;
    puVar1 = (u32 *)((u32 *)(self->m_c0 + 0xd40));
    *puVar1 = *puVar1 | 2;
  }
  ((u64(*)(s64))ext::FUN_1804286e0)((s64)(((s64)self)));
  if (self->m_08 != 0) {
    cVar2 = (char)(*(char *)(((s64)self) + 0x51));
    if (cVar2 == '\0') {
      ((u64(*)(s64))ext::FUN_180432660)((s64)(((s64)self)));
    }
    else {
      if (cVar2 == '\x01') {
        ((u64(*)(s64))ext::FUN_1804325a0)((s64)(((s64)self)));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(((s64)self)));
        return;
      }
      if (cVar2 == '\x02') {
        ((u64(*)(s64))ext::FUN_180432530)((s64)(((s64)self)));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(((s64)self)));
        return;
      }
      if (cVar2 == '\x03') {
        ((u64(*)(s64))ext::FUN_1804324b0)((s64)(((s64)self)));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(((s64)self)));
        return;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1804285d0)((s64)(((s64)self)));
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; void FUN_1801af560(); }
// FUNCTION: MAIN 0x18042e4c0
extern "C" u8 FUN_18042e4c0(s64 param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(int *)(param_1 + 0x128) != 0) {
    xin_RAX = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x128))));
    if ((int)xin_RAX == 0) {
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_1801afc90(); void FUN_18042ba10(); }
// FUNCTION: MAIN 0x18042e7d0
extern "C" void FUN_18042e7d0(s64 param_1, u64 param_2)
{
  u32 uVar1;
  ((u64(*)(u64))ext::FUN_18042ba10)((u64)(param_1));
  *(u8 *)(param_1 + 0x1b2) = 0;
  uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)(param_2), (u64 *)(param_1 + 0xa0), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, 0, 0, 0));
  *(u32 *)(param_1 + 0x128) = uVar1;
  return;
}

namespace ext { extern u8 DAT_1809a8c40[]; void FUN_1803eb940(); void FUN_18042ba10(); }
// FUNCTION: MAIN 0x18042e830
extern "C" void FUN_18042e830(s64 param_1, u64 param_2, u32 param_3)
{
  u32 uVar1;
  ((u64(*)(u64))ext::FUN_18042ba10)((u64)(param_1));
  *(u8 *)(param_1 + 0x1b2) = 1;
  uVar1 = (u32)(((u64(*)(u64, u64 *, u64, u8, u32))ext::FUN_1803eb940)((u64)(param_2), (u64 *)(param_1 + 0xa0), (u64)(((u8 *)ext::DAT_1809a8c40)), (u8)(param_3), 0));
  *(u32 *)(param_1 + 0x128) = uVar1;
  return;
}

namespace ext { extern u8 DAT_1806b1a80[]; extern u8 DAT_1806b1a82[]; extern u8 DAT_1806b1a83[]; extern u8 DAT_1806b1ac0[]; extern u8 DAT_1806b1ac2[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b240[]; void FUN_1803ee720(); void FUN_18042bbb0(); void FUN_18042e2c0(); }
// FUNCTION: MAIN 0x180431720
extern "C" u8 FUN_180431720(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  short sVar3;
  u32 uVar4;
  u8 bVar5;
  short *psVar6;
  s64 lVar7;
  short *psVar8;
  u32 uVar9;
  short *psVar10;
  short *psVar11;
  int iVar12;
  short *psVar13;
  short sVar14;
  if (((*(u16*)ext::DAT_180b6b240) != 0x20d) || (psVar6 = (short *)0x20d, *(int *)(param_1 + 0x198) == 0x16)) {
    psVar13 = (short *)((short *)0x0);
    psVar6 = (short *)(((u8 *)ext::DAT_1806b1a80));
    psVar10 = (short *)(psVar13);
    do {
      if ((*(u16*)ext::DAT_180b6b240) == *psVar6) {
        psVar10 = (short *)(((u8 *)ext::DAT_1806b1ac0));
        psVar6 = (short *)(psVar13);
        goto LAB_180431790;
      }
      uVar9 = (u32)((int)psVar10 + 1);
      psVar10 = (short *)((short *)(u64)uVar9);
      psVar6 = (short *)(psVar6 + 2);
    } while (uVar9 < 0x10);
  }
  goto LAB_180431977;
  while( true ) {
    uVar9 = (u32)((int)psVar6 + 1);
    psVar6 = (short *)((short *)(u64)uVar9);
    psVar10 = (short *)(psVar10 + 4);
    if (9 < uVar9) break;
LAB_180431790:
    sVar14 = (short)((*(u16*)ext::DAT_180b6b240));
    if ((*(u16*)ext::DAT_180b6b240) == *psVar10) {
      if (psVar6 != (short *)0x1fffffffcff29ca8) {
        sVar14 = (short)(*(short *)(((u8 *)ext::DAT_1806b1ac2) + (s64)psVar6 * 8));
      }
      break;
    }
  }
  *(u32 *)(param_1 + 0x188) = 0;
  *(u16 *)(param_1 + 0x18c) = 0xa00;
  psVar6 = (short *)(psVar13);
  psVar10 = (short *)(psVar13);
  do {
    lVar7 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1803ee720)((s64)(((u8 *)ext::DAT_180af75a0)), (u32)((int)psVar6 + 0x800)));
    if ((lVar7 != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b321c0) + 0xd4 + (u64)(*(u16 *)(lVar7 + 0x74) >> 5) * 4) &
        0x80000000U >> ((u8)*(u16 *)(lVar7 + 0x74) & 0x1f)) != 0)) {
      sVar3 = (short)(*(short *)(lVar7 + 0x70));
      psVar11 = (short *)(((u8 *)ext::DAT_1806b1a80));
      psVar8 = (short *)(psVar13);
      do {
        if (sVar14 == *psVar11) {
          if (psVar8 != (short *)0x3fffffff9fe53960) {
            iVar12 = (int)(sVar3 + 1);
            if (-1 < sVar3) {
              iVar12 = (int)((int)sVar3);
            }
            psVar11 = (short *)(psVar13);
            if (((iVar12 < (char)(((u8 *)ext::DAT_1806b1a83))[(s64)psVar8 * 4]) ||
                (uVar9 = iVar12 - (char)(((u8 *)ext::DAT_1806b1a83))[(s64)psVar8 * 4],
                psVar11 = (short *)(u64)uVar9, uVar9 < 0x20)) &&
               (psVar10 = (short *)((u64(*)(u64, u16))ext::FUN_18042bbb0)((u64)(param_1), (u16)((*(u16*)ext::DAT_180b6b240))), psVar10 != (short *)0x0)) {
              puVar1 = (u32 *)((u32 *)(psVar10 + ((u64)psVar11 >> 5) * 2));
              do {
                uVar4 = (u32)(*puVar1);
              } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)psVar11 & 0x1f) | uVar4, uVar4));
            }
          }
          break;
        }
        uVar9 = (u32)((int)psVar8 + 1);
        psVar8 = (short *)((short *)(u64)uVar9);
        psVar11 = (short *)(psVar11 + 2);
      } while (uVar9 < 0x10);
    }
    uVar9 = (u32)((int)psVar6 + 1);
    psVar6 = (short *)((short *)(u64)uVar9);
  } while (uVar9 < 0x40);
  if (psVar10 != (short *)0x0) {
    *(u32 *)(param_1 + 0x188) = *(u32 *)psVar10;
    psVar6 = (short *)(psVar13);
    psVar10 = (short *)(psVar13);
    do {
      uVar9 = (u32)((u32)psVar6);
      bVar5 = (u8)((u8)psVar6);
      if ((*(u32 *)(param_1 + 0x188 + ((u64)psVar10 >> 5) * 4) &
          0x80000000U >> (bVar5 & 0x1f)) != 0) {
        if (*(u8 *)(param_1 + 0x18c) < uVar9) {
          *(u8 *)(param_1 + 0x18c) = bVar5;
        }
        if (uVar9 < *(u8 *)(param_1 + 0x18d)) {
          *(u8 *)(param_1 + 0x18d) = bVar5;
        }
      }
      psVar6 = (short *)((short *)(u64)(uVar9 + 1));
      psVar10 = (short *)((short *)((s64)psVar10 + 1));
    } while (uVar9 + 1 < 0x20);
  }
  psVar6 = (short *)((short *)((u64(*)(s64))ext::FUN_18042e2c0)((s64)(param_1)));
  if ((char)psVar6 != '\0') {
    psVar6 = (short *)(((u8 *)ext::DAT_1806b1a80));
    do {
      if (sVar14 == *psVar6) {
        psVar6 = (short *)(psVar13);
        if (psVar13 != (short *)0x3fffffff9fe53960) {
          *(u32 *)(param_1 + 0x188) = 0xffffffff;
          cVar2 = (char)((((u8 *)ext::DAT_1806b1a82))[(s64)psVar13 * 4]);
          psVar6 = (short *)((short *)0x0);
          *(u8 *)(param_1 + 0x18d) = 0;
          *(char *)(param_1 + 0x18c) = cVar2 + -1;
        }
        break;
      }
      uVar9 = (u32)((int)psVar13 + 1);
      psVar13 = (short *)((short *)(u64)uVar9);
      psVar6 = (short *)(psVar6 + 2);
    } while (uVar9 < 0x10);
  }
LAB_180431977:
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; void FUN_180426dd0(); }
// FUNCTION: MAIN 0x180431a90
extern "C" void FUN_180431a90(layout::cSubScrMap *self)
{
  u16 uVar1;
  u32 uVar2;
  uVar2 = (u32)((u32)(*(u16*)ext::DAT_180b6b240));
  uVar1 = (u16)((*(u16*)ext::DAT_180b6b240));
  if (0x207 < uVar2) {
    if (0x209 < uVar2) {
      if (uVar2 == 0x20d) {
        self->m_198 = 0x16;
      }
      else if (1 < uVar2 - 0x20e) goto LAB_180431afa;
    }
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20d);
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20f);
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20e);
    uVar1 = (u16)(0x209);
  }
LAB_180431afa:
  ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), (short)(uVar1));
  uVar2 = (u32)((u32)(*(u16*)ext::DAT_180b6b248));
  uVar1 = (u16)((*(u16*)ext::DAT_180b6b248));
  if (0x207 < uVar2) {
    if (0x209 < uVar2) {
      if (uVar2 == 0x20d) {
        self->m_198 = 0x16;
      }
      else if (1 < uVar2 - 0x20e) {
        ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), (short)((*(u16*)ext::DAT_180b6b248)));
        return;
      }
    }
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20d);
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20f);
    ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), 0x20e);
    uVar1 = (u16)(0x209);
  }
  ((u64(*)(s64, short))ext::FUN_180426dd0)((s64)(((s64)self)), (short)(uVar1));
  return;
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_180670700[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670dc0[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x180431e90
extern "C" void FUN_180431e90(layout::cSubScrMap *self, char param_2)
{
  D2Buf<104> d2fr_68_b;
  s64 lVar1;
  u8 *pcVar2;
  float fVar3;
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_68_b.w + 32);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_68_b.w + 48);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_68_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  lVar1 = (s64)(self->m_b8);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
  lVar1 = (s64)(self->m_c0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(local_58), (u64)(local_28), (u64)(local_38));
  ((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_68), (u64)(local_48), (float)(1.39f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(*(u8 **)(self->m_c0 + 0xa8)), (u64)(*(u8 **)(self->m_b8 + 0xa8)), (u64)(local_68));
  fVar3 = (float)(((float)(int)self->m_1ae / 5.0f) * 14.07f);
  if (param_2 == '\0') {
    fVar3 = (float)(14.07f - fVar3);
  }
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_68), (u64)(local_48), (float)(fVar3));
  pcVar2 = (u8 *)(*(u8 **)(self->m_c0 + 0xa8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(pcVar2), (u64)(pcVar2), (u64)(local_68));
  return;
}

namespace ext { extern u8 DAT_1806706f8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; }
// FUNCTION: MAIN 0x180432020
extern "C" void FUN_180432020(layout::cSubScrMap *self)
{
  D2Buf<88> d2fr_58_b;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u32 &local_54 = *(u32 *)((u8 *)d2fr_58_b.w + 4);
  float *const local_48 = (float *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806706f8))((u64)(local_58), (u64)((u8 *)&(*(u64*)ext::DAT_180b66370)), (u64)((u8 *)&(*(u64*)ext::DAT_180b66380)));
  local_54 = (u32)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_58), (u64)(local_58));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(local_28), (u64)(local_58), (u64)(local_38));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)local_48), (float)(-7.73f), (float)(-0.88f), (float)(50.0f), (float)(1.0f));
  if (self->m_b8 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(self->m_b8 + 0xa8)), (u64)((u8 *)local_48));
  }
  local_48[0] = local_48[0] + 1.39f + 14.07f;
  if (self->m_c0 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(self->m_c0 + 0xa8)), (u64)((u8 *)local_48));
  }
  return;
}

// FUNCTION: MAIN 0x180432190
extern "C" void FUN_180432190(s64 param_1, s64 param_2, char param_3, char param_4, u8 param_5)
{
  int iVar1;
  *(u8 *)(param_1 + 0x185) = param_5;
  *(s64 *)(param_1 + 0x178) = param_2;
  *(char *)(param_1 + 0x184) = param_3;
  *(char *)(param_1 + 0x181) = param_4;
  *(char *)(param_1 + 0x180) = param_4;
  *(u16 *)(param_1 + 0x182) = 0xff00;
  if (param_2 != 0) {
    iVar1 = (int)(0);
    if ('\0' < param_3) {
      while (*(char *)(iVar1 + param_2) != param_4) {
        iVar1 = (int)(iVar1 + 1);
        if (param_3 <= iVar1) {
          return;
        }
      }
      *(char *)(param_1 + 0x182) = (char)iVar1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8be4[]; extern u8 DAT_180af7574[]; extern u8 DAT_180b204d8[]; void FUN_1801b5360(); void FUN_180417db0(); }
// FUNCTION: MAIN 0x1804321f0
extern "C" void FUN_1804321f0(layout::cSubScrMap *self)
{
  (*(u64*)ext::DAT_180b204d8) = CONCAT44((*(u32*)ext::DAT_1807a8be4),(*(u32*)ext::DAT_180af7574));
  ((u64(*)(s64 *))ext::FUN_180417db0)((s64 *)(((s64 *)self)));
  self->m_180 = 0xff;
  self->m_128 = 0;
  self->m_98 = 0;
  self->m_a0 = 0;
  self->m_1b2 = 0;
  self->m_b8 = 0;
  self->m_c0 = 0;
  self->m_60 = 0;
  self->m_68 = 0;
  self->m_70 = 0;
  self->m_78 = 0;
  ((s64 *)self)[0x33] = 0;
  self->m_178 = 0;
  self->m_181 = 0;
  self->m_185 = 0;
  *(u64 *)((s64)((s64 *)self) + 0x134) = 0;
  self->m_13c = 0;
  self->m_144 = 0;
  self->m_14c = 0;
  self->m_154 = 0;
  self->m_15c = 0;
  self->m_164 = 0;
  self->m_16c = 0;
  self->m_188 = 0;
  self->m_18c = 0;
  self->m_1a0 = 0;
  self->m_194 = 0;
  ((s64 *)self)[0x35] = 0;
  *(u16 *)(((s64 *)self) + 0x36) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(((s64 *)self) + 0x19));
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(((s64 *)self) + 0x1f));
  self->m_a8 = 0;
  (*(u32 *)&self->m_13c) = 0x3f800000;
  self->m_1a8 = 0x1010000;
  ((s64 *)self)[0x32] = 0;
  self->m_198 = 0;
  self->m_1a0 = 0;
  self->m_1ac = 0;
  ((s64 *)self)[0x2c] = 0;
  ((s64 *)self)[0x2d] = 0;
  self->m_130 = 0;
  self->m_138 = 0;
  ((s64 *)self)[0x28] = 0;
  ((s64 *)self)[0x29] = 0;
  ((s64 *)self)[0x2a] = 0;
  ((s64 *)self)[0x2b] = 0;
  *(u32 *)(((s64 *)self) + 0x2e) = 0x43c40000;
  self->m_4c = 0;
  self->m_19e = 0;
  *(u8 *)((s64)((s64 *)self) + 0x186) = 0;
  (*(u16 *)&self->m_18c) = 0;
  self->m_1af = 0;
  return;
}
