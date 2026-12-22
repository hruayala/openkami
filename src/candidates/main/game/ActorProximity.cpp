// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ActorProximity.cpp. Not built.

// NONMATCHING: difftest: seed 3 faults on different coordinate reads in the original and reconstruction.
// CANDIDATE: MAIN 0x18062ded0
extern "C" u8 FUN_18062ded0(s64 param_1)
{
  if ((*(u32 *)(param_1 + 0x10fc) >> 0x1e & 1) != 0) {
    return (u8)(0);
  }
  const float* target = *(const float**)(*(s64*)(param_1 + 0x10f0) + 0xa8);
  const float* position = *(const float**)(param_1 + 0xa8);
  float x = position[0] - target[0];
  float z = position[2] - target[2];
  return x * x + z * z <= 100.0f;
}

