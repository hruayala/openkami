// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 5: the UCRT's stdio (see pshim.h). One printf engine and one scanf engine for narrow and wide
// characters with the UCRT's semantics: the options word of the __stdio_common_* entry points, MS length modifiers
// (I, I32, I64, w, h/l on c and s, Z), "(null)", %p as 16 uppercase digits, %n refused, positional arguments in the _p
// variants, inf/nan spellings ("-nan(ind)"), and floats printed from their exact binary value (big-integer digits,
// exact ties rounded away from zero like the UCRT). Arguments are read from the MS x64 va_list (8-byte slots) by
// hand, so the code runs unchanged under ms_abi on Linux. FILE streams are our own objects over the OS layer (text
// mode CRLF translation and Ctrl-Z end, append, read-ahead with exact ftell). The locale parameters are ignored: the
// game runs in the "C" locale. Scanf converts floats with the host's strtod/strtof (correctly rounded on both hosts).
// Checked against the real UCRT by test/pel_stdiotest.cpp.
#include "pshim.h"
#include "pshim_internal.h"
#include "pshim_os.h"

#include <cctype>
#include <climits>
#include <cstdlib>
#include <cstddef>
#include <cstring>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

namespace pel::pshim {
namespace {

using detail::invalid_parameter;
constexpr int kEOF = -1;
constexpr int kENOENT = 2, kEACCES = 13, kEEXIST = 17, kEINVAL = 22;
constexpr uint64_t kLegacyNullTermination = 1, kStandardSnprintf = 2, kLegacyWide = 4, kThreeDigitExponents = 16;  // printf options
constexpr uint64_t kScanSecure = 1, kScanLegacyWide = 2;                                // scanf options
constexpr size_t kTruncate = ~size_t(0);
thread_local int t_errno;  // what fopen_s returns

template <class C> uint32_t uch(C c) { return sizeof(C) == 1 ? uint8_t(c) : uint32_t(c); }
bool is_digit(uint32_t c) { return c >= '0' && c <= '9'; }
bool is_space(int c) { return c == ' ' || (c >= 9 && c <= 13); }
template <class C> size_t slen(const C* s) {
    size_t n = 0;
    while (s[n]) n++;
    return n;
}

// The MS x64 va_list: every argument one 8-byte slot (floats as doubles, larger types by reference).
struct Args {
    const uint8_t* base;
    size_t next = 0;
    uint64_t at(size_t i) const {
        uint64_t v;
        memcpy(&v, base + 8 * i, 8);
        return v;
    }
    uint64_t take() { return at(next++); }
};

// ------------------------------------------------------------------------------------------- exact decimals ---
struct Big {  // unsigned, little-endian 32-bit limbs, no leading zero limbs
    std::vector<uint32_t> d;
    static Big of(uint64_t v) {
        Big b;
        b.d = {uint32_t(v), uint32_t(v >> 32)};
        b.trim();
        return b;
    }
    void trim() {
        while (!d.empty() && !d.back()) d.pop_back();
    }
    bool zero() const { return d.empty(); }
    void shl(int s) {
        if (zero()) return;
        int b = s % 32;
        d.insert(d.begin(), size_t(s / 32), 0u);
        if (b) {
            uint32_t carry = 0;
            for (size_t i = size_t(s / 32); i < d.size(); i++) {
                uint32_t x = d[i];
                d[i] = x << b | carry;
                carry = x >> (32 - b);
            }
            if (carry) d.push_back(carry);
        }
    }
    uint32_t divmod(uint32_t m) {
        uint64_t r = 0;
        for (size_t i = d.size(); i--;) {
            uint64_t t = r << 32 | d[i];
            d[i] = uint32_t(t / m);
            r = t % m;
        }
        trim();
        return uint32_t(r);
    }
    void mul10() {
        uint64_t c = 0;
        for (uint32_t& x : d) {
            uint64_t t = uint64_t(x) * 10 + c;
            x = uint32_t(t);
            c = t >> 32;
        }
        if (c) d.push_back(uint32_t(c));
    }
    // The value of the bits from position s up (below 16 here), which are then cleared.
    uint32_t split(int s) {
        size_t w = size_t(s / 32);
        int b = s % 32;
        if (w >= d.size()) return 0;
        uint64_t hi = d[w] >> b;
        if (b && w + 1 < d.size()) hi |= uint64_t(d[w + 1]) << (32 - b);
        d.resize(w + 1);
        d[w] &= b ? (1u << b) - 1 : 0u;
        trim();
        return uint32_t(hi);
    }
};

// The decimal digits of a finite non-negative double, integer digits first, then the fraction, exactly.
class Digits {
public:
    explicit Digits(uint64_t bits) {
        uint64_t m = bits & ((1ull << 52) - 1);
        int e = int(bits >> 52 & 0x7FF);
        if (e) m |= 1ull << 52;
        else e = 1;
        int x = e - 1075;  // value = m * 2^x
        Big ip;
        if (x >= 0) {
            ip = Big::of(m);
            ip.shl(x);
        } else {
            s_ = -x;
            if (s_ < 64) ip = Big::of(m >> s_), rem_ = Big::of(m & ((1ull << s_) - 1));
            else rem_ = Big::of(m);
        }
        std::vector<uint32_t> chunks;
        while (!ip.zero()) chunks.push_back(ip.divmod(1000000000));
        for (size_t i = chunks.size(); i--;) {
            char b[10];
            for (int k = 8; k >= 0; k--) b[k] = char('0' + chunks[i] % 10), chunks[i] /= 10;
            int skip = 0;
            if (i + 1 == chunks.size())
                while (skip < 8 && b[skip] == '0') skip++;
            int_.append(b + skip, size_t(9 - skip));
        }
    }
    size_t int_len() const { return int_.size(); }
    int next() {
        if (i_ < int_.size()) return int_[i_++] - '0';
        if (!s_) return 0;
        rem_.mul10();
        return int(rem_.split(s_));
    }
    bool rest_nonzero() const {
        for (size_t k = i_; k < int_.size(); k++)
            if (int_[k] != '0') return true;
        return !rem_.zero();
    }

private:
    std::string int_;
    size_t i_ = 0;
    int s_ = 0;  // the fraction is rem_ / 2^s_
    Big rem_;
};

// The UCRT rounds the exact value half away from zero (0.5 -> "1", 2.5 -> "3").
bool round_up(int next, bool, int) { return next >= 5; }
bool carry(std::string* s) {  // +1 in the last place; true when a digit was prepended
    for (size_t k = s->size(); k--;) {
        if ((*s)[k] != '9') return (*s)[k]++, false;
        (*s)[k] = '0';
    }
    s->insert(0, "1");
    return true;
}
// %f digits: the integer digits (at least one) and p fraction digits; *ilen = number of integer digits.
std::string fixed_digits(uint64_t bits, int p, size_t* ilen) {
    Digits g(bits);
    std::string s;
    size_t il = g.int_len();
    for (size_t k = 0; k < il; k++) s += char('0' + g.next());
    if (!il) s = "0", il = 1;
    for (int k = 0; k < p; k++) s += char('0' + g.next());
    int nx = g.next();
    if (round_up(nx, g.rest_nonzero(), s.back() - '0') && carry(&s)) il++;
    *ilen = il;
    return s;
}
// %e digits: p + 1 significant digits; *x = the decimal exponent.
std::string sci_digits(uint64_t bits, int p, int* x) {
    if (!bits) return *x = 0, std::string(size_t(p) + 1, '0');
    Digits g(bits);
    std::string s;
    if (g.int_len()) {
        *x = int(g.int_len()) - 1;
    } else {
        int d;
        for (*x = -1; (d = g.next()) == 0;) --*x;
        s += char('0' + d);
    }
    while (int(s.size()) < p + 1) s += char('0' + g.next());
    int nx = g.next();
    if (round_up(nx, g.rest_nonzero(), s.back() - '0') && carry(&s)) s.pop_back(), ++*x;
    return s;
}

// ------------------------------------------------------------------------------------------------- printf ---
template <class C> struct Sink {
    C* buf = nullptr;  // string output: buf[0..cap); counting only when null
    size_t cap = 0;
    std::basic_string<C>* str = nullptr;  // file output collects here
    size_t n = 0;                         // characters produced
    void put(C c) {
        if (str) str->push_back(c);
        else if (n < cap) buf[n] = c;
        n++;
    }
};
struct Spec {
    bool left = false, plus = false, space = false, alt = false, zero = false;
    int width = 0, prec = -1;
};
enum Len { L_NONE, L_HH, L_H, L_L, L_LL, L_BIG_L, L_I, L_I32, L_I64, L_J, L_Z, L_T, L_W };

template <class C> void field(Sink<C>& o, const Spec& sp, const std::string& prefix, const std::basic_string<C>& body,
                              bool zero_ok) {
    size_t len = prefix.size() + body.size(), pad = size_t(sp.width) > len ? size_t(sp.width) - len : 0;
    bool zeros = sp.zero && zero_ok && !sp.left;
    if (!sp.left && !zeros)
        for (size_t i = 0; i < pad; i++) o.put(C(' '));
    for (char c : prefix) o.put(C(c));
    if (zeros)
        for (size_t i = 0; i < pad; i++) o.put(C('0'));
    for (C c : body) o.put(c);
    if (sp.left)
        for (size_t i = 0; i < pad; i++) o.put(C(' '));
}
template <class C> std::basic_string<C> widen(const std::string& s) {
    std::basic_string<C> r;
    for (char c : s) r.push_back(C(uint8_t(c)));
    return r;
}

std::string format_int(uint64_t raw, int bytes, bool is_signed, char conv, const Spec& sp, std::string* prefix) {
    uint64_t mag = raw;
    bool neg = false;
    if (bytes < 8) mag &= (1ull << (8 * bytes)) - 1;
    if (is_signed) {
        int64_t v = bytes == 1 ? int8_t(mag) : bytes == 2 ? int16_t(mag) : bytes == 4 ? int32_t(mag) : int64_t(mag);
        neg = v < 0;
        mag = neg ? 0 - uint64_t(v) : uint64_t(v);
    }
    int base = conv == 'o' ? 8 : (conv == 'x' || conv == 'X' || conv == 'p') ? 16 : 10;
    const char* dig = (conv == 'X' || conv == 'p') ? "0123456789ABCDEF" : "0123456789abcdef";
    std::string s;
    for (uint64_t v = mag; v; v /= uint64_t(base)) s.insert(s.begin(), dig[v % uint64_t(base)]);
    int prec = conv == 'p' ? 16 : sp.prec < 0 ? 1 : sp.prec;
    if (int(s.size()) < prec) s.insert(0, size_t(prec) - s.size(), '0');
    if (conv == 'o' && sp.alt && (s.empty() || s[0] != '0')) s.insert(0, "0");
    if (neg) *prefix = "-";
    else if (is_signed && sp.plus) *prefix = "+";
    else if (is_signed && sp.space) *prefix = " ";
    if (sp.alt && mag && (conv == 'x' || conv == 'X')) *prefix += conv == 'x' ? "0x" : "0X";
    return s;
}

// A float conversion: the body; *prefix gets the sign (and 0x), *zero_ok whether '0' padding applies.
std::string format_float(uint64_t bits, char conv, const Spec& sp, uint64_t opt, std::string* prefix, bool* zero_ok) {
    bool neg = bits >> 63, upper = conv >= 'A' && conv <= 'Z';
    char lc = char(upper ? conv + 32 : conv);
    uint64_t abs = bits & ~(1ull << 63), frac = bits & ((1ull << 52) - 1);
    *prefix = neg ? "-" : sp.plus ? "+" : sp.space ? " " : "";
    std::string s;
    if ((abs >> 52) == 0x7FF) {  // inf and nan
        *zero_ok = false;
        constexpr uint64_t kQuiet = 1ull << 51;
        s = !frac ? "inf" : !(frac & kQuiet) ? "nan(snan)" : (neg && frac == kQuiet) ? "nan(ind)" : "nan";
        if (upper)
            for (char& c : s) c = char(c >= 'a' && c <= 'z' ? c - 32 : c);
        if (sp.alt && sp.prec == 0 && (lc == 'f' || lc == 'e' || lc == 'a')) {  // the UCRT's "i.nf", "-.inf",
            s.insert(neg ? 0 : 1, ".");                                            // "-0x.inf" (zero-padded)
            if (neg && lc == 'a') *prefix += upper ? "0X" : "0x";
            *zero_ok = neg;
        }
        return s;
    }
    *zero_ok = true;
    auto expo = [&](int x, char e) {
        std::string r(1, e);
        r += x < 0 ? '-' : '+';
        std::string d = std::to_string(x < 0 ? -x : x);
        size_t min = (opt & kThreeDigitExponents) ? 3 : 2;
        if (d.size() < min) d.insert(0, min - d.size(), '0');
        return r + d;
    };
    if (lc == 'a') {
        int e = int(abs >> 52), lead = e ? 1 : 0, x = !abs ? 0 : e ? e - 1023 : -1022;
        uint64_t m = frac;
        int p = sp.prec < 0 ? 13 : sp.prec;
        if (p < 13) {
            int shift = 52 - 4 * p;
            uint64_t tail = m & ((1ull << shift) - 1), half = 1ull << (shift - 1);
            m >>= shift;
            if (tail >= half) m++;
            if (p == 0 ? m > 0 : (m >> (4 * p)) != 0) lead++, m &= p ? (1ull << (4 * p)) - 1 : 0;
        }
        const char* dig = upper ? "0123456789ABCDEF" : "0123456789abcdef";
        std::string h;
        for (int k = (p < 13 ? p : 13) - 1; k >= 0; k--) h += dig[(m >> (4 * k)) & 15];
        if (p > 13) h.append(size_t(p - 13), '0');
        *prefix += upper ? "0X" : "0x";
        s = std::string(1, char('0' + lead));
        if (p > 0 || sp.alt) s += '.';
        return s + h + (upper ? 'P' : 'p') + (x < 0 ? '-' : '+') + std::to_string(x < 0 ? -x : x);
    }
    int p = sp.prec < 0 ? 6 : sp.prec;
    auto fixed = [&](int q) {
        size_t il;
        std::string d = fixed_digits(abs, q, &il);
        if (q > 0 || sp.alt) d.insert(il, ".");
        return d;
    };
    auto sci = [&](int q, std::string* digits, int x) {
        std::string r = digits->substr(0, 1);
        if (q > 0 || sp.alt) r += '.';
        return r + digits->substr(1) + expo(x, upper ? 'E' : 'e');
    };
    if (lc == 'f') return fixed(p);
    int x;
    if (lc == 'e') {
        std::string d = sci_digits(abs, p, &x);
        return sci(p, &d, x);
    }
    // g
    int P = p == 0 ? 1 : p;
    std::string d = sci_digits(abs, P - 1, &x);
    if (x < P && x >= -4) s = fixed(P - 1 - x);
    else s = sci(P - 1, &d, x);
    if (!sp.alt && s.find('.') != std::string::npos) {
        size_t e = s.find_first_of("eE"), end = e == std::string::npos ? s.size() : e, k = end;
        while (k > 0 && s[k - 1] == '0') k--;
        if (k > 0 && s[k - 1] == '.') k--;
        s.erase(k, end - k);
    }
    return s;
}

// Narrow or wide text into the sink's character type: false when a wide character has no single byte ("C" locale).
template <class C> bool text_of(const void* p, bool wide_src, size_t max, std::basic_string<C>* out) {
    if (wide_src) {
        auto w = static_cast<const char16_t*>(p);
        for (size_t i = 0; i < max && w[i]; i++) {
            if (sizeof(C) == 1 && w[i] > 0xFF) return false;
            out->push_back(C(w[i]));
        }
    } else {
        auto a = static_cast<const uint8_t*>(p);
        for (size_t i = 0; i < max && a[i]; i++) out->push_back(C(a[i]));
    }
    return true;
}

// Formats into the sink. Returns the characters produced, or -1: a format error (after the invalid-parameter path)
// or a character without a byte representation.
template <class C> int process(Sink<C>& o, const C* f, Args& a, uint64_t opt, bool positional, const char* fn,
                               bool dry = false) {
    int mode = 0;  // positional: 0 undecided, 1 numbered, 2 plain
    auto bad = [&]() { return dry ? -1 : (invalid_parameter(fn), -1); };
    const C* const start = f;
    std::vector<bool> used;  // dry run: the argument numbers referenced
    auto use = [&](int i) {
        if (dry && i > 0) {
            if (used.size() < size_t(i)) used.resize(size_t(i));
            used[size_t(i - 1)] = true;
        }
    };
    auto number = [&](const C*& q) {
        int v = 0;
        while (is_digit(uch(*q)) && v < 100000000) v = v * 10 + int(uch(*q++) - '0');
        return v;
    };
    auto index = [&](const C*& q, int* idx) {  // "n$" in a positional format
        const C* r = q;
        int v = number(r);
        if (v > 0 && uch(*r) == '$') return q = r + 1, *idx = v, true;
        return false;
    };
    while (*f) {
        if (uch(*f) != '%') {
            o.put(*f++);
            continue;
        }
        f++;
        if (uch(*f) == '%') {
            o.put(*f++);
            continue;
        }
        Spec sp;
        int argi = 0;
        if (positional) {
            bool numbered = index(f, &argi);
            int m = numbered ? 1 : 2;
            if (mode && mode != m) return bad();
            if (!mode && m == 1 && !dry) {  // a numbered format is checked whole before any output
                Sink<C> none;
                Args unused{a.base};
                if (process(none, start, unused, opt, true, fn, true) < 0) return bad();
            }
            mode = m;
        }
        auto arg = [&](int i) { return dry ? 0 : mode == 1 ? a.at(size_t(i - 1)) : a.take(); };
        for (;; f++) {
            uint32_t c = uch(*f);
            if (c == '-') sp.left = true;
            else if (c == '+') sp.plus = true;
            else if (c == ' ') sp.space = true;
            else if (c == '#') sp.alt = true;
            else if (c == '0') sp.zero = true;
            else break;
        }
        if (uch(*f) == '*') {
            f++;
            int wi = 0;
            if (mode == 1 && !index(f, &wi)) return bad();
            use(wi);
            int w = int32_t(arg(wi));
            if (w < 0) sp.left = true, w = w == INT_MIN ? INT_MAX : -w;
            sp.width = w;
        } else {
            sp.width = number(f);
        }
        if (uch(*f) == '.') {
            f++;
            if (uch(*f) == '*') {
                f++;
                int pi = 0;
                if (mode == 1 && !index(f, &pi)) return bad();
                use(pi);
                int p = int32_t(arg(pi));
                sp.prec = p < 0 ? -1 : p;
            } else {
                sp.prec = number(f);
            }
        }
        Len len = L_NONE;
        switch (uch(*f)) {
            case 'h': f++, len = uch(*f) == 'h' ? (f++, L_HH) : L_H; break;
            case 'l': f++, len = uch(*f) == 'l' ? (f++, L_LL) : L_L; break;
            case 'L': f++, len = L_BIG_L; break;
            case 'j': f++, len = L_J; break;
            case 'z': f++, len = L_Z; break;
            case 't': f++, len = L_T; break;
            case 'w': f++, len = L_W; break;
            case 'I':
                f++;
                if (uch(f[0]) == '3' && uch(f[1]) == '2') f += 2, len = L_I32;
                else if (uch(f[0]) == '6' && uch(f[1]) == '4') f += 2, len = L_I64;
                else len = L_I;
                break;
        }
        uint32_t conv = uch(*f);
        if (!conv) break;  // a conversion cut off by the end of the format prints nothing
        f++;
        if (len == L_BIG_L && (conv == 'd' || conv == 'i' || conv == 'o' || conv == 'u' || conv == 'x' || conv == 'X'))
            return bad();
        if (dry) {
            if (conv == 'n') return bad();
            use(argi);
            continue;
        }
        int bytes = len == L_HH ? 1 : len == L_H ? 2 : (len == L_LL || len == L_I64 || len == L_J || len == L_Z ||
                                                         len == L_T || len == L_I) ? 8 : 4;
        // c, s, Z: wide or narrow argument
        bool narrow_fn = sizeof(C) == 1, legacy = narrow_fn || (opt & kLegacyWide);
        auto wide_arg = [&](bool upper_conv) {
            if (len == L_L || len == L_W) return true;
            if (len == L_H) return false;
            return upper_conv == (narrow_fn || !legacy) ? true : false;
        };
        std::string prefix;
        switch (conv) {
            case 'd': case 'i': case 'o': case 'u': case 'x': case 'X': case 'p': {
                if (conv == 'p') bytes = 8;
                std::string s = format_int(arg(argi), bytes, conv == 'd' || conv == 'i', char(conv), sp, &prefix);
                field(o, sp, prefix, widen<C>(s), sp.prec < 0 && conv != 'p');
                break;
            }
            case 'e': case 'E': case 'f': case 'F': case 'g': case 'G': case 'a': case 'A': {
                bool zero_ok;
                std::string s = format_float(arg(argi), char(conv), sp, opt, &prefix, &zero_ok);
                field(o, sp, prefix, widen<C>(s), zero_ok);
                break;
            }
            case 'c': case 'C': {
                uint64_t v = arg(argi);
                std::basic_string<C> body;
                if (wide_arg(conv == 'C')) {
                    char16_t w = char16_t(v);
                    if (sizeof(C) == 1 && w > 0xFF) break;  // no byte for it: the UCRT prints nothing
                    body.push_back(C(w));
                } else {
                    body.push_back(C(uint8_t(v)));
                }
                field(o, sp, "", body, true);
                break;
            }
            case 's': case 'S': case 'Z': {
                const void* p = reinterpret_cast<const void*>(arg(argi));
                bool wide = conv == 'Z' && !narrow_fn ? len != L_H : wide_arg(conv == 'S');
                size_t max = sp.prec < 0 ? SIZE_MAX : size_t(sp.prec);
                if (conv == 'Z' && p) {  // ANSI_STRING / UNICODE_STRING: Length (bytes), MaximumLength, Buffer
                    const void* b;
                    memcpy(&b, static_cast<const uint8_t*>(p) + 8, 8);
                    if (!wide && b) return -1;  // the UCRT fails narrow counted strings
                    uint16_t bytes_len;
                    memcpy(&bytes_len, p, 2);
                    const void* buf;
                    memcpy(&buf, static_cast<const uint8_t*>(p) + 8, 8);
                    size_t chars = wide ? bytes_len / 2u : bytes_len;
                    if (chars < max) max = chars;
                    p = buf;
                }
                std::basic_string<C> body;
                if (!p) text_of<C>("(null)", false, conv == 'Z' ? SIZE_MAX : max, &body);
                else if (!text_of<C>(p, wide, max, &body)) return -1;
                field(o, sp, "", body, true);
                break;
            }
            case 'n': return bad();  // refused, like the UCRT's default
            default: o.put(C(conv)); break;  // "%%" with flags, and unknown conversions: the character itself
        }
    }
    if (dry)
        for (bool u : used)
            if (!u) return -1;  // an argument number skipped
    return o.n > size_t(INT_MAX) ? -1 : int(o.n);
}

// The string entry points. Status of a plain format into buf[0..count): result, and whether it overflowed.
template <class C> int vsprintf_common(uint64_t opt, C* buf, size_t count, const C* fmt, const uint8_t* va,
                                       bool positional, const char* fn) {
    if (!fmt || (count && !buf)) return invalid_parameter(fn), -1;
    Sink<C> o;
    o.buf = buf, o.cap = count;
    Args a{va};
    int r = process(o, fmt, a, opt, positional, fn);
    if (!buf) return r;
    if (r < 0) return count ? buf[o.n < count ? o.n : count - 1] = 0, r : r;  // terminated where it stopped
    if (opt & kLegacyNullTermination) {  // _vsnprintf: terminated only when there is room, -1 when cut
        if (o.n < count) buf[o.n] = 0;
        return o.n <= count ? r : -1;
    }
    if (opt & kStandardSnprintf) {  // C99 snprintf: always terminated, the full length returned
        if (count) buf[o.n < count ? o.n : count - 1] = 0;
        return r;
    }
    if (o.n < count) return buf[o.n] = 0, r;
    if (!count) return -1;
    buf[count - 1] = 0;  // cut to count - 1 characters: -2, which the _s functions turn into ERANGE
    return -2;
}
// sprintf_s: the plain function, then a cut output (-2) empties the buffer and is ERANGE; other errors empty it.
template <class C> int vsprintf_s_common(uint64_t opt, C* buf, size_t count, const C* fmt, const uint8_t* va,
                                         const char* fn) {
    if (!fmt || !buf || !count) return invalid_parameter(fn), -1;
    int r = vsprintf_common(opt, buf, count, fmt, va, false, fn);
    if (r == -2) return buf[0] = 0, invalid_parameter(fn), -1;
    if (r < 0) return buf[0] = 0, -1;
    return r;
}
template <class C> int vsnprintf_s_common(uint64_t opt, C* buf, size_t count, size_t max, const C* fmt,
                                          const uint8_t* va, const char* fn) {
    if (!fmt) return invalid_parameter(fn), -1;
    if (max == 0 && !buf && count == 0) return 0;
    if (!buf || !count) return invalid_parameter(fn), -1;
    int r;
    if (max < count) {  // the caller's limit: a cut output is not an error
        r = vsprintf_common(opt, buf, max + 1, fmt, va, false, fn);
        if (r == -2) return -1;
    } else {
        r = vsprintf_common(opt, buf, count, fmt, va, false, fn);
        buf[count - 1] = 0;
        if (r == -2 && max == kTruncate) return -1;
    }
    if (r == -2) return buf[0] = 0, invalid_parameter(fn), -1;
    if (r < 0) return buf[0] = 0, -1;
    return r;
}

// ---------------------------------------------------------------------------------------------- FILE streams ---
struct File {
    void* h = nullptr;
    bool text = true, rd = false, wr = false, app = false, eof = false, err = false;
    bool reading = false, writing = false;  // the last operation; switching needs a seek in between
    std::vector<uint8_t> buf;  // raw read-ahead
    size_t pos = 0, mark = 0;  // next unread byte; where the last getc started (for ungetc)
    std::recursive_mutex lock;

