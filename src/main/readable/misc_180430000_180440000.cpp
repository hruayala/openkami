#include "auto/d2auto.h"
#include <xmmintrin.h>
#include "openkami/Cheats.h"

// F6: the playable build (clang-cl) uses the rate-correct forms, identical at 30 Hz
// (AC38 = 1.0); the MSVC build compiles the original expressions (MATCH and readable-acceptance bookkeeping).
namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; }
#if defined(OPENKAMI_F6) || defined(__clang__)
static inline float RdStep() { return *(float *)ext::DAT_180b6ac38; }   // s: 1.0 at 30 Hz, 0.5 at 60 Hz
// F6 M3 part 2: on the clock (these were 60-only: sqrt at every s != 1, and every second tick at any rate above 30)
#include "game/F6Clock.h"
static inline float RdPow(float k) { return F6CPow(k, RdStep()); }
static inline short RdTick30() { return (RdStep() == 1.0f || F6CN30() != 0) ? 1 : 0; }
#else
static inline float RdStep() { return 1.0f; }
static inline float RdPow(float k) { return k; }
static inline short RdTick30() { return 1; }
#endif
// Readable source of main.dll functions without a class, 180430000_180440000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2b4[]; void FUN_1801b8260(); void FUN_1804285d0(); void FUN_1804286e0(); void FUN_1804324b0(); void FUN_180432530(); void FUN_1804325a0(); void FUN_180432660(); }
// FUNCTION: MAIN 0x1804323b0
extern "C" void FUN_1804323b0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  if (*(s64 *)(param_1 + 8) != 0) {
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x18));
  }
  lVar3 = (s64)(*(s64 *)(param_1 + 0xb8));
  if (((*(u32*)ext::DAT_180b6b2b4) >> 0x1c & 1) == 0) {
    if ((lVar3 != 0) && (*(s64 *)(param_1 + 0xc0) != 0)) {
      *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffffd;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0xc0) + 0xd40));
      *puVar1 = *puVar1 & 0xfffffffd;
    }
  }
  else if ((lVar3 != 0) && (*(s64 *)(param_1 + 0xc0) != 0)) {
    *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) | 2;
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0xc0) + 0xd40));
    *puVar1 = *puVar1 | 2;
  }
  ((u64(*)(s64))ext::FUN_1804286e0)((s64)(param_1));
  if (*(s64 *)(param_1 + 8) != 0) {
    cVar2 = (char)(*(char *)(param_1 + 0x51));
    if (cVar2 == '\0') {
      ((u64(*)(s64))ext::FUN_180432660)((s64)(param_1));
    }
    else {
      if (cVar2 == '\x01') {
        ((u64(*)(s64))ext::FUN_1804325a0)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(param_1));
        return;
      }
      if (cVar2 == '\x02') {
        ((u64(*)(s64))ext::FUN_180432530)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(param_1));
        return;
      }
      if (cVar2 == '\x03') {
        ((u64(*)(s64))ext::FUN_1804324b0)((s64)(param_1));
        ((u64(*)(s64))ext::FUN_1804285d0)((s64)(param_1));
        return;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1804285d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; void FUN_180140bf0(); void FUN_1801afed0(); void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x180432a70
extern "C" u8 FUN_180432a70(s64 param_1)
{
  if (*(char *)(param_1 + 0x4a) == '\0') {
    return (u8)(1);
  }
  *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + -1;
  if (*(char *)(param_1 + 0x34) < '\x01') {
    *(u8 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(int *)(param_1 + 0x38)));
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x40)));
      *(u64 *)(param_1 + 0x40) = 0;
    }
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1));
    *(u8 *)(param_1 + 0x4a) = 0;
    return (u8)(*(char *)(param_1 + 0x34) == '\0');
  }
  if (*(char *)(param_1 + 0x34) == '\x01') {
    ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 6);
  }
  return (u8)(*(char *)(param_1 + 0x34) == '\0');
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180432f80
extern "C" void FUN_180432f80(s64 param_1)
{
  if (*(char *)(param_1 + 0x4a) != '\0') {
    *(u8 *)(param_1 + 0x30) = 0;
    ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 0, '\0');
    if (*(char *)(param_1 + 0x31) == '\x01') {
      ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 8, '\0');
      ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 1, '\0');
      ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 2, '\0');
      *(u8 *)(param_1 + 0x34) = 3;
      return;
    }
    ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 1, (char)('\0' < *(char *)(param_1 + 0x32)));
    *(u8 *)(param_1 + 0x34) = 3;
  }
  return;
}

// FUNCTION: MAIN 0x180433000
extern "C" void FUN_180433000(s64 param_1, char param_2)
{
  u32 uVar1;
  u32 uVar2;
  if (param_2 != '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xdfffffff);
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x20000000);
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180433050
extern "C" void FUN_180433050(s64 param_1, char param_2)
{
  *(char *)(param_1 + 0x30) = param_2;
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 0, (char)(param_2));
  if (*(char *)(param_1 + 0x31) == '\x01') {
    ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 8, '\0');
    ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 1, '\0');
    ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 2, '\0');
    return;
  }
  ((u64(*)(s64, u32, int))ext::FUN_1801b63b0)((s64)(param_1), 1, (char)('\0' < *(char *)(param_1 + 0x32)));
  return;
}

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_1801afc90(); void FUN_1801b5380(); void FUN_1801b5a30(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x180433140
extern "C" void FUN_180433140(s64 param_1, u32 param_2, u32 param_3, u64 param_4, int param_5, short param_6)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  *(u8 *)(param_1 + 0x30) = 0;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1), (u32)(param_2), (u32)(param_3));
  ((u64(*)(s64, u8))ext::FUN_1801b5a30)((s64)(param_1), 4);
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1), 4);
  *(u16 *)(param_1 + 0x33) = 0;
  *(u64 *)(param_1 + 0x40) = 0;
  *(u16 *)(param_1 + 0x48) = 0x2000;
  *(u8 *)(param_1 + 0x4a) = 1;
  uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)(param_4), (u64 *)((u64 *)(param_1 + 0x40)), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffe4,param_5)), (u32)(param_6 * param_5), 0));
  *(u32 *)(param_1 + 0x38) = uVar1;
  return;
}

namespace ext { extern u8 DAT_1806b22e0[]; void FUN_180435a40(); }
// FUNCTION: MAIN 0x1804331d0
extern "C" u32 FUN_1804331d0(s64 param_1, short param_2)
{
  char cVar1;
  u32 uVar2;
  short sVar3;
  sVar3 = (short)(*(short *)(param_1 + 0x28a) + param_2);
  *(short *)(param_1 + 0x28a) = sVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x298));
  uVar2 = (u32)((u32)sVar3);
  if (((int)(u32)*(u16 *)(((u8 *)ext::DAT_1806b22e0) + (s64)(cVar1 + -3) * 2) <= (int)uVar2) &&
     (cVar1 < '\v')) {
    *(u16 *)(param_1 + 0x28a) = sVar3 - *(u16 *)(((u8 *)ext::DAT_1806b22e0) + (s64)(cVar1 + -3) * 2);
    *(u8 *)(param_1 + 0x298) = cVar1 + 1U;
    if (9 < (u8)(cVar1 + 1U)) {
      ((u64(*)(s64))ext::FUN_180435a40)((s64)(param_1));
      uVar2 = (u32)(0);
      *(u16 *)(param_1 + 0x28a) = 0;
    }
  }
  return (u32)(uVar2 & 0xffffff00);
}

