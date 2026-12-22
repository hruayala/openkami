// Three-byte camera override countdown beside cCamera (original class name unknown).
#pragma once

#include "wk/Math.h"

struct Unk_180467c90 {
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
};

void FUN_180467c90(Unk_180467c90* p);
void FUN_180467ca0(Unk_180467c90* p);
class cObj;
void FUN_180467d80(void* self, cObj* owner, float amount,
                  wk::math::cVec position, float speed, unsigned char frames,
                  unsigned char mode);
