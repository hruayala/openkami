// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/mpeg1.h"

#include <emmintrin.h>
#include <stdlib.h>
#include <string.h>

namespace ok {
namespace {

enum { kIntra = 1, kPattern = 2, kBackward = 4, kForward = 8, kQuant = 16 };
enum { kEndOfBlock = 64, kEscape = 65 };

const uint8_t kZigzag[64] = {0,  1,  8,  16, 9,  2,  3,  10, 17, 24, 32, 25, 18, 11, 4,  5,  12, 19, 26, 33, 40, 48,
                             41, 34, 27, 20, 13, 6,  7,  14, 21, 28, 35, 42, 49, 56, 57, 50, 43, 36, 29, 22, 15, 23,
                             30, 37, 44, 51, 58, 59, 52, 45, 38, 31, 39, 46, 53, 60, 61, 54, 47, 55, 62, 63};

const uint8_t kDefaultIntra[64] = {8,  16, 19, 22, 26, 27, 29, 34, 16, 16, 22, 24, 27, 29, 34, 37, 19, 22, 26, 27, 29, 34,
                                   34, 38, 22, 22, 26, 27, 29, 34, 37, 40, 22, 26, 27, 29, 32, 35, 40, 48, 26, 27, 29, 32,
                                   35, 40, 48, 58, 26, 27, 29, 34, 38, 46, 56, 69, 27, 29, 35, 38, 46, 56, 69, 83};

// ---- code tables of the standard (annex B) ---------------------------------------------------------------------------

struct Entry {
    uint16_t code;
    uint8_t length;
};
struct Valued {
    uint16_t code;
    uint8_t length;
    int16_t value;
};

// Macroblock address increment 1 .. 33.
const Entry kIncrement[33] = {{1, 1},   {3, 3},   {2, 3},   {3, 4},   {2, 4},   {3, 5},   {2, 5},   {7, 7},   {6, 7},
                              {11, 8},  {10, 8},  {9, 8},   {8, 8},   {7, 8},   {6, 8},   {23, 10}, {22, 10}, {21, 10},
                              {20, 10}, {19, 10}, {18, 10}, {35, 11}, {34, 11}, {33, 11}, {32, 11}, {31, 11}, {30, 11},
                              {29, 11}, {28, 11}, {27, 11}, {26, 11}, {25, 11}, {24, 11}};
enum { kStuffing = 34, kIncrementEscape = 35 };

const Valued kTypeI[] = {{1, 1, kIntra}, {1, 2, kIntra | kQuant}};
const Valued kTypeP[] = {{1, 1, kForward | kPattern}, {1, 2, kPattern},          {1, 3, kForward}, {3, 5, kIntra},
                         {2, 5, kForward | kPattern | kQuant}, {1, 5, kPattern | kQuant}, {1, 6, kIntra | kQuant}};
const Valued kTypeB[] = {{2, 2, kForward | kBackward}, {3, 2, kForward | kBackward | kPattern},
                         {2, 3, kBackward},            {3, 3, kBackward | kPattern},
                         {2, 4, kForward},             {3, 4, kForward | kPattern},
                         {3, 5, kIntra},               {2, 5, kForward | kBackward | kPattern | kQuant},
                         {3, 6, kForward | kPattern | kQuant}, {2, 6, kBackward | kPattern | kQuant},
                         {1, 6, kIntra | kQuant}};

const Valued kPatterns[63] = {
    {7, 3, 60},  {13, 4, 4},  {12, 4, 8},  {11, 4, 16}, {10, 4, 32}, {19, 5, 12}, {18, 5, 48}, {17, 5, 20}, {16, 5, 40},
    {15, 5, 28}, {14, 5, 44}, {13, 5, 52}, {12, 5, 56}, {11, 5, 1},  {10, 5, 61}, {9, 5, 2},   {8, 5, 62},  {15, 6, 24},
    {14, 6, 36}, {13, 6, 3},  {12, 6, 63}, {23, 7, 5},  {22, 7, 9},  {21, 7, 17}, {20, 7, 33}, {19, 7, 6},  {18, 7, 10},
    {17, 7, 18}, {16, 7, 34}, {31, 8, 7},  {30, 8, 11}, {29, 8, 19}, {28, 8, 35}, {27, 8, 13}, {26, 8, 49}, {25, 8, 21},
    {24, 8, 41}, {23, 8, 14}, {22, 8, 50}, {21, 8, 22}, {20, 8, 42}, {19, 8, 15}, {18, 8, 51}, {17, 8, 23}, {16, 8, 43},
    {15, 8, 25}, {14, 8, 37}, {13, 8, 26}, {12, 8, 38}, {11, 8, 29}, {10, 8, 45}, {9, 8, 53},  {8, 8, 57},  {7, 8, 30},
    {6, 8, 46},  {5, 8, 54},  {4, 8, 58},  {7, 9, 31},  {6, 9, 47},  {5, 9, 55},  {4, 9, 59},  {3, 9, 27},  {2, 9, 39}};

// Motion codes 0 .. 16, without the sign bit that follows all but 0.
const Entry kMotion[17] = {{1, 1},  {1, 2},  {1, 3},  {1, 4},  {3, 6},  {5, 7},  {4, 7},  {3, 7}, {11, 9},
                           {10, 9}, {9, 9},  {17, 10}, {16, 10}, {15, 10}, {14, 10}, {13, 10}, {12, 10}};

// Sizes of the base value differences, brightness and colour. Sizes above 8 only occur with more than 8 bits.
const Entry kDcSize[2][12] = {
    {{4, 3}, {0, 2}, {1, 2}, {5, 3}, {6, 3}, {14, 4}, {30, 5}, {62, 6}, {126, 7}, {254, 8}, {510, 9}, {511, 9}},
    {{0, 2}, {1, 2}, {2, 2}, {6, 3}, {14, 4}, {30, 5}, {62, 6}, {126, 7}, {254, 8}, {510, 9}, {1022, 10}, {1023, 10}}};

// Coefficients: for each run of zeros the codes of the levels 1, 2, ..., without the sign bit that follows.
struct Run {
    uint8_t count;
    Entry level[40];
};
const Run kCoefficients[32] = {
    {40, {{0x3, 2}, {0x4, 4}, {0x5, 5}, {0x6, 7}, {0x26, 8}, {0x21, 8}, {0xA, 10}, {0x1D, 12}, {0x18, 12}, {0x13, 12}, {0x10, 12}, {0x1A, 13}, {0x19, 13}, {0x18, 13}, {0x17, 13}, {0x1F, 14}, {0x1E, 14}, {0x1D, 14}, {0x1C, 14}, {0x1B, 14}, {0x1A, 14}, {0x19, 14}, {0x18, 14}, {0x17, 14}, {0x16, 14}, {0x15, 14}, {0x14, 14}, {0x13, 14}, {0x12, 14}, {0x11, 14}, {0x10, 14}, {0x18, 15}, {0x17, 15}, {0x16, 15}, {0x15, 15}, {0x14, 15}, {0x13, 15}, {0x12, 15}, {0x11, 15}, {0x10, 15}}},
    {18, {{0x3, 3}, {0x6, 6}, {0x25, 8}, {0xC, 10}, {0x1B, 12}, {0x16, 13}, {0x15, 13}, {0x1F, 15}, {0x1E, 15}, {0x1D, 15}, {0x1C, 15}, {0x1B, 15}, {0x1A, 15}, {0x19, 15}, {0x13, 16}, {0x12, 16}, {0x11, 16}, {0x10, 16}}},
    {5, {{0x5, 4}, {0x4, 7}, {0xB, 10}, {0x14, 12}, {0x14, 13}}},
    {4, {{0x7, 5}, {0x24, 8}, {0x1C, 12}, {0x13, 13}}},
    {3, {{0x6, 5}, {0xF, 10}, {0x12, 12}}},
    {3, {{0x7, 6}, {0x9, 10}, {0x12, 13}}},
    {3, {{0x5, 6}, {0x1E, 12}, {0x14, 16}}},
    {2, {{0x4, 6}, {0x15, 12}}},
    {2, {{0x7, 7}, {0x11, 12}}},
    {2, {{0x5, 7}, {0x11, 13}}},
    {2, {{0x27, 8}, {0x10, 13}}},
    {2, {{0x23, 8}, {0x1A, 16}}},
    {2, {{0x22, 8}, {0x19, 16}}},
    {2, {{0x20, 8}, {0x18, 16}}},
    {2, {{0xE, 10}, {0x17, 16}}},
    {2, {{0xD, 10}, {0x16, 16}}},
    {2, {{0x8, 10}, {0x15, 16}}},
    {1, {{0x1F, 12}}},
    {1, {{0x1A, 12}}},
    {1, {{0x19, 12}}},
    {1, {{0x17, 12}}},
    {1, {{0x16, 12}}},
    {1, {{0x1F, 13}}},
    {1, {{0x1E, 13}}},
    {1, {{0x1D, 13}}},
    {1, {{0x1C, 13}}},
    {1, {{0x1B, 13}}},
    {1, {{0x1F, 16}}},
    {1, {{0x1E, 16}}},
    {1, {{0x1D, 16}}},
    {1, {{0x1C, 16}}},
    {1, {{0x1B, 16}}},
};

// ---- bits ------------------------------------------------------------------------------------------------------------

class Bits {
public:
    Bits(const uint8_t* p, const uint8_t* end) : m_p(p), m_end(end) {}

