// plwp (the player wolf): knockback launches (state 0x2B). Moved from src/main/auto for F6: the vertical speed
// +0xE54 is in 30 Hz units, so Capcom's `e54 = AC38 * v` halves the launch at 60 Hz. The horizontal
// +0xE48 is per frame here, so its AC38 scaling stays.
#include "auto/d2auto.h"

// The playable build (clang-cl, build/s3/clang) always has the rate-correct form: identical at 30 Hz (AC38 = 1.0),
// right under OPENKAMI_FPS=60. The MSVC build keeps the original expression (MATCH).
#if defined(OPENKAMI_F6) || defined(__clang__)
#define F6_VSTEP 1.0f   // F6: e54 is in 30 Hz units
#else
#define F6_VSTEP (*(float *)ext::DAT_180b6ac38)
#endif

namespace ext { extern u8 DAT_180b6ac38[]; }

// FUNCTION: MAIN 0x1803adaf0
extern "C" u64 FUN_1803adaf0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x2b01;
  *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -7.0f;
  *(float *)(param_1 + 0xe54) = F6_VSTEP * 7.0f;
  if ((*(u32 *)(param_1 + 0x10e0) & 0x100) != 0) {
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -3.0f;
    *(float *)(param_1 + 0xe54) = F6_VSTEP;
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1803aead0
extern "C" u64 FUN_1803aead0(s64 param_1)
{
  *(u32 *)(param_1 + 0xe34) = 0x2b01;
  *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -4.0f;
  *(float *)(param_1 + 0xe54) = F6_VSTEP * 4.0f;
  if ((*(u32 *)(param_1 + 0x10e0) & 0x100) != 0) {
    *(float *)(param_1 + 0xe48) = (*(float*)ext::DAT_180b6ac38) * -2.0f;
    *(float *)(param_1 + 0xe54) = F6_VSTEP;
  }
  return (u64)(0);
}
