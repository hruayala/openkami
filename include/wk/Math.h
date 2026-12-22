// wk::math SSE vector/matrix classes (flower_kernel.dll, run #32 and the run #13 inlines), plus the
// GameCube-SDK-style C_MTX* helpers of the same object.
//
// Thin wrappers over DirectXMath (SSE path, __vectorcall helpers):
// - sVec / sMatrix are plain aligned unions (an __m128 view plus named floats).
// - cVec derives from sVec. The "XYZ" operations keep the destination's w (XMVectorSetW), the copy
//   constructors force w = 1.0f, and the default constructor copies `identity` (0, 0, 0, 1).
// - cMatrix derives from sMatrix; its operations are static (out, in...) functions in run #32.
//   Because sMatrix is a union, VS2015's implicit move-assignment loads with movups (sic).
#pragma once

#include <math.h>
#include <string.h>

#if defined(__linux__) && !defined(FLOWER_KERNEL_BUILD)
#include <xmmintrin.h>
namespace DirectX {
typedef __m128 XMVECTOR;
static inline XMVECTOR XMVectorAdd(XMVECTOR a, XMVECTOR b) { return _mm_add_ps(a, b); }
static inline XMVECTOR XMVectorSubtract(XMVECTOR a, XMVECTOR b) { return _mm_sub_ps(a, b); }
static inline XMVECTOR XMVectorMultiply(XMVECTOR a, XMVECTOR b) { return _mm_mul_ps(a, b); }
static inline XMVECTOR XMVectorDivide(XMVECTOR a, XMVECTOR b) { return _mm_div_ps(a, b); }
static inline XMVECTOR XMVectorScale(XMVECTOR a, float s) { return _mm_mul_ps(a, _mm_set1_ps(s)); }
static inline float XMVectorGetX(XMVECTOR v) { return _mm_cvtss_f32(v); }
static inline float XMVectorGetZ(XMVECTOR v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2))); }
static inline float XMVectorGetW(XMVECTOR v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 3, 3, 3))); }
static inline XMVECTOR XMVectorSetW(XMVECTOR v, float w) {
    __m128 t = _mm_move_ss(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 2, 1, 3)), _mm_set_ss(w));
    return _mm_shuffle_ps(t, t, _MM_SHUFFLE(0, 2, 1, 3));
}
static inline XMVECTOR XMVector3Dot(XMVECTOR a, XMVECTOR b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_add_ss(m, _mm_shuffle_ps(m, m, _MM_SHUFFLE(1, 1, 1, 1))),
                          _mm_shuffle_ps(m, m, _MM_SHUFFLE(2, 2, 2, 2)));
    return _mm_shuffle_ps(s, s, _MM_SHUFFLE(0, 0, 0, 0));
}
static inline XMVECTOR XMVector3LengthSq(XMVECTOR v) { return XMVector3Dot(v, v); }
static inline XMVECTOR XMVector3Length(XMVECTOR v) { return _mm_sqrt_ps(XMVector3LengthSq(v)); }
static inline XMVECTOR XMVector3Cross(XMVECTOR a, XMVECTOR b) {
    __m128 a_yzx = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 b_yzx = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 c = _mm_sub_ps(_mm_mul_ps(a, b_yzx), _mm_mul_ps(a_yzx, b));
    return _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
}
} // namespace DirectX
#else
#include <DirectXMath.h>
#endif

#include "flower_api.h"

namespace wk {
namespace math {

class cMatrix;

struct sVec {
    union {
        DirectX::XMVECTOR v;
        struct {
            float x, y, z, w;
        };
        struct {
            int ix, iy, iz, iw; // FtoI/ItoF integer view
        };
        float f[4];
    };
};

struct sMatrix {
    union {
        DirectX::XMVECTOR r[4];
        sVec v[4];
        struct {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
};

class KERNEL_API cVec : public sVec {
public:
    static const sVec identity;

    KERNEL_INLINE cVec() { *this = identity; }
    KERNEL_INLINE cVec(float x_, float y_, float z_, float w_) { v = _mm_setr_ps(x_, y_, z_, w_); }
    cVec(const __m128& m) { v = m; }
    KERNEL_INLINE cVec(const sVec& s)
    {
        x = s.x;
        y = s.y;
        z = s.z;
        w = 1.0f;
    }
    KERNEL_INLINE cVec(const cVec& c)
    {
        x = c.x;
        y = c.y;
        z = c.z;
        w = 1.0f;
    }
    KERNEL_INLINE cVec(const float* const p) { memcpy(f, p, sizeof(f)); }