    // At least 56 bits are valid after this; behind the end follow zeros.
    void fill()
    {
        if (m_end - m_p >= 8) {
            uint64_t v = 0;
            for (int i = 0; i < 8; i++)
                v = v << 8 | m_p[i];
            m_v |= v >> m_n;
            const int k = (63 - m_n) >> 3;
            m_p += k;
            m_n += k * 8;
            return;
        }
        while (m_n <= 56) {
            if (m_p < m_end)
                m_v |= uint64_t(*m_p++) << (56 - m_n);
            else
                m_beyond += 8;
            m_n += 8;
        }
    }
    uint32_t peek(int n) const { return uint32_t(m_v >> (64 - n)); }  // 1 .. 32
    void skip(int n)
    {
        m_v <<= n;
        m_n -= n;
    }
    uint32_t get(int n)
    {
        const uint32_t v = peek(n);
        skip(n);
        return v;
    }
    bool ranOut() const { return m_beyond > m_n; }  // bits were used that are not there

private:
    const uint8_t* m_p;
    const uint8_t* m_end;
    uint64_t m_v = 0;
    int m_n = 0;
    int m_beyond = 0;
};

// ---- inverse cosine transform ----------------------------------------------------------------------------------------

// Four transforms of eight values side by side: in[u] -> out[x], each with four lanes.
inline void transform4(const __m128* in, __m128* out)
{
    const __m128 c1 = _mm_set1_ps(0.49039264f), c2 = _mm_set1_ps(0.46193977f), c3 = _mm_set1_ps(0.41573481f),
                 c4 = _mm_set1_ps(0.35355339f), c5 = _mm_set1_ps(0.27778512f), c6 = _mm_set1_ps(0.19134172f),
                 c7 = _mm_set1_ps(0.09754516f);
    const auto sum = [](__m128 a, __m128 ca, __m128 b, __m128 cb) { return _mm_add_ps(_mm_mul_ps(a, ca), _mm_mul_ps(b, cb)); };
    const auto difference = [](__m128 a, __m128 ca, __m128 b, __m128 cb) { return _mm_sub_ps(_mm_mul_ps(a, ca), _mm_mul_ps(b, cb)); };
    const __m128 e0 = _mm_mul_ps(_mm_add_ps(in[0], in[4]), c4), e1 = _mm_mul_ps(_mm_sub_ps(in[0], in[4]), c4);
    const __m128 e2 = sum(in[2], c2, in[6], c6), e3 = difference(in[2], c6, in[6], c2);
    const __m128 a0 = _mm_add_ps(e0, e2), a3 = _mm_sub_ps(e0, e2), a1 = _mm_add_ps(e1, e3), a2 = _mm_sub_ps(e1, e3);
    const __m128 b0 = _mm_add_ps(sum(in[1], c1, in[3], c3), sum(in[5], c5, in[7], c7));
    const __m128 b1 = _mm_sub_ps(difference(in[1], c3, in[3], c7), sum(in[5], c1, in[7], c5));
    const __m128 b2 = _mm_add_ps(difference(in[1], c5, in[3], c1), sum(in[5], c7, in[7], c3));
    const __m128 b3 = _mm_add_ps(difference(in[1], c7, in[3], c5), difference(in[5], c3, in[7], c1));
    out[0] = _mm_add_ps(a0, b0);
    out[7] = _mm_sub_ps(a0, b0);
    out[1] = _mm_add_ps(a1, b1);
    out[6] = _mm_sub_ps(a1, b1);
    out[2] = _mm_add_ps(a2, b2);
    out[5] = _mm_sub_ps(a2, b2);
    out[3] = _mm_add_ps(a3, b3);
    out[4] = _mm_sub_ps(a3, b3);
}

// Writes the block, or adds it to what is there. `coefficients` is aligned to 16 bytes.
void putBlock(const float* coefficients, uint8_t* out, uint32_t pitch, bool add)
{
    __m128 in[8], half[2][8], turned[2][8], done[2][8];  // [left or right][row]
    for (int s = 0; s < 2; s++) {
        for (int v = 0; v < 8; v++)
            in[v] = _mm_load_ps(coefficients + v * 8 + s * 4);
        transform4(in, half[s]);
    }
    for (int s = 0; s < 2; s++) {
        // Rows s*4 .. s*4+3 become the four lanes.
        for (int part = 0; part < 2; part++) {
            __m128 a = half[part][s * 4], b = half[part][s * 4 + 1], c = half[part][s * 4 + 2], d = half[part][s * 4 + 3];
            _MM_TRANSPOSE4_PS(a, b, c, d);
            turned[s][part * 4] = a;
            turned[s][part * 4 + 1] = b;
            turned[s][part * 4 + 2] = c;
            turned[s][part * 4 + 3] = d;
        }
        transform4(turned[s], done[s]);
    }
    const __m128i zero = _mm_setzero_si128();
    for (int s = 0; s < 2; s++) {
        __m128 l[4] = {done[s][0], done[s][1], done[s][2], done[s][3]}, r[4] = {done[s][4], done[s][5], done[s][6], done[s][7]};
        _MM_TRANSPOSE4_PS(l[0], l[1], l[2], l[3]);
        _MM_TRANSPOSE4_PS(r[0], r[1], r[2], r[3]);
        for (int y = 0; y < 4; y++, out += pitch) {
            __m128i row = _mm_packs_epi32(_mm_cvtps_epi32(l[y]), _mm_cvtps_epi32(r[y]));
            if (add)
                row = _mm_adds_epi16(row, _mm_unpacklo_epi8(_mm_loadl_epi64(reinterpret_cast<const __m128i*>(out)), zero));
            _mm_storel_epi64(reinterpret_cast<__m128i*>(out), _mm_packus_epi16(row, row));
        }
    }
}

uint8_t pixel(int v) { return uint8_t(v < 0 ? 0 : v > 255 ? 255 : v); }

void putFlat(int value, uint8_t* out, uint32_t pitch, bool add)
{
    if (!add) {
        for (int y = 0; y < 8; y++, out += pitch)
            memset(out, pixel(value), 8);
        return;
    }
    for (int y = 0; y < 8; y++, out += pitch)
        for (int x = 0; x < 8; x++)
            out[x] = pixel(out[x] + value);
}

// ---- motion ----------------------------------------------------------------------------------------------------------

// Copies a square of `size` (8 or 16) pixels, moved by half a pixel to the right and down if asked; `average`: mixes it
// with what is there.
template <int size>
void copySquare(const uint8_t* from, uint32_t fromPitch, int halfX, int halfY, uint8_t* out, uint32_t pitch, bool average)
{
    const auto load = [](const uint8_t* p) {
        return size == 16 ? _mm_loadu_si128(reinterpret_cast<const __m128i*>(p)) : _mm_loadl_epi64(reinterpret_cast<const __m128i*>(p));
    };
    const __m128i zero = _mm_setzero_si128(), two = _mm_set1_epi16(2);
    for (int y = 0; y < size; y++, from += fromPitch, out += pitch) {
        __m128i v = load(from);
        if (halfX && halfY) {
            const __m128i b = load(from + 1), c = load(from + fromPitch), d = load(from + fromPitch + 1);
            const auto quarter = [&](__m128i p, __m128i q, __m128i r, __m128i t) {
                return _mm_srli_epi16(_mm_add_epi16(_mm_add_epi16(_mm_add_epi16(p, q), _mm_add_epi16(r, t)), two), 2);
            };
            const __m128i low = quarter(_mm_unpacklo_epi8(v, zero), _mm_unpacklo_epi8(b, zero), _mm_unpacklo_epi8(c, zero), _mm_unpacklo_epi8(d, zero));
            const __m128i high = size == 16 ? quarter(_mm_unpackhi_epi8(v, zero), _mm_unpackhi_epi8(b, zero), _mm_unpackhi_epi8(c, zero), _mm_unpackhi_epi8(d, zero)) : low;
            v = _mm_packus_epi16(low, high);
        } else if (halfX) {
            v = _mm_avg_epu8(v, load(from + 1));
        } else if (halfY) {
            v = _mm_avg_epu8(v, load(from + fromPitch));
        }
        if (average)
            v = _mm_avg_epu8(v, load(out));
        if (size == 16)
            _mm_storeu_si128(reinterpret_cast<__m128i*>(out), v);
        else
            _mm_storel_epi64(reinterpret_cast<__m128i*>(out), v);
    }
}

template <int size>
void predict(const uint8_t* plane, uint32_t fromPitch, int width, int height, int x, int y, uint8_t* out, uint32_t pitch,
             bool average)
{
    const int left = x >> 1, top = y >> 1, halfX = x & 1, halfY = y & 1;
    if (left >= 0 && top >= 0 && left + size + halfX <= width && top + size + halfY <= height) {
        copySquare<size>(plane + size_t(top) * fromPitch + left, fromPitch, halfX, halfY, out, pitch, average);
        return;
    }
    // Only damaged files point outside: the edge goes on.
    uint8_t patch[17 * 17];
    for (int r = 0; r <= size; r++)
        for (int c = 0; c <= size; c++) {
            const int py = top + r < 0 ? 0 : top + r >= height ? height - 1 : top + r;
            const int px = left + c < 0 ? 0 : left + c >= width ? width - 1 : left + c;
            patch[r * 17 + c] = plane[size_t(py) * fromPitch + px];
        }
    copySquare<size>(patch, 17, halfX, halfY, out, pitch, average);
}

void setCode(Mpeg1Decoder::Code* table, int bits, uint32_t code, int length, int value, int run)
{
    const uint32_t first = code << (bits - length), count = 1u << (bits - length);
    for (uint32_t i = 0; i < count; i++) {
        table[first + i].value = int16_t(value);
        table[first + i].length = uint8_t(length);
        table[first + i].run = uint8_t(run);
    }
}

}  // namespace

// ---- one row of 16x16 blocks (a slice) -------------------------------------------------------------------------------

struct SliceDecoder {
    const Mpeg1Decoder& d;
    Bits bits;
    int dc[3];
    int forward[2], backward[2];  // the last motion, in the picture's units
    int quant = 1;
    alignas(16) float block[64];

