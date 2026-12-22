#include "auto/d2auto.h"


extern "C" u16 FUN_1803cdfc0(s64 param_1);


// FUNCTION: MAIN 0x1803cde70
extern "C" float FUN_1803cde70(s64 param_1)
{
  float fVar1;
  fVar1 = (float)(1.0f);
  if (*(u16 *)(param_1 + 0x118e) >= 0x32) {
    fVar1 = (float)(1.5f);
  }
  if (*(u16 *)(param_1 + 0x118e) == 99) {
    fVar1 = (float)(2.0f);
  }
  return (float)(fVar1);
}

namespace ext { void FUN_1804b9c70(); }
extern "C" u64 FUN_1803ce0d0(s64 param_1);


extern "C" u8 FUN_1803ce8b0(s64 param_1, float param_2);

// NONMATCHING: Signed short selection reverses the compare operands and conditional move.
// FUNCTION: MAIN 0x1803cdfc0
extern "C" u16 FUN_1803cdfc0(s64 param_1)
{
  u16 uVar1;
  uVar1 = (u16)(0x1c2);
  if (*(short *)(param_1 + 0x1156) <= *(short *)(param_1 + 0x1158)) {
    uVar1 = (u16)(300);
  }
  return (u16)(uVar1);
}

// NONMATCHING: Counter saturation and maximum comparison use different branch instructions.
// FUNCTION: MAIN 0x1803ce0d0
extern "C" u64 FUN_1803ce0d0(s64 param_1)
{
  *(short *)(param_1 + 0x118c) = *(short *)(param_1 + 0x118c) + 1;
  if (99 < *(u16 *)(param_1 + 0x118c)) {
    *(u16 *)(param_1 + 0x118c) = 99;
  }
  if (*(u16 *)(param_1 + 0x118e) < *(u16 *)(param_1 + 0x118c)) {
    *(u16 *)(param_1 + 0x118e) = *(u16 *)(param_1 + 0x118c);
  }
  *(u16 *)(param_1 + 0x1188) = 0x3c;
  return (u64)(100);
}

// FUNCTION: MAIN 0x1803ce8b0
extern "C" u8 FUN_1803ce8b0(s64 param_1, float param_2)
{
    float limit = param_2 * param_2;
    float radius = *(float*)(param_1 + 0xe48);
    if (radius * radius > limit)
        return 1;
    float x = *(float*)(param_1 + 0x10c0);
    float z = *(float*)(param_1 + 0x10c8);
    if (x*x + z*z > limit)
        return 1;
    float depth = *(float*)(param_1 + 0x10d0);
    return depth * depth > limit;
}
