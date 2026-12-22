// hx math: angles, bit tricks, Vector3/Vector4 and the 4x4 Matrix.
#include <math.h>

#include "hx/Math.h"

namespace hx {
namespace math {

// FUNCTION: KERNEL 0x180012e20
Degree::Degree(const Degree& other) : m_value(other.m_value)
{
}

// FUNCTION: KERNEL 0x180012e30
Degree::Degree(const Radian& radian) : m_value(radian * RAD_TO_DEG)
{
}

// FUNCTION: KERNEL 0x180012e50
Degree::Degree(float value) : m_value(value)
{
}

// FUNCTION: KERNEL 0x180012e60
Degree::Degree()
{
}

// FUNCTION: KERNEL 0x180012f70
Radian::Radian(const Radian& other) : m_value(other.m_value)
{
}

// FUNCTION: KERNEL 0x180012f80
Radian::Radian(const Degree& degree) : m_value(degree * DEG_TO_RAD)
{
}

// FUNCTION: KERNEL 0x180012fa0
Radian::Radian(float value) : m_value(value)
{
}

// FUNCTION: KERNEL 0x180012fb0
Radian::Radian()
{
}

// FUNCTION: KERNEL 0x180013010
Degree& Degree::operator=(const Degree& other)
{
    m_value = other.m_value;
    return *this;
}

// FUNCTION: KERNEL 0x180013020
Degree& Degree::operator=(const Radian& radian)
{
    m_value = radian * RAD_TO_DEG;
    return *this;
}

// FUNCTION: KERNEL 0x180013040
Radian& Radian::operator=(const Radian& other)
{
    m_value = other.m_value;
    return *this;
}

// FUNCTION: KERNEL 0x180013050
Radian& Radian::operator=(const Degree& degree)
{
    m_value = degree * DEG_TO_RAD;
    return *this;
}

// FUNCTION: KERNEL 0x180013070
Degree::operator float() const
{
    return m_value;
}

// FUNCTION: KERNEL 0x180013080
Radian::operator float() const
{
    return m_value;
}

// FUNCTION: KERNEL 0x1800136d0
unsigned int calcLCM(unsigned int a, unsigned int b)
{
    unsigned long long product = (unsigned long long)a * b;
    if (a < b) {
        unsigned int t = a;
        a = b;
        b = t;
    }
    unsigned int r;
    while ((r = a % b) != 0) {
        a = b;
        b = r;
    }
    return (unsigned int)(product / b);
}

// FUNCTION: KERNEL 0x180013970
unsigned int getOnesCount(unsigned int x)
{
    x = x - ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x + (x >> 4)) & 0x0f0f0f0f;
    x = x + (x >> 8);
    x = x + (x >> 16);
    return x & 0x3f;
}

// FUNCTION: KERNEL 0x180013850
unsigned int getLeadingZeroCount(unsigned int x)
{
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    return 32 - getOnesCount(x);
}

// FUNCTION: KERNEL 0x1800137c0
unsigned int getLeadingOneCount(unsigned int x)
{
    return getLeadingZeroCount(~x);
}

// FUNCTION: KERNEL 0x180013a20
unsigned int getTrailingZeroCount(unsigned int x)
{
    return getOnesCount((x & (0 - x)) - 1);
}

// FUNCTION: KERNEL 0x1800139c0
unsigned int getTrailingOneCount(unsigned int x)
{
    return getTrailingZeroCount(~x);
}

// FUNCTION: KERNEL 0x1800138d0
unsigned int getLog2(unsigned int x)
{
    // Rounds up for non powers of two.
    int y = (int)(x & (x - 1));
    y = (y | -y) >> 30;
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    return getOnesCount(x >> 1) - y;
}

// FUNCTION: KERNEL 0x180013a80
unsigned int getUpperPow2(unsigned int x)
{
    x--;
    x |= x >> 1;
    x |= x >> 2;
    x |= x >> 4;
    x |= x >> 8;
    x |= x >> 16;
    return x + 1;
}

// FUNCTION: KERNEL 0x180013ab0
b32 isPowerOf2(unsigned int x)
{
    return (x & (x - 1)) == 0;
}

} // namespace math

// GLOBAL: KERNEL 0x1801229f0
const Vector3 Vector3::ZERO(0.0f, 0.0f, 0.0f);
// GLOBAL: KERNEL 0x18011b300
const Vector3 Vector3::AXIS_X(1.0f, 0.0f, 0.0f);
// GLOBAL: KERNEL 0x18011b310
const Vector3 Vector3::AXIS_Y(0.0f, 1.0f, 0.0f);
// GLOBAL: KERNEL 0x18011b320
const Vector3 Vector3::AXIS_Z(0.0f, 0.0f, 1.0f);