    bool fill() {
        buf.erase(buf.begin(), buf.begin() + std::ptrdiff_t(mark));
        pos -= mark, mark = 0;
        uint8_t tmp[4096];
        uint32_t got = 0;
        os::Err e;
        if (!h || !os::file_read(h, tmp, sizeof tmp, &got, &e)) return err = true, false;
        buf.insert(buf.end(), tmp, tmp + got);
        return got > 0;
    }
    int raw() {
        if (pos == buf.size() && !fill()) return -1;
        return buf[pos++];
    }
    int getc() {  // one byte, CRLF and Ctrl-Z handled in text mode
        mark = pos;
        int c = raw();
        if (c < 0) return eof = true, -1;
        if (!text) return c;
        if (c == 0x1A) return pos = mark, eof = true, -1;
        if (c == '\r') {
            int d = raw();
            if (d == '\n') return '\n';
            if (d >= 0) pos--;
        }
        return c;
    }
    void ungetc() { pos = mark, eof = false; }
    int64_t tell() {
        uint64_t p = 0;
        os::Err e;
        if (!h || !os::file_seek(h, 0, 1, &p, &e)) return -1;
        return int64_t(p) - int64_t(buf.size() - pos);
    }
    bool drop_read_ahead() {  // the OS position becomes the logical one
        if (buf.size() == pos) return buf.clear(), pos = mark = 0, true;
        int64_t t = tell();
        uint64_t p;
        os::Err e;
        buf.clear(), pos = mark = 0;
        return t >= 0 && os::file_seek(h, t, 0, &p, &e);
    }
    size_t write(const uint8_t* p, size_t n) {  // bytes of the caller's data written
        if (!wr || !h || (reading && !eof)) return err = true, 0;
        reading = false, writing = true;
        drop_read_ahead();
        os::Err e;
        uint64_t end;
        if (app) os::file_seek(h, 0, 2, &end, &e);
        std::string out;
        if (text) {
            for (size_t i = 0; i < n; i++) {
                if (p[i] == '\n') out += '\r';
                out += char(p[i]);
            }
        } else {
            out.assign(reinterpret_cast<const char*>(p), n);
        }
        size_t done = 0;
        while (done < out.size()) {
            uint32_t put = 0;
            if (!os::file_write(h, out.data() + done, uint32_t(out.size() - done > 1u << 30 ? 1u << 30 : out.size() - done),
                                &put, &e) || !put) {
                err = true;
                break;
            }
            done += put;
        }
        if (done == out.size()) return n;
        if (!text) return done;
        size_t in = 0;  // input bytes fully written
        for (size_t o = 0; in < n && o + (p[in] == '\n' ? 2 : 1) <= done; in++) o += p[in] == '\n' ? 2 : 1;
        return in;
    }
};
File g_std[3];
std::once_flag g_std_once;
int g_fmode = 0x4000;  // _O_TEXT
int g_commode = 0;
File* stream(void* f) {
    std::call_once(g_std_once, [] {
        for (int i = 0; i < 3; i++) g_std[i].h = os::std_stream(i), g_std[i].rd = i == 0, g_std[i].wr = i != 0;
    });
    return static_cast<File*>(f);
}

PEL_MSABI void* p___acrt_iob_func(uint32_t i) { return i < 3 ? stream(&g_std[i]) : nullptr; }
PEL_MSABI int p__set_fmode(int mode) {
    if (mode != 0x4000 && mode != 0x8000 && mode != 0x10000 && mode != 0x20000 && mode != 0x40000)
        return invalid_parameter("_set_fmode"), kEINVAL;
    g_fmode = mode;
    return 0;
}
PEL_MSABI int* p___p__commode() { return &g_commode; }

File* open_file(const char* name, const char* mode, bool secure, const char* fn) {
    if (!name || !mode) return t_errno = kEINVAL, invalid_parameter(fn), nullptr;
    const char* m = mode;
    while (*m == ' ') m++;
    File* f = new File;
    uint32_t disposition;
    switch (*m++) {
        case 'r': f->rd = true, disposition = 3; break;
        case 'w': f->wr = true, disposition = 2; break;
        case 'a': f->wr = f->app = true, disposition = 4; break;
        default: delete f; return t_errno = kEINVAL, invalid_parameter(fn), nullptr;
    }
    bool plus = false, tb = false;
    f->text = g_fmode != 0x8000;
    for (; *m; m++) {
        char c = *m;
        bool ok = true;
        if (c == '+') ok = !plus, plus = true, f->rd = f->wr = true;
        else if (c == 't' || c == 'b') ok = !tb, tb = true, f->text = c == 't';
        else if (c == 'x') ok = disposition == 2, disposition = 1;
        else if (c == ' ' || c == 'c' || c == 'n' || c == 'S' || c == 'R' || c == 'T' || c == 'N') ok = true;
        else ok = false;  // ",ccs=" (Unicode text modes) and 'D' (delete on close) are not supported
        if (!ok) return delete f, t_errno = kEINVAL, invalid_parameter(fn), nullptr;
    }
    uint32_t share = secure ? (f->wr ? 0u : 1u) : 3u;  // _SH_SECURE for fopen_s, _SH_DENYNO for fopen
    bool existed;
    os::Err e;
    f->h = os::file_open(name, f->rd, f->wr, share, disposition, &existed, &e);
    if (!f->h) {
        delete f;
        t_errno = e == os::Err::not_found || e == os::Err::path_not_found ? kENOENT
                  : e == os::Err::exists                                   ? kEEXIST
                  : e == os::Err::access || e == os::Err::sharing          ? kEACCES
                                                                           : kEINVAL;
        return nullptr;
    }
    return f;
}
PEL_MSABI void* p_fopen(const char* name, const char* mode) { return open_file(name, mode, false, "fopen"); }
PEL_MSABI int p_fopen_s(void** out, const char* name, const char* mode) {
    if (!out) return invalid_parameter("fopen_s"), kEINVAL;
    *out = open_file(name, mode, true, "fopen_s");
    return *out ? 0 : t_errno;
}
PEL_MSABI int p_fclose(void* fp) {
    if (!fp) return invalid_parameter("fclose"), kEOF;
    File* f = stream(fp);
    bool std = f >= g_std && f < g_std + 3;
    {
        std::lock_guard<std::recursive_mutex> l(f->lock);
        if (f->h && !std) os::file_close(f->h);
        f->h = nullptr;
    }
    if (!std) delete f;
    return 0;
}
PEL_MSABI size_t p_fread(void* dst, size_t size, size_t count, void* fp) {
    if (!size || !count) return 0;
    if (!fp || !dst) return invalid_parameter("fread"), 0;
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    if (!f->rd || f->writing) return f->err = true, 0;
    f->reading = true;
    auto d = static_cast<uint8_t*>(dst);
    size_t want = size * count, got = 0;
    if (!f->text) {
        size_t have = f->buf.size() - f->pos, n = have < want ? have : want;
        memcpy(d, f->buf.data() + f->pos, n);
        f->pos += n, got = n;
        while (got < want) {
            uint32_t r = 0;
            os::Err e;
            uint32_t ask = want - got > 1u << 30 ? 1u << 30 : uint32_t(want - got);
            if (!os::file_read(f->h, d + got, ask, &r, &e)) {
                f->err = true;
                break;
            }
            if (!r) {
                f->eof = true;
                break;
            }
            got += r;
        }
        f->buf.clear(), f->pos = f->mark = 0;
    } else {
        for (int c; got < want && (c = f->getc()) >= 0;) d[got++] = uint8_t(c);
    }
    return got / size;
}
PEL_MSABI size_t p_fwrite(const void* src, size_t size, size_t count, void* fp) {
    if (!size || !count) return 0;
    if (!fp || !src) return invalid_parameter("fwrite"), 0;
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    return f->write(static_cast<const uint8_t*>(src), size * count) / size;
}
PEL_MSABI int p_fseek(void* fp, int32_t off, int whence) {
    if (!fp || whence < 0 || whence > 2) return invalid_parameter("fseek"), -1;
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    int64_t target = off;
    if (whence == 1) {
        int64_t t = f->tell();
        if (t < 0) return -1;
        target += t, whence = 0;
    }
    f->buf.clear(), f->pos = f->mark = 0;
    uint64_t p;
    os::Err e;
    if ((whence == 0 && target < 0) || !os::file_seek(f->h, target, whence, &p, &e)) return -1;
    f->eof = f->reading = f->writing = false;
    return 0;
}
PEL_MSABI int32_t p_ftell(void* fp) {
    if (!fp) return invalid_parameter("ftell"), -1;
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    int64_t t = f->tell();
    return t > INT32_MAX ? -1 : int32_t(t);
}
PEL_MSABI void p_rewind(void* fp) {
    if (!fp) return invalid_parameter("rewind");
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    p_fseek(fp, 0, 0);
    f->err = false;
}

// printf to a stream: formatted in memory, then written (wide output as single bytes, "C" locale).
template <class C> int vfprintf_common(uint64_t opt, void* fp, const C* fmt, const uint8_t* va, bool positional,
                                       const char* fn) {
    if (!fp || !fmt) return invalid_parameter(fn), -1;
    std::basic_string<C> s;
    Sink<C> o;
    o.str = &s;
    Args a{va};
    int r = process(o, fmt, a, opt, positional, fn);
    if (r < 0) return -1;
    std::string bytes;
    for (C c : s) {
        if (uch(c) > 0xFF) return -1;
        bytes += char(uch(c));
    }
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    return f->write(reinterpret_cast<const uint8_t*>(bytes.data()), bytes.size()) == bytes.size() ? r : -1;
}

// -------------------------------------------------------------------------------------------------- scanf ---
template <class C> struct Source {
    const C* s = nullptr;  // string input: s[0..n)
    size_t n = 0, i = 0;
    File* f = nullptr;
    size_t count = 0;  // characters consumed
    int get() {
        int c;
        if (f) c = f->getc();
        else c = i < n ? int(uch(s[i++])) : -1;
        if (c >= 0) count++;
        return c;
    }
    void unget(int c) {
        if (c < 0) return;
        count--;
        if (f) f->ungetc();
        else i--;
    }
};

template <class C> int scan(Source<C>& in, const C* f, Args& a, uint64_t opt) {
    int assigned = 0;
    auto done = [&](bool input_failure) { return input_failure && !assigned ? kEOF : assigned; };
    bool narrow_fn = sizeof(C) == 1, legacy = narrow_fn || (opt & kScanLegacyWide);
    while (*f) {
        uint32_t fc = uch(*f);
        if (is_space(int(fc))) {
            while (is_space(int(uch(*f)))) f++;
            int c;
            while (is_space(c = in.get())) {}
            in.unget(c);
            continue;
        }
        if (fc != '%' || uch(f[1]) == '%') {
            if (fc == '%') f++;  // "%%" matches a '%' without skipping blanks
            f++;
            int c = in.get();
            if (c != int(fc)) return in.unget(c), done(c < 0);
            continue;
        }
        f++;
        bool suppress = uch(*f) == '*';
        if (suppress) f++;
        int width = 0;
        bool explicit_width = is_digit(uch(*f));
        while (is_digit(uch(*f))) width = width * 10 + int(uch(*f++) - '0');
        if (explicit_width && !width) return done(false);
        Len len = L_NONE;
        switch (uch(*f)) {
            case 'h': f++, len = uch(*f) == 'h' ? (f++, L_HH) : L_H; break;
            case 'l': f++, len = uch(*f) == 'l' ? (f++, L_LL) : L_L; break;
            case 'L': f++, len = L_BIG_L; break;
            case 'j': f++, len = L_J; break;
            case 'z': f++, len = L_Z; break;
            case 't': f++, len = L_T; break;
            case 'w': f++, len = L_W; break;
            case 'I':
                f++;
                if (uch(f[0]) == '3' && uch(f[1]) == '2') f += 2, len = L_I32;
                else if (uch(f[0]) == '6' && uch(f[1]) == '4') f += 2, len = L_I64;
                else len = L_I;
                break;
        }
        uint32_t conv = uch(*f);
        if (!conv) return done(false);
        f++;
        int bytes = len == L_HH ? 1 : len == L_H ? 2 : (len == L_LL || len == L_I64 || len == L_J || len == L_Z ||
                                                         len == L_T || len == L_I) ? 8 : 4;
        int limit = width ? width : INT_MAX, read = 0;
        auto next = [&]() { return read < limit ? (read++, in.get()) : -1; };
        auto back = [&](int c) {
            if (c >= 0) read--, in.unget(c);
        };
        if (conv != 'c' && conv != 'C' && conv != '[' && conv != 'n') {
            int c;
            while (is_space(c = in.get())) {}
            in.unget(c);
            if (c < 0) return done(true);
        }
        auto store_int = [&](uint64_t v, int n) {
            void* p = reinterpret_cast<void*>(a.take());
            memcpy(p, &v, size_t(n));
        };
        switch (conv) {
            case 'n':
                if (!suppress) store_int(in.count, bytes);
                continue;
            case 'd': case 'i': case 'u': case 'o': case 'x': case 'X': case 'p': {
                if (conv == 'p') bytes = 8;
                int base = conv == 'o' ? 8 : (conv == 'x' || conv == 'X' || conv == 'p') ? 16 : conv == 'i' ? 0 : 10;
                int c = next();
                bool neg = false;
                if (c == '+' || c == '-') neg = c == '-', c = next();
                int digits = 0;
                if ((base == 0 || base == 16) && c == '0') {
                    digits = 1;
                    c = next();
                    if (c == 'x' || c == 'X') base = 16, digits = 0, c = next();  // "0x" needs a hex digit
                    else if (base == 0) base = 8;
                }
                if (base == 0) base = 10;
                uint64_t v = 0;
                bool overflow = false;
                for (;; c = next(), digits++) {
                    int d = c >= '0' && c <= '9' ? c - '0' : c >= 'a' && c <= 'f' ? c - 'a' + 10
                            : c >= 'A' && c <= 'F' ? c - 'A' + 10 : 99;
                    if (d >= base) break;
                    if (v > (UINT64_MAX - uint64_t(d)) / uint64_t(base)) overflow = true;
                    v = v * uint64_t(base) + uint64_t(d);
                }
                back(c);
                if (!digits) return done(c < 0);
                if (overflow) v = UINT64_MAX;  // saturates like strtoull
                else if (neg) v = 0 - v;
                if (!suppress) store_int(v, bytes), assigned++;
                break;
            }
            case 'e': case 'E': case 'f': case 'F': case 'g': case 'G': case 'a': case 'A': {
                std::string s;
                int c = next();
                if (c == '+' || c == '-') s += char(c), c = next();
                auto word = [&](const char* w) {  // case-insensitive literal; false when it breaks off
                    for (; *w; w++, c = next()) {
                        if (c < 0 || (c | 0x20) != *w) return false;
                        s += char(c);
                    }
                    return true;
                };
                bool ok = false;
                if (c == 'i' || c == 'I') {
                    ok = word("inf");
                    if (ok && (c == 'i' || c == 'I')) ok = word("inity");
                } else if (c == 'n' || c == 'N') {
                    ok = word("nan");
                    if (ok && c == '(') {
                        s += '(';
                        for (c = next(); c >= 0 && c != ')' && (isalnum(c) || c == '_'); c = next()) s += char(c);
                        if (c != ')') ok = false;
                        else s += ')', c = next();
                    }
                } else {
                    bool hex = false;
                    int mant = 0;
                    if (c == '0') {
                        s += '0', mant++, c = next();
                        if (c == 'x' || c == 'X') hex = true, s += 'x', c = next();
                    }
                    auto dig = [&](int ch) { return hex ? isxdigit(ch) != 0 : (ch >= '0' && ch <= '9'); };
                    for (; c >= 0 && dig(c); c = next()) s += char(c), mant++;
                    if (c == '.') {
                        s += '.', c = next();
                        for (; c >= 0 && dig(c); c = next()) s += char(c), mant++;
                    }
                    ok = mant > 0;
                    if (ok && (hex ? (c == 'p' || c == 'P') : (c == 'e' || c == 'E'))) {
                        s += char(c), c = next();
                        if (c == '+' || c == '-') s += char(c), c = next();
                        int exp_digits = 0;
                        for (; c >= '0' && c <= '9'; c = next()) s += char(c), exp_digits++;
                        ok = exp_digits > 0;  // an exponent marker needs digits
                    }
                }
                back(c);
                if (!ok) return done(c < 0);
                if (!suppress) {
                    void* p = reinterpret_cast<void*>(a.take());
                    if (len == L_L || len == L_BIG_L) {
                        double d = strtod(s.c_str(), nullptr);
                        memcpy(p, &d, 8);
                    } else {
                        float v = strtof(s.c_str(), nullptr);
                        memcpy(p, &v, 4);
                    }
                    assigned++;
                }
                break;
            }
            case 'c': case 'C': case 's': case 'S': case '[': {
                bool upper = conv == 'C' || conv == 'S';
                // S and C are the other width than the function's; s, c, [ follow the legacy-wide option
                bool wide = len == L_L || len == L_W ? true : len == L_H ? false : upper ? narrow_fn : !narrow_fn && legacy;
                std::vector<bool> set;
                if (conv == '[') {
                    set.assign(65536, false);
                    bool negate = uch(*f) == '^';
                    if (negate) f++;
                    const C* start = f;
                    for (; *f && (uch(*f) != ']' || f == start); f++) {
                        uint32_t lo = uch(*f);
                        if (uch(f[1]) == '-' && f[2] && uch(f[2]) != ']') {
                            uint32_t hi = uch(f[2]);
                            if (hi < lo) std::swap(lo, hi);
                            for (uint32_t k = lo; k <= hi; k++) set[k] = true;
                            f += 2;
                        } else {
                            set[lo] = true;
                        }
                    }
                    if (!*f) return done(false);
                    f++;
                    if (negate) set.flip();
                }
                void* p = suppress ? nullptr : reinterpret_cast<void*>(a.take());
                size_t cap = SIZE_MAX;
                if (!suppress && (opt & kScanSecure)) cap = uint32_t(a.take());
                std::u16string got;
                bool is_c = conv == 'c' || conv == 'C';
                if (is_c && !width) limit = 1;
                int c = -1;
                while (true) {
                    c = next();
                    if (c < 0) break;
                    if (conv == 's' || conv == 'S') {
                        if (is_space(c)) break;
                    } else if (conv == '[' && !set[size_t(c)]) {
                        break;
                    }
                    got.push_back(char16_t(c));
                }
                if (!is_c) back(c);
                if (got.empty()) return done(c < 0);
                auto put = [&](size_t k, char16_t v) {
                    if (wide) static_cast<char16_t*>(p)[k] = v;
                    else static_cast<char*>(p)[k] = char(v);
                };
                if (!suppress) {
                    size_t room = is_c ? cap : cap - 1;  // characters that fit
                    if (cap == 0 || got.size() > room) {  // secure overflow: copied up to the limit, then emptied
                        for (size_t k = 0; cap && k < room; k++) put(k, got[k]);
                        if (cap) put(0, 0);
                        return done(room + 1 == got.size() && c < 0);
                    }
                }
                if (is_c && got.size() < size_t(limit)) {  // %c cut short by the end of input
                    for (size_t k = 0; !suppress && k < got.size(); k++) put(k, got[k]);
                    return done(true);
                }
                if (!suppress) {
                    for (size_t k = 0; k < got.size(); k++) {
                        if (wide) static_cast<char16_t*>(p)[k] = got[k];
                        else static_cast<char*>(p)[k] = char(got[k]);
                    }
                    if (!is_c) {
                        if (wide) static_cast<char16_t*>(p)[got.size()] = 0;
                        else static_cast<char*>(p)[got.size()] = 0;
                    }
                    assigned++;
                }
                break;
            }
            default: return done(false);
        }
    }
    return assigned;
}
template <class C> int vsscanf_common(uint64_t opt, const C* buf, size_t count, const C* fmt, const uint8_t* va,
                                      const char* fn) {
    if (!buf || !fmt) return invalid_parameter(fn), kEOF;
    Source<C> in;
    in.s = buf;
    size_t n = 0;
    while (n < count && buf[n]) n++;
    in.n = n;
    Args a{va};
    return scan(in, fmt, a, opt);
}
template <class C> int vfscanf_common(uint64_t opt, void* fp, const C* fmt, const uint8_t* va, const char* fn) {
    if (!fp || !fmt) return invalid_parameter(fn), kEOF;
    File* f = stream(fp);
    std::lock_guard<std::recursive_mutex> l(f->lock);
    if (f->writing) return f->err = true, kEOF;
    f->reading = true;
    Source<C> in;
    in.f = f;
    Args a{va};
    return scan(in, fmt, a, opt);
}

// ------------------------------------------------------------------------------------------------ entry points ---
using W = char16_t;
using VA = const uint8_t*;
PEL_MSABI int p_vsprintf(uint64_t o, char* b, size_t n, const char* f, void*, VA v) {
    return vsprintf_common(o, b, n, f, v, false, "__stdio_common_vsprintf");
}
PEL_MSABI int p_vsprintf_s(uint64_t o, char* b, size_t n, const char* f, void*, VA v) {
    return vsprintf_s_common(o, b, n, f, v, "__stdio_common_vsprintf_s");
}
PEL_MSABI int p_vsnprintf_s(uint64_t o, char* b, size_t n, size_t m, const char* f, void*, VA v) {
    return vsnprintf_s_common(o, b, n, m, f, v, "__stdio_common_vsnprintf_s");
}
PEL_MSABI int p_vsprintf_p(uint64_t o, char* b, size_t n, const char* f, void*, VA v) {
    return vsprintf_common(o, b, n, f, v, true, "__stdio_common_vsprintf_p");
}
PEL_MSABI int p_vswprintf(uint64_t o, W* b, size_t n, const W* f, void*, VA v) {
    return vsprintf_common(o, b, n, f, v, false, "__stdio_common_vswprintf");
}
PEL_MSABI int p_vswprintf_s(uint64_t o, W* b, size_t n, const W* f, void*, VA v) {
    return vsprintf_s_common(o, b, n, f, v, "__stdio_common_vswprintf_s");
}
PEL_MSABI int p_vsnwprintf_s(uint64_t o, W* b, size_t n, size_t m, const W* f, void*, VA v) {
    return vsnprintf_s_common(o, b, n, m, f, v, "__stdio_common_vsnwprintf_s");
}
PEL_MSABI int p_vswprintf_p(uint64_t o, W* b, size_t n, const W* f, void*, VA v) {
    return vsprintf_common(o, b, n, f, v, true, "__stdio_common_vswprintf_p");
}
PEL_MSABI int p_vfprintf(uint64_t o, void* s, const char* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, false, "__stdio_common_vfprintf");
}
PEL_MSABI int p_vfprintf_s(uint64_t o, void* s, const char* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, false, "__stdio_common_vfprintf_s");
}
PEL_MSABI int p_vfprintf_p(uint64_t o, void* s, const char* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, true, "__stdio_common_vfprintf_p");
}
PEL_MSABI int p_vfwprintf(uint64_t o, void* s, const W* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, false, "__stdio_common_vfwprintf");
}
PEL_MSABI int p_vfwprintf_s(uint64_t o, void* s, const W* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, false, "__stdio_common_vfwprintf_s");
}
PEL_MSABI int p_vfwprintf_p(uint64_t o, void* s, const W* f, void*, VA v) {
    return vfprintf_common(o, s, f, v, true, "__stdio_common_vfwprintf_p");
}
PEL_MSABI int p_vsscanf(uint64_t o, const char* b, size_t n, const char* f, void*, VA v) {
    return vsscanf_common(o, b, n, f, v, "__stdio_common_vsscanf");
}
PEL_MSABI int p_vswscanf(uint64_t o, const W* b, size_t n, const W* f, void*, VA v) {
    return vsscanf_common(o, b, n, f, v, "__stdio_common_vswscanf");
}
PEL_MSABI int p_vfscanf(uint64_t o, void* s, const char* f, void*, VA v) {
    return vfscanf_common(o, s, f, v, "__stdio_common_vfscanf");
}
PEL_MSABI int p_vfwscanf(uint64_t o, void* s, const W* f, void*, VA v) {
    return vfscanf_common(o, s, f, v, "__stdio_common_vfwscanf");
}