    KERNEL_INLINE cVec& operator=(const sVec& s)
    {
        if (this != &s) {
            v = s.v;
        }
        return *this;
    }
    KERNEL_INLINE cVec& operator=(const cVec& c)
    {
        if (this != &c) {
            x = c.x;
            y = c.y;
            z = c.z;
        }
        return *this;
    }

    KERNEL_INLINE bool operator==(const cVec& c) const { return x == c.x && y == c.y && z == c.z && w == c.w; }
    KERNEL_INLINE bool operator!=(const cVec& c) const { return x != c.x || y != c.y || z != c.z || w != c.w; }

    typedef float Array4[4];
    KERNEL_INLINE operator Array4&() { return f; }

    KERNEL_INLINE cVec operator+(const cVec& c) const
    {
        cVec r;
        AddXYZ(r, *this, c);
        return r;
    }
    KERNEL_INLINE cVec operator-(const cVec& c) const
    {
        cVec r;
        SubtractXYZ(r, *this, c);
        return r;
    }
    KERNEL_INLINE cVec operator*(float s) const
    {
        cVec r;
        ScaleXYZ(r, *this, s);
        return r;
    }
    KERNEL_INLINE cVec operator/(float s) const
    {
        cVec r;
        ScaleXYZ(r, *this, 1.0f / s);
        return r;
    }
    KERNEL_INLINE cVec operator*(const cMatrix& m) const;

    KERNEL_INLINE cVec& operator+=(const cVec& c)
    {
        AddXYZ(*this, *this, c);
        return *this;
    }
    KERNEL_INLINE cVec& operator+=(float s)
    {
        AddXYZ(*this, *this, cVec(s, s, s, 1.0f));
        return *this;
    }
    KERNEL_INLINE cVec& operator-=(const cVec& c)
    {
        SubtractXYZ(*this, *this, c);
        return *this;
    }
    KERNEL_INLINE cVec& operator-=(float s)
    {
        SubtractXYZ(*this, *this, cVec(s, s, s, 1.0f));
        return *this;
    }
    KERNEL_INLINE cVec& operator*=(const cVec& c)
    {
        MultiplyXYZ(*this, *this, c);
        return *this;
    }
    KERNEL_INLINE cVec& operator*=(float s)
    {
        ScaleXYZ(*this, *this, s);
        return *this;
    }
    KERNEL_INLINE cVec& operator*=(const cMatrix& m);
    KERNEL_INLINE cVec& operator/=(float s)
    {
        ScaleXYZ(*this, *this, 1.0f / s);
        return *this;
    }

    void setXY(float x_, float y_)
    {
        x = x_;
        y = y_;
    }
    KERNEL_INLINE void setXYZ(float x_, float y_, float z_)
    {
        x = x_;
        y = y_;
        z = z_;
    }
    KERNEL_INLINE void setXYZW(float x_, float y_, float z_, float w_)
    {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }

    KERNEL_INLINE float magnitude() const { return GetLength(*this); }
    KERNEL_INLINE float squareMag() const { return GetSquareLength(*this); }
    KERNEL_INLINE cVec normalize() const
    {
        cVec r;
        Normalize(r, *this);
        return r;
    }
    KERNEL_INLINE cVec subXZ(const cVec& c)
    {
        cVec r;
        r.x = x - c.x;
        r.y = 0.0f;
        r.z = z - c.z;
        return r;
    }

    KERNEL_INLINE static const sVec* GetIdentity() { return &identity; }
    static void Identity(cVec& o) { o = identity; }

