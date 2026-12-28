// plwp (player wolf) state functions, hand-fixed from d2auto output (raw offset style, see PlwpMove.cpp).
#include "game/PlwpCommon.h"
#include <xmmintrin.h>

// F6: the playable build (clang-cl) uses the rate-correct forms, identical at 30 Hz
// (AC38 = 1.0); the MSVC build keeps the original expressions (MATCH bookkeeping).
namespace ext { extern u8 DAT_180b6ac38[]; }
#if defined(OPENKAMI_F6) || defined(__clang__)
#include "game/F6Clock.h"
#define PS_VSTEP 1.0f   // e54 is in 30 Hz units
static inline float PsPow(float k)   // k^s: k at s = 1, sqrtss at 0.5, any s (F6 M3: was sqrt at every s != 1)
{
  return F6CPow(k, *(float *)ext::DAT_180b6ac38);
}
static inline bool PsTick30()
{
  return *(volatile float *)ext::DAT_180b6ac38 == 1.0f || F6CN30() != 0;
}
// a set speed written as float bits: e48 is moved per tick outside the move state, so it is set to c * s
static inline u32 PsSpeed(u32 bits)
{
  union { u32 u; float f; } v; v.u = bits; v.f *= *(volatile float *)ext::DAT_180b6ac38;
  return v.u;
}
#else
#define PsSpeed(bits) (bits)
#define PS_VSTEP (*(float*)ext::DAT_180b6ac38)
static inline float PsPow(float k) { return k; }
static inline bool PsTick30() { return true; }
#endif

