// Work block for a triangle's closest point in the XZ plane (name unknown).
#pragma once
#include "wk/Math.h"

struct UnkTriangleQuery {
    unsigned char m_00[0x50];
    wk::math::sVec closest;
    wk::math::sVec point;
    wk::math::sVec m_70;
    float distanceSquared;
    float radius;
};

void FUN_180466fa0(UnkTriangleQuery* work, const wk::math::sVec* triangle);
void FUN_1804670e0(UnkTriangleQuery* work, const wk::math::sVec* triangle);