    SliceDecoder(const Mpeg1Decoder& decoder, const Mpeg1Decoder::Slice& slice) : d(decoder), bits(slice.data, slice.end)
    {
        resetDc();
        resetMotion();
    }
    void resetDc() { dc[0] = dc[1] = dc[2] = 128 << (d.m_dcBits - 8); }
    void resetMotion() { forward[0] = forward[1] = backward[0] = backward[1] = 0; }

    uint8_t* target(int plane, int column, int row, int size) const
    {
        return d.m_target->plane[plane] + size_t(row) * size * d.m_target->pitch[plane] + size_t(column) * size;
    }

    void motionBlock(const VideoFrame* from, const int* vector, bool full, int column, int row, bool average)
    {
        const int vx = full ? vector[0] * 2 : vector[0], vy = full ? vector[1] * 2 : vector[1];
        const int width = d.m_columns * 16, height = d.m_rows * 16;
        predict<16>(from->plane[0], from->pitch[0], width, height, column * 32 + vx, row * 32 + vy, target(0, column, row, 16),
                    d.m_target->pitch[0], average);
        for (int p = 1; p < 3; p++)
            predict<8>(from->plane[p], from->pitch[p], width / 2, height / 2, column * 16 + vx / 2, row * 16 + vy / 2,
                       target(p, column, row, 8), d.m_target->pitch[p], average);
    }