// CAS-loop forms of the flag helpers (the original compiles `lock cmpxchg` loops here, not `lock or`)
static inline void CasOr(volatile u32* word, u32 mask)
{
    u32 old, prev;
    do {
        old = *word;
        prev = (u32)_InterlockedCompareExchange((volatile long*)word, (long)(old | mask), (long)old);
    } while (old != prev);
}
static inline void CasAnd(volatile u32* word, u32 mask)
{
    u32 old, prev;
    do {
        old = *word;
        prev = (u32)_InterlockedCompareExchange((volatile long*)word, (long)(old & mask), (long)old);
    } while (old != prev);
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b2ac[]; void FUN_180135400(); void FUN_18020def0(); void FUN_18020f0d0(); void FUN_18020f0e0(); void FUN_1803a89d0(); void FUN_1803aee80(); void FUN_1803afa90(); void FUN_1803b18d0(); void FUN_1803b2370(); void FUN_1803b2620(); void FUN_1803b2b10(); void FUN_1803b2cf0(); void FUN_1803b3c50(); void FUN_1803b3ff0(); void FUN_1803b5710(); void FUN_1803b5b50(); void FUN_1803b5d40(); void FUN_1803b6090(); void FUN_1803b6310(); void FUN_1803b6630(); void FUN_1803b68c0(); void FUN_1803b6bf0(); void FUN_1803b6e80(); void FUN_1803b71b0(); void FUN_1803b7320(); void FUN_1803b8540(); void FUN_1803b9970(); void FUN_1803b9a70(); void FUN_1803bb8d0(); void FUN_1803bbab0(); void FUN_1803bc300(); void FUN_1803bc710(); void FUN_1803bd820(); void FUN_1803bd890(); void FUN_1803bdb40(); void FUN_1803bdcb0(); void FUN_1803be480(); void FUN_1803be890(); void FUN_1803be8f0(); void FUN_1803be9f0(); void FUN_1803beb40(); void FUN_1803bedc0(); void FUN_1803beee0(); void FUN_1803c0260(); void FUN_1803c0340(); void FUN_1803c04e0(); void FUN_1803c05c0(); void FUN_1803c0d00(); void FUN_1803c0da0(); void FUN_1803c0fa0(); void FUN_1803c1010(); void FUN_1803c1160(); void FUN_1803c11f0(); void FUN_1803c1310(); void FUN_1803c13f0(); void FUN_1803c18b0(); void FUN_1803c1a80(); void FUN_1803c20e0(); void FUN_1803c2430(); void FUN_1803c2a90(); void FUN_1803c2e80(); void FUN_1803c3470(); void FUN_1803c35a0(); void FUN_1803c3660(); void FUN_1803c37e0(); void FUN_1803c38c0(); void FUN_1803c3ad0(); void FUN_1803c3c70(); void FUN_1803c41f0(); void FUN_1803c43c0(); void FUN_1803c4a30(); void FUN_1803c4d90(); void FUN_1803c51e0(); void FUN_1803c5350(); void FUN_1803c56e0(); void FUN_1803c57a0(); void FUN_1803c5ea0(); void FUN_1803c6080(); void FUN_1803c6750(); void FUN_1803c6810(); void FUN_1803c68c0(); void FUN_1803c6e40(); void FUN_1803c70c0(); void FUN_1803c73b0(); void FUN_1803c7480(); void FUN_1803c7590(); void FUN_1803c7750(); void FUN_1803c77b0(); void FUN_1803c7880(); void FUN_1803c83c0(); void FUN_1803c84b0(); void FUN_1803c9530(); void FUN_1803c96a0(); void FUN_1803c98a0(); void FUN_1803c9940(); void FUN_1803c9e30(); void FUN_1803ca160(); void FUN_1803ca320(); void FUN_1803cad60(); void FUN_1803cae10(); void FUN_1803cae60(); void FUN_1803cb050(); void FUN_1803cb300(); void FUN_1803cbc10(); void FUN_1803cbc50(); void FUN_1803cc270(); void FUN_1803cc4a0(); void FUN_1803cc5e0(); void FUN_1803cfd70(); void FUN_18043abe0(); void FUN_18043b3c0(); void FUN_18043b4d0(); void FUN_18043b500(); void FUN_18043b5d0(); }
extern "C" void FUN_1803af020(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803b0af0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803b0e30(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2b8[]; void FUN_180134f50(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1802da3d0(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" __declspec(safebuffers) void FUN_1803b1040(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180166f40(); void FUN_180166fb0(); void FUN_1801674c0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801bd580(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804971c0(); }
extern "C" void FUN_1803b1250(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; void FUN_1802da460(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803b71b0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; void FUN_18013f2e0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1803cd7a0(); void FUN_1803cfd70(); void FUN_1803d20a0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803bd890(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671370[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1803cfd70(); void FUN_1803d20a0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803bdb40(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad30[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802dc7b0(); void FUN_1803cfd70(); void FUN_1803cfe00(); void FUN_18043b510(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803be480(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b2b8[]; void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803be8f0
extern "C" void FUN_1803be8f0(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  
  if (*(s64 *)(param_1 + 0x1138) == 0) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    return;
  }
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0xf0;
    CasOr((volatile u32*)ext::DAT_180b6b2b8, 0x8000000);
  case 1:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    sVar1 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar1 + -1;
    if (sVar1 == 0) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
  }
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  return;
}

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b240[]; void FUN_1802da3d0(); void FUN_1803cfd70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803c0340(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b240[]; void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803c0da0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45[]; void FUN_18013f2e0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1803cfd70(); void FUN_1803cff80(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803c1010(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a81b8[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_18013f2e0(); void FUN_1802ddf90(); void FUN_1803ae050(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803c70c0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a8240[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2b8[]; void FUN_1802dbca0(); void FUN_1803a5c30(); void FUN_1803a6c50(); void FUN_180481a10(); void FUN_1804b9c80(); void FUN_1804ba080(); }
namespace ext { extern u8 DAT_180b661e0[]; }
extern "C" void FUN_1803c7590(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; void FUN_180169700(); void FUN_180169740(); void FUN_180169780(); void FUN_180182470(); void FUN_180182ce0(); void FUN_18020f270(); void FUN_1802e3560(); void FUN_1803cfd70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803cae60(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671370[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1803ae0a0(); void FUN_1803ae780(); void FUN_1803aead0(); void FUN_1803ce4c0(); void FUN_1803cef70(); void FUN_1803d20a0(); void FUN_18043afe0(); void FUN_18043b3c0(); void FUN_18043b5d0(); void FUN_18044e3c0(); void FUN_180496500(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803cbc50(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8240[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b0d8[]; void FUN_18013f2e0(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1803cd7a0(); void FUN_1803cf4a0(); void FUN_1803cfd70(); void FUN_1803d20a0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803cc270(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1803976c0(); void FUN_18043b5d0(); }
extern "C" void FUN_1803cd7a0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1802db8c0(); }
// FUNCTION: MAIN 0x1803ceed0
extern "C" void FUN_1803ceed0(s64 param_1)
{
  ((void(*)(int, int, s64, s64, u32, s64))ext::FUN_1801989f0)(7, 0x35, param_1, 0, 0xffffffff, -1);
  ((void(*)(short, int, s64))ext::FUN_1802db8c0)(4, 2, param_1);
  GetGlobalPad().ActSet(0x26e0000, (2 << g_unk_180B6AC40) << 16);
  GetGlobalPad().ActSet(0x6006e00, (0x3c << g_unk_180B6AC40) << 16 | 2 << g_unk_180B6AC40);
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1803adb70(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803d01f0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b13c[]; extern u8 DAT_180b6b2b8[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1803adb70(); void FUN_18044e3c0(); }
extern "C" void FUN_1803d08e0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2b8[]; void FUN_180134f50(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_1803adc00(); void FUN_1803cd900(); void FUN_1803cdf40(); void FUN_180403b00(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
extern "C" void FUN_1803d0aa0(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1803b0e30
extern "C" void FUN_1803b0e30(s64 param_1)
{
  *(u8 *)(param_1 + 0xe76) = 0x1e;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0: {
    PlAnim(param_1, 0x118, 1, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u32 *)(param_1 + 0xb8) = 0;
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) | 1;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    PlEvent(param_1, 0xa8);
    PlEvent(param_1, 0xd8);
    CasAnd((volatile u32 *)ext::DAT_180b6b2b8, 0xffefffff);
    u8 *puVar3 = *(u8 **)ext::DAT_1807a9040;
    puVar3[0x14c6] = 1;
    *(u32 *)(puVar3 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar3 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar3 + 0x14c4) = 5;
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u32 *)(param_1 + 0xe48) = 0;
  }
  case 1:
    *(u32 *)(param_1 + 0xd20) = 0x41200000;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      *(u32 *)(param_1 + 0xd20) = 0x3dcccccd;
      *(u32 *)(param_1 + 0xd24) = 0x3dcccccd;
      *(u32 *)(param_1 + 0xd28) = 0x3dcccccd;
    }
    return;
  case 2:
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xd20) = 0x3f800000;
    *(u32 *)(param_1 + 0xd24) = 0x3f800000;
    *(u32 *)(param_1 + 0xd28) = 0x3f800000;
    *(u32 *)(param_1 + 0xe34) = 0x102;
    return;
  }
}

// FUNCTION: MAIN 0x1803b1040
extern "C" __declspec(safebuffers) void FUN_1803b1040(s64 param_1)
{
  *(u8 *)(param_1 + 0xe76) = 0x32;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0: {
    PlAnim(param_1, 0x118, 1, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u32 *)(param_1 + 0xb8) = 0;
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    PlEvent(param_1, 0xa8);
    CasAnd((volatile u32 *)ext::DAT_180b6b2b8, 0xffefffff);
    if (*(u16 *)ext::DAT_180b6b240 != 0x10b) {
      UnkEffectParam param;
      param.m_10.y = *(float *)(param_1 + 0xf8c);
      param.m_10.x = 0.0f;
      param.m_10.z = 0.0f;
      param.m_pos = **(wk::math::cVec **)(param_1 + 0xa8);
      FUN_1801989f0(0, 0x11, 0, &param, -1, -1);
    }
    u8 *puVar2 = *(u8 **)ext::DAT_1807a9040;
    puVar2[0x14c6] = 1;
    *(u32 *)(puVar2 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar2 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar2 + 0x14c4) = 5;
    *(u8 *)(param_1 + 0x1145) = 0;
    *(u32 *)(param_1 + 0xe48) = 0;
  }
  case 1:
    *(u32 *)(param_1 + 0xd20) = 0x41200000;
    if ((char)((u64(*)(s64))ext::FUN_1804b9c80)(param_1) != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)(param_1);
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)(param_1);
}

// FUNCTION: MAIN 0x1803b71b0
extern "C" void FUN_1803b71b0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  u64 uVar4;
  
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar2 = (s64)(*(s64 *)(param_1 + 0xf38));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    lVar3 = (s64)(*(s64 *)(uVar4 + 0x60 + (s64)puVar1) + (s64)puVar1);
    if ((((lVar2 != lVar3) &&
         (lVar2 != *(s64 *)(uVar4 + 0x68 + (s64)puVar1) + (s64)puVar1)) &&
        (lVar2 != *(s64 *)(uVar4 + 0x70 + (s64)puVar1) + (s64)puVar1)) &&
       ((lVar2 != *(s64 *)(uVar4 + 0x18 + (s64)puVar1) + (s64)puVar1 &&
        (lVar2 != *(s64 *)(uVar4 + 0x50 + (s64)puVar1) + (s64)puVar1)))) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
      *(u32 *)(param_1 + 0xe48) = PsSpeed(0x3f8ccccd);
    }
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(u8 *)(param_1 + 0xe36) = 1;
  case 1:
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  ((u64(*)(s64, float, float))ext::FUN_1802da460)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)), (float)(*(float *)(param_1 + 0xb4)));
  return;
}

// FUNCTION: MAIN 0x1803bd890
extern "C" void FUN_1803bd890(s64 param_1)
{
  char cVar1;
  s64 *plVar2;
  u16 uVar3;
  s64 lVar4;
  u64 uVar5;
  u8 *pcVar6;
  float uVar7;
  float fVar8;
  __declspec(align(16)) u8 local_28[16];
  __declspec(align(16)) u8 local_18[16];
  
  plVar2 = (s64 *)(*(s64 **)(param_1 + 0x1110));
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    lVar4 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1468)), 3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar4), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0xe48) = PsSpeed(0xc0c00000);
    *(u64 *)(param_1 + 0x11c0) = 0;
    *(u64 *)(param_1 + 0x11c8) = 0;
    ((u64(*)(s64))ext::FUN_1803cd7a0)((s64)(param_1));
    if (plVar2 != (s64 *)0x0) {
      uVar3 = (u16)((**(code **)(*plVar2 + 0x60))(plVar2));
      if ((uVar3 < 0x200) || (uVar3 = (**(code **)(*plVar2 + 0x60))(plVar2), 0x2ff < uVar3)) {
        pcVar6 = (u8 *)((u8 *)plVar2[0x15]);
      }
      else {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
        (**(code **)(*plVar2 + 0x138))(plVar2,local_28);
        pcVar6 = (u8 *)(local_28);
      }
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(pcVar6));
      fVar8 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), *(float *)(param_1 + 0xb4), (float *)(local_18), 3.1415927410125732f));
      uVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = uVar7;
    }
LAB_1803bd9fe:
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  else {
    if (cVar1 == '\x01') goto LAB_1803bd9fe;
    if (cVar1 != '\x02') goto LAB_1803bdadf;
  }
  *(float *)(param_1 + 0xe54) = (*(float*)ext::DAT_180b6ac38) * 0.7f * 0.4f + *(float *)(param_1 + 0xe54);
  uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar5 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x2b01;
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -2.0f;
    *(float *)(param_1 + 0xe54) = PS_VSTEP * 2.0f;   // F6: wall-bump launch, e54 in 30 Hz units
    if ((*(u32 *)(param_1 + 0x10e0) & 0x100) == 0) {
      return;
    }
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -1.0f;
    *(float *)(param_1 + 0xe54) = PS_VSTEP;   // F6: e54 in 30 Hz units
    return;
  }
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f <= *(float *)(param_1 + 0xe50)) {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
LAB_1803bdadf:
  fVar8 = (float)(*(float *)(param_1 + 0xe48) * PsPow(0.89f));   // F6: x *= 0.89^s
  *(float *)(param_1 + 0xe48) = fVar8;
  *(float *)(param_1 + 0xec8) = fVar8 + *(float *)(param_1 + 0xec8);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

// NONMATCHING: scheduling: original shares a zero register for the u16 argument (lea edx,[rsi+6])
// FUNCTION: MAIN 0x1803bdb40
extern "C" void FUN_1803bdb40(s64 param_1)
{
  s64 lVar1;
  u8 *pcVar2;
  u64 uVar3;
  u8 bVar4;
  
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x4000000;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    lVar1 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1460)), 6));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar1), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    GetGlobalPad().ActSet(0x1000000, (4 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (2 << g_unk_180B6AC40) << 16);
    *(u8 *)(param_1 + 0xe76) = 9;
    *(u32 *)(param_1 + 0xe10) = 0x3fe66666;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xeb, (u64)(param_1), 0, 0, 0);
  case 1:
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
  }
  wk::math::cVec local_18(*(wk::math::cVec *)(param_1 + 0xec0));
  local_18.z = local_18.z * *(float *)(param_1 + 0xe10);
  wk::math::cMatrix::Apply(**(wk::math::cVec **)(param_1 + 0xa8), *(wk::math::cMatrix *)(param_1 + 0x50), local_18);
  return;
}

// FUNCTION: MAIN 0x1803c0da0
extern "C" void FUN_1803c0da0(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    PlAnim(param_1, 0x130, 1, 1.0f, 0.0f);
    *(u8 *)(param_1 + 0xe36) = 1;
    PlEvent(param_1, 0xa8);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u32 *)(param_1 + 0xe54) = 0x3fd9999a;
    *(u32 *)(param_1 + 0xe48) = PsSpeed(0xc0400000);
    if ((((*(u16*)ext::DAT_180b6b240) == 0x111) || ((*(u16*)ext::DAT_180b6b240) == 0x306)) || ((*(u16*)ext::DAT_180b6b240) == 0x309)) {
      *(u32 *)(param_1 + 0xe48) = PsSpeed(0xbf800000);
    }
  case 1:
    break;
  default:
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 == '\0') {
    if ((((*(u16*)ext::DAT_180b6b240) == 0x111) || ((*(u16*)ext::DAT_180b6b240) == 0x306)) || ((*(u16*)ext::DAT_180b6b240) == 0x309)) {
      if ((*(u8 *)(param_1 + 0xf90) & 0x80) != 0) {
        *(u16 *)(param_1 + 0xe3c) = 1;
        *(u32 *)(param_1 + 0xe48) = 0x80000000;
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    }
  }
  else {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    PlAnim(param_1, 0xe8, 5, 1.0f, 0.0f);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u32 *)(param_1 + 0xe34) = 0x50301;
    *(u32 *)(param_1 + 0x10e4) = 0x3f800000;
    *(u32 *)(param_1 + 0xb0) = 0;
    *(u16 *)(param_1 + 0xe3e) = 1;
    *(u16 *)(param_1 + 0xe42) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1803c1010
extern "C" void FUN_1803c1010(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  float fVar3;
  float uVar4;
  
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x210 + (s64)puVar1)), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 5, (u64)(param_1), 0, 0, 0);
    if ((*(u8 *)(param_1 + 0x10e0) & 0x20) != 0) {
      ((u64(*)(s64, u8))ext::FUN_1803cff80)((s64)(param_1), 1);
    }
  case 1:
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  if (*(s64 *)(param_1 + 0x1138) != 0) {
    fVar3 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), *(float *)(param_1 + 0xb4), (float *)(*(u64 *)(*(s64 *)(param_1 + 0x1138) + 0xa8)), 0.1745329201221466f)
    );
    uVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = uVar4;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1803c7590