namespace ext { extern u8 DAT_1806b22b8[]; extern u8 DAT_180b205c0[]; void FUN_180435a40(); }
// FUNCTION: MAIN 0x180433250
extern "C" u64 FUN_180433250(s64 param_1, short param_2)
{
  u64 uVar1;
  u8 bVar2;
  short sVar3;
  sVar3 = (short)(*(short *)(param_1 + 0x286) + param_2);
  *(short *)(param_1 + 0x286) = sVar3;
  uVar1 = (u64)((u64)(u32)(int)sVar3);
  if (((int)(u32)*(u16 *)(((u8 *)ext::DAT_1806b22b8) + (s64)*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) * 2) <=
       (int)sVar3) && (*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) < '\r')) {
    *(u16 *)(param_1 + 0x286) =
         sVar3 - *(u16 *)(((u8 *)ext::DAT_1806b22b8) + (s64)*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) * 2);
    if (*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) < '\f') {
      *(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) = *(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) + '\x01';
    }
    uVar1 = (u64)((*(u64*)ext::DAT_180b205c0));
    bVar2 = (u8)(*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) + 3);
    *(u8 *)(param_1 + 0x296) = bVar2;
    if (0xe < bVar2) {
      ((u64(*)(s64))ext::FUN_180435a40)((s64)(param_1));
      uVar1 = (u64)(0);
      *(u16 *)(param_1 + 0x286) = 0;
    }
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1806b22d8[]; void FUN_180435a40(); }
// FUNCTION: MAIN 0x1804332e0
extern "C" u32 FUN_1804332e0(s64 param_1, short param_2)
{
  char cVar1;
  u32 uVar2;
  short sVar3;
  sVar3 = (short)(*(short *)(param_1 + 0x288) + param_2);
  *(short *)(param_1 + 0x288) = sVar3;
  cVar1 = (char)(*(char *)(param_1 + 0x297));
  uVar2 = (u32)((u32)sVar3);
  if (((int)(u32)*(u16 *)(((u8 *)ext::DAT_1806b22d8) + (s64)(cVar1 + -1) * 2) <= (int)uVar2) &&
     (cVar1 < '\x04')) {
    *(u16 *)(param_1 + 0x288) = sVar3 - *(u16 *)(((u8 *)ext::DAT_1806b22d8) + (s64)(cVar1 + -1) * 2);
    *(u8 *)(param_1 + 0x297) = cVar1 + 1U;
    if (3 < (u8)(cVar1 + 1U)) {
      ((u64(*)(s64))ext::FUN_180435a40)((s64)(param_1));
      uVar2 = (u32)(0);
      *(u16 *)(param_1 + 0x288) = 0;
    }
  }
  return (u32)(uVar2 & 0xffffff00);
}

namespace ext { extern u8 DAT_1806b22f0[]; extern u8 DAT_180b205c0[]; void FUN_180435a40(); }
// FUNCTION: MAIN 0x180433360
extern "C" u64 FUN_180433360(s64 param_1, short param_2)
{
  u64 uVar1;
  short sVar2;
  sVar2 = (short)(*(short *)(param_1 + 0x28c) + param_2);
  *(short *)(param_1 + 0x28c) = sVar2;
  uVar1 = (u64)((u64)(u32)(int)sVar2);
  if ((int)(u32)*(u16 *)(((u8 *)ext::DAT_1806b22f0) + (s64)*(char *)((*(u64*)ext::DAT_180b205c0) + 0x14) * 2) <=
      (int)sVar2) {
    uVar1 = (u64)(0);
    if (*(char *)(param_1 + 0x299) < '\x04') {
      *(u16 *)(param_1 + 0x28c) =
           sVar2 - *(u16 *)(((u8 *)ext::DAT_1806b22f0) + (s64)*(char *)((*(u64*)ext::DAT_180b205c0) + 0x14) * 2);
      *(char *)(param_1 + 0x299) = *(char *)(param_1 + 0x299) + '\x01';
      uVar1 = (u64)((*(u64*)ext::DAT_180b205c0));
      if (2 < *(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x14)) {
        ((u64(*)(s64))ext::FUN_180435a40)((s64)(param_1));
        uVar1 = (u64)(0);
        *(u16 *)(param_1 + 0x28c) = 0;
      }
    }
  }
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a87c0[]; void FUN_180140ec0(); void FUN_1801af5a0(); void FUN_1801afc90(); }
// FUNCTION: MAIN 0x1804360d0
extern "C" void FUN_1804360d0(u8 *param_1)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)("etc/PalMenu.bin"), (u64 *)(param_1 + 8), (u64)(((u8 *)ext::DAT_1809a87c0)), 0, 0, 0, 0));
  ((u64(*)(u64, u32))ext::FUN_1801af5a0)((u64)(((u8 *)ext::DAT_18079a4b0)), (u32)(uVar1));
  ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)(((u8 *)ext::DAT_180792020)), 0, (u32 *)(*(u64 *)(param_1 + 8)), 0, 0);
  *param_1 = 6;
  return;
}