    // The prediction of a block that is not coded for itself.
    void predictBlock(int type, int column, int row)
    {
        const VideoFrame* past = d.m_type == 3 ? d.m_past : d.m_future;
        if ((type & kForward) || !(type & kBackward))
            motionBlock(past, forward, d.m_fullForward, column, row, false);
        if (type & kBackward)
            motionBlock(d.m_future, backward, d.m_fullBackward, column, row, (type & kForward) != 0);
    }

    bool motion(int code, int* vector)
    {
        for (int i = 0; i < 2; i++) {
            bits.fill();
            const Mpeg1Decoder::Code& c = d.m_tables.motion[bits.peek(11)];
            if (!c.length)
                return false;
            bits.skip(c.length);
            if (c.value) {
                const int extra = code - 1, factor = 1 << extra, size = c.value < 0 ? -c.value : c.value;
                const int step = (size - 1) * factor + (extra ? int(bits.get(extra)) : 0) + 1;
                int v = vector[i] + (c.value < 0 ? -step : step);
                if (v < -16 * factor)
                    v += 32 * factor;
                else if (v >= 16 * factor)
                    v -= 32 * factor;
                vector[i] = v;
            }
        }
        return true;
    }

    // The coefficients from zigzag position `at` on, and the picture part they make.
    bool coefficients(int at, bool intra, float base, uint8_t* out, uint32_t pitch)
    {
        const uint8_t* matrix = intra ? d.m_intraMatrix : d.m_interMatrix;
        bool any = false;
        for (;;) {
            bits.fill();
            const uint32_t v = bits.peek(16);
            int run, level;
            if (!intra && at == 0 && !any && (v & 0x8000)) {
                // The first coefficient has a shorter code for "1", since the block cannot be empty.
                run = 0;
                level = v & 0x4000 ? -1 : 1;
                bits.skip(2);
            } else {
                const Mpeg1Decoder::Code& c = v >= 0x400 ? d.m_tables.acShort[v >> 8] : d.m_tables.acLong[v];
                if (!c.length)
                    return false;
                bits.skip(c.length);
                if (c.run == kEndOfBlock)
                    break;
                if (c.run == kEscape) {
                    run = int(bits.get(6));
                    level = int8_t(bits.get(8));
                    if (level == 0)
                        level = int(bits.get(8));
                    else if (level == -128)
                        level = int(bits.get(8)) - 256;
                    if (level == 0)
                        return false;
                } else {
                    run = c.run;
                    level = bits.get(1) ? -c.value : c.value;
                }
            }
            at += run;
            if (at > 63)
                return false;
            const int size = level < 0 ? -level : level;
            int w = (2 * size + (intra ? 0 : 1)) * quant * matrix[at] / 16;
            if (w && !(w & 1))
                w--;  // the standard keeps all of them odd
            if (w > 2047)
                w = level < 0 ? 2048 : 2047;
            if (!any) {
                memset(block, 0, sizeof(block));
                any = true;
            }
            block[kZigzag[at++]] = float(level < 0 ? -w : w);
        }
        if (!any) {
            if (intra)
                putFlat(int(base / 8 + 0.5f), out, pitch, false);
            return intra;
        }
        if (intra)
            block[0] = base;
        putBlock(block, out, pitch, !intra);
        return true;
    }

