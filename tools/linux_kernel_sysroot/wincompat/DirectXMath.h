// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <xmmintrin.h>
#include <emmintrin.h>
#include <smmintrin.h>
#include <math.h>
#include <string.h>
#include <stdint.h>
#include <limits.h>

#ifndef _In_
#define _In_
#define _In_z_
#define _In_opt_
#define _In_opt_z_
#define _Out_
#define _Out_opt_
#define _Inout_
#define _In_reads_(x)
#define _In_reads_bytes_(x)
#define _Out_writes_(x)
#define _Out_writes_bytes_(x)
#define _Ret_maybenull_
#define _Printf_format_string_
#define UNREFERENCED_PARAMETER(x) ((void)(x))
#define XM_CALLCONV
#endif

namespace DirectX {

constexpr float XM_PI = 3.141592654f;
constexpr float XM_2PI = 6.283185307f;
constexpr float XM_1DIVPI = 0.318309886f;
constexpr float XM_1DIV2PI = 0.159154943f;
constexpr float XM_PIDIV2 = 1.570796327f;
constexpr float XM_PIDIV4 = 0.785398163f;

typedef __m128 XMVECTOR;

struct XMFLOAT2 { float x, y; };
struct XMFLOAT3 { float x, y, z; };
struct XMFLOAT4 {
    float x, y, z, w;
    XMFLOAT4() = default;
    XMFLOAT4(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
struct alignas(16) XMFLOAT4A : public XMFLOAT4 {
    XMFLOAT4A() = default;
    XMFLOAT4A(float _x, float _y, float _z, float _w) : XMFLOAT4(_x, _y, _z, _w) {}
};
struct XMFLOAT4X4 {
    union {
        struct {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};

struct alignas(16) XMMATRIX {
    XMVECTOR r[4];
    XMMATRIX() = default;
    XMMATRIX(XMVECTOR r0, XMVECTOR r1, XMVECTOR r2, XMVECTOR r3) { r[0] = r0; r[1] = r1; r[2] = r2; r[3] = r3; }
    XMMATRIX(float m00, float m01, float m02, float m03,
             float m10, float m11, float m12, float m13,
             float m20, float m21, float m22, float m23,
             float m30, float m31, float m32, float m33) {
        r[0] = _mm_set_ps(m03, m02, m01, m00);
        r[1] = _mm_set_ps(m13, m12, m11, m10);
        r[2] = _mm_set_ps(m23, m22, m21, m20);
        r[3] = _mm_set_ps(m33, m32, m31, m30);
    }
};

typedef const XMVECTOR FXMVECTOR;
typedef const XMVECTOR GXMVECTOR;
typedef const XMVECTOR HXMVECTOR;
typedef const XMVECTOR& CXMVECTOR;
typedef const XMMATRIX& FXMMATRIX;
typedef const XMMATRIX& CXMMATRIX;

static inline XMVECTOR XMVectorSet(float x, float y, float z, float w) { return _mm_set_ps(w, z, y, x); }
static inline XMVECTOR XMVectorZero() { return _mm_setzero_ps(); }
static inline XMVECTOR XMVectorReplicate(float v) { return _mm_set1_ps(v); }
static inline float XMVectorGetX(FXMVECTOR v) { return _mm_cvtss_f32(v); }
static inline float XMVectorGetY(FXMVECTOR v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1,1,1,1))); }
static inline float XMVectorGetZ(FXMVECTOR v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2,2,2,2))); }
static inline float XMVectorGetW(FXMVECTOR v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(3,3,3,3))); }
static inline XMVECTOR XMVectorSetX(FXMVECTOR v, float x) { return _mm_move_ss(v, _mm_set_ss(x)); }
static inline XMVECTOR XMVectorSetY(FXMVECTOR v, float y) { float f[4]; _mm_storeu_ps(f, v); f[1] = y; return _mm_loadu_ps(f); }
static inline XMVECTOR XMVectorSetZ(FXMVECTOR v, float z) { float f[4]; _mm_storeu_ps(f, v); f[2] = z; return _mm_loadu_ps(f); }
static inline XMVECTOR XMVectorSetW(FXMVECTOR v, float w) { float f[4]; _mm_storeu_ps(f, v); f[3] = w; return _mm_loadu_ps(f); }
static inline XMVECTOR XMVectorAdd(FXMVECTOR a, FXMVECTOR b) { return _mm_add_ps(a, b); }
static inline XMVECTOR XMVectorSubtract(FXMVECTOR a, FXMVECTOR b) { return _mm_sub_ps(a, b); }
static inline XMVECTOR XMVectorMultiply(FXMVECTOR a, FXMVECTOR b) { return _mm_mul_ps(a, b); }
static inline XMVECTOR XMVectorDivide(FXMVECTOR a, FXMVECTOR b) { return _mm_div_ps(a, b); }
static inline XMVECTOR XMVectorMax(FXMVECTOR a, FXMVECTOR b) { return _mm_max_ps(a, b); }
static inline XMVECTOR XMVectorMin(FXMVECTOR a, FXMVECTOR b) { return _mm_min_ps(a, b); }
static inline XMVECTOR XMVectorScale(FXMVECTOR a, float s) { return _mm_mul_ps(a, _mm_set1_ps(s)); }
static inline XMVECTOR XMVectorNegate(FXMVECTOR v) { return _mm_sub_ps(_mm_setzero_ps(), v); }
static inline XMVECTOR XMVectorSqrt(FXMVECTOR v) { return _mm_sqrt_ps(v); }
static inline XMVECTOR XMVectorReciprocalSqrt(FXMVECTOR v) { return _mm_rsqrt_ps(v); }
static inline XMVECTOR XMVectorSplatX(FXMVECTOR v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0,0,0,0)); }
static inline XMVECTOR XMVectorSplatY(FXMVECTOR v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(1,1,1,1)); }
static inline XMVECTOR XMVectorSplatZ(FXMVECTOR v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(2,2,2,2)); }
static inline XMVECTOR XMVectorSplatW(FXMVECTOR v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3,3,3,3)); }
static inline XMVECTOR XMVector3Dot(FXMVECTOR a, FXMVECTOR b) {
    float fa[4], fb[4]; _mm_storeu_ps(fa, a); _mm_storeu_ps(fb, b);
    return _mm_set1_ps(fa[0]*fb[0] + fa[1]*fb[1] + fa[2]*fb[2]);
}
static inline XMVECTOR XMVector4Dot(FXMVECTOR a, FXMVECTOR b) {
    float fa[4], fb[4]; _mm_storeu_ps(fa, a); _mm_storeu_ps(fb, b);
    return _mm_set1_ps(fa[0]*fb[0] + fa[1]*fb[1] + fa[2]*fb[2] + fa[3]*fb[3]);
}
static inline XMVECTOR XMVector3Length(FXMVECTOR v) { return _mm_sqrt_ps(XMVector3Dot(v, v)); }
static inline XMVECTOR XMVector3LengthSq(FXMVECTOR v) { return XMVector3Dot(v, v); }
static inline XMVECTOR XMVector3Cross(FXMVECTOR a, FXMVECTOR b) {
    float fa[4], fb[4]; _mm_storeu_ps(fa, a); _mm_storeu_ps(fb, b);
    return _mm_set_ps(0.0f, fa[0]*fb[1]-fa[1]*fb[0], fa[2]*fb[0]-fa[0]*fb[2], fa[1]*fb[2]-fa[2]*fb[1]);
}
static inline XMVECTOR XMVector3Normalize(FXMVECTOR v) {
    float len = XMVectorGetX(XMVector3Length(v));
    return len > 0.0f ? XMVectorScale(v, 1.0f / len) : XMVectorZero();
}
static inline XMVECTOR XMVector3Transform(FXMVECTOR v, FXMMATRIX m) {
    XMVECTOR r = _mm_mul_ps(XMVectorSplatZ(v), m.r[2]);
    r = _mm_add_ps(_mm_mul_ps(XMVectorSplatY(v), m.r[1]), r);
    r = _mm_add_ps(_mm_mul_ps(XMVectorSplatX(v), m.r[0]), r);
    return _mm_add_ps(r, m.r[3]);
}
static inline XMVECTOR XMVector3TransformNormal(FXMVECTOR v, FXMMATRIX m) {
    XMVECTOR r = _mm_mul_ps(XMVectorSplatZ(v), m.r[2]);
    r = _mm_add_ps(_mm_mul_ps(XMVectorSplatY(v), m.r[1]), r);
    return _mm_add_ps(_mm_mul_ps(XMVectorSplatX(v), m.r[0]), r);
}
static inline XMVECTOR XMVector4Transform(FXMVECTOR v, FXMMATRIX m) {
    XMVECTOR r = _mm_mul_ps(XMVectorSplatW(v), m.r[3]);
    r = _mm_add_ps(_mm_mul_ps(XMVectorSplatZ(v), m.r[2]), r);
    r = _mm_add_ps(_mm_mul_ps(XMVectorSplatY(v), m.r[1]), r);
    return _mm_add_ps(_mm_mul_ps(XMVectorSplatX(v), m.r[0]), r);
}
static inline XMVECTOR XMLoadFloat2(const XMFLOAT2* p) { return _mm_set_ps(0.0f, 0.0f, p->y, p->x); }
static inline void XMStoreFloat2(XMFLOAT2* p, FXMVECTOR v) { float f[4]; _mm_storeu_ps(f, v); p->x = f[0]; p->y = f[1]; }
static inline XMVECTOR XMLoadFloat3(const XMFLOAT3* p) { return _mm_set_ps(0.0f, p->z, p->y, p->x); }
static inline void XMStoreFloat3(XMFLOAT3* p, FXMVECTOR v) { float f[4]; _mm_storeu_ps(f, v); p->x = f[0]; p->y = f[1]; p->z = f[2]; }
static inline XMVECTOR XMLoadFloat4(const XMFLOAT4* p) { return _mm_loadu_ps(&p->x); }
static inline XMVECTOR XMLoadFloat4A(const XMFLOAT4A* p) { return _mm_load_ps(&p->x); }
static inline void XMStoreFloat4(XMFLOAT4* p, FXMVECTOR v) { _mm_storeu_ps(&p->x, v); }
static inline void XMStoreFloat4A(XMFLOAT4A* p, FXMVECTOR v) { _mm_store_ps(&p->x, v); }
static inline XMMATRIX XMLoadFloat4x4(const XMFLOAT4X4* p) {
    XMMATRIX m; memcpy(&m, p, sizeof(m)); return m;
}
static inline void XMStoreFloat4x4(XMFLOAT4X4* p, FXMMATRIX m) { memcpy(p, &m, sizeof(*p)); }
static inline XMMATRIX XMMatrixIdentity() {
    return XMMATRIX(1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1);
}
static inline XMMATRIX XMMatrixTranspose(FXMMATRIX m) {
    XMMATRIX o = m;
    _MM_TRANSPOSE4_PS(o.r[0], o.r[1], o.r[2], o.r[3]);
    return o;
}
static inline XMMATRIX XMMatrixMultiply(FXMMATRIX a, CXMMATRIX b) {
    XMMATRIX o;
    for (int i = 0; i < 4; ++i) o.r[i] = XMVector4Transform(a.r[i], b);
    return o;
}
static inline XMMATRIX XMMatrixScaling(float x, float y, float z) {
    return XMMATRIX(x,0,0,0, 0,y,0,0, 0,0,z,0, 0,0,0,1);
}
static inline XMMATRIX XMMatrixTranslation(float x, float y, float z) {
    return XMMATRIX(1,0,0,0, 0,1,0,0, 0,0,1,0, x,y,z,1);
}
static inline XMMATRIX XMMatrixRotationX(float a) {
    float c = cosf(a), s = sinf(a);
    return XMMATRIX(1,0,0,0, 0,c,s,0, 0,-s,c,0, 0,0,0,1);
}
static inline XMMATRIX XMMatrixRotationY(float a) {
    float c = cosf(a), s = sinf(a);
    return XMMATRIX(c,0,-s,0, 0,1,0,0, s,0,c,0, 0,0,0,1);
}
static inline XMMATRIX XMMatrixRotationZ(float a) {
    float c = cosf(a), s = sinf(a);
    return XMMATRIX(c,s,0,0, -s,c,0,0, 0,0,1,0, 0,0,0,1);
}
static inline XMMATRIX XMMatrixRotationAxis(FXMVECTOR axis, float angle) {
    XMVECTOR n = XMVector3Normalize(axis);
    float f[4]; _mm_storeu_ps(f, n);
    float x = f[0], y = f[1], z = f[2];
    float c = cosf(angle), s = sinf(angle), t = 1.0f - c;
    return XMMATRIX(
        t*x*x + c,   t*x*y + s*z, t*x*z - s*y, 0,
        t*x*y - s*z, t*y*y + c,   t*y*z + s*x, 0,
        t*x*z + s*y, t*y*z - s*x, t*z*z + c,   0,
        0, 0, 0, 1);
}
static inline XMMATRIX XMMatrixOrthographicOffCenterLH(float l, float r, float b, float t, float zn, float zf) {
    float rml = r - l, tmb = t - b, zfmn = zf - zn;
    return XMMATRIX(
        2.0f/rml, 0, 0, 0,
        0, 2.0f/tmb, 0, 0,
        0, 0, 1.0f/zfmn, 0,
        -(l+r)/rml, -(t+b)/tmb, -zn/zfmn, 1.0f);
}
static inline XMMATRIX XMMatrixInverse(XMVECTOR* pDet, FXMMATRIX M) {
    float m[16], inv[16];
    memcpy(m, &M, sizeof(m));
    inv[0] = m[5]*m[10]*m[15] - m[5]*m[11]*m[14] - m[9]*m[6]*m[15] + m[9]*m[7]*m[14] + m[13]*m[6]*m[11] - m[13]*m[7]*m[10];
    inv[4] = -m[4]*m[10]*m[15] + m[4]*m[11]*m[14] + m[8]*m[6]*m[15] - m[8]*m[7]*m[14] - m[12]*m[6]*m[11] + m[12]*m[7]*m[10];
    inv[8] = m[4]*m[9]*m[15] - m[4]*m[11]*m[13] - m[8]*m[5]*m[15] + m[8]*m[7]*m[13] + m[12]*m[5]*m[11] - m[12]*m[7]*m[9];
    inv[12] = -m[4]*m[9]*m[14] + m[4]*m[10]*m[13] + m[8]*m[5]*m[14] - m[8]*m[6]*m[13] - m[12]*m[5]*m[10] + m[12]*m[6]*m[9];
    inv[1] = -m[1]*m[10]*m[15] + m[1]*m[11]*m[14] + m[9]*m[2]*m[15] - m[9]*m[3]*m[14] - m[13]*m[2]*m[11] + m[13]*m[3]*m[10];
    inv[5] = m[0]*m[10]*m[15] - m[0]*m[11]*m[14] - m[8]*m[2]*m[15] + m[8]*m[3]*m[14] + m[12]*m[2]*m[11] - m[12]*m[3]*m[10];
    inv[9] = -m[0]*m[9]*m[15] + m[0]*m[11]*m[13] + m[8]*m[1]*m[15] - m[8]*m[3]*m[13] - m[12]*m[1]*m[11] + m[12]*m[3]*m[9];
    inv[13] = m[0]*m[9]*m[14] - m[0]*m[10]*m[13] - m[8]*m[1]*m[14] + m[8]*m[2]*m[13] + m[12]*m[1]*m[10] - m[12]*m[2]*m[9];
    inv[2] = m[1]*m[6]*m[15] - m[1]*m[7]*m[14] - m[5]*m[2]*m[15] + m[5]*m[3]*m[14] + m[13]*m[2]*m[7] - m[13]*m[3]*m[6];
    inv[6] = -m[0]*m[6]*m[15] + m[0]*m[7]*m[14] + m[4]*m[2]*m[15] - m[4]*m[3]*m[14] - m[12]*m[2]*m[7] + m[12]*m[3]*m[6];
    inv[10] = m[0]*m[5]*m[15] - m[0]*m[7]*m[13] - m[4]*m[1]*m[15] + m[4]*m[3]*m[13] + m[12]*m[1]*m[7] - m[12]*m[3]*m[5];
    inv[14] = -m[0]*m[5]*m[14] + m[0]*m[6]*m[13] + m[4]*m[1]*m[14] - m[4]*m[2]*m[13] - m[12]*m[1]*m[6] + m[12]*m[2]*m[5];
    inv[3] = -m[1]*m[6]*m[11] + m[1]*m[7]*m[10] + m[5]*m[2]*m[11] - m[5]*m[3]*m[10] - m[9]*m[2]*m[7] + m[9]*m[3]*m[6];
    inv[7] = m[0]*m[6]*m[11] - m[0]*m[7]*m[10] - m[4]*m[2]*m[11] + m[4]*m[3]*m[10] + m[8]*m[2]*m[7] - m[8]*m[3]*m[6];
    inv[11] = -m[0]*m[5]*m[11] + m[0]*m[7]*m[9] + m[4]*m[1]*m[11] - m[4]*m[3]*m[9] - m[8]*m[1]*m[7] + m[8]*m[3]*m[5];
    inv[15] = m[0]*m[5]*m[10] - m[0]*m[6]*m[9] - m[4]*m[1]*m[10] + m[4]*m[2]*m[9] + m[8]*m[1]*m[6] - m[8]*m[2]*m[5];
    float det = m[0]*inv[0] + m[1]*inv[4] + m[2]*inv[8] + m[3]*inv[12];
    if (pDet) *pDet = XMVectorReplicate(det);
    XMMATRIX out;
    if (det == 0.0f) { memset(&out, 0, sizeof(out)); return out; }
    float id = 1.0f / det;
    for (int i = 0; i < 16; ++i) inv[i] *= id;
    memcpy(&out, inv, sizeof(out));
    return out;
}

} // namespace DirectX