extern "C" void FUN_1803c7590(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  
  fVar1 = (float)(*(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4));
  *(u16 *)(param_1 + 0x101a) = *(u16 *)(param_1 + 0x101a) | 1;
  *(u8 *)(param_1 + 0xe76) = 10;
  *(float *)(param_1 + 0xb8) = fVar1 * *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    if (((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) ||
       (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) != 0 && (uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 10)
         ) && (uVar3 != 0x10)))) {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      PlAnim(param_1, 0x218, 8, 1.0f, 0.0f);
      if ((*(u16*)ext::DAT_180b6b240) == 0x207) {
        uVar4 = (u64)(((u64(*)(int))ext::FUN_1802dbca0)(0x103));
        lVar5 = (s64)(((s64(*)(s64))ext::FUN_1803a5c30)((s64)(uVar4)));
      }
      else if (((*(u16*)ext::DAT_180b6b240) == 0x205) && (lVar5 = ((u64(*)(int))ext::FUN_1802dbca0)(0x104), lVar5 != 0)) {
        lVar5 = (s64)(((s64(*)(s64))ext::FUN_1803a6c50)((s64)(lVar5)));
      }
      else {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        lVar5 = (s64)((s64)puVar2 +
                *(s64 *)((u64)puVar2[*puVar2] + 0x3f8 + (s64)puVar2));
      }
      ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)(((s64)ext::DAT_180b661e0), (u64)(lVar5), (u64)(param_1), (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
    }
    *(u8 *)(param_1 + 0xe36) = 1;
    if (((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) ||
       (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) != 0 && (uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 10)
         ) && (uVar3 != 0x10)))) {
      *(u32 *)(*(s64 *)(param_1 + 0x1458) + 0xe34) = 0x201;
    }
  case 1:
    break;
  default:
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

