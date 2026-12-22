// cCockLoading::vfunction4 (FUN_180400370): the loading screen's per-frame update; +0x68 mode, +0x6C the phase of
// the NOW LOADING square's pulse (`scale = 1 + 0.1 sin(phase)` in vfunction5), advanced 0.3 rad per frame.
#include "auto/d2auto.h"
#include "game/F6.h"

// The playable build (clang-cl) always has the rate-correct form (identical at 30 Hz); MSVC keeps the original.
#if defined(OPENKAMI_F6) || defined(__clang__)
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { void FUN_18013f2e0(); void FUN_1804003d0(); void FUN_1804005e0(); void FUN_180400710(); }

extern "C" void FUN_180400370(s64 param_1);

// NONMATCHING: register allocation (24 vs 26 instructions)
// FUNCTION: MAIN 0x180400370
extern "C" void FUN_180400370(s64 param_1)
{
  int mode = *(int *)(param_1 + 0x68);
  if (mode == 0) {
    ((void(*)(s64))ext::FUN_1804003d0)(param_1);
  }
  else if (mode == 1) {
    ((void(*)(s64))ext::FUN_1804005e0)(param_1);
  }
  if (1 < *(int *)(param_1 + 0x68) - 3U) {
    ((void(*)(s64))ext::FUN_180400710)(param_1);
  }
  // F6: the pulse advances 0.3 rad per 30 Hz frame
  *(float *)(param_1 + 0x6c) = ((float(*)(float))ext::FUN_18013f2e0)(*(float *)(param_1 + 0x6c) + F6(0.3f * F6Step(), 0.3f));
}
