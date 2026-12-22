#pragma once

namespace m2 {

// Tags selecting the combining constructors of LargeBitElement / LargeBitValue.
namespace LargeBitOperator {
struct And {};
struct Or {};
struct Xor {};
struct Invert {};
struct Empty {};
} // namespace LargeBitOperator

// One 64-bit word of a bit set, stacked by inheritance: LargeBitElement<T, N> holds word N-1 after
// the words of LargeBitElement<T, N - 1>; LargeBitElement<T, 0> is empty. All members are inline and
// recursive (the exported copies come from the explicit instantiation in m2/StdAfx.cpp).
// Word-wise operations run from the lowest word up; comparisons start at the highest word.
template <class T, int N>
class LargeBitElement : public LargeBitElement<T, N - 1> {
    typedef LargeBitElement<T, N - 1> Base;

public:
    LargeBitElement() {}
    LargeBitElement(const LargeBitElement& other) : Base(other), m_value(other.m_value) {}
    LargeBitElement(T bit)
        : Base(bit), m_value(((unsigned int)bit / 64 == N - 1) ? (1ULL << ((unsigned __int64)bit % 64)) : 0)
    {
    }
    LargeBitElement(LargeBitOperator::Empty op) : Base(op), m_value(0) {}
    LargeBitElement(LargeBitOperator::Invert op, const LargeBitElement& a) : Base(op, a), m_value(~a.m_value) {}
    LargeBitElement(LargeBitOperator::And op, const LargeBitElement& a, const LargeBitElement& b)
        : Base(op, a, b), m_value(a.m_value & b.m_value)
    {
    }
    LargeBitElement(LargeBitOperator::Or op, const LargeBitElement& a, const LargeBitElement& b)
        : Base(op, a, b), m_value(a.m_value | b.m_value)
    {
    }
    LargeBitElement(LargeBitOperator::Xor op, const LargeBitElement& a, const LargeBitElement& b)
        : Base(op, a, b), m_value(a.m_value ^ b.m_value)
    {
    }
    ~LargeBitElement() = default;

    const LargeBitElement& operator=(const LargeBitElement& other)
    {
        Base::operator=(other);
        m_value = other.m_value;
        return *this;
    }

    bool operator==(const LargeBitElement& other) const { return m_value == other.m_value && Base::operator==(other); }
    bool operator!=(const LargeBitElement& other) const { return m_value != other.m_value || Base::operator!=(other); }

    unsigned __int64& operator[](unsigned __int64 index) { return (index == N - 1) ? m_value : Base::operator[](index); }
    const unsigned __int64& operator[](unsigned __int64 index) const
    {
        return (index == N - 1) ? m_value : Base::operator[](index);
    }

    const LargeBitElement& operator&=(const LargeBitElement& other)
    {
        Base::operator&=(other);
        m_value &= other.m_value;
        return *this;
    }
    const LargeBitElement& operator|=(const LargeBitElement& other)
    {
        Base::operator|=(other);
        m_value |= other.m_value;
        return *this;
    }
    const LargeBitElement& operator^=(const LargeBitElement& other)
    {
        Base::operator^=(other);
        m_value ^= other.m_value;
        return *this;
    }

protected:
    unsigned __int64 m_value;
};

template <class T>
class LargeBitElement<T, 0> {
public:
    LargeBitElement() {}
    LargeBitElement(const LargeBitElement&) {}
    LargeBitElement(T) {}
    LargeBitElement(LargeBitOperator::Empty) {}
    LargeBitElement(LargeBitOperator::Invert, const LargeBitElement&) {}
    LargeBitElement(LargeBitOperator::And, const LargeBitElement&, const LargeBitElement&) {}
    LargeBitElement(LargeBitOperator::Or, const LargeBitElement&, const LargeBitElement&) {}
    LargeBitElement(LargeBitOperator::Xor, const LargeBitElement&, const LargeBitElement&) {}
    ~LargeBitElement() = default;