// FUNCTION: MAIN 0x1804363c0
extern "C" u8 FUN_1804363c0(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xddc + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x1804363f0
extern "C" u8 FUN_1804363f0(s64 *param_1, u8 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x2e0 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> (param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180436420
extern "C" u8 FUN_180436420(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xe64 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180436450
extern "C" u8 FUN_180436450(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x18 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180436470
extern "C" u8 FUN_180436470(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xe44 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x1804364d0
extern "C" u8 FUN_1804364d0(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x2e4 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180436500
extern "C" u8 FUN_180436500(s64 *param_1, int param_2, u32 param_3)
{
  return (u8)(((*(u32 *)(*param_1 + 0xe28 + ((u64)(param_3 >> 5) + (s64)param_2) * 4)
                  & 0x80000000U >> ((u8)param_3 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180436530
extern "C" u8 FUN_180436530(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xe24 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

namespace ext { extern u8 DAT_1806706b8[]; void FUN_1803ebb40(); }
// FUNCTION: MAIN 0x1804365a0
extern "C" s64 FUN_1804365a0(s64 *param_1, u64 param_2)
{
  s64 lVar1;
  s64 lVar2;
  bool bVar3;
  lVar2 = (s64)((param_2 & 0xffffffff) * 0x18);
  bVar3 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_1806706b8))((u64)((u8 *)(*param_1 + 0x10130 + lVar2))));
  if (!bVar3) {
    lVar1 = (s64)(*param_1 + 0x80b0);
    ((u64(*)(s64, u8 *, s64))ext::FUN_1803ebb40)((s64)(lVar1), (u8 *)((u8 *)lVar1), (s64)(*param_1 + 0x100b0));
  }
  return (s64)(*param_1 + 0x10130 + lVar2);
}

namespace ext { extern u8 DAT_1806706b8[]; void FUN_1803ebb40(); }
// FUNCTION: MAIN 0x180436640
extern "C" s64 FUN_180436640(s64 *param_1, u64 param_2, char param_3)
{
  s64 lVar1;
  s64 lVar2;
  bool bVar3;
  lVar1 = (s64)((param_2 & 0xffffffff) * 0x18);
  bVar3 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_1806706b8))((u64)((u8 *)(*param_1 + 0x8080 + lVar1))));
  if ((!bVar3) || (param_3 != '\0')) {
    lVar2 = (s64)(*param_1);
    ((u64(*)(s64, u8 *, s64))ext::FUN_1803ebb40)((s64)(lVar2), (u8 *)((u8 *)lVar2), (s64)(lVar2 + 0x8000));
  }
  return (s64)(*param_1 + 0x8080 + lVar1);
}

// FUNCTION: MAIN 0x1804366c0
extern "C" bool FUN_1804366c0(s64 *param_1, u32 param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*param_1);
  if ((*(u8 *)(lVar1 + 0x2e8) != param_2) && (*(u8 *)(lVar1 + 0x2e9) != param_2)) {
    return (bool)(*(u8 *)(lVar1 + 0x2ea) == param_2);
  }
  return (bool)(true);
}

// FUNCTION: MAIN 0x180436700
extern "C" u8 FUN_180436700(s64 *param_1)
{
  s64 lVar1;
  u64 uVar2;
  lVar1 = (s64)(*param_1);
  uVar2 = (u64)((u64)((u64)lVar1 >> 8));
  if (((*(int *)(lVar1 + 0x18) == -1) && (*(int *)(lVar1 + 0x1c) == -1)) &&
     (*(int *)(lVar1 + 0x20) == -1)) {
    return (u8)((*(int *)(lVar1 + 0x24) == -0x10000000));
  }
  return (u8)((u64)uVar2 << 8);
}

// FUNCTION: MAIN 0x180436750
extern "C" void FUN_180436750(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xe64 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xe64 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x1804367b0
extern "C" void FUN_1804367b0(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xe44 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xe44 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180436880
extern "C" void FUN_180436880(s64 *param_1, u8 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0x2e0 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0x2e0 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> (param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x1804368e0
extern "C" void FUN_1804368e0(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xe64 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xe64 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { void FUN_180151aa0(); void FUN_180152200(); }
// FUNCTION: MAIN 0x180436980
extern "C" u64 FUN_180436980(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 xin_RAX;
  u64 uVar5;
  u32 uVar6;
  u64 uVar7;
  xin_RAX = (u64)(0);
  uVar7 = (u64)((u64)(param_2 >> 5));
  uVar6 = (u32)(0x80000000 >> ((u8)param_2 & 0x1f));
  lVar3 = (s64)(*param_1);
  if ((*(u32 *)(lVar3 + 0x18 + uVar7 * 4) & uVar6) != 0) {
    return (u64)(xin_RAX & 0xffffffffffffff00);
  }
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0x18 + uVar7 * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0x18 + uVar7 * 4));
  } while (!D2_CAS(&(*puVar1), uVar6 | uVar2, uVar2));
  lVar3 = (s64)(*param_1);
  if ((((*(int *)(lVar3 + 0x18) == -1) && (*(int *)(lVar3 + 0x1c) == -1)) &&
      (*(int *)(lVar3 + 0x20) == -1)) && (*(int *)(lVar3 + 0x24) == -0x10000000)) {
    uVar5 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar5), 2, 0x27, 0, 0, 0, 0);
    return (u64)(1);
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x180436a40
extern "C" void FUN_180436a40(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xe44 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xe44 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_1807ab222[]; }
// FUNCTION: MAIN 0x180436ae0
extern "C" void FUN_180436ae0(s64 *param_1, int param_2)
{
  u32 *puVar1;
  short sVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  lVar4 = (s64)(*param_1);
  sVar2 = (short)((((u32 *)ext::DAT_1807ab222))[(s64)param_2 * 6]);
  uVar6 = (u64)((u64)((u32)(int)sVar2 >> 5));
  do {
    uVar3 = (u32)(*(u32 *)(lVar4 + 0x50 + uVar6 * 4));
    puVar1 = (u32 *)((u32 *)(lVar4 + 0x50 + uVar6 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)sVar2 & 0x1f) | uVar3, uVar3));
  return;
}

// FUNCTION: MAIN 0x180436b30
extern "C" void FUN_180436b30(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0x2e4 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0x2e4 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180436b80
extern "C" void FUN_180436b80(s64 *param_1, int param_2, u32 param_3)
{
  s64 lVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  lVar1 = (s64)(*param_1 + (s64)param_2 * 4);
  do {
    uVar3 = (u32)(*(u32 *)(lVar1 + 0xe28 + (u64)(param_3 >> 5) * 4));
    puVar2 = (u32 *)((u32 *)(lVar1 + 0xe28 + (u64)(param_3 >> 5) * 4));
  } while (!D2_CAS(&(*puVar2), 0x80000000U >> ((u8)param_3 & 0x1f) | uVar3, uVar3));
  return;
}

// FUNCTION: MAIN 0x180436be0
extern "C" void FUN_180436be0(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xe24 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xe24 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b242[]; extern u8 DAT_180b6b244[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; void FUN_1801709a0(); void FUN_180170b90(); void FUN_180170ef0(); void FUN_180171090(); void FUN_18043ac00(); void FUN_18044b630(); }
// FUNCTION: MAIN 0x180436c30
extern "C" void FUN_180436c30(s64 *param_1)
{
  int iVar1;
  int iVar2;
  s64 lVar3;
  (*(u16*)ext::DAT_180b6b246) = *(u16 *)(*param_1 + 2);
  (*(u16*)ext::DAT_180b6b248) = *(u16 *)(*param_1 + 4);
  (*(u16*)ext::DAT_180b6b242) = *(u16 *)(*param_1 + 0x266);
  (*(u16*)ext::DAT_180b6b244) = *(u16 *)(*param_1 + 0x268);
  ((u64(*)())ext::FUN_18043ac00)();
  ((u64(*)(s64, u64))ext::FUN_180170b90)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(*(u64 *)(*param_1 + 0x270)));
  ((u64(*)(s64, u64))ext::FUN_1801709a0)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(*(u64 *)(*param_1 + 0x278)));
  iVar1 = (int)(0);
  iVar2 = (int)(0);
  lVar3 = (s64)(0);
  do {
    ((u64(*)(s64, int, u8))ext::FUN_180170ef0)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(iVar2), (u8)(*(u8 *)(*param_1 + 0x280 + lVar3)));
    iVar2 = (int)(iVar2 + 1);
    lVar3 = (s64)(lVar3 + 1);
  } while (iVar2 < 0x40);
  lVar3 = (s64)(0x2c0);
  do {
    ((u64(*)(s64, int, u32))ext::FUN_180171090)((s64)(((u8 *)ext::DAT_1808909c0)), (int)(iVar1), (u32)(*(u32 *)(lVar3 + *param_1)));
    iVar1 = (int)(iVar1 + 1);
    lVar3 = (s64)(lVar3 + 4);
  } while (iVar1 < 8);
  ((u64(*)(s64, u64 *))ext::FUN_18044b630)((s64)(((u8 *)ext::DAT_180b4dff0)), (u64 *)(*param_1 + 0xe80));
  if (openkami::CheatHooksOn())
    openkami::OnSaveLoaded();
  return;
}

// FUNCTION: MAIN 0x1804377b0
extern "C" u8 FUN_1804377b0(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x8c + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x1804377e0
extern "C" u8 FUN_1804377e0(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x80 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180437870
extern "C" u8 FUN_180437870(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xac + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x1804378e0
extern "C" u8 FUN_1804378e0(s64 *param_1, u32 param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xb0 + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

namespace ext { extern u8 DAT_1809c1ecc[]; }
extern "C" u8 FUN_180437a00(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180437a60
extern "C" u8 FUN_180437a60(s64 *param_1, u32 param_2, int param_3)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (param_3 == 1) {
    return (u8)(((*(u32 *)(*param_1 + 0xc4 + (u64)(param_2 >> 5) * 4) &
                    0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
  }
  if (param_3 != 4) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  return (u8)(((*(u32 *)(*param_1 + 0xcc + (u64)(param_2 >> 5) * 4) &
                  0x80000000U >> ((u8)param_2 & 0x1f)) != 0));
}

// FUNCTION: MAIN 0x180437ac0
extern "C" u8 FUN_180437ac0(s64 *param_1, u16 param_2)
{
  u16 uVar1;
  uVar1 = (u16)(param_2 & 0xf000);
  if ((uVar1 == 0x1000) && (uVar1 = param_2 & 0xfff, uVar1 < 0x201)) {
    return (u8)(((*(u32 *)(*param_1 + (u64)((param_2 & 0xfff) >> 5) * 4) &
                    0x80000000U >> ((u8)(param_2 & 0xfff) & 0x1f)) != 0));
  }
  return (u8)((u64)(uVar1 >> 8) << 8);
}

// FUNCTION: MAIN 0x180437c10
extern "C" void FUN_180437c10(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0x8c + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0x8c + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180437c60
extern "C" void FUN_180437c60(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0x80 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0x80 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180437d00
extern "C" void FUN_180437d00(s64 *param_1, u16 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  if (((param_2 & 0xf000) == 0x1000) && ((param_2 & 0xfff) < 0x201)) {
    puVar1 = (u32 *)((u32 *)(*param_1 + (u64)((param_2 & 0xfff) >> 5) * 4));
    do {
      uVar2 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)(param_2 & 0xfff) & 0x1f) | uVar2, uVar2));
  }
  return;
}

// FUNCTION: MAIN 0x180437d80
extern "C" void FUN_180437d80(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xac + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xac + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180437dd0
extern "C" void FUN_180437dd0(s64 *param_1, int param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  lVar3 = (s64)(*param_1);
  uVar5 = (u64)((u64)(param_2 + 0xfU >> 5));
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xa0 + uVar5 * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xa0 + uVar5 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)(param_2 + 0xfU) & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180437ea0
extern "C" void FUN_180437ea0(s64 *param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)(*param_1);
  do {
    uVar2 = (u32)(*(u32 *)(lVar3 + 0xb0 + (u64)(param_2 >> 5) * 4));
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xb0 + (u64)(param_2 >> 5) * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b6b2ac[]; void FUN_1804392e0(); void FUN_18044c1d0(); }
// FUNCTION: MAIN 0x180438730
extern "C" void FUN_180438730(s64 param_1)
{
  if ((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0') {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0) {
      (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x40000;
    }
    ((u64(*)(s64, u32, u32, u32, u32))ext::FUN_18044c1d0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0, 0x30, 2, 0x41200000);
    ((u64(*)(u64))ext::FUN_1804392e0)((u64)((*(u8 **)ext::DAT_1807a9c18)));
    *(u16 *)(param_1 + 1) = 2;
    *(u8 *)(param_1 + 3) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; void FUN_180439d60(); }
// FUNCTION: MAIN 0x1804387a0
extern "C" void FUN_1804387a0(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_180439d60)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  *(u16 *)(param_1 + 1) = 1;
  *(u8 *)(param_1 + 3) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; void FUN_180439380(); void FUN_18044c1d0(); }
// FUNCTION: MAIN 0x180438a60
extern "C" void FUN_180438a60(s64 param_1)
{
  if ((*(u8 **)ext::DAT_1807a9c20)[0x25] == '\0') {
    (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x40000;
    ((u64(*)(s64, u32, u32, u32, u32))ext::FUN_18044c1d0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0, 0x30, 2, 0x41f00000);
    ((u64(*)(u64))ext::FUN_180439380)((u64)((*(u8 **)ext::DAT_1807a9c18)));
    *(u16 *)(param_1 + 1) = 2;
    *(u8 *)(param_1 + 3) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; void FUN_180413c70(); void FUN_180439d60(); }
// FUNCTION: MAIN 0x180438ac0
extern "C" void FUN_180438ac0(s64 param_1)
{
  ((u64(*)(u64))ext::FUN_180439d60)((u64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)(u64))ext::FUN_180413c70)((u64)((*(u8 **)ext::DAT_1807a90b8)));
  *(u16 *)(param_1 + 1) = 1;
  *(u8 *)(param_1 + 3) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_1802dbac0(); void FUN_1803cea00(); }
// FUNCTION: MAIN 0x180438b20
extern "C" u64 FUN_180438b20()
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803cea00)((s64)(uVar1)));
  if ((char)uVar2 != '\0') {
    uVar2 = (u64)(0);
    if (((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) &&
          (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2b0) >> 0x13), ((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0)) &&
         (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 0x17), ((*(u32*)ext::DAT_180b6b2ac) >> 0x17 & 1) == 0)) &&
        ((((uVar2 = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0 &&
           (uVar2 = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) &&
          ((uVar2 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 0x15), ((*(u32*)ext::DAT_180b6b2ac) >> 0x15 & 1) == 0 &&
           ((uVar2 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 9), ((*(u32*)ext::DAT_180b6b2ac) >> 9 & 1) == 0 &&
            (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 8), ((*(u32*)ext::DAT_180b6b2ac) >> 8 & 1) == 0)))))) &&
         (uVar2 = (u64)((*(u32*)ext::DAT_180b6b2ac) >> 7), ((*(u32*)ext::DAT_180b6b2ac) >> 7 & 1) == 0)))) &&
       (((uVar2 = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0 &&
         (uVar2 = 0, ((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2a0) & 0x1000000) == 0)))) {
      return (u64)((u64)(~(u8)((*(u32*)ext::DAT_180b6b2ac) >> 0x1e) & 1));
    }
  }
  return (u64)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; void FUN_1801c1db0(); void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); }
// FUNCTION: MAIN 0x1804392e0
extern "C" void FUN_1804392e0()
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  iVar1 = (int)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 0x10))(((u8 *)ext::DAT_180b6c4f0),2));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 8))(((u8 *)ext::DAT_180b6c4f0)));
    lVar4 = (s64)((s64)iVar1 * 0x70 + (*(u64*)ext::DAT_180b6c4f8));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar4));
    if (*(s64 *)(lVar4 + 0x18) != 0) {
      *(u64 *)(lVar4 + 0x18) = 0;
    }
    uVar3 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1801c1db0)), (int)(uVar2)));
    *(u64 *)(lVar4 + 0x18) = uVar3;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar4));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar4));
  }
  return;
}

