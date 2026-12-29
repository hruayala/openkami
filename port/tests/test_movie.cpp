// SPDX-License-Identifier: GPL-3.0-or-later
// Tests for media/usm and media/mpeg1 with a made-up movie: a few coded blocks whose pixels are easy to work out.
#include "media/mpeg1.h"
#include "media/usm.h"

#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <thread>
#include <utility>
#include <vector>

static int g_failures = 0;
#define CHECK(x) \
    do { \
        if (!(x)) { \
            std::printf("FAILED %s:%d: %s\n", __FILE__, __LINE__, #x); \
            g_failures++; \
        } \
    } while (0)

namespace {

typedef std::vector<uint8_t> Bytes;
enum { kColumns = 5, kRows = 3, kWidth = kColumns * 16, kHeight = kRows * 16 };

struct Writer {
    Bytes out;
    int free = 0;
    void put(uint32_t v, int bits)
    {
        while (bits--) {
            if (!free)
                out.push_back(0), free = 8;
            free--;
            out.back() = uint8_t(out.back() | ((v >> bits) & 1) << free);
        }
    }
    void code(const char* text)
    {
        for (; *text; text++)
            put(uint32_t(*text - '0'), 1);
    }
    void start(int c)
    {
        free = 0;
        put(0x100u | uint32_t(c), 32);
    }
};

void sequence(Writer& w, int width = kWidth, int height = kHeight)
{
    w.start(0xB3);
    w.put(uint32_t(width), 12), w.put(uint32_t(height), 12), w.put(1, 4), w.put(4, 4), w.put(0x3FFFF, 18), w.put(1, 1), w.put(20, 10);
    w.code("000");  // the standard's matrices
    w.start(0xB8);
    w.put(0, 25), w.put(2, 2);
}

void picture(Writer& w, int type, int order)
{
    w.start(0);
    w.put(uint32_t(order), 10), w.put(uint32_t(type), 3), w.put(0xFFFF, 16);
    if (type > 1)
        w.code("0001");  // half pixels, range code 1
    if (type > 2)
        w.code("0001");
    w.code("0");
}

void row(Writer& w, int r, int quant)
{
    w.start(r + 1);
    w.put(uint32_t(quant), 5), w.code("0");
}

// The difference of a base value; the sizes' codes are those of the standard (and of MPEG-2 above 8).
void base(Writer& w, int difference, bool colour)
{
    static const char* const kLuma[12] = {"100", "00", "01", "101", "110", "1110", "11110", "111110", "1111110", "11111110", "111111110", "111111111"};
    static const char* const kColour[12] = {"00", "01", "10", "110", "1110", "11110", "111110", "1111110", "11111110", "111111110", "1111111110", "1111111111"};
    int size = 0;
    while ((difference < 0 ? -difference : difference) >> size)
        size++;
    w.code(colour ? kColour[size] : kLuma[size]);
    if (size)
        w.put(uint32_t(difference < 0 ? difference + (1 << size) - 1 : difference), size);
}

void motion(Writer& w, int d)
{
    static const char* const kCode[5] = {"1", "01", "001", "0001", "000011"};
    w.code(kCode[d < 0 ? -d : d]);
    if (d)
        w.code(d < 0 ? "1" : "0");
}

int level(int c, int r, int block, int bits)
{
    return ((c * 37 + r * 91 + block * 23) % 200 + 20) << (bits - 8);
}

// A picture of flat 8x8 squares.
void flatPicture(Writer& w, int bits, int shift, int skipRow = -1)
{
    for (int r = 0; r < kRows; r++) {
        if (r == skipRow)
            continue;
        row(w, r, 8);
        int last[3] = {128 << (bits - 8), 128 << (bits - 8), 128 << (bits - 8)};
        for (int c = 0; c < kColumns; c++) {
            w.code("11");
            for (int b = 0; b < 6; b++) {
                int& p = last[b < 4 ? 0 : b - 3];
                const int v = level(c + shift, r, b, bits);
                base(w, v - p, b >= 4);
                w.code("10");
                p = v;
            }
        }
    }
}

struct Picture {
    Bytes plane[3];
    uint32_t number = 0;
    int at(int p, int x, int y) const
    {
        const int w = p ? kWidth / 2 : kWidth, h = p ? kHeight / 2 : kHeight;
        x = x < 0 ? 0 : x >= w ? w - 1 : x, y = y < 0 ? 0 : y >= h ? h - 1 : y;
        return plane[p][size_t(y * w + x)];
    }
    // In half pixels.
    int half(int p, int x, int y) const
    {
        const int a = x >> 1, b = y >> 1, hx = x & 1, hy = y & 1;
        return (at(p, a, b) + at(p, a + hx, b) + at(p, a, b + hy) + at(p, a + hx, b + hy) + 2) >> 2;
    }
};

Picture take(ok::VideoFrame* f)
{
    Picture out;
    out.number = f->number;
    for (int p = 0; p < 3; p++)
        for (int y = 0; y < (p ? kHeight / 2 : kHeight); y++)
            out.plane[p].insert(out.plane[p].end(), f->plane[p] + size_t(y) * f->pitch[p], f->plane[p] + size_t(y) * f->pitch[p] + (p ? kWidth / 2 : kWidth));
    ok::Mpeg1Decoder::release(f);
    return out;
}

bool isFlat(const Picture& p, int shift, int bits)
{
    for (int r = 0; r < kRows; r++)
        for (int c = 0; c < kColumns; c++)
            for (int b = 0; b < 6; b++) {
                const int plane = b < 4 ? 0 : b - 3, size = plane ? 8 : 16, want = level(c + shift, r, b, bits) >> (bits - 8);
                const int x = c * size + (plane ? 0 : (b & 1) * 8), y = r * size + (plane ? 0 : (b >> 1) * 8);
                if (p.at(plane, x, y) != want || p.at(plane, x + 7, y + 7) != want)
                    return false;
            }
    return true;
}

struct Threads : ok::VideoJobs {
    void run(void (*job)(void*, int), void* context, int count) override
    {
        std::vector<std::thread> t;
        for (int i = 0; i < count; i++)
            t.emplace_back(job, context, i);
        for (std::thread& x : t)
            x.join();
    }
};

// P: every block moved by (dx, dy) half pixels, some left out. B: forwards, backwards and both.
Bytes movedPicture(int type, int dx, int dy)
{
    Writer w;
    picture(w, type, 1);
    for (int r = 0; r < kRows; r++) {
        row(w, r, 8);
        if (type == 2) {
            w.code("1001"), motion(w, dx), motion(w, dy);          // moved, nothing added
            w.code("011"), w.code("001"), motion(w, dx), motion(w, dy);  // one left out: not moved, and the next starts anew
            w.code("1001"), motion(w, 0), motion(w, 0);            // as the one before
            w.code("1001"), motion(w, -dx), motion(w, 0);
        } else {
            w.code("10010"), motion(w, dx), motion(w, dy);         // from the past
            w.code("1010"), motion(w, dx), motion(w, 0);           // from the future
            w.code("011"), w.code("10"), motion(w, 0), motion(w, 0), motion(w, 0), motion(w, dy);  // left out: as before; both
            w.code("110"), motion(w, 0), motion(w, 0), motion(w, 0), motion(w, 0);
        }
    }
    return w.out;
}

void testPictures()
{
    for (int bits : {8, 11})
        for (bool threads : {false, true}) {
            Threads jobs;
            ok::Mpeg1Decoder* d = new ok::Mpeg1Decoder;
            d->setDcBits(uint32_t(bits));
            if (threads)
                d->setJobs(&jobs);
            Writer first, second;
            sequence(first), picture(first, 1, 0), flatPicture(first, bits, 0);
            picture(second, 1, 3), flatPicture(second, bits, 5);
            CHECK(!d->decode(first.out.data(), first.out.size()));
            ok::VideoFrame* f = d->decode(second.out.data(), second.out.size());
            CHECK(f && f->number == 0);
            CHECK(d->covers(kWidth, kHeight) && !d->covers(kWidth + 1, kHeight) && !d->covers(kWidth, kHeight + 1));
            if (!f)
                return;
            const Picture past = take(f);
            CHECK(isFlat(past, 0, bits));

            const int dx = 3, dy = -2;
            const Bytes b = movedPicture(3, dx, dy);
            f = d->decode(b.data(), b.size());
            CHECK(f && f->number == 1);
            const Picture between = take(f);
            const Bytes p = movedPicture(2, dx, dy);
            f = d->decode(p.data(), p.size());
            CHECK(f && f->number == 2);
            const Picture future = take(f);
            CHECK(isFlat(future, 5, bits));
            f = d->flush();
            CHECK(f && f->number == 3 && !d->flush());
            const Picture moved = take(f);
            CHECK(d->damaged() == 0 && d->pictures(1) == 2 && d->pictures(2) == 1 && d->pictures(3) == 1);

            bool sameP = true, sameB = true;
            for (int plane = 0; plane < 3; plane++) {
                const int size = plane ? 8 : 16;
                for (int y = 0; y < kRows * size; y++)
                    for (int x = 0; x < kColumns * size; x++) {
                        const auto from = [&](const Picture& s, int vx, int vy) { return s.half(plane, 2 * x + (plane ? vx / 2 : vx), 2 * y + (plane ? vy / 2 : vy)); };
                        static const int kX[5] = {1, 0, 1, 1, 0}, kY[5] = {1, 0, 1, 1, 1};
                        const int c = x / size;
                        sameP &= moved.at(plane, x, y) == from(future, kX[c] * dx, kY[c] * dy);
                        const int back = from(future, dx, c < 3 ? 0 : dy), forth = from(past, dx, dy);
                        const int want = c == 0 ? forth : c <= 2 ? back : (forth + back + 1) >> 1;
                        sameB &= between.at(plane, x, y) == want;
                    }
            }
            CHECK(sameP);
            CHECK(sameB);
            delete d;
        }
}

// Coefficients against the definition of the transform, calculated the long way.
void testCoefficients()
{
    // One block: base value 100, then run 0 level 3, run 2 level -1, and an escape: run 20 level 40.
    Writer w;
    sequence(w, 16, 16), picture(w, 1, 0), row(w, 0, 6);
    w.code("11");
    base(w, 100 - 128, false);
    w.code("00101"), w.code("0");    // 0, 3
    w.code("0101"), w.code("1");     // 2, -1
    w.code("000001"), w.put(20, 6), w.put(40, 8);
    w.code("10");
    for (int b = 1; b < 6; b++)
        base(w, 0, b >= 4), w.code("10");
    ok::Mpeg1Decoder* d = new ok::Mpeg1Decoder;
    d->decode(w.out.data(), w.out.size());
    ok::VideoFrame* f = d->flush();
    CHECK(f && d->damaged() == 0);
    // Zigzag places 1, 4 and 25: (u, v) = (1, 0), (1, 1) and (4, 2); matrix values 16, 16 and 29.
    const auto scaled = [](int l, int m) {
        int v = 2 * std::abs(l) * 6 * m / 16;
        v -= v && !(v & 1);
        return double(l < 0 ? -v : v);
    };
    double c[8][8] = {};
    c[0][0] = 800, c[0][1] = scaled(3, 16), c[1][1] = scaled(-1, 16);
    static const int kZig[26][2] = {{0, 0}, {1, 0}, {0, 1}, {0, 2}, {1, 1}, {2, 0}, {3, 0}, {2, 1}, {1, 2}, {0, 3}, {0, 4}, {1, 3}, {2, 2},
                                    {3, 1}, {4, 0}, {5, 0}, {4, 1}, {3, 2}, {2, 3}, {1, 4}, {0, 5}, {0, 6}, {1, 5}, {2, 4}, {3, 3}, {4, 2}};
    c[kZig[25][1]][kZig[25][0]] = scaled(40, 29);
    for (int y = 0; f && y < 8; y++)
        for (int x = 0; x < 8; x++) {
            double sum = 0;
            for (int v = 0; v < 8; v++)
                for (int u = 0; u < 8; u++)
                    sum += (u ? 1 : std::sqrt(0.5)) * (v ? 1 : std::sqrt(0.5)) / 4 * c[v][u] * std::cos((2 * x + 1) * u * 3.14159265358979 / 16) *
                           std::cos((2 * y + 1) * v * 3.14159265358979 / 16);
            sum = sum < 0 ? 0 : sum > 255 ? 255 : sum;
            CHECK(std::fabs(f->plane[0][size_t(y) * f->pitch[0] + size_t(x)] - sum) < 0.51);
        }
    if (f)
        ok::Mpeg1Decoder::release(f);
    delete d;
}

// ---- container -------------------------------------------------------------------------------------------------------

void put32(Bytes& b, uint32_t v)
{
    for (int i = 24; i >= 0; i -= 8)
        b.push_back(uint8_t(v >> i));
}

Bytes table(const std::vector<std::pair<std::string, uint32_t>>& values)
{
    std::string names("T\0", 2);
    Bytes columns, rows;
    for (size_t i = 0; i < values.size(); i++) {
        columns.push_back(i % 2 ? 0x34 : 0x54);  // a four byte value, in the column or in the row
        put32(columns, uint32_t(names.size()));
        put32(i % 2 ? columns : rows, values[i].second);
        names += values[i].first + '\0';
    }
    const uint32_t rowsAt = uint32_t(24 + columns.size()), namesAt = rowsAt + uint32_t(rows.size()), end = namesAt + uint32_t(names.size());
    Bytes b = {'@', 'U', 'T', 'F'};
    put32(b, end), put32(b, 1u << 16 | rowsAt), put32(b, namesAt), put32(b, end), put32(b, 0);
    put32(b, uint32_t(values.size()) << 16 | uint32_t(rows.size())), put32(b, 1);
    b.insert(b.end(), columns.begin(), columns.end()), b.insert(b.end(), rows.begin(), rows.end());
    b.insert(b.end(), names.begin(), names.end());
    return b;
}

void chunk(Bytes& file, const char* name, int type, const Bytes& content, int track = 0)
{
    const uint32_t padding = uint32_t(-int(content.size())) & 31;
    file.insert(file.end(), name, name + 4);
    put32(file, uint32_t(content.size()) + 24 + padding);
    file.push_back(0), file.push_back(24), file.push_back(0), file.push_back(uint8_t(padding));
    file.push_back(uint8_t(track)), file.push_back(0), file.push_back(0), file.push_back(uint8_t(type));
    put32(file, 0), put32(file, 2997), put32(file, 0), put32(file, 0);
    file.insert(file.end(), content.begin(), content.end());
    file.insert(file.end(), padding, 0);
}

void mask(const ok::UsmKey& key, Bytes& b)
{
    if (b.size() < 0x240)
        return;
    const Bytes clear = b;
    uint8_t m[32];
    std::memcpy(m, key.video[0], 32);
    for (size_t i = 0; i < 0x100; i++)
        m[i & 31] ^= clear[0x140 + i], b[0x40 + i] = clear[0x40 + i] ^ m[i & 31];
    std::memcpy(m, key.video[1], 32);
    for (size_t i = 0x140; i < b.size(); i++)
        b[i] = clear[i] ^ m[(i - 0x40) & 31], m[(i - 0x40) & 31] = clear[i] ^ key.video[1][(i - 0x40) & 31];
}

size_t readBytes(void* user, uint64_t offset, uint8_t* out, size_t size)
{
    const Bytes& f = *static_cast<const Bytes*>(user);
    if (offset >= f.size())
        return 0;
    const size_t n = size < f.size() - offset ? size : size_t(f.size() - offset);
    std::memcpy(out, f.data() + offset, n);
    return n;
}

Bytes noise(size_t size, uint32_t seed)
{
    Bytes b(size);
    for (uint8_t& x : b)
        x = uint8_t((seed = seed * 1103515245 + 12345) >> 16);
    return b;
}

Bytes movie(const ok::UsmKey& key, const std::vector<Bytes>& video, const std::vector<Bytes>& sound, uint32_t pictures = 9, uint32_t rate = 29970,
            uint32_t width = kWidth, uint32_t height = kHeight)
{
    Bytes f;
    chunk(f, "CRID", 1, table({{"fmtver", 1}}));
    chunk(f, "@SFV", 1, table({{"width", width}, {"height", height}, {"mpeg_dcprec", 11}, {"mpeg_codec", 1}, {"total_frames", pictures}, {"framerate_n", rate}, {"framerate_d", 1000}}));
    chunk(f, "@SFA", 1, table({{"audio_codec", 2}, {"sampling_rate", 48000}, {"total_samples", 320}, {"num_channels", 2}}));
    chunk(f, "@SFV", 2, Bytes(32, '#'));
    for (size_t i = 0; i < video.size(); i++) {
        Bytes v = video[i], s = sound[i];
        mask(key, v);
        for (size_t k = 0x140; k < s.size(); k++)
            s[k] ^= key.sound[k & 31];
        if (!s.empty())
            chunk(f, "@SFA", 0, s);
        chunk(f, "@SFV", 0, v);
        chunk(f, "@SFA", 0, s, 1);  // a second track
    }
    return f;
}

void testContainer()
{
    const ok::UsmKey key = ok::usmKey(0x0123456789ABCDEFull);
    const std::vector<Bytes> video = {noise(5000, 1), noise(0x23F, 2), noise(0x240, 3)}, sound = {noise(0x140, 4), noise(1000, 5), noise(40, 6)};
    Bytes file = movie(key, video, sound);
    ok::UsmReader r;
    CHECK(r.open(readBytes, &file, file.size(), key));
    const ok::UsmInfo& in = r.info();
    CHECK(in.width == kWidth && in.height == kHeight && in.pictures == 9 && in.rateNumerator == 29970 && in.rateDenominator == 1000 && in.dcBits == 11);
    CHECK(in.channels == 2 && in.sampleRate == 48000 && in.frames == 320);
    for (int pass = 0; pass < 2; pass++, r.rewind()) {
        for (size_t i = 0; i < video.size(); i++) {
            ok::UsmChunk c = r.next();
            CHECK(c.kind == ok::UsmChunk::kSound && c.size == sound[i].size() && !std::memcmp(r.data(), sound[i].data(), c.size));
            c = r.next();
            CHECK(c.kind == ok::UsmChunk::kVideo && c.size == video[i].size() && !std::memcmp(r.data(), video[i].data(), c.size));
        }
        CHECK(r.next().kind == ok::UsmChunk::kEnd);
    }
    Bytes cut(file.begin(), file.end() - 700);
    CHECK(r.open(readBytes, &cut, cut.size(), key));
    int chunks = 0;
    while (r.next().kind <= ok::UsmChunk::kSound)
        chunks++;
    CHECK(chunks < 6);
    Bytes other = noise(4000, 7);
    CHECK(!r.open(readBytes, &other, other.size(), key));
}

// Changed bytes must never read or write outside, nor go on forever.
void testDamage()
{
    const ok::UsmKey key = ok::usmKey(0x0123456789ABCDEFull);
    Writer first;
    sequence(first), picture(first, 1, 0), flatPicture(first, 11, 0);
    std::vector<Bytes> video = {first.out, movedPicture(2, 3, 1), movedPicture(3, 2, -2), movedPicture(2, -4, 4)}, sound(4, noise(100, 1));
    const Bytes good = movie(key, video, sound);
    uint32_t seed = 9;
    const auto random = [&seed] { return (seed = seed * 1103515245 + 12345) >> 12; };
    ok::Mpeg1Decoder* d = new ok::Mpeg1Decoder;
    for (int round = 0; round < 3000; round++) {
        Bytes f = good;
        for (uint32_t n = 1 + random() % 6; n; n--)
            f[(random() << 4 ^ random()) % f.size()] = uint8_t(random());
        ok::UsmReader r;
        if (!r.open(readBytes, &f, f.size(), key))
            continue;
        d->restart();
        for (int n = 0; n < 50; n++) {
            const ok::UsmChunk c = r.next();
            if (c.kind > ok::UsmChunk::kSound)
                break;
            if (c.kind == ok::UsmChunk::kVideo)
                if (ok::VideoFrame* v = d->decode(r.data(), c.size))
                    ok::Mpeg1Decoder::release(v);
        }
        if (ok::VideoFrame* v = d->flush())
            ok::Mpeg1Decoder::release(v);
    }
    delete d;

    // A missing row is taken from the picture before.
    d = new ok::Mpeg1Decoder;
    d->setDcBits(11);
    Writer second;
    picture(second, 1, 1), flatPicture(second, 11, 5, 1);
    d->decode(first.out.data(), first.out.size());
    if (ok::VideoFrame* v = d->decode(second.out.data(), second.out.size()))
        ok::Mpeg1Decoder::release(v);
    ok::VideoFrame* v = d->flush();
    CHECK(v && d->damaged() == 1);
    if (v) {
        const Picture p = take(v);
        CHECK(p.at(0, 0, 0) == level(5, 0, 0, 11) >> 3 && p.at(0, 0, 16) == level(0, 1, 0, 11) >> 3);
    }
    // The caller holds pictures: at some point there is no room, and no crash.
    std::vector<ok::VideoFrame*> held;
    for (int i = 0; i < 40 && d->canDecode(); i++)
        if (ok::VideoFrame* h = d->decode(first.out.data(), first.out.size()))
            held.push_back(h);
    CHECK(!d->canDecode() && held.size() >= ok::Mpeg1Decoder::kFrames - 3 && !d->decode(first.out.data(), first.out.size()));
    for (ok::VideoFrame* h : held)
        ok::Mpeg1Decoder::release(h);
    CHECK(d->canDecode());
    delete d;
}

}  // namespace

int runMovieTests()
{
    testPictures();
    testCoefficients();
    testContainer();
    testDamage();
    return g_failures;
}

// A whole movie for the player's test (test_media.cpp): flat pictures, 30 per second, and the given sound. The size goes
// into the file's header only; the pictures are always 80 x 48.
std::vector<uint8_t> makeTestMovie(uint64_t key, int pictures, const std::vector<uint8_t>& sound, uint32_t width, uint32_t height)
{
    std::vector<Bytes> video, parts;
    for (int i = 0; i < pictures; i++) {
        Writer w;
        if (i == 0)
            sequence(w);
        picture(w, 1, i), flatPicture(w, 11, i);
        video.push_back(w.out);
        const size_t from = sound.size() * size_t(i) / size_t(pictures), to = sound.size() * size_t(i + 1) / size_t(pictures);
        parts.push_back(Bytes(sound.begin() + long(from), sound.begin() + long(to)));
    }
    return movie(ok::usmKey(key), video, parts, uint32_t(pictures), 30000, width, height);
}

int testMovieLevel(int number, int block) { return level(number, 0, block, 11) >> 3; }
