#include "auto/d2auto.h"
// Readable source of esp10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180672ed8; extern double DAT_180675a50; extern float DAT_180678318; extern double DAT_180678320; extern float DAT_180678328; extern float DAT_18067832c; extern float DAT_180678330; float FUN_18065d74e(float); }
// FUNCTION: MAIN 0x1801a1a90
extern "C" void FUN_1801a1a90(float* out, float progress)
{
  float remaining = 1.0f - progress;
  double angle = (remaining + remaining) * 3.1415927f;
  float x = ext::FUN_18065d74e((float)(angle * ext::DAT_180678320));
  float scale = ext::DAT_180672ed8;
  out[0] = x * scale * ext::DAT_180678328;
  out[1] = remaining * scale * ext::DAT_180678330;
  float z = ext::FUN_18065d74e((float)(angle * ext::DAT_180675a50));
  out[2] = -(z * scale * ext::DAT_180678318 + remaining * ext::DAT_18067832c * scale);
}