namespace ext { extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; void FUN_1801c3de0(); void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); }
// FUNCTION: MAIN 0x180439380
extern "C" void FUN_180439380()
{
  int iVar1;
  u32 uVar2;
  u64 uVar3;
  s64 lVar4;
  iVar1 = (int)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 0x10))(((u8 *)ext::DAT_180b6c4f0),2));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 8))(((u8 *)ext::DAT_180b6c4f0)));
    lVar4 = (s64)((s64)iVar1 * 0x70 + (*(u64*)ext::DAT_180b6c4f8));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar4));
    if (*(s64 *)(lVar4 + 0x18) != 0) {
      *(u64 *)(lVar4 + 0x18) = 0;
    }
    uVar3 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1801c3de0)), (int)(uVar2)));
    *(u64 *)(lVar4 + 0x18) = uVar3;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)(lVar4));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar4));
  }
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180439650
extern "C" void FUN_180439650(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x5b9c);
  *(u64 *)((s64)param_1 + 0x5ba0) = 0;
  *(u64 *)((s64)param_1 + 0x5ba8) = 0;
  *(u64 *)((s64)param_1 + 0x5bb0) = 0;
  *(u64 *)((s64)param_1 + 0x5bb8) = 0;
  *(u64 *)((s64)param_1 + 0x5bc0) = 0;
  *(u64 *)((s64)param_1 + 0x5bc8) = 0;
  *(u64 *)((s64)param_1 + 0x5bd0) = 0;
  *(u64 *)((s64)param_1 + 0x5bd8) = 0;
  *(u64 *)((s64)param_1 + 0x5be0) = 0;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)((s64)param_1 + 0x5bf0)), 0, 0x10160);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1804397b0
extern "C" float FUN_1804397b0(s64 *param_1)
{
  float *pfVar1;
  float fVar2;
  d2cVec local_18;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(*param_1 + 0xa8)));
  local_18.x = local_18.x + *(float *)(param_1 + 3) * RdStep();   // F6: x += v * s
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*param_1 + 0xa8)), (u64)(&local_18));
  *(float *)(*param_1 + 0xf54) = *(float *)(*param_1 + 0xf54) - *(float *)(param_1 + 3) * -0.024f * RdStep();   // F6: * s
  pfVar1 = (float *)((float *)(*param_1 + 0xf54));
  if (*pfVar1 <= 0.01f && *pfVar1 != 0.01f) {
    *(u32 *)(*param_1 + 0xf54) = 0x3c23d70a;
  }
  fVar2 = (float)(*(float *)((s64)param_1 + 0x1c) * RdStep() + *(float *)(param_1 + 1));   // F6: * s
  *(float *)(param_1 + 1) = fVar2;
  if (fVar2 < 0.0f) {
    *(u32 *)(param_1 + 1) = 0;
  }
  *(short *)(param_1 + 4) = (short)param_1[4] + RdTick30();   // F6: 28 30 Hz frames
  if (0x1b < (short)param_1[4]) {
    *(u16 *)(param_1 + 4) = 0;
    *(u32 *)(*param_1 + 0xd40) = *(u32 *)(*param_1 + 0xd40) | 2;
    *(char *)((s64)param_1 + 0x29) = *(char *)((s64)param_1 + 0x29) + '\x01';
    return (float)(0.0f);
  }
  fVar2 = (float)(*(float *)(param_1 + 3));
  *(float *)(param_1 + 3) = fVar2 * RdPow(0.936f);   // F6: v *= 0.936^s
  *(float *)((s64)param_1 + 0x1c) = *(float *)((s64)param_1 + 0x1c) * RdPow(0.936f);
  return (float)(fVar2 * RdPow(0.936f));
}

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2a4[]; }
// FUNCTION: MAIN 0x1804398a0
extern "C" void FUN_1804398a0(s64 param_1)
{
  *(u16 *)(param_1 + 0x24) = 1;
  if (*(char *)(param_1 + 0x27) != '\0') {
    *(u32 *)(param_1 + 0x30) = (*(u32*)ext::DAT_180b6ac20);
    *(u16 *)(param_1 + 0x22) = 0x100;
    *(u8 *)(param_1 + 0x25) = 1;
    *(u8 *)(param_1 + 0x28) = 0;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
    *(u8 *)(param_1 + 0x29) = 0;
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x180439a50
extern "C" float FUN_180439a50(s64 *param_1)
{
  d2cVec local_18;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(*param_1 + 0xa8)));
  local_18.x = local_18.x + *(float *)(param_1 + 3) * RdStep();   // F6: x += v * s
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*param_1 + 0xa8)), (u64)(&local_18));
  if (**(float **)(*param_1 + 0xa8) <= 25.0f) {
    **(float **)(*param_1 + 0xa8) = 25.0f;
    *(u16 *)(param_1 + 4) = 0;
    *(u32 *)(*param_1 + 0xf54) = 0x3fa66666;
    *(char *)((s64)param_1 + 0x29) = *(char *)((s64)param_1 + 0x29) + '\x01';
  }
  return (float)(25.0f);
}

