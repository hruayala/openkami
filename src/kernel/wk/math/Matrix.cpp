// wk::math::cMatrix (run #32): static matrix operations over DirectXMath, plus the GameCube-SDK-style
// C_MTX* helpers. cVec is header-only (its exported copies are emitted in run #13, StdAfx.cpp).
#include "wk/Math.h"

using namespace DirectX;

namespace wk {
namespace math {

// The dynamic initializer sits in .text$di (identity lives in .bss).
// FUNCTION: KERNEL 0x180006060 ??__E?identity@cVec@math@wk@@2UsVec@23@B@@YAXXZ
// GLOBAL: KERNEL 0x180126C30
const sVec cVec::identity = {XMVectorSet(0.0f, 0.0f, 0.0f, 1.0f)};

// FUNCTION: KERNEL 0x180041970
void cMatrix::Apply3(cVec& o, const cMatrix& m, const cVec& v)
{
    o.v = XMVector3Transform(v.v, *(const XMMATRIX*)&m);
}

// FUNCTION: KERNEL 0x1800419e0
void cMatrix::Apply3Array(cVec* o, const cMatrix& m, const cVec* v, unsigned int count)
{
    while (count--) {
        Apply(*o++, m, *v++);
    }
}

// FUNCTION: KERNEL 0x180041a50
void cMatrix::Apply(cVec& o, const cMatrix& m, const cVec& v)
{
    o.v = XMVector4Transform(v.v, *(const XMMATRIX*)&m);
}

// FUNCTION: KERNEL 0x180041ad0
void cMatrix::ApplyArray(cVec* o, const cMatrix& m, const cVec* v, unsigned int count)
{
    while (count--) {
        Apply(*o++, m, *v++);
    }
}

// FUNCTION: KERNEL 0x180041b40
void cMatrix::ApplyRot(cVec& o, const cMatrix& m, const cVec& v)
{
    o.v = XMVector3TransformNormal(v.v, *(const XMMATRIX*)&m);
    o.w = 1.0f;
}

// FUNCTION: KERNEL 0x180041bb0
void cMatrix::ApplyRotArray(cVec* o, const cMatrix& m, const cVec* v, unsigned int count)
{
    while (count--) {
        Apply(*o++, m, *v++);
    }
}

// FUNCTION: KERNEL 0x180041c20
void cMatrix::Copy(cMatrix& o, const cMatrix& m)
{
    o.r[0] = m.r[0];
    o.r[1] = m.r[1];
    o.r[2] = m.r[2];
    o.r[3] = m.r[3];
}

// FUNCTION: KERNEL 0x180041c50
void cMatrix::Identity(cMatrix& o)
{
    *(XMMATRIX*)&o = XMMatrixIdentity();
}

// FUNCTION: KERNEL 0x180041c90
void cMatrix::Inverse(cMatrix& o, const cMatrix& m)
{
    float c11 = ((((((m._42 * (m._23 * m._34)) + (m._44 * (m._22 * m._33))) + (m._43 * (m._24 * m._32))) - ((m._24 * m._33) * m._42)) - ((m._43 * m._34) * m._22)) - ((m._23 * m._44) * m._32));
    float c12 = -(((((((m._13 * m._34) * m._42) + ((m._12 * m._33) * m._44)) + ((m._14 * m._32) * m._43)) - ((m._14 * m._33) * m._42)) - (m._12 * (m._43 * m._34))) - ((m._13 * m._44) * m._32));
    float c13 = (((((((m._13 * m._24) * m._42) + ((m._12 * m._23) * m._44)) + ((m._14 * m._22) * m._43)) - ((m._14 * m._23) * m._42)) - ((m._43 * m._24) * m._12)) - ((m._13 * m._44) * m._22));
    float c14 = -(((((((m._13 * m._24) * m._32) + ((m._12 * m._23) * m._34)) + ((m._14 * m._22) * m._33)) - ((m._14 * m._23) * m._32)) - (m._12 * (m._24 * m._33))) - ((m._13 * m._34) * m._22));
    float det = m._11 * c11 + m._21 * c12 + m._31 * c13 + m._41 * c14;
    if (det != 0.0f) {
        float invDet = 1.0f / det;
        cMatrix t;
        t._11 = invDet * c11;
        t._12 = invDet * c12;
        t._13 = invDet * c13;
        t._14 = invDet * c14;
        t._21 = -((((((((m._21 * m._33) * m._44) + (m._41 * (m._23 * m._34))) + ((m._31 * m._24) * m._43)) - (m._41 * (m._24 * m._33))) - (m._21 * (m._43 * m._34))) - (m._31 * (m._23 * m._44))) * invDet);
        t._22 = ((((((((m._11 * m._33) * m._44) + (m._41 * (m._13 * m._34))) + ((m._31 * m._14) * m._43)) - (m._41 * (m._14 * m._33))) - (m._11 * (m._43 * m._34))) - (m._31 * (m._13 * m._44))) * invDet);
        t._23 = -(((((((m._41 * (m._13 * m._24)) + ((m._11 * m._23) * m._44)) + ((m._21 * m._14) * m._43)) - (m._41 * (m._14 * m._23))) - (m._11 * (m._43 * m._24))) - (m._21 * (m._13 * m._44))) * invDet);
        t._24 = (((((((m._31 * (m._13 * m._24)) + ((m._11 * m._23) * m._34)) + ((m._21 * m._14) * m._33)) - (m._31 * (m._14 * m._23))) - (m._11 * (m._24 * m._33))) - (m._21 * (m._13 * m._34))) * invDet);
        t._31 = ((((((((m._34 * m._22) * m._41) + ((m._21 * m._32) * m._44)) + ((m._31 * m._24) * m._42)) - (m._41 * (m._24 * m._32))) - ((m._42 * m._34) * m._21)) - ((m._44 * m._22) * m._31)) * invDet);
        t._32 = -((((((((m._12 * m._34) * m._41) + ((m._11 * m._32) * m._44)) + ((m._31 * m._14) * m._42)) - (m._41 * (m._14 * m._32))) - ((m._42 * m._34) * m._11)) - ((m._12 * m._44) * m._31)) * invDet);
        t._33 = ((((((((m._12 * m._24) * m._41) + ((m._11 * m._22) * m._44)) + ((m._21 * m._14) * m._42)) - (m._41 * (m._14 * m._22))) - ((m._24 * m._42) * m._11)) - ((m._12 * m._44) * m._21)) * invDet);
        t._34 = -((((((((m._12 * m._24) * m._31) + ((m._11 * m._22) * m._34)) + ((m._21 * m._14) * m._32)) - (m._31 * (m._14 * m._22))) - (m._11 * (m._24 * m._32))) - ((m._12 * m._34) * m._21)) * invDet);
        t._41 = -(((((((m._41 * (m._22 * m._33)) + ((m._21 * m._32) * m._43)) + ((m._31 * m._23) * m._42)) - ((m._32 * m._23) * m._41)) - ((m._42 * m._33) * m._21)) - ((m._43 * m._22) * m._31)) * invDet);
        t._42 = (((((((m._41 * (m._12 * m._33)) + ((m._11 * m._32) * m._43)) + ((m._31 * m._13) * m._42)) - ((m._13 * m._32) * m._41)) - ((m._42 * m._33) * m._11)) - ((m._12 * m._43) * m._31)) * invDet);
        t._43 = -(((((((m._41 * (m._12 * m._23)) + ((m._11 * m._22) * m._43)) + (m._42 * (m._21 * m._13))) - (m._41 * (m._13 * m._22))) - ((m._42 * m._23) * m._11)) - ((m._12 * m._43) * m._21)) * invDet);
        t._44 = (((((((m._31 * (m._12 * m._23)) + ((m._11 * m._22) * m._33)) + (m._32 * (m._21 * m._13))) - (m._31 * (m._13 * m._22))) - ((m._32 * m._23) * m._11)) - (m._21 * (m._12 * m._33))) * invDet);
        o = t;
    }
}

// FUNCTION: KERNEL 0x180042790
void cMatrix::InverseFast(cMatrix& o, const cMatrix& m)
{
    cMatrix t;
    t._44 = 1.0f;
    t._14 = 0.0f;
    t._24 = 0.0f;
    t._34 = 0.0f;
    t._22 = m._22;
    t._33 = m._33;
    t._13 = m._31;
    t._23 = m._32;
    t._32 = m._23;
    t._12 = m._21;
    t._11 = m._11;
    t._21 = m._12;
    t._31 = m._13;
    t._41 = -cVec::Dot(m.v[0], m.v[3]);
    t._42 = -cVec::Dot(m.v[1], m.v[3]);
    t._43 = -cVec::Dot(m.v[2], m.v[3]);
    o = t;
}

// FUNCTION: KERNEL 0x180042a00
void cMatrix::LookAt(cMatrix& o, const cVec& eye, const cVec& at, const cVec& up)
{
    cVec xAxis = cVec::crossProduct(up, at);
    cVec::Normalize(xAxis, xAxis);
    cVec zAxis;
    cVec::Normalize(zAxis, at);
    cVec yAxis;
    cVec::ScaleXYZ(yAxis, zAxis, cVec::Dot(zAxis, up));
    cVec::SubtractXYZ(yAxis, up, yAxis);
    cVec::Normalize(yAxis, yAxis);
    cVec position;
    position.x = -eye.x;
    position.y = -eye.y;
    position.z = -eye.z;
    position.w = 0.0f;
    o._11 = xAxis.x;
    o._12 = yAxis.x;
    o._13 = zAxis.x;
    o._14 = 0.0f;
    o._21 = xAxis.y;
    o._22 = yAxis.y;
    o._23 = zAxis.y;
    o._24 = 0.0f;
    o._31 = xAxis.z;
    o._32 = yAxis.z;
    o._33 = zAxis.z;
    o._34 = 0.0f;
    o._41 = cVec::Dot(position, xAxis);
    o._42 = cVec::Dot(position, yAxis);
    o._43 = cVec::Dot(position, zAxis);
    o._44 = 1.0f;
}

// FUNCTION: KERNEL 0x180042fa0
void cMatrix::MakeRotateX(cMatrix& o, float angle)
{
    *(XMMATRIX*)&o = XMMatrixRotationX(angle);
}

// FUNCTION: KERNEL 0x180043020
void cMatrix::MakeRotateY(cMatrix& o, float angle)
{
    *(XMMATRIX*)&o = XMMatrixRotationY(angle);
}

// FUNCTION: KERNEL 0x1800430a0
void cMatrix::MakeRotateZ(cMatrix& o, float angle)
{
    *(XMMATRIX*)&o = XMMatrixRotationZ(angle);
}

// FUNCTION: KERNEL 0x180043120
void cMatrix::Multiply(cMatrix& o, const cMatrix& a, const cMatrix& b)
{
    *(XMMATRIX*)&o = XMMatrixMultiply(*(const XMMATRIX*)&b, *(const XMMATRIX*)&a);
}

// FUNCTION: KERNEL 0x180043190
void cMatrix::Projection(cMatrix& o, float a, float b, float c, float d, float e, float f, float g, float h,
                         float i)
{
    // TODO(names): parameter meaning not recovered yet.
    o._11 = a * b;
    o._12 = 0.0f;
    o._13 = 0.0f;
    o._14 = 0.0f;
    o._21 = 0.0f;
    o._22 = a * c;
    o._23 = 0.0f;
    o._24 = 0.0f;
    o._31 = d;
    o._32 = e;
    o._33 = (f * i - g * h) / (i - h);
    o._34 = 1.0f;
    o._41 = 0.0f;
    o._42 = 0.0f;
    o._43 = (g - f) * (h * i) / (i - h);
    o._44 = 0.0f;
}

// FUNCTION: KERNEL 0x180043260
void cMatrix::RotateX(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateX(rot, angle);
    Multiply(o, rot, m);
}

// FUNCTION: KERNEL 0x180043320
void cMatrix::RotateXYZ(cMatrix& o, const cMatrix& m, const cVec& angles)
{
    RotateZ(o, m, angles.z);
    RotateY(o, o, angles.y);
    RotateX(o, o, angles.x);
}

// FUNCTION: KERNEL 0x180043380
void cMatrix::RotateXr(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateX(rot, angle);
    Multiply(o, m, rot);
}

// FUNCTION: KERNEL 0x180043410
void cMatrix::RotateY(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateY(rot, angle);
    Multiply(o, rot, m);
}

// FUNCTION: KERNEL 0x1800434d0
void cMatrix::RotateYr(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateY(rot, angle);
    Multiply(o, m, rot);
}

// FUNCTION: KERNEL 0x180043560
void cMatrix::RotateZ(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateZ(rot, angle);
    Multiply(o, rot, m);
}

// FUNCTION: KERNEL 0x180043620
void cMatrix::RotateZr(cMatrix& o, const cMatrix& m, float angle)
{
    cMatrix rot;
    MakeRotateZ(rot, angle);
    Multiply(o, m, rot);
}

// FUNCTION: KERNEL 0x1800436b0
void cMatrix::Transpose(cMatrix& o, const cMatrix& m)
{
    *(XMMATRIX*)&o = XMMatrixTranspose(*(const XMMATRIX*)&m);
}

} // namespace math
} // namespace wk