// FUNCTION: MAIN 0x1803cc270
extern "C" void FUN_1803cc270(s64 param_1)
{
  s64 *plVar1;
  u16 uVar2;
  s64 lVar3;
  u64 uVar4;
  u8 *pcVar5;
  float fVar6;
  float uVar7;
  __declspec(align(16)) u8 local_28[16];
  __declspec(align(16)) u8 local_18[16];
  
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1110));
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u8 *)(param_1 + 0x1172) = *(u8 *)(param_1 + 0x1171);
    lVar3 = (s64)(((s64(*)(s64, u16))ext::FUN_1803d20a0)((s64)(*(u64 *)(param_1 + 0x1468)), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x11c0) = 0;
    *(u64 *)(param_1 + 0x11c8) = 0;
    PlEvent(param_1, 0xa0);
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(s64))ext::FUN_1803cd7a0)((s64)(param_1));
    *(u16 *)(param_1 + 0xe3c) = 10;
    if (plVar1 != (s64 *)0x0) {
      uVar2 = (u16)((**(code **)(*plVar1 + 0x60))(plVar1));
      if ((uVar2 < 0x200) || (uVar2 = (**(code **)(*plVar1 + 0x60))(plVar1), 0x2ff < uVar2)) {
        pcVar5 = (u8 *)((u8 *)plVar1[0x15]);
      }
      else {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
        (**(code **)(*plVar1 + 0x138))(plVar1,local_28);
        pcVar5 = (u8 *)(local_28);
      }
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(pcVar5));
      fVar6 = (float)((float)((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), *(float *)(param_1 + 0xb4), (float *)(local_18), 3.1415927410125732f));
      uVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
      *(float *)(param_1 + 0xb4) = uVar7;
    }
  case 1:
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) | 0x8000000;
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
    if ((10.0f < *(float *)(param_1 + 0xf48)) && (((*(u64*)ext::DAT_180b6b0d8) & 0x80000000) != 0)) {
      ((u64(*)(s64))ext::FUN_1803cf4a0)((s64)(param_1));
    }
    *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) * PsPow(0.4f);   // F6: x *= 0.4^s
  }
  *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xe48) + *(float *)(param_1 + 0xec8);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1803d01f0