namespace ext { extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180439df0
extern "C" float FUN_180439df0(s64 *param_1)
{
  *(u8 *)((s64)param_1 + 0x29) = 3;
  param_1[1] = 0;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xbfffffff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x80);
  *(u16 *)((s64)param_1 + 0x24) = 1;
  *(u8 *)(param_1 + 5) = 1;
  *(u32 *)(param_1 + 2) = 0x3f800000;
  *(u32 *)(*param_1 + 0xd40) = *(u32 *)(*param_1 + 0xd40) | 2;
  if ((*(u8*)ext::DAT_180b6ac5c) == '\0') {
    **(u32 **)(*param_1 + 0xa8) = 0x41b00000;
    return (float)(22.0f);
  }
  **(u32 **)(*param_1 + 0xa8) = 0x41f80000;
  return (float)(31.0f);
}

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2a4[]; }
// FUNCTION: MAIN 0x180439e90
extern "C" u8 FUN_180439e90(s64 param_1)
{
  u32 uVar1;
  *(u32 *)(param_1 + 0x30) = (*(u32*)ext::DAT_180b6ac20);
  *(u16 *)(param_1 + 0x22) = 0x100;
  *(u8 *)(param_1 + 0x25) = 1;
  *(u8 *)(param_1 + 0x28) = 0;
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2a4));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
  *(u8 *)(param_1 + 0x29) = 0;
  return (u8)((1));
}

namespace ext { extern u8 DAT_1807a9c28[]; extern u8 DAT_1807a9c2a[]; extern u8 DAT_1807a9c2c[]; extern u8 DAT_1807a9c2e[]; extern u8 DAT_1807a9c30[]; extern u8 DAT_180b4dfac[]; }
extern "C" void FUN_18043a600(char param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b4df9a[]; extern u8 DAT_180b4df9c[]; void FUN_1803fde40(); void FUN_180496550(); }
// FUNCTION: MAIN 0x18043a730
extern "C" u32 FUN_18043a730(short param_1)
{
  int iVar1;
  u32 uVar2;
  int iVar3;
  if (param_1 < 0) {
    return (u32)(0xffffffff);
  }
  iVar1 = (int)((int)(*(s16*)ext::DAT_180b4df9a));
  iVar3 = (int)((int)param_1);
  (*(s16*)ext::DAT_180b4df9a) = (short)(iVar1 + iVar3);
  if (0x7fff < iVar1 + iVar3) {
    (*(s16*)ext::DAT_180b4df9a) = 0x7fff;
  }
  (*(s16*)ext::DAT_180b4df9c) = (*(s16*)ext::DAT_180b4df9c) + param_1;
  if ((*(s16*)ext::DAT_180b4df9c) < 0) {
    (*(s16*)ext::DAT_180b4df9c) = 0;
  }
  else {
    if ((*(s16*)ext::DAT_180b4df9c) < 10000) {
      if ((*(s16*)ext::DAT_180b4df9c) < 0x1785) goto LAB_18043a7b0;
    }
    else {
      (*(s16*)ext::DAT_180b4df9c) = 9999;
    }
    ((u64(*)(u64, int))ext::FUN_180496550)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar3 * 1000));
  }
LAB_18043a7b0:
  uVar2 = (u32)(((u32(*)(s64, u32))ext::FUN_1803fde40)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x1138), (u32)(iVar3)));
  return (u32)((int)(short)uVar2);
}

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b240[]; void FUN_180437a00(); void FUN_180437b20(); void FUN_180437d80(); void FUN_180437ea0(); void FUN_180437f10(); void FUN_18043a730(); }
// FUNCTION: MAIN 0x18043a7d0
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u32 FUN_18043a7d0(int param_1, short param_2, u8 param_3)
{
  u32 uVar1;
  bool bVar2;
  if (param_1 == 0xb04) {
    ((u64(*)(s64 *, u32))ext::FUN_180437ea0)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(param_3 & 0x1f));
  }
  else if ((((param_1 == 0xb16) || (param_1 == 0xb21)) || (param_1 == 0xb2b)) || (param_1 == 0xbb1))
  {
    ((u64(*)(s64 *, u32))ext::FUN_180437d80)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(param_3 & 0x1f));
  }
  if ((*(u16*)ext::DAT_180b6b240) < 0xf03) {
    if ((((*(u16*)ext::DAT_180b6b240) == 0xf02) || ((*(u16*)ext::DAT_180b6b240) == 0x102)) ||
       (((*(u16*)ext::DAT_180b6b240) == 0x103 || ((*(u16*)ext::DAT_180b6b240) == 0x201)))) goto LAB_18043a895;
    bVar2 = (bool)((*(u16*)ext::DAT_180b6b240) == 0xf01);
  }
  else {
    if ((((*(u16*)ext::DAT_180b6b240) == 0xf03) || ((*(u16*)ext::DAT_180b6b240) == 0xf07)) || ((*(u16*)ext::DAT_180b6b240) == 0xf09))
    goto LAB_18043a895;
    bVar2 = (bool)((*(u16*)ext::DAT_180b6b240) == 0xf11);
  }
  if (!bVar2) {
    uVar1 = (u32)(((u32(*)(s64 *))ext::FUN_180437a00)((s64 *)(((u8 *)ext::DAT_180b321c0))));
    if ((char)uVar1 != '\0') {
      uVar1 = (u32)(((u32(*)(s64 *))ext::FUN_180437b20)((s64 *)(((u8 *)ext::DAT_180b321c0))));
      if ((char)uVar1 == '\0') {
        ((u64(*)(s64 *))ext::FUN_180437f10)((s64 *)(((u8 *)ext::DAT_180b321c0)));
        param_2 = (short)(param_2 + 10);
      }
    }
  }
LAB_18043a895:
  return ((u32(*)(short))ext::FUN_18043a730)((short)(param_2));
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4df9a[]; void FUN_1803fdcd0(); }
// FUNCTION: MAIN 0x18043a8b0
extern "C" void FUN_18043a8b0(short param_1)
{
  int iVar1;
  iVar1 = (int)((int)(*(s16*)ext::DAT_180b4df9a));
  (*(s16*)ext::DAT_180b4df9a) = (short)(iVar1 + param_1);
  if (0x7fff < iVar1 + param_1) {
    (*(s16*)ext::DAT_180b4df9a) = 0x7fff;
  }
  if ((*(s16*)ext::DAT_180b4df9a) < 0) {
    (*(s16*)ext::DAT_180b4df9a) = 0;
  }
  ((u64(*)(s64))ext::FUN_1803fdcd0)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x1138)));
  return;
}