    bool intraBlock(int plane, uint8_t* out)
    {
        bits.fill();
        const Mpeg1Decoder::Code& c = d.m_tables.dc[plane ? 1 : 0][bits.peek(10)];
        if (!c.length)
            return false;
        bits.skip(c.length);
        if (c.value) {
            const int size = c.value, v = int(bits.get(size));
            dc[plane] += v >> (size - 1) ? v : v - (1 << size) + 1;
        }
        return coefficients(1, true, float(dc[plane] * (1 << (11 - d.m_dcBits))), out, d.m_target->pitch[plane]);
    }

    uint8_t* blockAt(int i, int column, int row) const
    {
        if (i >= 4)
            return target(i - 3, column, row, 8);
        return target(0, column, row, 16) + (i & 1) * 8 + size_t(i >> 1) * 8 * d.m_target->pitch[0];
    }

    // False when it does not reach the end of the row as it should.
    bool run(int row)
    {
        const int columns = d.m_columns;
        int column = -1, type = 0, done = 0;
        const bool good = decode(row, column, type, done);
        // Whatever is missing comes from the picture before.
        for (int c = done; !good && c < columns; c++) {
            const VideoFrame* from = d.m_type == 3 ? d.m_past : d.m_future;
            resetMotion();
            if (from)
                motionBlock(from, forward, false, c, row, false);
        }
        return good;
    }