#define E(name, fn) {"api-ms-win-crt-stdio-l1-1-0", name, reinterpret_cast<void*>(&fn)}
const Entry kEntries[] = {
    E("__stdio_common_vsprintf", p_vsprintf), E("__stdio_common_vsprintf_s", p_vsprintf_s),
    E("__stdio_common_vsnprintf_s", p_vsnprintf_s), E("__stdio_common_vsprintf_p", p_vsprintf_p),
    E("__stdio_common_vswprintf", p_vswprintf), E("__stdio_common_vswprintf_s", p_vswprintf_s),
    E("__stdio_common_vsnwprintf_s", p_vsnwprintf_s), E("__stdio_common_vswprintf_p", p_vswprintf_p),
    E("__stdio_common_vfprintf", p_vfprintf), E("__stdio_common_vfprintf_s", p_vfprintf_s),
    E("__stdio_common_vfprintf_p", p_vfprintf_p), E("__stdio_common_vfwprintf", p_vfwprintf),
    E("__stdio_common_vfwprintf_s", p_vfwprintf_s), E("__stdio_common_vfwprintf_p", p_vfwprintf_p),
    E("__stdio_common_vsscanf", p_vsscanf), E("__stdio_common_vswscanf", p_vswscanf),
    E("__stdio_common_vfscanf", p_vfscanf), E("__stdio_common_vfwscanf", p_vfwscanf),
    E("__acrt_iob_func", p___acrt_iob_func), E("_set_fmode", p__set_fmode), E("__p__commode", p___p__commode),
    E("fopen", p_fopen), E("fopen_s", p_fopen_s), E("fclose", p_fclose), E("fread", p_fread), E("fwrite", p_fwrite),
    E("fseek", p_fseek), E("ftell", p_ftell), E("rewind", p_rewind),
};
#undef E

}  // namespace

const Entry* stdio_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

int detail::format_ms(char* buf, size_t count, const char* fmt, const uint8_t* va) {
    return vsprintf_common<char>(kStandardSnprintf, buf, count, fmt, va, false, "format_ms");
}

}  // namespace pel::pshim