extern "C" void FUN_1803d01f0(s64 param_1)
{
  s64 lVar1;
  u8 *puVar2;
  u8 *pcVar3;
  u8 bVar4;

  
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x1448)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(1, 8, (s64)(param_1), 0, 0, 0xffffffffffffffff);
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    PlEvent(param_1, 0xa8);
    CasAnd((volatile u32 *)ext::DAT_180b6b2b8, 0xffefffff);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    puVar2[0x14c6] = 1;
    *(u32 *)(puVar2 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar2 + 0x14c0) = 0x40000000;
    *(u16 *)(puVar2 + 0x14c4) = 5;
    *(u16 *)(param_1 + 0xe3c) = 0x5a;
  case 1:
    break;
  default:
    return;
  }
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1440));
  *(u32 *)(param_1 + 0xd20) = 0x41200000;
  *(u8 *)(param_1 + 0xe76) = 10;
  *(u32 *)(param_1 + 0xe54) = 0;
  if (((lVar1 == 0) || (*(int *)(lVar1 + 0xd40) < 0)) || (*(char *)(lVar1 + 0xe34) == '\x02')) {
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else {
    **(u32 **)(param_1 + 0xa8) = **(u32 **)(lVar1 + 0xa8);
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(u32 *)(*(s64 *)(*(s64 *)(param_1 + 0x1440) + 0xa8) + 4);
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) =
         *(u32 *)(*(s64 *)(*(s64 *)(param_1 + 0x1440) + 0xa8) + 8);
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0, 1, 0x3c);
    ((u64(*)(s64))ext::FUN_1803adb70)((s64)(param_1));
  } else {
    if (PsTick30()) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    }
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

