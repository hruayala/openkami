#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesInfoWanted.h"
// Readable source of cSubScrFilesInfoWanted: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1806b1220[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b5360(); void FUN_1801b5380(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_1801b71f0(); void FUN_1801b87a0(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_180420be0(); void FUN_180436500(); void FUN_180436530(); void FUN_180457610(); }
extern "C" void FUN_180420580(layout::cSubScrFilesInfoWanted *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x180420ad0
extern "C" void FUN_180420ad0(s64 param_1)
{
  u8 *puVar1;
  *(u32 *)(param_1 + 0x48) = 0;
  *(u8 *)(param_1 + 100) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x118) = 0;
  *(u64 *)(puVar1 + 0x110) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0x61) = 1;
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b3970(); void FUN_1801b63b0(); void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x180420b30
extern "C" void FUN_180420b30(s64 param_1, int param_2)
{
  char cVar1;
  cVar1 = (char)((char)param_2);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), (u8)(cVar1 + 4), '\x01');
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 0x18), (u8)(cVar1 + 0xc), (u16)((short)*(char *)(param_1 + 0x65) + *(char *)(param_1 + 0x65) * 4 + (short)param_2 +
                0x2000));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)(param_1 + 0x18), (u8)(cVar1 + 0x19), (u8)(*(char *)(param_1 + 0x65) + 0x1f));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(param_1 + 0x18), (u8)(cVar1 + 0x23), (u8)(*(char *)(param_1 + 0x65) + 0x28));
  if (*(char *)((s64)param_2 + 0x66 + param_1 + (s64)*(char *)(param_1 + 0x65) * 5) ==
      '\x01') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), (u8)(cVar1 + 0x11), '\0');
  }
  return;
}

namespace ext { void FUN_1801b3170(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_180420b30(); }
// FUNCTION: MAIN 0x180420be0
extern "C" void FUN_180420be0(layout::cSubScrFilesInfoWanted *self, int param_2)
{
  s64 lVar1;
  int iVar2;
  char cVar3;
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(((s64)self) + 0x18), 0xb, (u16)((*(char *)&self->m_65) + 0x2015));
  if ((*(char *)&self->m_63) == '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 0x16, '\0');
LAB_180420cf6:
    cVar3 = (D2_TYPEOF(cVar3))((char)('\0'));
  }
  else {
    if (param_2 == 1) {
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3170)((s64)(((s64)self) + 0x18), 0x16, 0x18);
    }
    if ((*(char *)&self->m_64) == '\0') {
      lVar1 = (D2_TYPEOF(lVar1))((s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 0x18), 0x16)));
      if ((((*(u32 *)(lVar1 + 0xa8) >> 0xc & 1) != 0) &&
          (lVar1 = (D2_TYPEOF(lVar1))(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 0x18), 0x16)), (*(u32 *)(lVar1 + 0xa8) >> 10 & 1) != 0)) ||
         (param_2 == 3)) {
        cVar3 = (D2_TYPEOF(cVar3))((char)('\0'));
        goto LAB_180420c7c;
      }
    }
    else {
      cVar3 = (D2_TYPEOF(cVar3))((char)('\x01'));
LAB_180420c7c:
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 0x16, (char)(cVar3));
    }
    if (param_2 == 2) {
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3170)((s64)(((s64)self) + 0x18), 0x17, 0x18);
    }
    if ((int)(*(char *)&self->m_64) == (*(char *)&self->m_60) + -1) {
      lVar1 = (D2_TYPEOF(lVar1))((s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 0x18), 0x17)));
      if ((((*(u32 *)(lVar1 + 0xa8) >> 0xc & 1) == 0) ||
          (lVar1 = (D2_TYPEOF(lVar1))(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 0x18), 0x17)), (*(u32 *)(lVar1 + 0xa8) >> 10 & 1) == 0)) &&
         (param_2 != 3)) goto LAB_180420d06;
      goto LAB_180420cf6;
    }
    cVar3 = (D2_TYPEOF(cVar3))((char)('\x01'));
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 0x17, (char)(cVar3));
LAB_180420d06:
  if (param_2 != 0) {
    self->m_7a = (D2_TYPEOF(self->m_7a))(0xf);
  }
  if ((*(char *)&self->m_7a) == '\0') {
    iVar2 = (D2_TYPEOF(iVar2))((int)(0));
    do {
      ((u64(*)(s64, int))ext::FUN_180420b30)((s64)(((s64)self)), (int)(iVar2));
      iVar2 = (D2_TYPEOF(iVar2))((int)(iVar2 + 1));
    } while (iVar2 < 5);
    return;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 4, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 5, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 6, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 7, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(((s64)self) + 0x18), 8, '\0');
  (*(char *)&self->m_7a) = (D2_TYPEOF((*(char *)&self->m_7a)))((*(char *)&self->m_7a) + -1);
  return;
}

namespace ext { void FUN_180417db0(); }
// FUNCTION: MAIN 0x180420db0
extern "C" void FUN_180420db0(layout::cSubScrFilesInfoWanted *self)
{
  ((u64(*)(s64 *))ext::FUN_180417db0)((s64 *)(((s64 *)self)));
  self->m_61 = 0;
  self->m_64 = 0;
  self->m_60 = 0;
  return;
}