// FUNCTION: KERNEL 0x180005e70 ??__E?IDENTITY@Matrix@hx@@2U12@B@@YAXXZ
// GLOBAL: KERNEL 0x1801229b0
const Matrix Matrix::IDENTITY(1.0f, 0.0f, 0.0f, 0.0f,
                              0.0f, 1.0f, 0.0f, 0.0f,
                              0.0f, 0.0f, 1.0f, 0.0f,
                              0.0f, 0.0f, 0.0f, 1.0f);
// FUNCTION: KERNEL 0x180005ec0 ??__E?ZERO@Matrix@hx@@2U12@B@@YAXXZ
// GLOBAL: KERNEL 0x180122970
const Matrix Matrix::ZERO(0.0f, 0.0f, 0.0f, 0.0f,
                          0.0f, 0.0f, 0.0f, 0.0f,
                          0.0f, 0.0f, 0.0f, 0.0f,
                          0.0f, 0.0f, 0.0f, 0.0f);

// FUNCTION: KERNEL 0x180012fc0
Vector3::Vector3(float x, float y, float z) : x(x), y(y), z(z)
{
}

// FUNCTION: KERNEL 0x180012fe0
Vector4::Vector4(float x, float y, float z, float w) : x(x), y(y), z(z), w(w)
{
}

// FUNCTION: KERNEL 0x180012e70
Matrix::Matrix(float m00, float m01, float m02, float m03,
               float m10, float m11, float m12, float m13,
               float m20, float m21, float m22, float m23,
               float m30, float m31, float m32, float m33)
{
    r[0] = Vector4(m00, m01, m02, m03);
    r[1] = Vector4(m10, m11, m12, m13);
    r[2] = Vector4(m20, m21, m22, m23);
    r[3] = Vector4(m30, m31, m32, m33);
}

// FUNCTION: KERNEL 0x180013090
Matrix Matrix::operator*(const Matrix& m) const
{
    return Matrix(
        r[0].x * m.r[0].x + r[0].y * m.r[1].x + r[0].z * m.r[2].x + r[0].w * m.r[3].x,
        r[0].x * m.r[0].y + r[0].y * m.r[1].y + r[0].z * m.r[2].y + r[0].w * m.r[3].y,
        r[0].x * m.r[0].z + r[0].y * m.r[1].z + r[0].z * m.r[2].z + r[0].w * m.r[3].z,
        r[0].x * m.r[0].w + r[0].y * m.r[1].w + r[0].z * m.r[2].w + r[0].w * m.r[3].w,
        r[1].x * m.r[0].x + r[1].y * m.r[1].x + r[1].z * m.r[2].x + r[1].w * m.r[3].x,
        r[1].x * m.r[0].y + r[1].y * m.r[1].y + r[1].z * m.r[2].y + r[1].w * m.r[3].y,
        r[1].x * m.r[0].z + r[1].y * m.r[1].z + r[1].z * m.r[2].z + r[1].w * m.r[3].z,
        r[1].x * m.r[0].w + r[1].y * m.r[1].w + r[1].z * m.r[2].w + r[1].w * m.r[3].w,
        r[2].x * m.r[0].x + r[2].y * m.r[1].x + r[2].z * m.r[2].x + r[2].w * m.r[3].x,
        r[2].x * m.r[0].y + r[2].y * m.r[1].y + r[2].z * m.r[2].y + r[2].w * m.r[3].y,
        r[2].x * m.r[0].z + r[2].y * m.r[1].z + r[2].z * m.r[2].z + r[2].w * m.r[3].z,
        r[2].x * m.r[0].w + r[2].y * m.r[1].w + r[2].z * m.r[2].w + r[2].w * m.r[3].w,
        r[3].x * m.r[0].x + r[3].y * m.r[1].x + r[3].z * m.r[2].x + r[3].w * m.r[3].x,
        r[3].x * m.r[0].y + r[3].y * m.r[1].y + r[3].z * m.r[2].y + r[3].w * m.r[3].y,
        r[3].x * m.r[0].z + r[3].y * m.r[1].z + r[3].z * m.r[2].z + r[3].w * m.r[3].z,
        r[3].x * m.r[0].w + r[3].y * m.r[1].w + r[3].z * m.r[2].w + r[3].w * m.r[3].w);
}

