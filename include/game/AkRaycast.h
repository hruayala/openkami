// Grid raycast against relocated AK entries. Outputs are 32-bit triangle flags and material info.
#pragma once
#include "wk/Math.h"

unsigned int FUN_180466240(wk::math::cVec* out, const wk::math::cVec* from,
                          const wk::math::cVec* to, unsigned int mask,
                          unsigned int* flags, unsigned int* info, wk::math::cVec* normal);