    KERNEL_INLINE static void Add(cVec& o, const cVec& a, const cVec& b) { o.v = DirectX::XMVectorAdd(a.v, b.v); }
    KERNEL_INLINE static void AddXYZ(cVec& o, const cVec& a, const cVec& b)
    {
        o.v = DirectX::XMVectorSetW(DirectX::XMVectorAdd(a.v, b.v), DirectX::XMVectorGetW(o.v));
    }
    KERNEL_INLINE static void Subtract(cVec& o, const cVec& a, const cVec& b) { o.v = DirectX::XMVectorSubtract(a.v, b.v); }
    KERNEL_INLINE static void SubtractXYZ(cVec& o, const cVec& a, const cVec& b)
    {
        o.v = DirectX::XMVectorSetW(DirectX::XMVectorSubtract(a.v, b.v), DirectX::XMVectorGetW(o.v));
    }
    KERNEL_INLINE static void Multiply(cVec& o, const cVec& a, const cVec& b) { o.v = DirectX::XMVectorMultiply(a.v, b.v); }
    static void MultiplyXYZ(cVec& o, const cVec& a, const cVec& b)
    {
        o.v = DirectX::XMVectorSetW(DirectX::XMVectorMultiply(a.v, b.v), DirectX::XMVectorGetW(o.v));
    }
    static void Divide(cVec& o, const cVec& a, const cVec& b) { o.v = DirectX::XMVectorDivide(a.v, b.v); }
    static void DivideXYZ(cVec& o, const cVec& a, const cVec& b)
    {
        o.v = DirectX::XMVectorSetW(DirectX::XMVectorDivide(a.v, b.v), DirectX::XMVectorGetW(o.v));
    }
    KERNEL_INLINE static void Scale(cVec& o, const cVec& a, float s) { o.v = DirectX::XMVectorScale(a.v, s); }
    KERNEL_INLINE static void ScaleXYZ(cVec& o, const cVec& a, float s)
    {
        o.v = DirectX::XMVectorSetW(DirectX::XMVectorScale(a.v, s), DirectX::XMVectorGetW(o.v));
    }
    KERNEL_INLINE static void Cross(cVec& o, const cVec& a, const cVec& b) { o.v = DirectX::XMVector3Cross(a.v, b.v); }
    KERNEL_INLINE static cVec crossProduct(const cVec& a, const cVec& b)
    {
        cVec r;
        Cross(r, a, b);
        return r;
    }
    KERNEL_INLINE static float Dot(const cVec& a, const cVec& b) { return DirectX::XMVectorGetX(DirectX::XMVector3Dot(a.v, b.v)); }
    KERNEL_INLINE static float dotProduct(const cVec& a, const cVec& b) { return Dot(a, b); }
    KERNEL_INLINE static float DotSame(const cVec& a) { return DirectX::XMVectorGetX(DirectX::XMVector3Dot(a.v, a.v)); }

    KERNEL_INLINE static float GetLength(const cVec& a) { return DirectX::XMVectorGetX(DirectX::XMVector3Length(a.v)); }
    static float GetLengthXZ(const cVec& a) { return sqrtf(a.x * a.x + a.z * a.z); }
    static float GetSquareLength(const cVec& a)
    {
        return DirectX::XMVectorGetX(DirectX::XMVector3LengthSq(a.v));
    }
    static float GetSquareLengthXZ(const cVec& a) { return a.x * a.x + a.z * a.z; }
    KERNEL_INLINE static float GetDistance(const cVec& a, const cVec& b)
    {
        return DirectX::XMVectorGetX(DirectX::XMVector3Length(DirectX::XMVectorSubtract(a.v, b.v)));
    }
    KERNEL_INLINE static float GetDistanceXZ(const cVec& a, const cVec& b)
    {
        DirectX::XMVECTOR d = DirectX::XMVectorSubtract(a.v, b.v);
        return sqrtf(DirectX::XMVectorGetX(d) * DirectX::XMVectorGetX(d) +
                     DirectX::XMVectorGetZ(d) * DirectX::XMVectorGetZ(d));
    }
    KERNEL_INLINE static float GetSquareDistance(const cVec& a, const cVec& b)
    {
        return DirectX::XMVectorGetX(DirectX::XMVector3LengthSq(DirectX::XMVectorSubtract(a.v, b.v)));
    }
    static float GetSquareDistanceXZ(const cVec& a, const cVec& b)
    {
        DirectX::XMVECTOR d = DirectX::XMVectorSubtract(a.v, b.v);
        return DirectX::XMVectorGetX(d) * DirectX::XMVectorGetX(d) +
               DirectX::XMVectorGetZ(d) * DirectX::XMVectorGetZ(d);
    }

    KERNEL_INLINE static void Normalize(cVec& o, const cVec& a)
    {
        DirectX::XMVECTOR lengthSq = DirectX::XMVector3LengthSq(a.v);
        if (DirectX::XMVectorGetX(lengthSq) > 0.0f) {
            ScaleXYZ(o, a, 1.0f / sqrtf(DirectX::XMVectorGetX(lengthSq)));
            o.w = 1.0f;
        } else {
            o.x = 0.0f;
            o.y = 0.0f;
            o.z = 0.0f;
            o.w = 1.0f;
        }
    }
    KERNEL_INLINE static void Normalize4(cVec& o, const cVec& a)
    {
        float lengthSq = DotSame(a);
        if (lengthSq > 0.0f) {
            Scale(o, a, 1.0f / sqrtf(lengthSq));
        }
    }
    KERNEL_INLINE static void SetLength(cVec& o, const cVec& a, float length)
    {
        float lengthSq = DotSame(a);
        if (lengthSq > 0.0f) {
            ScaleXYZ(o, a, length / sqrtf(lengthSq));
            o.w = 1.0f;
        } else {
            o.x = 0.0f;
            o.y = 0.0f;
            o.z = 0.0f;
            o.w = 1.0f;
        }
    }