namespace ext { extern u8 DAT_1807a9c2a[]; extern u8 DAT_1807a9c2c[]; extern u8 DAT_1807a9c2e[]; extern u8 DAT_1807a9c30[]; extern u8 DAT_180b4dfac[]; }
extern "C" u64 FUN_18043a9d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807dc040[]; }
// FUNCTION: MAIN 0x18043aae0
extern "C" u32 FUN_18043aae0(u8 param_1)
{
  D2Buf<216> d2fr_d8_b;
  u64 &local_d8 = *(u64 *)((u8 *)d2fr_d8_b.w);
  u64 &uStack_d0 = *(u64 *)((u8 *)d2fr_d8_b.w + 8);
  u64 &local_c8 = *(u64 *)((u8 *)d2fr_d8_b.w + 16);
  u64 &uStack_c0 = *(u64 *)((u8 *)d2fr_d8_b.w + 24);
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_d8_b.w + 32);
  u64 &uStack_b0 = *(u64 *)((u8 *)d2fr_d8_b.w + 40);
  u64 &local_a8 = *(u64 *)((u8 *)d2fr_d8_b.w + 48);
  u64 &uStack_a0 = *(u64 *)((u8 *)d2fr_d8_b.w + 56);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_d8_b.w + 64);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_d8_b.w + 72);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_d8_b.w + 80);
  u64 &uStack_80 = *(u64 *)((u8 *)d2fr_d8_b.w + 88);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_d8_b.w + 96);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_d8_b.w + 104);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_d8_b.w + 112);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_d8_b.w + 120);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_d8_b.w + 128);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_d8_b.w + 136);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_d8_b.w + 144);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_d8_b.w + 152);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_d8_b.w + 160);
  u64 &uStack_30 = *(u64 *)((u8 *)d2fr_d8_b.w + 168);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_d8_b.w + 176);
  u64 &uStack_20 = *(u64 *)((u8 *)d2fr_d8_b.w + 184);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_d8_b.w + 192);
  local_18 = (u64)((*(u64*)ext::DAT_1807dc040) ^ (u64)&local_d8);
  local_d8 = (u64)(0x62100000620);
  uStack_d0 = (u64)(0x62300000622);
  local_c8 = (u64)(0x62000000624);
  uStack_c0 = (u64)(0x62000000620);
  local_b8 = (u64)(0x62000000620);
  uStack_b0 = (u64)(0x62000000620);
  local_a8 = (u64)(0x62000000620);
  uStack_a0 = (u64)(0x62000000620);
  local_98 = (u64)(0x62600000625);
  uStack_90 = (u64)(0x62800000627);
  local_88 = (u64)(0x62000000629);
  uStack_80 = (u64)(0x62000000620);
  local_78 = (u64)(0x62000000620);
  uStack_70 = (u64)(0x62000000620);
  local_68 = (u64)(0x62000000620);
  uStack_60 = (u64)(0x62000000620);
  local_58 = (u64)(0x62b0000062a);
  uStack_50 = (u64)(0x62d0000062c);
  local_48 = (u64)(0x6200000062e);
  uStack_40 = (u64)(0x62000000620);
  local_38 = (u64)(0x62000000620);
  uStack_30 = (u64)(0x62000000620);
  local_28 = (u64)(0x62000000620);
  uStack_20 = (u64)(0x62000000620);
  return (u32)(*(u32 *)((s64)&local_d8 + (u64)param_1 * 4));
}

namespace ext { extern u8 DAT_1807dc040[]; }
// FUNCTION: MAIN 0x18043ad10
extern "C" u32 FUN_18043ad10(u8 param_1)
{
  D2Buf<216> d2fr_d8_b;
  u64 &local_d8 = *(u64 *)((u8 *)d2fr_d8_b.w);
  u64 &uStack_d0 = *(u64 *)((u8 *)d2fr_d8_b.w + 8);
  u64 &local_c8 = *(u64 *)((u8 *)d2fr_d8_b.w + 16);
  u64 &uStack_c0 = *(u64 *)((u8 *)d2fr_d8_b.w + 24);
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_d8_b.w + 32);
  u64 &uStack_b0 = *(u64 *)((u8 *)d2fr_d8_b.w + 40);
  u64 &local_a8 = *(u64 *)((u8 *)d2fr_d8_b.w + 48);
  u64 &uStack_a0 = *(u64 *)((u8 *)d2fr_d8_b.w + 56);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_d8_b.w + 64);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_d8_b.w + 72);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_d8_b.w + 80);
  u64 &uStack_80 = *(u64 *)((u8 *)d2fr_d8_b.w + 88);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_d8_b.w + 96);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_d8_b.w + 104);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_d8_b.w + 112);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_d8_b.w + 120);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_d8_b.w + 128);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_d8_b.w + 136);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_d8_b.w + 144);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_d8_b.w + 152);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_d8_b.w + 160);
  u64 &uStack_30 = *(u64 *)((u8 *)d2fr_d8_b.w + 168);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_d8_b.w + 176);
  u64 &uStack_20 = *(u64 *)((u8 *)d2fr_d8_b.w + 184);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_d8_b.w + 192);
  local_18 = (u64)((*(u64*)ext::DAT_1807dc040) ^ (u64)&local_d8);
  if (param_1 == 0xff) {
    return (u32)(0x63f);
  }
  local_d8 = (u64)(0x63100000630);
  uStack_d0 = (u64)(0x63300000632);
  local_c8 = (u64)(0x63000000634);
  uStack_c0 = (u64)(0x63000000630);
  local_b8 = (u64)(0x63000000630);
  uStack_b0 = (u64)(0x63000000630);
  local_a8 = (u64)(0x63000000630);
  uStack_a0 = (u64)(0x63000000630);
  local_98 = (u64)(0x63600000635);
  uStack_90 = (u64)(0x63800000637);
  local_88 = (u64)(0x63000000639);
  uStack_80 = (u64)(0x63000000630);
  local_78 = (u64)(0x63000000630);
  uStack_70 = (u64)(0x63000000630);
  local_68 = (u64)(0x63000000630);
  uStack_60 = (u64)(0x63000000630);
  local_58 = (u64)(0x63b0000063a);
  uStack_50 = (u64)(0x63d0000063c);
  local_48 = (u64)(0x6300000063e);
  uStack_40 = (u64)(0x63000000630);
  local_38 = (u64)(0x63000000630);
  uStack_30 = (u64)(0x63000000630);
  local_28 = (u64)(0x63000000630);
  uStack_20 = (u64)(0x63000000630);
  return (u32)(*(u32 *)((s64)&local_d8 + (u64)param_1 * 4));
}

namespace ext { extern u8 DAT_180b4df90[]; extern u8 DAT_180b4df98[]; extern u8 DAT_180b4df9c[]; extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b4dfa8[]; extern u8 DAT_180b4dfaa[]; extern u8 DAT_180b4dfac[]; extern u8 DAT_180b4dfb0[]; extern u8 DAT_180b4dfb8[]; extern u8 DAT_180b4dfbc[]; extern u8 DAT_180b4dfd8[]; extern u8 DAT_180b4dfd9[]; extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x18043af30
extern "C" void FUN_18043af30()
{
  (*(u8*)ext::DAT_180b4dfd8) = 0;
  (*(u32*)ext::DAT_180b4df98) = 0;
  (*(u16*)ext::DAT_180b4df9c) = 0;
  (*(u64*)ext::DAT_180b4dfa0) = 0;
  (*(u8*)ext::DAT_180b4dfaa) = 0;
  (*(u32*)ext::DAT_180b4dfb8) = 0;
  (*(u16*)ext::DAT_180b4dfbc) = 0;
  (*(u16*)ext::DAT_180b4dfac) = 0x32;
  (*(u64*)ext::DAT_180b4dfb0) = 0;
  (*(u8*)ext::DAT_180b4dfd9) = 0;
  (*(u64*)ext::DAT_180b4df90) = 0x3840384;
  (*(u16*)ext::DAT_180b4dfa8) = 0xff00;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffbff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffff7);
  return;
}

namespace ext { extern u8 DAT_180b4dfb0[]; }
// FUNCTION: MAIN 0x18043b0c0
extern "C" void FUN_18043b0c0(u8 param_1)
{
  if (param_1 != 0xff) {
    (*(u64*)ext::DAT_180b4dfb0) = (*(u64*)ext::DAT_180b4dfb0) | 1L << ((u64)param_1 & 0x3f);
  }
  return;
}

namespace ext { extern u8 DAT_180b4dfa9[]; }
// FUNCTION: MAIN 0x18043b4f0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_18043b4f0()
{
  return (u8)((*(u8*)ext::DAT_180b4dfa9) >> 4);
}