    bool decode(int row, int& column, int& type, int& done)
    {
        bits.fill();
        quant = int(bits.get(5));
        while (bits.get(1)) {
            bits.skip(8);
            bits.fill();
            if (bits.ranOut())
                return false;
        }
        const Mpeg1Decoder::Tables& t = d.m_tables;
        while (done < d.m_columns) {
            int step = 0;
            for (;;) {
                bits.fill();
                const Mpeg1Decoder::Code& c = t.increment[bits.peek(11)];
                if (!c.length)
                    return false;
                bits.skip(c.length);
                if (c.value == kStuffing)
                    continue;
                if (c.value != kIncrementEscape) {
                    step += c.value;
                    break;
                }
                step += 33;
                if (step > d.m_columns)
                    return false;
            }
            if (column + step >= d.m_columns)
                return false;
            if (step > 1) {
                // Left out: as before (B), or simply not moved (P). A row starts with a coded one.
                if (column < 0 || d.m_type == 1 || (d.m_type == 3 && (type & kIntra)))
                    return false;
                if (d.m_type == 2) {
                    resetMotion();
                    type = kForward;
                }
                resetDc();
                for (int c = column + 1; c < column + step; c++, done++)
                    predictBlock(type, c, row);
            }
            column += step;
            bits.fill();
            const Mpeg1Decoder::Code& c = t.type[d.m_type][bits.peek(6)];
            if (!c.length)
                return false;
            bits.skip(c.length);
            type = c.value;
            if (type & kQuant)
                quant = int(bits.get(5));
            if (!quant)
                return false;
            if (type & kIntra) {
                resetMotion();
                for (int i = 0; i < 6; i++)
                    if (!intraBlock(i < 4 ? 0 : i - 3, blockAt(i, column, row)))
                        return false;
            } else {
                resetDc();
                if (type & kForward) {
                    if (!motion(d.m_forwardCode, forward))
                        return false;
                } else if (d.m_type == 2) {
                    resetMotion();
                }
                if ((type & kBackward) && !motion(d.m_backwardCode, backward))
                    return false;
                predictBlock(type, column, row);
                if (type & kPattern) {
                    bits.fill();
                    const Mpeg1Decoder::Code& p = t.pattern[bits.peek(9)];
                    if (!p.length)
                        return false;
                    bits.skip(p.length);
                    for (int i = 0; i < 6; i++)
                        if ((p.value & 32 >> i) && !coefficients(0, false, 0, blockAt(i, column, row), d.m_target->pitch[i < 4 ? 0 : i - 3]))
                            return false;
                }
            }
            if (bits.ranOut())
                return false;
            done = column + 1;
        }
        bits.fill();
        return bits.peek(23) == 0;
    }
};

// The next byte that is 1, or null.
static const uint8_t* findOne(const uint8_t* p, const uint8_t* end)
{
    const __m128i one = _mm_set1_epi8(1);
    for (; end - p >= 16; p += 16)
        if (_mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128(reinterpret_cast<const __m128i*>(p)), one)))
            break;
    for (; p < end; p++)
        if (*p == 1)
            return p;
    return nullptr;
}

