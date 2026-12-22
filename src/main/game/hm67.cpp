#include "wk/Math.h"
#include <cstddef>

using wk::math::cVec;
using wk::math::cMatrix;
template<class T> static T& field(void* p, size_t n) { return *(T*)((char*)p + n); }
void* FUN_18020cf90(void*, int);
void* FUN_18020cfd0(void*, int);
void FUN_180212270(void*);
void FUN_1802de0a0(const cVec*, float, float, const cVec*, float, float, float*, float*);
extern cVec g_unk_180B66380;
extern float g_unk_180B66390, g_unk_180B66394;
extern unsigned int g_unk_180B6B2AC;

void FUN_18032e730(void* self);  // lifted (src/main/lifted); hand-written: src/candidates/main