// NONMATCHING: register allocation (this in rdi vs rbx)
// FUNCTION: MAIN 0x1803d08e0
extern "C" void FUN_1803d08e0(s64 param_1)
{
  u8 *puVar1;
  u8 *pcVar2;
  u8 bVar3;

  
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    *(u8 *)(param_1 + 0xe36) = 1;
    GetGlobalPad().ActSet(0x1000000, (10 << g_unk_180B6AC40) << 16);
    GetGlobalPad().ActSet(0x2960000, (8 << g_unk_180B6AC40) << 16);
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffff5;
    PlEvent(param_1, 0xa8);
    CasAnd((volatile u32 *)ext::DAT_180b6b2b8, 0xffefffff);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a9040));
    *(u16 *)(puVar1 + 0x14c4) = 5;
    puVar1[0x14c6] = 1;
    *(u32 *)(puVar1 + 0x14bc) = 0x40000000;
    *(u32 *)(puVar1 + 0x14c0) = 0x40000000;
    ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0xb9, 0x2b, (s64)(param_1), 0, (u32)(0xe9), 0xffffffffffffffff);
    *(u16 *)(param_1 + 0xe3c) = 0x78;
  case 1:
    break;
  default:
    *(u32 *)(param_1 + 0xe54) = 0;
    return;
  }
  if (PsTick30()) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - (short)(*(u16*)ext::DAT_180b6b13c);
    if (((*(u64*)ext::DAT_180b6b0d8) != 0) || ((*(u64*)ext::DAT_180b6b0d0) != 0)) {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -2;
    }
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  }
  if (*(short *)(param_1 + 0xe3c) < 1) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0xe9, 2, 0x14);
    ((u64(*)(s64))ext::FUN_1803adb70)((s64)(param_1));
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  return;
}