// ---- pictures --------------------------------------------------------------------------------------------------------

Mpeg1Decoder::Mpeg1Decoder()
{
    memset(&m_tables, 0, sizeof(m_tables));
    for (int i = 0; i < 33; i++)
        setCode(m_tables.increment, 11, kIncrement[i].code, kIncrement[i].length, i + 1, 0);
    setCode(m_tables.increment, 11, 15, 11, kStuffing, 0);
    setCode(m_tables.increment, 11, 8, 11, kIncrementEscape, 0);
    for (const Valued& v : kTypeI)
        setCode(m_tables.type[1], 6, v.code, v.length, v.value, 0);
    for (const Valued& v : kTypeP)
        setCode(m_tables.type[2], 6, v.code, v.length, v.value, 0);
    for (const Valued& v : kTypeB)
        setCode(m_tables.type[3], 6, v.code, v.length, v.value, 0);
    for (const Valued& v : kPatterns)
        setCode(m_tables.pattern, 9, v.code, v.length, v.value, 0);
    setCode(m_tables.motion, 11, 1, 1, 0, 0);
    for (int i = 1; i <= 16; i++) {
        setCode(m_tables.motion, 11, kMotion[i].code * 2u, kMotion[i].length + 1, i, 0);
        setCode(m_tables.motion, 11, kMotion[i].code * 2u + 1, kMotion[i].length + 1, -i, 0);
    }
    for (int p = 0; p < 2; p++)
        for (int i = 0; i < 12; i++)
            setCode(m_tables.dc[p], 10, kDcSize[p][i].code, kDcSize[p][i].length, i, 0);
    // Codes of up to 8 bits have a one among their first six bits, the others do not.
    const auto coefficient = [this](uint32_t code, int length, int level, int run) {
        if (length <= 8)
            setCode(m_tables.acShort, 8, code, length, level, run);
        else
            for (uint32_t i = 0; i < 1u << (16 - length); i++) {
                Code& c = m_tables.acLong[(code << (16 - length)) + i];
                c.value = int16_t(level);
                c.length = uint8_t(length);
                c.run = uint8_t(run);
            }
    };
    for (int run = 0; run < 32; run++)
        for (int i = 0; i < kCoefficients[run].count; i++)
            coefficient(kCoefficients[run].level[i].code, kCoefficients[run].level[i].length, i + 1, run);
    coefficient(2, 2, 0, kEndOfBlock);
    coefficient(1, 6, 0, kEscape);
}

Mpeg1Decoder::~Mpeg1Decoder()
{
    free(m_memory);
}

void Mpeg1Decoder::restart()
{
    m_past = m_future = m_target = nullptr;
    m_futureShown = true;
    m_nextNumber = 0;
}

bool Mpeg1Decoder::resize(uint32_t width, uint32_t height)
{
    if (width == m_width && height == m_height && m_memory)
        return true;
    for (const VideoFrame& f : m_frames)
        if (f.uses.load() > 0)
            return false;  // somebody still looks at a picture of the old size
    restart();
    free(m_memory);
    m_memory = nullptr;
    m_columns = int(width + 15) / 16;
    m_rows = int(height + 15) / 16;
    m_width = width;
    m_height = height;
    const size_t luma = size_t(m_columns) * m_rows * 256, frame = luma + luma / 2;
    m_memory = static_cast<uint8_t*>(malloc(frame * kFrames));
    if (!m_memory)
        return false;
    memset(m_memory, 128, frame * kFrames);
    for (int i = 0; i < kFrames; i++) {
        uint8_t* p = m_memory + frame * i;
        m_frames[i].plane[0] = p;
        m_frames[i].plane[1] = p + luma;
        m_frames[i].plane[2] = p + luma + luma / 4;
        m_frames[i].pitch[0] = uint32_t(m_columns) * 16;
        m_frames[i].pitch[1] = m_frames[i].pitch[2] = uint32_t(m_columns) * 8;
    }
    return true;
}

bool Mpeg1Decoder::sequence(const uint8_t* p, const uint8_t* end)
{
    if (end - p < 8)
        return false;
    const uint32_t width = uint32_t(p[0]) << 4 | p[1] >> 4, height = uint32_t(p[1] & 15) << 8 | p[2];
    if (!width || !height || height > 2800 || !resize(width, height))
        return false;
    Bits bits(p + 7, end);
    bits.fill();
    bits.skip(6);
    for (int m = 0; m < 2; m++) {
        uint8_t* matrix = m ? m_interMatrix : m_intraMatrix;
        bits.fill();
        const bool sent = bits.get(1) != 0;
        for (int i = 0; i < 64; i++) {
            if (sent)
                bits.fill();
            matrix[i] = sent ? uint8_t(bits.get(8)) : m ? uint8_t(16) : kDefaultIntra[kZigzag[i]];
        }
    }
    return !bits.ranOut();
}