namespace ext { extern u8 DAT_180b4dfa8[]; }
// FUNCTION: MAIN 0x18043b500
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_18043b500()
{
  return (u8)((*(u8*)ext::DAT_180b4dfa8) >> 4);
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c48[]; void FUN_18019d5f0(); void FUN_1803fde80(); }
// FUNCTION: MAIN 0x18043b570
extern "C" void FUN_18043b570(u64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0x78);
  if (param_2 != 0) {
    uVar2 = (u64)(0x3c);
  }
  if (param_3 == -2) {
    param_3 = (int)((*(u32*)ext::DAT_1807a9c48));
  }
  uVar1 = (u32)(((u32(*)(s64, short, int))ext::FUN_1803fde80)((s64)((*(u8 **)ext::DAT_1807a9040) + 0x1138), (short)((short)param_3), (int)(uVar2)));
  ((u64(*)(u64, int, u32))ext::FUN_18019d5f0)((u64)(param_1), (int)(uVar1), (u32)(param_2 != 0));
  return;
}

namespace ext { extern u8 DAT_1806b24f0[]; extern u8 DAT_1806b25d0[]; extern u8 DAT_1806b2730[]; extern u8 DAT_1806b2734[]; extern u8 DAT_180b6ac30[]; void FUN_1801b16c0(); }
// FUNCTION: MAIN 0x18043bda0
extern "C" s64 FUN_18043bda0(s64 param_1, int param_2)
{
  s64 lVar1;
  u64 uVar2;
  u64 uVar3;
  u32 uVar4;
  int *piVar6;
  u32 *puVar7;
  u64 uVar5;
  if ((param_2 != 0) && (lVar1 = *(s64 *)(param_1 + 0x60), lVar1 != 0)) {
    uVar2 = (u64)(0);
    puVar7 = (u32 *)(((u8 *)ext::DAT_1806b24f0));
    piVar6 = (int *)(((u8 *)ext::DAT_1806b24f0));
    uVar5 = (u64)(uVar2);
    do {
      if (*piVar6 == param_2) goto LAB_18043be31;
      uVar4 = (u32)((int)uVar5 + 1);
      uVar5 = (u64)((u64)uVar4);
      piVar6 = (int *)(piVar6 + 2);
    } while (uVar4 < 0x1c);
    puVar7 = (u32 *)(((u8 *)ext::DAT_1806b25d0));
    piVar6 = (int *)(((u8 *)ext::DAT_1806b25d0));
    uVar5 = (u64)(uVar2);
    do {
      if (*piVar6 == param_2) {
LAB_18043be31:
        uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(lVar1), (u32)(puVar7[uVar5 * 2 + 1])));
        return (s64)(uVar3);
      }
      uVar4 = (u32)((int)uVar5 + 1);
      uVar5 = (u64)((u64)uVar4);
      piVar6 = (int *)(piVar6 + 2);
    } while (uVar4 < 0x2b);
    piVar6 = (int *)(((u8 *)ext::DAT_1806b2730));
    do {
      if (*piVar6 == param_2) {
        uVar3 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(lVar1), (u32)(*(u32 *)(((u8 *)ext::DAT_1806b2734) + uVar2 * 8))));
        return (s64)(uVar3);
      }
      uVar4 = (u32)((int)uVar2 + 1);
      uVar2 = (u64)((u64)uVar4);
      piVar6 = (int *)(piVar6 + 2);
    } while (uVar4 < 0x28);
  }
  return (s64)(*(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac30)[*(*(u32 **)ext::DAT_180b6ac30)] + 0x30 + (s64)(*(u32 **)ext::DAT_180b6ac30)) +
         (s64)(*(u32 **)ext::DAT_180b6ac30));
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x18043be40
extern "C" u32 FUN_18043be40(s64 param_1, int param_2)
{
  short sVar1;
  int iVar2;
  s64 lVar3;
  if ((param_2 != 0) && (param_2 <= (int)(u32)*(u8 *)(param_1 + 0xc0))) {
    iVar2 = (int)(0);
    lVar3 = (s64)(0);
    while ((((sVar1 = ((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar2)), sVar1 < 1 ||
             (*(s64 *)(param_1 + 0xa0) == 0)) ||
            (*(int *)(lVar3 + *(s64 *)(param_1 + 0xa0)) < 0)) ||
           (param_2 = param_2 + -1, 0 < param_2))) {
      iVar2 = (int)(iVar2 + 1);
      lVar3 = (s64)(lVar3 + 4);
      if (0xff < iVar2) {
        return (u32)(iVar2);
      }
    }
    return (u32)(iVar2);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b240[]; void FUN_18044a000(); }
// FUNCTION: MAIN 0x18043c660
extern "C" void FUN_18043c660(s64 param_1)
{
  if (((*(u16*)ext::DAT_180b6b240) != 0x307) &&
     (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0 ||
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)))) {
    ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x37, 0);
  }
  (*(u8*)ext::DAT_180b6ad40) = 1;
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u32 *)(param_1 + 0xb4) = 0xc4000000;
  *(u32 *)(param_1 + 0xb8) = 0;
  *(u8 *)(param_1 + 0x8c) = 9;
  *(u8 *)(param_1 + 0xbe) = 0;
  *(u16 *)(param_1 + 0x96) = 0;
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1809a8c40[]; void FUN_180140bf0(); void FUN_180140ec0(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_18043e250(); }
// FUNCTION: MAIN 0x18043ce10
extern "C" void FUN_18043ce10(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u64 uVar3;
  u8 bVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  if (*(char *)(param_1 + 0x96) == '\0') {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xbf));
    bVar4 = (u8)(bVar1);
    if (3 < bVar1) {
      bVar4 = (u8)(4);
    }
    *(u8 *)(param_1 + 0x89) = bVar4;
    *(u8 *)(param_1 + 0x88) = bVar1;
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 0x60)));
    *(u64 *)(param_1 + 0x60) = 0;
    ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 4);
    uVar2 = (u32)(((u32(*)(s64 *, u64, u64 *, u64, u32, u64, u32, u32))ext::FUN_1801afc90)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (u64)("id/ItemShopBuyIcon.dat"), (u64 *)(param_1 + 0x60), (u64)(((u8 *)ext::DAT_1809a8c40)), 0, (u64)((u64)in_stack_ffffffffffffffe4 << 0x20), 0, 0));
    *(char *)(param_1 + 0x96) = *(char *)(param_1 + 0x96) + '\x01';
    *(u32 *)(param_1 + 0xa8) = uVar2;
    *(u8 *)(param_1 + 0x97) = 0;
  }
  else if (*(char *)(param_1 + 0x96) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0xa8))));
  if ((int)uVar3 == 0) {
    ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 4, (u32 *)(*(u32 **)(param_1 + 0x60)), 0, 0);
    ((u8(*)(s64))ext::FUN_18043e250)((s64)(param_1));
    *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
    *(u16 *)(param_1 + 0x96) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b6ad40[]; void FUN_1801b55a0(); void FUN_180440920(); void FUN_180441b40(); }