// FUNCTION: KERNEL 0x180013600
Vector3 Vector3::operator-(const Vector3& v) const
{
    return Vector3(x - v.x, y - v.y, z - v.z);
}

// FUNCTION: KERNEL 0x180013640
Vector3 Vector3::operator/(float s) const
{
    float inv = 1.0f / s;
    return Vector3(x * inv, y * inv, z * inv);
}

// FUNCTION: KERNEL 0x180013680
const Matrix& Matrix::operator*=(const Matrix& m)
{
    *this = *this * m;
    return *this;
}

// FUNCTION: KERNEL 0x180013720
Vector3 Vector3::cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

// FUNCTION: KERNEL 0x180013790
float Vector3::dot(const Vector3& a, const Vector3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// FUNCTION: KERNEL 0x180013ad0
float Vector3::length() const
{
    float sq = lengthSq();
    if (sq == 0.0f)
        return 0.0f;
    return sqrtf(sq);
}

// FUNCTION: KERNEL 0x180013b20
float Vector3::lengthSq() const
{
    return x * x + y * y + z * z;
}

// FUNCTION: KERNEL 0x180013b50
Vector3 Vector3::normalize() const
{
    float sq = lengthSq();
    if (sq == 0.0f)
        return *this;
    return *this / sqrtf(sq);
}

// FUNCTION: KERNEL 0x180013c20
Matrix Matrix::perspectiveRH(const math::Radian& fovY, float aspect, float zNear, float zFar)
{
    float yScale = 1.0f / tanf(fovY * 0.5f);
    float xScale = yScale / aspect;
    return Matrix(xScale, 0.0f, 0.0f, 0.0f,
                  0.0f, yScale, 0.0f, 0.0f,
                  0.0f, 0.0f, zFar / (zNear - zFar), -1.0f,
                  0.0f, 0.0f, zNear * zFar / (zNear - zFar), 0.0f);
}

// FUNCTION: KERNEL 0x180013d50
Matrix Matrix::rotX(const math::Radian& angle)
{
    return Matrix(1.0f, 0.0f, 0.0f, 0.0f,
                  0.0f, cosf(angle), sinf(angle), 0.0f,
                  0.0f, -sinf(angle), cosf(angle), 0.0f,
                  0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION: KERNEL 0x180013e20
Matrix Matrix::rotY(const math::Radian& angle)
{
    return Matrix(cosf(angle), 0.0f, -sinf(angle), 0.0f,
                  0.0f, 1.0f, 0.0f, 0.0f,
                  sinf(angle), 0.0f, cosf(angle), 0.0f,
                  0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION: KERNEL 0x180013ef0
Matrix Matrix::rotZ(const math::Radian& angle)
{
    return Matrix(cosf(angle), sinf(angle), 0.0f, 0.0f,
                  -sinf(angle), cosf(angle), 0.0f, 0.0f,
                  0.0f, 0.0f, 1.0f, 0.0f,
                  0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION: KERNEL 0x180013fb0
Matrix Matrix::scale(float s)
{
    return Matrix(s, 0.0f, 0.0f, 0.0f,
                  0.0f, s, 0.0f, 0.0f,
                  0.0f, 0.0f, s, 0.0f,
                  0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION: KERNEL 0x180014040
Matrix Matrix::scale(float x, float y, float z)
{
    return Matrix(x, 0.0f, 0.0f, 0.0f,
                  0.0f, y, 0.0f, 0.0f,
                  0.0f, 0.0f, z, 0.0f,
                  0.0f, 0.0f, 0.0f, 1.0f);
}

// FUNCTION: KERNEL 0x1800140d0
Matrix Matrix::view(const Vector3& eye, const Vector3& at, const Vector3& up)
{
    Vector3 zAxis = (eye - at).normalize();
    Vector3 xAxis = Vector3::cross(up, zAxis).normalize();
    Vector3 yAxis = Vector3::cross(zAxis, xAxis);
    return Matrix(xAxis.x, yAxis.x, zAxis.x, 0.0f,
                  xAxis.y, yAxis.y, zAxis.y, 0.0f,
                  xAxis.z, yAxis.z, zAxis.z, 0.0f,
                  -Vector3::dot(xAxis, eye), -Vector3::dot(yAxis, eye), -Vector3::dot(zAxis, eye), 1.0f);
}

} // namespace hx