// NONMATCHING: frame/xmm6 save: original calls the last callee instead of tail-jumping
// FUNCTION: MAIN 0x1803c0340
extern "C" void FUN_1803c0340(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  
  *(float *)(param_1 + 0xb8) =
       *(float *)(((u8 *)ext::DAT_1807a8240) + (s64)(int)((*(u8*)ext::DAT_180b6ac45) - 1) * 4) *
       *(float *)(param_1 + 0xb8);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1)), 0, 1, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0xa8, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0xe48) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0;
  case 1:
    uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar2 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cfd70)((s64)(param_1));
    }
  }
  if ((((*(u16*)ext::DAT_180b6b240) == 0x111) || ((*(u16*)ext::DAT_180b6b240) == 0x306)) || ((*(u16*)ext::DAT_180b6b240) == 0x309)) {
    if ((*(u32 *)(param_1 + 0xf90) & 0x80) != 0) {
      *(u16 *)(param_1 + 0xe3c) = 1;
    }
    *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 0.0f;
    *(float *)(param_1 + 0xec0) = *(float *)(param_1 + 0xec0) * 0.0f;
    *(float *)(param_1 + 0xec4) = *(float *)(param_1 + 0xec4) * 0.0f;
  }
  else if ((*(u32 *)(param_1 + 0xf90) & 0x80) != 0) {
    *(u16 *)(param_1 + 0xe3c) = 1;
  }
  if (*(short *)(param_1 + 0xe3c) == 0) {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  }
  return;
}