VideoFrame* Mpeg1Decoder::freeFrame()
{
    for (VideoFrame& f : m_frames)
        if (f.uses.load() == 0 && &f != m_past && &f != m_future)
            return &f;
    return nullptr;
}

bool Mpeg1Decoder::canDecode() const
{
    for (const VideoFrame& f : m_frames)
        if (f.uses.load() == 0 && &f != m_past && &f != m_future)
            return true;
    return false;
}

bool Mpeg1Decoder::picture(const uint8_t* p, const uint8_t* end)
{
    Bits bits(p, end);
    bits.fill();
    bits.skip(10);
    m_type = int(bits.get(3));
    bits.skip(16);
    if (m_type < 1 || m_type > 3 || !m_memory)
        return false;
    m_fullForward = m_fullBackward = false;
    m_forwardCode = m_backwardCode = 1;
    if (m_type >= 2) {
        m_fullForward = bits.get(1) != 0;
        m_forwardCode = int(bits.get(3));
    }
    if (m_type == 3) {
        m_fullBackward = bits.get(1) != 0;
        m_backwardCode = int(bits.get(3));
    }
    return m_forwardCode && m_backwardCode && !bits.ranOut() && (m_type == 1 || m_future) && (m_type != 3 || m_past);
}

void Mpeg1Decoder::sliceJob(void* self, int index)
{
    Mpeg1Decoder& d = *static_cast<Mpeg1Decoder*>(self);
    SliceDecoder slice(d, d.m_slices[index]);
    if (!slice.run(d.m_slices[index].row))
        d.m_damaged.fetch_add(1);
}

VideoFrame* Mpeg1Decoder::decode(const uint8_t* data, size_t size)
{
    const uint8_t* end = data + size;
    // Where the next 0, 0, 1 and a code are; the 1 is at `p` or later.
    const auto mark = [end](const uint8_t* p) {
        for (; end - p >= 2; p++) {
            p = findOne(p, end - 1);
            if (!p)
                return end;
            if (p[-1] == 0 && p[-2] == 0)
                return p - 2;
        }
        return end;
    };
    m_sliceCount = 0;
    bool have = false;
    uint8_t seen[256] = {};
    if (size < 8)
        return nullptr;
    for (const uint8_t* p = mark(data + 2); p != end;) {
        const uint8_t code = p[3];
        const uint8_t* content = p + 4;
        const uint8_t* next = end - content >= 4 ? mark(content + 2) : end;
        if (code == 0xB3) {
            if (!sequence(content, next))
                return nullptr;
        } else if (code == 0x00) {
            if (have || !picture(content, next))
                break;
            have = true;
        } else if (code >= 1 && code <= 0xAF && have && code <= m_rows) {
            // Each row once: rows are read at the same time.
            if (!seen[code] && m_sliceCount < kMaxSlices) {
                seen[code] = 1;
                m_slices[m_sliceCount].data = content;
                m_slices[m_sliceCount].end = next;
                m_slices[m_sliceCount++].row = code - 1;
            }
        }
        p = next;
    }
    if (!have)
        return nullptr;
    m_target = freeFrame();
    if (!m_target)
        return nullptr;
    m_pictures[m_type]++;
    if (m_sliceCount != m_rows) {
        m_damaged.fetch_add(uint32_t(m_rows - m_sliceCount));
        const VideoFrame* before = m_type == 3 ? m_past : m_future;
        const size_t bytes = size_t(m_columns) * m_rows * 384;
        if (before)
            memcpy(m_target->plane[0], before->plane[0], bytes);
        else
            memset(m_target->plane[0], 128, bytes);
    }
    if (m_jobs)
        m_jobs->run(sliceJob, this, m_sliceCount);
    else
        for (int i = 0; i < m_sliceCount; i++)
            sliceJob(this, i);

    VideoFrame* shown = m_target;
    if (m_type != 3) {
        // Shown when the next picture of this kind arrives; the B pictures that use it come first.
        shown = m_futureShown ? nullptr : m_future;
        m_past = m_future;
        m_future = m_target;
        m_futureShown = false;
    }
    if (shown) {
        shown->number = m_nextNumber++;
        shown->uses.fetch_add(1);
    }
    return shown;
}

VideoFrame* Mpeg1Decoder::flush()
{
    if (m_futureShown || !m_future)
        return nullptr;
    m_futureShown = true;
    m_future->number = m_nextNumber++;
    m_future->uses.fetch_add(1);
    return m_future;
}

}  // namespace ok
