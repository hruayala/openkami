// Object capsule collision routines (original free-function names unknown).
#pragma once

#include "game/cObj.h"

int FUN_1804643b0(cObj* obj);
int FUN_180464a80(wk::math::cVec* point, float radius, int horizontal, void* unused,
                  float searchRadius, int testOnly);
int FUN_180464fe0(cObj* obj);
int FUN_180467480(cObj* obj);
