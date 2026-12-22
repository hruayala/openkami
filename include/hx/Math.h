#pragma once

#include <xmmintrin.h>

#include "flower_api.h"
#include "hx/b32.h"

namespace hx {
namespace math {

static const float PI = 3.14159265358979323846f;
static const float RAD_TO_DEG = 180.0f / PI;
static const float DEG_TO_RAD = PI / 180.0f;

class Radian;

// Angle in degrees.
class KERNEL_API Degree {
public:
    Degree();
    Degree(float value);
    Degree(const Degree& other);
    Degree(const Radian& radian);

    Degree& operator=(const Degree& other);
    Degree& operator=(const Radian& radian);

    operator float() const;

private:
    float m_value;
};

// Angle in radians.
class KERNEL_API Radian {
public:
    Radian();
    Radian(float value);
    Radian(const Radian& other);
    Radian(const Degree& degree);

    Radian& operator=(const Radian& other);
    Radian& operator=(const Degree& degree);

    operator float() const;

private:
    float m_value;
};

KERNEL_API unsigned int calcLCM(unsigned int a, unsigned int b);
KERNEL_API unsigned int getOnesCount(unsigned int x);
KERNEL_API unsigned int getLeadingZeroCount(unsigned int x);
KERNEL_API unsigned int getLeadingOneCount(unsigned int x);
KERNEL_API unsigned int getTrailingZeroCount(unsigned int x);
KERNEL_API unsigned int getTrailingOneCount(unsigned int x);
KERNEL_API unsigned int getLog2(unsigned int x);
KERNEL_API unsigned int getUpperPow2(unsigned int x);
KERNEL_API b32 isPowerOf2(unsigned int x);

} // namespace math

struct __declspec(align(16)) KERNEL_API Vector3 {
    float x;
    float y;
    float z;

    static const Vector3 ZERO;
    static const Vector3 AXIS_X;
    static const Vector3 AXIS_Y;
    static const Vector3 AXIS_Z;

    Vector3(float x, float y, float z);

    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3 operator-(const Vector3& v) const;
    Vector3 operator/(float s) const;

    float length() const;
    float lengthSq() const;
    Vector3 normalize() const;

    static Vector3 cross(const Vector3& a, const Vector3& b);
    static float dot(const Vector3& a, const Vector3& b);
};

struct __declspec(align(16)) KERNEL_API Vector4 {
    float x;
    float y;
    float z;
    float w;

    Vector4() = default;
    Vector4(float x, float y, float z, float w);
};

// Row-major 4x4 matrix (row vectors, D3DX conventions).
struct KERNEL_API Matrix {
    Vector4 r[4];

    static const Matrix ZERO;
    static const Matrix IDENTITY;

    Matrix(float m00, float m01, float m02, float m03,
           float m10, float m11, float m12, float m13,
           float m20, float m21, float m22, float m23,
           float m30, float m31, float m32, float m33);

    Matrix operator*(const Matrix& m) const;
    const Matrix& operator*=(const Matrix& m);

    static Matrix scale(float s);
    static Matrix scale(float x, float y, float z);
    static Matrix rotX(const math::Radian& angle);
    static Matrix rotY(const math::Radian& angle);
    static Matrix rotZ(const math::Radian& angle);
    static Matrix perspectiveRH(const math::Radian& fovY, float aspect, float zNear, float zFar);
    static Matrix view(const Vector3& eye, const Vector3& at, const Vector3& up);
};

namespace math {

// Column-major 4x4 matrix as uploaded to the shader constant buffers (hx::Matrix transposed).
struct KERNEL_API Matrix44 {
    __declspec(align(16)) float m[4][4];

    Matrix44() = default;
    Matrix44(const Matrix& mtx)
    {
        m[0][0] = mtx.r[0].x;
        m[0][1] = mtx.r[1].x;
        m[0][2] = mtx.r[2].x;
        m[0][3] = mtx.r[3].x;
        m[1][0] = mtx.r[0].y;
        m[1][1] = mtx.r[1].y;
        m[1][2] = mtx.r[2].y;
        m[1][3] = mtx.r[3].y;
        m[2][0] = mtx.r[0].z;
        m[2][1] = mtx.r[1].z;
        m[2][2] = mtx.r[2].z;
        m[2][3] = mtx.r[3].z;
        m[3][0] = mtx.r[0].w;
        m[3][1] = mtx.r[1].w;
        m[3][2] = mtx.r[2].w;
        m[3][3] = mtx.r[3].w;
    }
    Matrix44(float m00, float m01, float m02, float m03,
             float m10, float m11, float m12, float m13,
             float m20, float m21, float m22, float m23,
             float m30, float m31, float m32, float m33)
    {
        m[0][0] = m00;
        m[0][1] = m01;
        m[0][2] = m02;
        m[0][3] = m03;
        m[1][0] = m10;
        m[1][1] = m11;
        m[1][2] = m12;
        m[1][3] = m13;
        m[2][0] = m20;
        m[2][1] = m21;
        m[2][2] = m22;
        m[2][3] = m23;
        m[3][0] = m30;
        m[3][1] = m31;
        m[3][2] = m32;
        m[3][3] = m33;
    }
};

} // namespace math

} // namespace hx
