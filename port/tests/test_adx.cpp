// SPDX-License-Identifier: GPL-3.0-or-later
// Tests of the ADX decoder and the AFS2 table with files made up here; no game files.
#include "media/adx.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

namespace {

int g_failures = 0;
#define CHECK(cond) do { if (!(cond)) { std::printf("FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond); g_failures++; } } while (0)

typedef std::vector<uint8_t> Bytes;
typedef std::vector<int16_t> Pcm;
typedef std::vector<float> Sound;

void put(Bytes& d, size_t at, uint32_t v, int bytes, bool big = true)
{
    for (int i = 0; i < bytes; i++)
        d[at + i] = uint8_t(v >> 8 * (big ? bytes - 1 - i : i));
}

struct Made {
    uint32_t channels = 1, rate = 32000, version = 4, flags = 0;
    bool loops = false;
    uint32_t loopStart = 0, loopEnd = 0;
    const char* key = nullptr;
};

// A plain ADX encoder. It decodes along with textbook arithmetic, so `heard` is what a decoder has to return.
Bytes encode(const Made& m, const Pcm& pcm, Sound* heard = nullptr)
{
    const uint32_t ch = m.channels, frames = uint32_t(pcm.size() / ch), blocks = (frames + 31) / 32;
    const size_t loop = m.version == 3 ? 20 : 24 + 4 * (ch < 2 ? 2 : ch);
    const size_t data = loop + 24 + 6;
    Bytes d(data + size_t(blocks) * ch * 18 + 18, 0);
    put(d, 0, 0x8000, 2);
    put(d, 2, uint32_t(data - 4), 2);
    d[4] = 3, d[5] = 18, d[6] = 4, d[7] = uint8_t(ch);
    put(d, 8, m.rate, 4);
    put(d, 12, frames, 4);
    put(d, 16, 500, 2);
    d[18] = uint8_t(m.version), d[19] = uint8_t(m.flags);
    if (m.loops) {
        put(d, loop + 2, 1, 2);
        put(d, loop + 4, 1, 4);
        put(d, loop + 8, m.loopStart, 4);
        put(d, loop + 12, uint32_t(data + m.loopStart / 32 * ch * 18), 4);
        put(d, loop + 16, m.loopEnd, 4);
        put(d, loop + 20, uint32_t(data + (m.loopEnd + 31) / 32 * ch * 18), 4);
    }
    std::memcpy(&d[data - 6], "(c)CRI", 6);

    const double a = std::sqrt(2.0) - std::cos(2 * 3.14159265358979323846 * 500 / m.rate), b = std::sqrt(2.0) - 1;
    const double c = (a - std::sqrt((a + b) * (a - b))) / b;
    const int c1 = int(c * 8192), c2 = int(c * c * -4096);
    ok::AdxKey key;
    if (m.key)
        key = ok::adxKeyFromText(m.key, std::strlen(m.key));
    uint32_t mask = key.start;
    float hist[8][2] = {};
    if (heard)
        heard->assign(size_t(frames) * ch, 0);
    for (uint32_t bl = 0; bl < blocks; bl++)
        for (uint32_t k = 0; k < ch; k++) {
            uint8_t* p = &d[data + (size_t(bl) * ch + k) * 18];
            auto run = [&](int step, bool write) {
                float s1 = hist[k][0], s2 = hist[k][1];
                double error = 0;
                for (uint32_t i = 0; i < 32; i++) {
                    const uint32_t f = bl * 32 + i;
                    const int want = f < frames ? pcm[size_t(f) * ch + k] : 0;
                    const float guess = c1 / 4096.0f * s1 + c2 / 4096.0f * s2;
                    int q = int(std::floor(double(want - guess) / step + 0.5));
                    q = q < -8 ? -8 : q > 7 ? 7 : q;
                    const float s = float(q * step) + guess;
                    error += double(want - s) * (want - s);
                    if (write) {
                        p[2 + i / 2] = uint8_t(p[2 + i / 2] | (q & 15) << (i & 1 ? 0 : 4));
                        if (heard && f < frames)
                            (*heard)[size_t(f) * ch + k] = s / 32768.0f;
                    }
                    s2 = s1, s1 = s;
                }
                if (write)
                    hist[k][0] = s1, hist[k][1] = s2;
                return error;
            };
            int best = 1;
            double least = -1;
            for (int step = 1; step <= 0x1000; step = step * 5 / 4 + 1) {
                const double e = run(step, false);
                if (least < 0 || e < least)
                    least = e, best = step;
            }
            run(best, true);
            put(d, size_t(p - d.data()), uint32_t(best - 1) ^ (m.flags == 8 ? mask : 0), 2);
            mask = (mask * key.mult + key.add) & 0x7FFF;
        }
    put(d, d.size() - 18, 0x8001, 2);
    put(d, d.size() - 16, 14, 2);
    return d;
}

Pcm wave(uint32_t frames, uint32_t channels)
{
    Pcm p(size_t(frames) * channels);
    for (uint32_t i = 0; i < frames; i++)
        for (uint32_t c = 0; c < channels; c++)
            p[size_t(i) * channels + c] = int16_t(9000 * std::sin(i * 0.05 * (c + 1)) + 4000 * std::sin(i * 0.31));
    return p;
}

Sound decodeAll(ok::AdxDecoder& dec, size_t frames, size_t piece, bool loop)
{
    const size_t ch = dec.info().channels;
    Sound out;
    while (out.size() < frames * ch) {
        const size_t have = out.size(), want = std::min(piece, frames - have / ch);
        out.resize(have + want * ch);
        const size_t n = dec.decode(out.data() + have, want, loop);
        out.resize(have + n * ch);
        if (n < want)
            break;
    }
    return out;
}

void testPlain()
{
    for (uint32_t ch : {1u, 2u, 4u})
        for (uint32_t version : {3u, 4u}) {
            Made m;
            m.channels = ch, m.version = version;
            const Pcm in = wave(1000, ch);
            Sound heard;
            const Bytes file = encode(m, in, &heard);
            ok::AdxDecoder dec;
            CHECK(dec.openMemory(file.data(), file.size(), ok::AdxKey()) == ok::AdxResult::Ok);
            CHECK(dec.info().frames == 1000 && dec.info().channels == ch && dec.info().sampleRate == 32000);
            CHECK(!dec.info().loops);
            for (size_t piece : {7u, 32u, 5000u}) {
                dec.rewind();
                CHECK(decodeAll(dec, 5000, piece, true) == heard);  // no loop points: it ends
                CHECK(!dec.damaged() && dec.position() == 1000);
            }
            double noise = 0, power = 0;
            for (size_t i = 0; i < in.size(); i++)
                noise += std::pow(in[i] - 32768.0 * heard[i], 2), power += double(in[i]) * in[i];
            CHECK(noise < power / 1000);  // the made-up file itself is sound: more than 30 dB
        }
}

void testKnownBlock()
{
    // Worked out by hand: with no history and scale word 0x00FF (step 256) the first sample is nibble * 256.
    Made m;
    Bytes file = encode(m, Pcm(32, 0));
    ok::AdxInfo info;
    CHECK(ok::parseAdxHeader(file.data(), file.size(), info) == ok::AdxResult::Ok);
    uint8_t* p = &file[info.dataOffset];
    put(file, info.dataOffset, 0x00FF, 2);
    float out[32];
    const float unit = 1.0f / 32768;
    p[2] = 0x70;
    ok::AdxDecoder dec;
    dec.openMemory(file.data(), file.size(), ok::AdxKey());
    CHECK(dec.decode(out, 32, false) == 32 && out[0] == 7 * 256 * unit && out[1] > 1500 * unit && out[1] < 3600 * unit);
    p[2] = 0x80;
    dec.rewind();
    CHECK(dec.decode(out, 32, false) == 32 && out[0] == -8 * 256 * unit && out[1] < -1700 * unit);
    // The largest step and the same sign all the way go beyond full scale, as in the original; nothing wraps around.
    put(file, info.dataOffset, 0x1000, 2);
    std::memset(p + 2, 0x77, 16);
    dec.rewind();
    CHECK(dec.decode(out, 32, false) == 32 && out[0] == 7 * 0x1001 * unit && out[31] > 2 && out[31] < 100);
}

void testLoop()
{
    for (uint32_t ch : {1u, 2u, 4u})
        for (uint32_t start : {0u, 64u, 77u}) {
            Made m;
            m.channels = ch, m.loops = true, m.loopStart = start, m.loopEnd = 500, m.flags = 8, m.key = "made up";
            Sound heard;
            const Bytes file = encode(m, wave(600, ch), &heard);
            ok::AdxDecoder dec;
            CHECK(dec.openMemory(file.data(), file.size(), ok::adxKeyFromText("made up", 7)) == ok::AdxResult::Ok);
            CHECK(dec.info().loops && dec.info().loopStart == start && dec.info().loopEnd == 500);
            for (size_t piece : {1u, 100u, 3000u}) {
                dec.rewind();
                const Sound got = decodeAll(dec, 3000, piece, true);
                bool same = got.size() == size_t(3000) * ch;
                for (uint32_t f = 0; same && f < 3000; f++) {
                    const uint32_t src = f < 500 ? f : start + (f - 500) % (500 - start);
                    same = !std::memcmp(&got[size_t(f) * ch], &heard[size_t(src) * ch], ch * sizeof(float));
                }
                CHECK(same);
            }
            dec.rewind();
            CHECK(decodeAll(dec, 3000, 64, false) == heard);  // told not to loop: plays to the last sample
        }
}

void testKey()
{
    CHECK(!ok::adxKeyFromText("", 0).valid);
    Made m;
    m.channels = 2, m.flags = 8, m.key = "abc";
    Sound heard;
    const Bytes file = encode(m, wave(2000, 2), &heard);
    ok::AdxDecoder dec;
    CHECK(dec.openMemory(file.data(), file.size(), ok::AdxKey()) == ok::AdxResult::Unsupported);
    CHECK(dec.decode(heard.data(), 1, false) == 0);
    CHECK(dec.openMemory(file.data(), file.size(), ok::adxKeyFromText("abc", 3)) == ok::AdxResult::Ok);
    CHECK(decodeAll(dec, 2000, 333, false) == heard);
    CHECK(dec.openMemory(file.data(), file.size(), ok::adxKeyFromText("abd", 3)) == ok::AdxResult::Ok);
    CHECK(decodeAll(dec, 2000, 333, false) != heard);
}

struct Pieces {
    const Bytes* file;
    size_t limit;
};
size_t readPieces(void* user, uint64_t offset, uint8_t* out, size_t size)
{
    const Pieces& p = *static_cast<Pieces*>(user);
    if (offset + size > p.limit)
        return 0;
    std::memcpy(out, p.file->data() + offset, size);
    return size;
}

void testStreamAndDamage()
{
    Made m;
    m.channels = 2;
    Sound heard;
    const Bytes file = encode(m, wave(640, 2), &heard);
    ok::AdxInfo info;
    CHECK(ok::parseAdxHeader(file.data(), 80, info) == ok::AdxResult::Ok);  // the header alone is enough
    Pieces all = {&file, file.size()};
    ok::AdxDecoder dec;
    CHECK(dec.open(info, readPieces, &all, ok::AdxKey()) == ok::AdxResult::Ok);
    CHECK(decodeAll(dec, 640, 50, false) == heard);
    Pieces cut = {&file, info.dataOffset + 36 * 5};
    CHECK(dec.open(info, readPieces, &cut, ok::AdxKey()) == ok::AdxResult::Ok);
    CHECK(decodeAll(dec, 640, 50, false).size() == 160 * 2 && dec.damaged());
    CHECK(dec.decode(heard.data(), 1, false) == 0);

    ok::AdxInfo i;
    CHECK(ok::parseAdxHeader(nullptr, 0, i) == ok::AdxResult::NotAdx);
    CHECK(ok::parseAdxHeader(file.data(), 40, i) == ok::AdxResult::Damaged);
    Bytes bad = file;
    bad[4] = 2;
    CHECK(ok::parseAdxHeader(bad.data(), bad.size(), i) == ok::AdxResult::Unsupported);
    bad = file, bad[7] = 9;
    CHECK(ok::parseAdxHeader(bad.data(), bad.size(), i) == ok::AdxResult::Unsupported);
    bad = file, bad[19] = 9;
    CHECK(ok::parseAdxHeader(bad.data(), bad.size(), i) == ok::AdxResult::Unsupported);
    bad = file, put(bad, 8, 0, 4);
    CHECK(ok::parseAdxHeader(bad.data(), bad.size(), i) == ok::AdxResult::Damaged);
    m.loops = true, m.loopStart = 300, m.loopEnd = 200;
    bad = encode(m, wave(640, 2));
    CHECK(ok::parseAdxHeader(bad.data(), bad.size(), i) == ok::AdxResult::Damaged);

    // Random changes must never read or write outside (an address sanitizer build shows it) or run on forever.
    m.loopStart = 100, m.loopEnd = 600;
    const Bytes good = encode(m, wave(640, 2));
    uint32_t seed = 1;
    auto rnd = [&] { return seed = seed * 1664525u + 1013904223u, seed >> 8; };
    for (int round = 0; round < 20000; round++) {
        Bytes f = good;
        for (uint32_t k = rnd() % 4; k-- + 1;)
            f[rnd() % (rnd() % 2 ? 80 : f.size())] = uint8_t(rnd());
        f.resize(rnd() % 8 ? f.size() : rnd() % f.size() + 1);
        ok::AdxDecoder x;
        if (x.openMemory(f.data(), f.size(), ok::adxKeyFromText("k", 1)) != ok::AdxResult::Ok)
            continue;
        float out[16 * 8];
        size_t total = 0;
        for (int n = 0; n < 100; n++)
            total += x.decode(out, 16, true);
        CHECK(total <= 1600);
    }
}

void testAfs2()
{
    for (uint32_t offsetBytes : {2u, 4u}) {
        // Numbers 0, 1, 5; sizes 10, 0 and 20; alignment 64.
        const size_t offsets = 16 + 3 * 2, table = offsets + 4 * offsetBytes;
        Bytes f(256, 0);
        std::memcpy(&f[0], "AFS2", 4);
        f[4] = 1, f[5] = uint8_t(offsetBytes), f[6] = 2;
        put(f, 8, 3, 4, false);
        put(f, 12, 64, 2, false);
        put(f, 16, 0, 2, false), put(f, 18, 1, 2, false), put(f, 20, 5, 2, false);
        const uint32_t ends[] = {uint32_t(table), 74, 128, 148};
        for (int i = 0; i < 4; i++)
            put(f, offsets + i * offsetBytes, ends[i], int(offsetBytes), false);
        CHECK(ok::Afs2Table::tableSize(f.data(), 16) == table);
        ok::Afs2Table t;
        ok::Afs2Entry e;
        CHECK(t.open(f.data(), table, f.size()) && t.count() == 3);
        CHECK(t.find(0, e) && e.offset == 64 && e.size == 10);
        CHECK(t.find(1, e) && e.offset == 128 && e.size == 0);
        CHECK(t.find(5, e) && e.offset == 128 && e.size == 20);  // the number, not the position
        CHECK(!t.find(2, e) && !t.entryAt(3, e));
        CHECK(!t.open(f.data(), table - 1, f.size()));
        CHECK(t.open(f.data(), table, 147) && !t.find(5, e));  // the file is shorter than the table says
        f[0] = 'X';
        CHECK(!t.open(f.data(), table, f.size()));
    }
}

}  // namespace

int runAdxTests()
{
    testPlain();
    testKnownBlock();
    testLoop();
    testKey();
    testStreamAndDamage();
    testAfs2();
    return g_failures;
}