// FUNCTION: MAIN 0x18043e1b0
extern "C" float FUN_18043e1b0(s64 param_1)
{
  u8 *puVar1;
  float xin_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0x96) == '\0') {
    (*(u8*)ext::DAT_180b6ad40) = 0;
    ((u8(*)(s64))ext::FUN_180441b40)((s64)(param_1));
    ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 8));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x38) = 0;
    *(u64 *)(puVar1 + 0x30) = 0;
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180440920)((s64)(param_1)));
    fVar2 = (float)(xo_XMM0_Da);
  }
  else {
    if (*(char *)(param_1 + 0x96) != '\x01') {
      return (float)(xin_XMM0_Da);
    }
    fVar3 = (float)(*(float *)(param_1 + 0xb8) * 1.7f);
    fVar2 = (float)(*(float *)(param_1 + 0xb4) - fVar3);
    *(float *)(param_1 + 0xb8) = fVar3;
    *(float *)(param_1 + 0xb4) = fVar2;
    if (fVar2 <= -512.0f) {
      return (float)(fVar2);
    }
  }
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u16 *)(param_1 + 0x96) = 0;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b86d0(); void FUN_1803e0260(); void FUN_1803e1130(); void FUN_1803e21e0(); }
// FUNCTION: MAIN 0x18043f050
extern "C" void FUN_18043f050(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  u64 uVar1;
  u8 auStackY_108 [32];
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_a8_b.w + 36);
  u32 &local_80 = *(u32 *)((u8 *)d2fr_a8_b.w + 40);
  u32 &local_7c = *(u32 *)((u8 *)d2fr_a8_b.w + 44);
  u32 &local_74 = *(u32 *)((u8 *)d2fr_a8_b.w + 52);
  u32 &local_70 = *(u32 *)((u8 *)d2fr_a8_b.w + 56);
  u16 &local_6c = *(u16 *)((u8 *)d2fr_a8_b.w + 60);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_a8_b.w + 64);
  u32 &local_64 = *(u32 *)((u8 *)d2fr_a8_b.w + 68);
  u32 &local_60 = *(u32 *)((u8 *)d2fr_a8_b.w + 72);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_a8_b.w + 80);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_a8_b.w + 112);
  local_58[0] = 0x2c;
  local_58[1] = 0x88;
  local_58[2] = 0x54;
  local_58[3] = 0x80;
  local_58[4] = 0x2c;
  local_58[5] = 0x88;
  local_58[6] = 0x54;
  local_58[7] = 0;
  local_58[8] = 0x2c;
  local_58[9] = 0x88;
  local_58[10] = 0x54;
  local_58[0xb] = 0x80;
  local_58[0xc] = 0x2c;
  local_58[0xd] = 0x88;
  local_58[0xe] = 0x54;
  local_58[0xf] = 0;
  local_58[0x10] = 0xde;
  local_58[0x11] = 0x5e;
  local_58[0x12] = 0x1f;
  local_58[0x13] = 0;
  local_58[0x14] = 0xde;
  local_58[0x15] = 0x5e;
  local_58[0x16] = 0x1f;
  local_58[0x17] = 0x80;
  local_58[0x18] = 0xde;
  local_58[0x19] = 0x5e;
  local_58[0x1a] = 0x1f;
  local_58[0x1b] = 0;
  local_58[0x1c] = 0xde;
  local_58[0x1d] = 0x5e;
  local_58[0x1e] = 0x1f;
  local_58[0x1f] = 0x80;
  uVar1 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), 0xb));
  local_64 = (u32)(1);
  local_60 = (u32)(1);
  local_6c = (u16)(0);
  local_70 = (u32)(0);
  local_68 = (u32)(0);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_a8));
  local_74 = (u32)(0x12);
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_a8), (float)(*(float *)(param_1 + 0xb4)), (float)(0.0f), (float)(512.0f), (float)(130.0f), (u8 *)(local_58));
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_a8), (float)(*(float *)(param_1 + 0xb4)), (float)(318.0f), (float)(512.0f), (float)(130.0f), (u8 *)(local_58 + 0x10));
  local_7c = (u32)(0x3f4ccccd);
  local_80 = (u32)(0x3f4ccccd);
  local_84 = (u32)(0x3f4ccccd);
  ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)local_a8), (u64)(uVar1), (float)(*(float *)(param_1 + 0xb4)), (float)(-1.0f), (float)(514.0f), (float)(450.0f), 0, 0, 0x40c00000, 0x40a00000, 0x80808080);
  return;
}

namespace ext { extern u8 DAT_1806b2af0[]; extern u8 DAT_1806b2af4[]; extern u8 DAT_18079ba28[]; void FUN_1801b16c0(); void FUN_1801b8710(); }
// FUNCTION: MAIN 0x18043f4f0
extern "C" u64 FUN_18043f4f0(u64 param_1, int param_2)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  int *piVar5;
  lVar2 = (s64)(((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), 0x1d, 2));
  if (lVar2 != 0) {
    uVar3 = (u64)(0);
    piVar5 = (int *)(((u8 *)ext::DAT_1806b2af0));
    do {
      if (*piVar5 == param_2) {
        uVar4 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(lVar2), (u32)(*(u32 *)(((u8 *)ext::DAT_1806b2af4) + uVar3 * 8))));
        return (u64)(uVar4);
      }
      uVar1 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar1);
      piVar5 = (int *)(piVar5 + 2);
    } while (uVar1 < 10);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b240[]; void FUN_180440b40(); void FUN_18044a000(); }
// FUNCTION: MAIN 0x18043f9c0
extern "C" void FUN_18043f9c0(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  char cVar5;
  ((u64(*)(s64, int, u16))ext::FUN_18044a000)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x37, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u16*)ext::DAT_180b6b240) == 0x206) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x7fc), 0x4000);
  }
  *(u8 *)(param_1 + 0xb5) = 0;
  (*(u8*)ext::DAT_180b6ad40) = 1;
  cVar5 = (char)(*(char *)(param_1 + 0x88));
  if ('\x03' < cVar5) {
    cVar5 = (char)('\x04');
  }
  *(char *)(param_1 + 0x89) = cVar5;
  *(u32 *)(param_1 + 0xac) = 0xc4000000;
  *(u32 *)(param_1 + 0xb0) = 0;
  *(u8 *)(param_1 + 0x8c) = 9;
  ((u64(*)(s64, u64))ext::FUN_180440b40)((s64)(param_1), (u64)("id/idKibaShop.idd"));
  *(char *)(param_1 + 0x95) = *(char *)(param_1 + 0x95) + '\x01';
  *(u16 *)(param_1 + 0x96) = 0;
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6b240[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_18043fd30(); void FUN_18043ff00(); void FUN_18043ffb0(); void FUN_180440100(); void FUN_18044a160(); void FUN_180496f80(); }
// FUNCTION: MAIN 0x18043fa90
extern "C" void FUN_18043fa90(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  u8 uVar2;
  short sVar3;
  s32 MVar4;
  u8 *this_;
  u8 *pcVar5;
  s64 lVar6;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  *(char *)(param_1 + 0x8c) = *(char *)(param_1 + 0x8c) + -1;
  if (*(char *)(param_1 + 0x8c) == '\x01') {
    if ((((*(u16*)ext::DAT_180b6b240) != 0x206) && ((*(u16*)ext::DAT_180b6b240) != 0x307)) &&
       (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x7ac) & 0x20) == 0 ||
        ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x40000000) != 0)))) {
      ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x37, 0);
    }
  }
  else {
    uVar2 = (u8)(*(u8 *)(param_1 + 0x8c));
    if (*(char *)(param_1 + 0x8c) < '\0') {
      uVar2 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x8c) = uVar2;
  }
  cVar1 = (char)(*(char *)(param_1 + 0x95));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18043ffb0)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180440100)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_18043fd30)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_18043ff00)((s64)(param_1));
  }
  if (*(s64 *)(param_1 + 0x48) != 0) {
    ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0xb, (u16)((short)*(u32 *)
                          ((s64)
                           ((int)*(char *)(param_1 + 0x8a) + (int)*(char *)(param_1 + 0x8b)) * 0x20
                          + *(s64 *)(param_1 + 0x48)) + 0x200d));
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar4 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0xbc) != MVar4) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 8);
    local_14 = (u32)((u32)*(u16 *)(pcVar5 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x13);
    *(s32 *)(param_1 + 0xbc) = MVar4;
  }
  pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0xb8) != (u32)*(u16 *)(pcVar5 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_10 = (s64)(param_1 + 8);
    local_14 = (u32)((u32)*(u16 *)(pcVar5 + 0x20c));
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x13);
    pcVar5 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0xb8) = (u32)*(u16 *)(pcVar5 + 0x20c);
  }
  sVar3 = ((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(u32 *)
                         ((s64)
                          ((int)*(char *)(param_1 + 0x8b) + (int)*(char *)(param_1 + 0x8a)) * 0x20 +
                         *(s64 *)(param_1 + 0x48))));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0x24, (u32)((int)sVar3));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0x38, (u32)((u32)*(u16 *)
                       ((s64)((int)*(char *)(param_1 + 0x8b) + (int)*(char *)(param_1 + 0x8a))
                        * 0x20 + 0x16 + *(s64 *)(param_1 + 0x48))));
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0x23, 0x2000);
  ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(param_1 + 8), 0x31, 0x2001);
  sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x1f));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 0x28, (u32)((int)sVar3));
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0x28));
  *(u8 *)(lVar6 + 0x7f) = 4;
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  return;
}
