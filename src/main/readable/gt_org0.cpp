#include "auto/d2auto.h"
#include "game/layout/gt_org0.h"
// Readable source of gt_org0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a0dd8[]; extern u8 DAT_1807a0ddc[]; extern u8 DAT_1807a0de4[]; extern u8 DAT_1808909c0[]; void FUN_180169300(); void FUN_180169bc0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fee20
extern "C" void FUN_1802fee20(s64 param_1)
{
  char cVar1;
  int iVar2;
  s64 xo_RAX;
  s64 *plVar3;
  u64 uVar4;
  u64 uVar5;
  u32 uVar6;
  u64 uVar8;
  bool bVar9;
  u64 uVar7;
  cVar1 = (char)(*(char *)(param_1 + 0xe34));
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    bVar9 = (bool)(iVar2 == *(int *)(((u8 *)ext::DAT_1807a0de4) + (s64)*(int *)(param_1 + 0x1070) * 0x18));
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return;
      }
      plVar3 = (s64 *)((s64 *)(param_1 + 0x1088));
      uVar4 = (u64)(0);
      uVar7 = (u64)(uVar4);
      uVar8 = (u64)(uVar4);
      do {
        cVar1 = (char)((((u8 *)ext::DAT_1807a0ddc))[uVar8 + (s64)*(int *)(param_1 + 0x1070) * 0x18]);
        uVar5 = (u64)(uVar4);
        if (cVar1 < '\0') break;
        if (cVar1 == '\0') {
          *(u32 *)(*plVar3 + 100) = *(u32 *)(*plVar3 + 100) | 1;
        }
        else if (cVar1 == '\x01') {
          *(u32 *)(*plVar3 + 100) = *(u32 *)(*plVar3 + 100) & 0xfffffffe;
        }
        uVar6 = (u32)((int)uVar7 + 1);
        uVar7 = (u64)((u64)uVar6);
        uVar8 = (u64)(uVar8 + 1);
        plVar3 = (s64 *)(plVar3 + 1);
      } while ((int)uVar6 < 2);
      do {
        if ((char)(((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] < '\0')
        break;
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((int)uVar5)));
        if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\0') {
          *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
        }
        else if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\x01') {
          *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
        }
        uVar6 = (u32)((int)uVar5 + 1);
        uVar4 = (u64)(uVar4 + 1);
        uVar5 = (u64)((u64)uVar6);
      } while ((int)uVar6 < 4);
      *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
      return;
    }
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169bc0)((s64)(((u8 *)ext::DAT_1808909c0))));
    bVar9 = (bool)(iVar2 == 0);
  }
  if (bVar9) {
    *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_1807a0dd8[]; extern u8 DAT_1807a0ddc[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fef80
extern "C" void FUN_1802fef80(s64 param_1, int param_2)
{
  char cVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 *plVar2;
  u64 uVar3;
  u64 uVar4;
  u32 uVar5;
  u64 uVar6;
  u64 uVar7;
  uVar3 = (u64)(0);
  plVar2 = (s64 *)((s64 *)(param_1 + 0x1088));
  uVar6 = (u64)(uVar3);
  uVar7 = (u64)(uVar3);
  if (param_2 == 1) {
    do {
      cVar1 = (char)((((u8 *)ext::DAT_1807a0ddc))[uVar7 + (s64)*(int *)(param_1 + 0x1070) * 0x18]);
      uVar4 = (u64)(uVar3);
      if (cVar1 < '\0') break;
      if (cVar1 == '\0') {
        *(u32 *)(*plVar2 + 100) = *(u32 *)(*plVar2 + 100) | 1;
      }
      else if (cVar1 == '\x01') {
        *(u32 *)(*plVar2 + 100) = *(u32 *)(*plVar2 + 100) & 0xfffffffe;
      }
      uVar5 = (u32)((int)uVar6 + 1);
      plVar2 = (s64 *)(plVar2 + 1);
      uVar6 = (u64)((u64)uVar5);
      uVar7 = (u64)(uVar7 + 1);
    } while ((int)uVar5 < 2);
    do {
      if ((char)(((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] < '\0') {
        return;
      }
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((int)uVar3)));
      if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\0') {
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
      }
      else if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\x01') {
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
      }
      uVar5 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar5);
      uVar4 = (u64)(uVar4 + 1);
    } while ((int)uVar5 < 4);
  }
  else {
    do {
      cVar1 = (char)((((u8 *)ext::DAT_1807a0ddc))[uVar7 + (s64)*(int *)(param_1 + 0x1070) * 0x18]);
      uVar4 = (u64)(uVar3);
      if (cVar1 < '\0') break;
      if (cVar1 == '\0') {
        *(u32 *)(*plVar2 + 100) = *(u32 *)(*plVar2 + 100) & 0xfffffffe;
      }
      else if (cVar1 == '\x01') {
        *(u32 *)(*plVar2 + 100) = *(u32 *)(*plVar2 + 100) | 1;
      }
      uVar5 = (u32)((int)uVar6 + 1);
      uVar6 = (u64)((u64)uVar5);
      uVar7 = (u64)(uVar7 + 1);
      plVar2 = (s64 *)(plVar2 + 1);
    } while ((int)uVar5 < 2);
    do {
      if ((char)(((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] < '\0') {
        return;
      }
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)((int)uVar3)));
      if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\0') {
        *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
      }
      else if ((((u8 *)ext::DAT_1807a0dd8))[uVar4 + (s64)*(int *)(param_1 + 0x1070) * 0x18] == '\x01') {
        *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      }
      uVar5 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar5);
      uVar4 = (u64)(uVar4 + 1);
    } while ((int)uVar5 < 4);
  }
  return;
}

namespace ext { extern u8 DAT_1807a0dd4[]; extern u8 DAT_1807a0dd8[]; extern u8 DAT_1807a0dde[]; extern u8 DAT_1807a0de0[]; extern u8 DAT_180b205c0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1802ff130
extern "C" void FUN_1802ff130(layout::gt_org0 *self)
{
  s64 xo_RAX;
  u32 uVar1;
  int iVar2;
  s64 lVar3;
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  iVar2 = (int)(0);
  lVar3 = (s64)(0);
  do {
    if ((char)(((u8 *)ext::DAT_1807a0dd8))[lVar3 + (s64)self->m_1070 * 0x18] < '\0') break;
    if ((((u8 *)ext::DAT_1807a0dd8))[lVar3 + (s64)self->m_1070 * 0x18] == '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)(iVar2)));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    }
    iVar2 = (int)(iVar2 + 1);
    lVar3 = (s64)(lVar3 + 1);
  } while (iVar2 < 4);
  uVar1 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a0dd4) + (s64)self->m_1070 * 0x18) & 0xffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)(uVar1 >> 5) + (u64)
                (*(u32 *)(((u8 *)ext::DAT_1807a0dd4) + (s64)self->m_1070 * 0x18) >> 0x10) *
                8) * 4) & 0x80000000U >> ((u8)uVar1 & 0x1f)) == 0) {
    ((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)((u32)(*(u32 *)(((u8 *)ext::DAT_1807a0de0) + (s64)self->m_1070 * 0x18)), (u64)(self->m_a8), (s64)(((s64)self) + 0xb0), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0);
  }
  else {
    self->m_e34 = 2;
  }
  self->m_d72 =
       *(u16 *)(((u8 *)ext::DAT_1807a0dde) + (s64)self->m_1070 * 0x18);
  return;
}
