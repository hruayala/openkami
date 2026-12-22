#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1804a0000_1804b0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be0f0(s64*); }
// FUNCTION: MAIN 0x1804a36b0
extern "C" u64 FUN_1804a36b0(s64 param_1, int param_2)
{
  u64 uVar1;
  int *piVar2;
  s64 lVar3;
  int iVar4;
  if (param_2 != 0) {
    iVar4 = (D2_TYPEOF(iVar4))((int)(0));
    piVar2 = (D2_TYPEOF(piVar2))((int *)((int *)(param_1 + 8)));
    lVar3 = (D2_TYPEOF(lVar3))((s64)(0));
    do {
      if (*piVar2 == param_2) {
        if (((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578 == 0) {
          return (u64)(0);
        }
        uVar1 = (D2_TYPEOF(uVar1))((u64)(ext::FUN_1804be0f0((s64 *)(((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578))));
        return (u64)((uVar1));
      }
      iVar4 = (D2_TYPEOF(iVar4))((int)(iVar4 + 1));
      lVar3 = (D2_TYPEOF(lVar3))((s64)(lVar3 + 1));
      piVar2 = (D2_TYPEOF(piVar2))((int *)(piVar2 + 1));
    } while (lVar3 < 2);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be160(s64*); }
// FUNCTION: MAIN 0x1804a37a0
extern "C" u64 FUN_1804a37a0(s64 param_1, int param_2)
{
  int *piVar1;
  u64 uVar2;
  s64 lVar3;
  int iVar4;
  if (param_2 != 0) {
    iVar4 = (D2_TYPEOF(iVar4))((int)(0));
    piVar1 = (D2_TYPEOF(piVar1))((int *)((int *)(param_1 + 8)));
    lVar3 = (D2_TYPEOF(lVar3))((s64)(0));
    do {
      if (*piVar1 == param_2) {
        if (((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578 == 0) {
          return (u64)(0);
        }
        uVar2 = (D2_TYPEOF(uVar2))((u64)(ext::FUN_1804be160((s64 *)(((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578))));
        return (u64)(uVar2);
      }
      iVar4 = (D2_TYPEOF(iVar4))((int)(iVar4 + 1));
      lVar3 = (D2_TYPEOF(lVar3))((s64)(lVar3 + 1));
      piVar1 = (D2_TYPEOF(piVar1))((int *)(piVar1 + 1));
    } while (lVar3 < 2);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6cbc0[]; u64 FUN_1804be180(s64*); }
// FUNCTION: MAIN 0x1804a37f0
extern "C" u64 FUN_1804a37f0(s64 param_1, int param_2)
{
  u32 uVar1;
  int *piVar2;
  s64 lVar3;
  int iVar4;
  if (param_2 != 0) {
    iVar4 = (D2_TYPEOF(iVar4))((int)(0));
    piVar2 = (D2_TYPEOF(piVar2))((int *)((int *)(param_1 + 8)));
    lVar3 = (D2_TYPEOF(lVar3))((s64)(0));
    do {
      if (*piVar2 == param_2) {
        if (((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578 == 0) {
          return (u64)(0);
        }
        uVar1 = (D2_TYPEOF(uVar1))((u32)(((u32(*)(s64 *))ext::FUN_1804be180)((s64 *)(((u8 *)ext::DAT_180b6cbc0) + (s64)iVar4 * 0x578))));
        return (u64)((uVar1));
      }
      iVar4 = (D2_TYPEOF(iVar4))((int)(iVar4 + 1));
      lVar3 = (D2_TYPEOF(lVar3))((s64)(lVar3 + 1));
      piVar2 = (D2_TYPEOF(piVar2))((int *)(piVar2 + 1));
    } while (lVar3 < 2);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1809c1e70[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1804a69b0(); void FUN_1804a6f50(); }
// FUNCTION: MAIN 0x1804a6c30
extern "C" u8 FUN_1804a6c30(u32 id, u64 context)
{
  if ((*(const u32*)ext::DAT_180b6b2ac & 0x60000000) != 0 ||
      (*(const u32*)ext::DAT_180b6b2a0 & 8) != 0) {
    return 0;
  }
  const u8 index = ((u8 (*)(u32))ext::FUN_1804a69b0)(id);
  const u8* table = *(const u8**)ext::DAT_1809c1e70;
  if (table == nullptr || index >= *(const u16*)table) {
    return 0;
  }
  const u8* entry = table + 4;
  for (unsigned i = 0; i < index; ++i) {
    entry += 4 + entry[1] * 4;
  }
  return ((u8 (*)(const u8*, const u8*, u64))ext::FUN_1804a6f50)(entry, entry + 4, context);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020e920(); void FUN_18020f6c0(); }
// FUNCTION: MAIN 0x1804a9f40
extern "C" void FUN_1804a9f40(s64 param_1)
{
  u32 f = *(volatile u32 *)ext::DAT_180b6b2ac >> 0x1d;
  if ((f & 1) == 0 && (*(u8 *)(param_1 + 0x10e0) & 1) != 0) {
    _mm_store_ps(*(float **)(*(s64 *)(param_1 + 0x1070) + 0xa8), _mm_load_ps(*(float **)(param_1 + 0xa8)));
    _mm_store_ps((float *)(*(s64 *)(param_1 + 0x1070) + 0xb0), _mm_load_ps((float *)(param_1 + 0xb0)));
    ((u64(*)(s64, float))ext::FUN_18020e920)((s64)(param_1), (float)(0.3f));
    ((u64(*)(s64 *, u32, float))ext::FUN_18020f6c0)((s64 *)(param_1), 0x80000, (float)(0.0f));
  }
}