// DirectXMath inlines the compiler emitted out of line (COMDATs at the end of the object).
// FUNCTION: KERNEL 0x180043710 ?XMMatrixMultiply@DirectX@@YQ?AUXMMATRIX@1@U21@AEBU21@@Z
// FUNCTION: KERNEL 0x1800438b0 ?XMScalarSinCos@DirectX@@YAXPEAM0M@Z

// FUNCTION: KERNEL 0x180043a30
void C_MTXFrustum(Mtx44 m, float t, float b, float l, float r, float n, float f)
{
    m[0][0] = -(2.0f * n / (r - l));
    m[0][1] = 0.0f;
    m[0][2] = (r + l) / (r - l);
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * n / (t - b);
    m[1][2] = (t + b) / (t - b);
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = -(n / (f - n));
    m[2][3] = f * n / (f - n);
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 1.0f;
    m[3][3] = 0.0f;
}

// FUNCTION: KERNEL 0x180043b30
void C_MTXIdentity(Mtx m)
{
    m[0][0] = 1.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 1.0f;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 1.0f;
    m[2][3] = 0.0f;
}

// FUNCTION: KERNEL 0x180043b70
void C_MTXOrtho(Mtx44 m, float t, float b, float l, float r, float n, float f)
{
    m[0][0] = 2.0f / (r - l);
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = -((r + l) / (r - l));
    m[1][0] = 0.0f;
    m[1][1] = 2.0f / (t - b);
    m[1][2] = 0.0f;
    m[1][3] = -((t + b) / (t - b));
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 1.0f / (f - n);
    m[2][3] = -(n / (f - n));
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}

// FUNCTION: KERNEL 0x180043c60
void C_MTXScale(Mtx m, float xS, float yS, float zS)
{
    m[0][0] = xS;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = yS;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = zS;
    m[2][3] = 0.0f;
}

// FUNCTION: KERNEL 0x180043c90
void PSMTXIdentity(Mtx m)
{
    m[0][0] = 1.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 1.0f;
    m[1][2] = 0.0f;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 1.0f;
    m[2][3] = 0.0f;
}