    KERNEL_INLINE static void FtoI(cVec& o, const cVec& a)
    {
        o.ix = (int)a.x;
        o.iy = (int)a.y;
        o.iz = (int)a.z;
        o.iw = (int)a.w;
    }
    static void ItoF(cVec& o, const cVec& a)
    {
        o.x = (float)a.ix;
        o.y = (float)a.iy;
        o.z = (float)a.iz;
        o.w = (float)a.iw;
    }
};

class KERNEL_API cMatrix : public sMatrix {
public:
    static void Apply(cVec& o, const cMatrix& m, const cVec& v);
    static void Apply3(cVec& o, const cMatrix& m, const cVec& v);
    static void ApplyRot(cVec& o, const cMatrix& m, const cVec& v);
    static void ApplyArray(cVec* o, const cMatrix& m, const cVec* v, unsigned int count);
    static void Apply3Array(cVec* o, const cMatrix& m, const cVec* v, unsigned int count);
    static void ApplyRotArray(cVec* o, const cMatrix& m, const cVec* v, unsigned int count);
    static void Copy(cMatrix& o, const cMatrix& m);
    static void Identity(cMatrix& o);
    static void Inverse(cMatrix& o, const cMatrix& m);
    static void InverseFast(cMatrix& o, const cMatrix& m);
    static void LookAt(cMatrix& o, const cVec& eye, const cVec& at, const cVec& up);
    static void MakeRotateX(cMatrix& o, float angle);
    static void MakeRotateY(cMatrix& o, float angle);
    static void MakeRotateZ(cMatrix& o, float angle);
    static void Multiply(cMatrix& o, const cMatrix& a, const cMatrix& b);
    static void Projection(cMatrix& o, float a, float b, float c, float d, float e, float f, float g, float h,
                           float i);
    static void RotateX(cMatrix& o, const cMatrix& m, float angle);
    static void RotateXr(cMatrix& o, const cMatrix& m, float angle);
    static void RotateY(cMatrix& o, const cMatrix& m, float angle);
    static void RotateYr(cMatrix& o, const cMatrix& m, float angle);
    static void RotateZ(cMatrix& o, const cMatrix& m, float angle);
    static void RotateZr(cMatrix& o, const cMatrix& m, float angle);
    static void RotateXYZ(cMatrix& o, const cMatrix& m, const cVec& angles);
    static void Transpose(cMatrix& o, const cMatrix& m);

    KERNEL_INLINE static void MakeScaling(cMatrix& o, const cVec& s)
    {
        Identity(o);
        o._11 = s.x;
        o._22 = s.y;
        o._33 = s.z;
    }
    static void MakeTrans(cMatrix& o, const cVec& t)
    {
        Identity(o);
        o._41 = t.x;
        o._42 = t.y;
        o._43 = t.z;
    }
    KERNEL_INLINE static void SetTrans(cMatrix& o, const cVec& t)
    {
        o._41 = t.x;
        o._42 = t.y;
        o._43 = t.z;
    }
};

inline cVec cVec::operator*(const cMatrix& m) const
{
    cVec r(*this);
    cMatrix::Apply(r, m, r);
    return r;
}

inline cVec& cVec::operator*=(const cMatrix& m)
{
    cMatrix::Apply(*this, m, *this);
    return *this;
}

} // namespace math
} // namespace wk

// GameCube-SDK-style matrix helpers (row-major 3x4 / 4x4 float arrays).
typedef float Mtx[3][4];
typedef float Mtx44[4][4];

extern "C" {
KERNEL_API void C_MTXFrustum(Mtx44 m, float t, float b, float l, float r, float n, float f);
KERNEL_API void C_MTXIdentity(Mtx m);
KERNEL_API void C_MTXOrtho(Mtx44 m, float t, float b, float l, float r, float n, float f);
void C_MTXScale(Mtx m, float xS, float yS, float zS);
void PSMTXIdentity(Mtx m);
}