    const LargeBitElement& operator=(const LargeBitElement&) { return *this; }
    bool operator==(const LargeBitElement&) const { return true; }
    bool operator!=(const LargeBitElement&) const { return false; }

    // Out-of-range words read as 0; writes go to a scratch word.
    unsigned __int64& operator[](unsigned __int64)
    {
        static unsigned __int64 dummy;
        dummy = 0;
        return dummy;
    }
    const unsigned __int64& operator[](unsigned __int64) const
    {
        static const unsigned __int64 dummy = 0;
        return dummy;
    }

    const LargeBitElement& operator&=(const LargeBitElement&) { return *this; }
    const LargeBitElement& operator|=(const LargeBitElement&) { return *this; }
    const LargeBitElement& operator^=(const LargeBitElement&) { return *this; }
};

// Bit set indexed by an enum (one bit per enumerator).
template <class T, int N>
class LargeBitValue : public LargeBitElement<T, (N + 63) / 64> {
    typedef LargeBitElement<T, (N + 63) / 64> Base;

public:
    LargeBitValue() {}
    LargeBitValue(const LargeBitValue& other) : Base(other) {}
    explicit LargeBitValue(T bit) : Base(bit) {}
    LargeBitValue(LargeBitOperator::Empty op) : Base(op) {}
    LargeBitValue(LargeBitOperator::Invert op, const LargeBitValue& a) : Base(op, a) {}
    LargeBitValue(LargeBitOperator::And op, const LargeBitValue& a, const LargeBitValue& b) : Base(op, a, b) {}
    LargeBitValue(LargeBitOperator::Or op, const LargeBitValue& a, const LargeBitValue& b) : Base(op, a, b) {}
    LargeBitValue(LargeBitOperator::Xor op, const LargeBitValue& a, const LargeBitValue& b) : Base(op, a, b) {}

    const LargeBitValue& operator=(const LargeBitValue& other)
    {
        Base::operator=(other);
        return *this;
    }

    bool operator==(const LargeBitValue& other) const { return Base::operator==(other); }
    bool operator!=(const LargeBitValue& other) const { return Base::operator!=(other); }
    unsigned __int64& operator[](unsigned __int64 index) { return Base::operator[](index); }
    const unsigned __int64& operator[](unsigned __int64 index) const { return Base::operator[](index); }

    // Any bit set / no bit set.
    operator bool() const { return *this != LargeBitValue(LargeBitOperator::Empty()); }
    bool operator!() const { return *this == LargeBitValue(LargeBitOperator::Empty()); }

    const LargeBitValue& operator&=(const LargeBitValue& other)
    {
        Base::operator&=(other);
        return *this;
    }
    const LargeBitValue& operator|=(const LargeBitValue& other)
    {
        Base::operator|=(other);
        return *this;
    }
    const LargeBitValue& operator^=(const LargeBitValue& other)
    {
        Base::operator^=(other);
        return *this;
    }

    // Friends (not members), so they are not exported.
    friend LargeBitValue operator&(const LargeBitValue& a, const LargeBitValue& b)
    {
        return LargeBitValue(LargeBitOperator::And(), a, b);
    }
    friend LargeBitValue operator|(const LargeBitValue& a, const LargeBitValue& b)
    {
        return LargeBitValue(LargeBitOperator::Or(), a, b);
    }
    friend LargeBitValue operator|(const LargeBitValue& a, T bit)
    {
        return LargeBitValue(LargeBitOperator::Or(), a, LargeBitValue(bit));
    }
    friend LargeBitValue operator^(const LargeBitValue& a, const LargeBitValue& b)
    {
        return LargeBitValue(LargeBitOperator::Xor(), a, b);
    }
    friend LargeBitValue operator~(const LargeBitValue& a) { return LargeBitValue(LargeBitOperator::Invert(), a); }
};

} // namespace m2
