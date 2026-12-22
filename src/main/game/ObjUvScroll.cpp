// Map objects with scrolling textures (objScroll family; FUN_18035d5b0): every model part's UV offset (+0x60 u,
// +0x64 v) moves by speed * 0.001 per frame (speeds: signed bytes at desc+0x14/+0x15, desc = this+0xED8; flag 0x40
// = slow x0.1), or swings with cos((AC20 % 3600) deg * speed * 0.1). Sky clouds, wind and water use it.
#include "auto/d2auto.h"
#include "game/F6.h"
#include <math.h>

#if defined(OPENKAMI_F6) || defined(__clang__)   // F6: on in the clang play build
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; void FUN_18013f2e0(); void FUN_18020cf90(); }

static __forceinline s64 UvPart(s64 self, int index) { return ((s64(*)(s64, int))ext::FUN_18020cf90)(self, index); }

// F6: the swing's clock in 30 Hz frames (continuous at any rate): ((AC20 + off) % 3600) at s = 1
static __forceinline float UvClock(u32 offset)
{
#if defined(OPENKAMI_F6) || defined(__clang__)   // F6: on in the clang play build
  if (F6Step() == 1.0f)
    return (float)((*(u32 *)ext::DAT_180b6ac20 + offset) % 0xe10);
  return (float)((double)((F6CF30() + offset) % 0xe10u) + (double)F6CPhase() * (1.0 / 4294967296.0));   // M3: T
#else
  return (float)((*(u32 *)ext::DAT_180b6ac20 + offset) % 0xe10);
#endif
}

extern "C" void FUN_18035d5b0(s64 param_1);

// NONMATCHING: hand-written; the swing clock goes through UvClock
// FUNCTION: MAIN 0x18035d5b0
extern "C" void FUN_18035d5b0(s64 param_1)
{
#if defined(OPENKAMI_F6) || defined(__clang__)   // F6: on in the clang play build
  const float s = F6Step();
#endif
  s64 desc = *(s64 *)(param_1 + 0xed8);
  if ((*(char *)(desc + 0x14) == '\0') && (*(char *)(desc + 0x15) == '\0')) {
    return;
  }
  u8 flags = (u8)*(u16 *)(desc + 10);
  float fVar6 = 1.0f;
  if ((flags >> 6 & 1) != 0) {
    fVar6 = 0.1f;
  }
  int iVar3 = 0;
  if ((char)flags < '\0') {
    u8 count = *(u8 *)(param_1 + 0xd75);
    if (count != 0) {
      do {
        s64 part = UvPart(param_1, iVar3);
        iVar3 = iVar3 + 1;
        // F6: the UV moves speed per 30 Hz frame
        *(float *)(part + 0x60) = F6((float)(int)*(char *)(*(s64 *)(param_1 + 0xed8) + 0x14) * 0.001f * fVar6 * s,
                                     (float)(int)*(char *)(*(s64 *)(param_1 + 0xed8) + 0x14) * 0.001f * fVar6) + *(float *)(part + 0x60);
        *(float *)(part + 100) = F6((float)(int)*(char *)(*(s64 *)(param_1 + 0xed8) + 0x15) * 0.001f * fVar6 * s,
                                    (float)(int)*(char *)(*(s64 *)(param_1 + 0xed8) + 0x15) * 0.001f * fVar6) + *(float *)(part + 100);
      } while (iVar3 < (int)(u32)count);
    }
    return;
  }
  u8 count = *(u8 *)(param_1 + 0xd75);
  if (count == 0) {
    return;
  }
  do {
    s64 part = UvPart(param_1, iVar3);
    desc = *(s64 *)(param_1 + 0xed8);
    float fVar4;
    float fVar5;
    if ((*(u8 *)(desc + 10) >> 5 & 1) == 0) {
      fVar4 = (float)(int)*(char *)(desc + 0x14) * 0.001f;
      fVar5 = F6(fVar4 * fVar6 * s, fVar4 * fVar6) + *(float *)(part + 0x60);
      *(float *)(part + 0x60) = fVar5;
      if (0.0f <= fVar4) {
        if (1.0f < fVar5) {
          *(float *)(part + 0x60) = fVar5 - 1.0f;
        }
      }
      else if (fVar5 < -1.0f) {
        *(float *)(part + 0x60) = fVar5 + 1.0f;
      }
    }
    else {
      fVar4 = ((float(*)(float))ext::FUN_18013f2e0)(UvClock(0) * 0.017453292f * (float)(int)*(char *)(desc + 0x14) * 0.001f * fVar6 * 100.0f);
      fVar4 = cosf(fVar4);
      *(float *)(part + 0x60) = fVar4 * 0.5f;
    }
    fVar4 = (float)(int)*(char *)(*(s64 *)(param_1 + 0xed8) + 0x15) * 0.001f;
    if ((*(u8 *)(*(s64 *)(param_1 + 0xed8) + 10) >> 4 & 1) == 0) {
      fVar5 = F6(fVar4 * fVar6 * s, fVar4 * fVar6) + *(float *)(part + 100);
      *(float *)(part + 100) = fVar5;
      if (0.0f <= fVar4) {
        if (1.0f < fVar5) {
          *(float *)(part + 100) = fVar5 - 1.0f;
        }
      }
      else if (fVar5 < -1.0f) {
        *(float *)(part + 100) = fVar5 + 1.0f;
      }
    }
    else {
      fVar4 = ((float(*)(float))ext::FUN_18013f2e0)(fVar4 * fVar6 * 100.0f * UvClock(0xb4) * 0.017453292f);
      fVar4 = cosf(fVar4);
      *(float *)(part + 100) = fVar4 * 0.5f;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(u32)count);
}
