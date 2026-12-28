// SPDX-License-Identifier: GPL-3.0-or-later
// Tests for media/mixer: made-up sounds, played into memory. The expected values are the measured
// rules that media/mixer.h describes.
#include "media/mixer.h"

#include <cmath>
#include <cstdio>
#include <cstring>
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

void put(Bytes& d, size_t at, uint32_t v, int bytes)
{
    for (int i = 0; i < bytes; i++)
        d[at + size_t(i)] = uint8_t(v >> 8 * (bytes - 1 - i));
}

// An ADX sound whose first block starts with one click per channel (7 * 1024 / 32768, then the filter's own tail) and
// is silent from the second block on, except that a loud `tail` fills every block.
Bytes click(uint32_t channels, uint32_t rate, uint32_t frames, bool everyBlock = false, uint32_t loopStart = 0, uint32_t loopEnd = 0)
{
    const uint32_t tables = 0x18 + 4 * (channels < 2 ? 2 : channels), data = tables + 24 + 8, blocks = (frames + 31) / 32;
    Bytes d(data + size_t(blocks) * channels * 18 + 18, 0);
    put(d, 0, 0x8000, 2), put(d, 2, data - 4, 2);
    d[4] = 3, d[5] = 18, d[6] = 4, d[7] = uint8_t(channels);
    put(d, 8, rate, 4), put(d, 12, frames, 4), put(d, 16, 500, 2);
    d[18] = 4;
    if (loopEnd) {
        put(d, tables + 2, 1, 2), put(d, tables + 4, 1, 4), put(d, tables + 8, loopStart, 4);
        put(d, tables + 12, data + loopStart / 32 * 18 * channels, 4), put(d, tables + 16, loopEnd, 4);
        put(d, tables + 20, data + (loopEnd + 31) / 32 * 18 * channels, 4);
    }
    std::memcpy(&d[data - 6], "(c)CRI", 6);
    for (uint32_t b = 0; b < (everyBlock ? blocks : 1); b++)
        for (uint32_t c = 0; c < channels; c++) {
            const size_t at = data + (size_t(b) * channels + c) * 18;
            put(d, at, 1023, 2);
            d[at + 2] = 0x70;
        }
    return d;
}

struct Bench {
    ok::Mixer mixer;
    std::vector<float> out;
    explicit Bench(int outputs = 2) { CHECK(mixer.init(48000, outputs)); }
    void run(size_t frames)
    {
        out.assign(frames * size_t(mixer.outputs()), 0);
        mixer.mix(out.data(), frames);
    }
    float at(size_t frame, int output) const { return out[frame * size_t(mixer.outputs()) + size_t(output)]; }
    uint32_t start(ok::SoundPlayer* p, const Bytes& file)
    {
        ok::SoundSource s;
        s.data = file.data(), s.size = file.size();
        return mixer.start(p, s);
    }
};
bool near(float a, float b) { return std::fabs(a - b) < 1e-4f; }
const float kClick = 7 * 1024 / 32768.0f, kHalf = 0.70710678f;

void testPosition()
{
    const struct { float pan, left, right; } rows[] = {
        {0, kHalf, kHalf}, {-1, 1, 0}, {1, 0, 1}, {0.5f, 0.38268f, 0.92388f}, {1.5f, 0.38268f, 0.92388f}, {-1.5f, 0.92388f, 0.38268f}};
    const Bytes mono = click(1, 48000, 320), stereo = click(2, 48000, 320), four = click(4, 48000, 320);
    for (const auto& row : rows) {
        Bench b;
        ok::SoundPlayer* p = b.mixer.create();
        b.mixer.params(p).setPan(0, row.pan);
        b.mixer.params(p).setVolume(0.5f);
        b.start(p, mono);
        b.run(64);
        CHECK(near(b.at(0, 0), kClick * row.left * 0.5f) && near(b.at(0, 1), kClick * row.right * 0.5f));
    }
    {
        Bench b;
        ok::SoundPlayer* p = b.mixer.create();
        b.start(p, mono);
        b.run(64);
        CHECK(near(b.at(0, 0), kClick * kHalf) && near(b.at(0, 1), kClick * kHalf));
        ok::SoundPlayer* q = b.mixer.create();
        b.start(q, stereo);
        b.run(1);
        CHECK(b.at(0, 0) > 0.9f * kClick);  // stereo keeps its sides at full level
    }
    for (int outputs : {1, 2, 4, 6, 8}) {
        // The layer for the rear speakers alone.
        Bench b(outputs);
        ok::SoundPlayer* p = b.mixer.create();
        b.mixer.params(p).setLevel(2, 4, 1.0f);
        b.start(p, four);
        b.run(4);
        const int rear = outputs == 8 ? 6 : outputs == 6 ? 4 : outputs == 4 ? 2 : 0;
        for (int o = 0; o < outputs; o++)
            CHECK(near(b.at(0, o), o == rear ? kClick * (rear ? 1.0f : kHalf) : 0.0f));
    }
}

void testLife()
{
    Bench b;
    const Bytes loud = click(1, 48000, 48000, true), brief = click(1, 48000, 100);
    ok::SoundPlayer* p = b.mixer.create();
    CHECK(b.mixer.status(p) == ok::kSoundStopped);
    const uint32_t id = b.start(p, loud);
    int64_t frames = 0;
    uint32_t rate = 0;
    CHECK(id && b.mixer.status(p) == ok::kSoundPreparing && !b.mixer.played(id, frames, rate));
    b.run(960);
    CHECK(b.mixer.status(p) == ok::kSoundPlaying && b.mixer.played(id, frames, rate) && frames > 955 && frames < 965 && rate == 48000);
    CHECK(b.mixer.info(id) && b.mixer.info(id)->frames == 48000);

    // Pause and stop fade over 256 frames.
    b.mixer.pause(p, true);
    b.run(1024);
    CHECK(std::fabs(b.at(128, 0)) > 0.0f && b.at(300, 0) == 0.0f && b.mixer.status(p) == ok::kSoundPlaying);
    int64_t held = 0;
    b.mixer.played(id, held, rate);
    b.run(1024);
    b.mixer.played(id, frames, rate);
    CHECK(frames == held);
    b.mixer.pause(p, false);
    b.run(1024);
    b.mixer.played(id, frames, rate);
    CHECK(frames > held + 1000 && b.at(960, 0) != 0.0f);
    b.mixer.stop(p);
    CHECK(b.mixer.status(p) == ok::kSoundPlaying);
    b.run(300);
    CHECK(b.mixer.status(p) == ok::kSoundStopped && !b.mixer.played(id, frames, rate) && b.at(299, 0) == 0.0f);

    // Two starts of one player sound together; stop ends both.
    b.start(p, loud), b.start(p, loud);
    b.run(1);
    CHECK(near(b.at(0, 0), 2 * kHalf * kClick));
    b.mixer.stop(p);
    b.run(300);
    CHECK(b.mixer.status(p) == ok::kSoundStopped);

    b.start(p, brief);
    b.run(200);
    CHECK(b.mixer.status(p) == ok::kSoundEnded && b.at(150, 0) == 0.0f);
    b.mixer.stop(p);
    CHECK(b.mixer.status(p) == ok::kSoundStopped);

    const Bytes noise(100, 0x55);
    b.start(p, noise);
    b.run(1);
    CHECK(b.mixer.status(p) == ok::kSoundError);
    b.start(p, loud);
    b.run(10);
    b.mixer.destroy(p);  // the caller's memory is not touched any more
    b.run(10);
    CHECK(b.at(0, 0) == 0.0f);
}

// Music from a file starts a moment late: what the game does with it until then is not heard.
void testStartAfter()
{
    const Bytes loud = click(2, 48000, 48000, true);
    Bench b;
    ok::SoundPlayer* p = b.mixer.create();
    ok::SoundSource s;
    s.data = loud.data(), s.size = loud.size(), s.startAfter = 1680;
    const uint32_t id = b.mixer.start(p, s);
    int64_t frames = 0;
    uint32_t rate = 0;
    b.run(256);
    b.mixer.pause(p, true);
    b.run(800);
    b.mixer.pause(p, false);
    b.run(600);
    CHECK(b.mixer.status(p) == ok::kSoundPreparing && !b.mixer.played(id, frames, rate));
    b.run(1024);
    CHECK(b.mixer.status(p) == ok::kSoundPlaying && b.mixer.played(id, frames, rate) && frames > 500 && frames < 1024);
    b.mixer.stop(p);
    b.run(300);
    // Paused, the time runs as well.
    b.mixer.pause(p, true);
    const uint32_t next = b.mixer.start(p, s);
    b.run(2048);
    CHECK(b.mixer.status(p) == ok::kSoundPlaying);
    b.mixer.pause(p, false);
    b.run(1024);
    CHECK(b.mixer.played(next, frames, rate) && frames > 1020);
}

// The game sends the volume every frame, also while a sound is paused: music it loads ahead waits like that for seconds
// and has to start with its first sample.
void testPausedUpdates()
{
    const Bytes loud = click(2, 48000, 48000, true);
    for (bool ahead : {true, false}) {
        Bench b;
        ok::SoundPlayer* p = b.mixer.create();
        b.mixer.params(p).setVolume(0.0f);
        b.mixer.pause(p, ahead);
        const uint32_t id = b.start(p, loud);
        b.run(960);
        b.mixer.pause(p, true);
        b.run(960);
        int64_t held = 0, frames = 0;
        uint32_t rate = 0;
        CHECK(b.mixer.played(id, held, rate) && (ahead ? held <= 2 : held > 960));
        float heard = 0;
        for (int i = 0; i < 60; i++) {
            b.mixer.params(p).setVolume(i & 1 ? 0.25f : 0.5f);
            b.mixer.update(p);
            b.run(800);
            for (float x : b.out)
                heard += std::fabs(x);
        }
        CHECK(b.mixer.played(id, frames, rate) && frames == held && heard == 0);
        // It goes on with the volume that was set last.
        b.mixer.pause(p, false);
        b.run(1024);
        CHECK(b.mixer.played(id, frames, rate) && frames >= held + 1023 && frames <= held + 1025);
        const auto peak = [&b] {
            float most = 0;
            for (size_t f = 512; f < 1024; f++)
                most = std::fmax(most, std::fabs(b.at(f, 0)));
            return most;
        };
        const float quarter = peak();
        b.mixer.params(p).setVolume(1.0f);
        b.mixer.update(p);
        b.run(1024);
        CHECK(quarter > 0.0f && std::fabs(peak() / quarter - 4.0f) < 0.05f);
        // Updates do not hold up a stop, however often they come.
        b.mixer.stop(p);
        for (int i = 0; i < 6; i++) {
            b.mixer.update(p);
            b.run(50);
        }
        CHECK(b.mixer.status(p) == ok::kSoundStopped);
    }
}

void testParams()
{
    Bench b;
    const Bytes loud = click(1, 48000, 48000, true);
    ok::SoundPlayer* p = b.mixer.create();
    b.start(p, loud);
    b.run(32);
    const float before = b.at(0, 0);
    b.mixer.params(p).setVolume(0.25f);
    b.run(320);
    CHECK(near(b.at(0, 0), before) || b.at(0, 0) > 0.9f * before);  // not before update()
    b.mixer.params(p).setPan(0, 1);
    b.mixer.update(p);
    b.run(320);
    const float quarter = b.at(288, 1);
    CHECK(near(b.at(288, 0), 0.0f) && quarter > 0.0f);
    // After a reset an update changes only what is set again; the next start has the defaults.
    b.mixer.reset(p);
    b.mixer.params(p).setVolume(1.0f);
    b.mixer.update(p);
    b.run(320);
    CHECK(near(b.at(288, 0), 0.0f) && near(b.at(288, 1), 4 * quarter));
    b.mixer.stop(p);
    b.run(300);
    b.start(p, loud);
    b.run(1);
    CHECK(near(b.at(0, 0), kHalf * kClick));

    // An octave up takes half the time; 16 kHz plays three times as long as 48 kHz.
    for (int half : {0, 1}) {
        Bench c;
        const Bytes slow = click(1, 16000, 1600);
        ok::SoundPlayer* q = c.mixer.create();
        if (half)
            c.mixer.params(q).setPitch(1200);
        c.start(q, slow);
        const size_t length = half ? 2400 : 4800;
        c.run(length - 8);
        CHECK(c.mixer.status(q) == ok::kSoundPlaying);
        c.run(20);
        CHECK(c.mixer.status(q) == ok::kSoundEnded);
    }
}

struct Slow {
    int64_t have = 0;
    int released = 0;
};

void testLoopAndLoading()
{
    Bench b;
    const Bytes looped = click(1, 48000, 1000, true, 320, 903);
    ok::SoundPlayer* p = b.mixer.create();
    const uint32_t id = b.start(p, looped);
    b.run(10000);
    int64_t frames = 0;
    uint32_t rate = 0;
    CHECK(b.mixer.played(id, frames, rate) && frames > 9990 && frames < 10010);
    for (size_t f = 1000; f < 5000; f++)
        CHECK(b.at(f, 0) == b.at(f + 583, 0));

    // A file that arrives slowly: silence meanwhile, then it goes on where it was.
    const Bytes big = click(1, 48000, 160000, true);
    Slow slow;
    ok::SoundSource s;
    s.data = big.data(), s.size = big.size(), s.user = &slow;
    s.loaded = [](void* u) { return static_cast<Slow*>(u)->have; };
    s.release = [](void* u) { static_cast<Slow*>(u)->released++; };
    ok::SoundPlayer* q = b.mixer.create();
    const uint32_t streamed = b.mixer.start(q, s);
    b.run(100);
    CHECK(b.mixer.status(q) == ok::kSoundPreparing);
    slow.have = 65536 + 100;
    b.run(130000);
    CHECK(b.mixer.played(streamed, frames, rate) && frames < 117000 && b.mixer.status(q) == ok::kSoundPlaying);
    slow.have = int64_t(big.size());
    b.run(2000);
    int64_t later = 0;
    CHECK(b.mixer.played(streamed, later, rate) && later > frames + 1990);
    b.mixer.destroy(q);
    b.run(300);
    CHECK(slow.released == 1);
    slow.have = -1;
    ok::SoundPlayer* r = b.mixer.create();
    b.mixer.start(r, s);
    b.run(1);
    CHECK(b.mixer.status(r) == ok::kSoundError);
    b.mixer.stop(r);
    CHECK(slow.released == 2);
}

void testEffect()
{
    const Bytes one = click(1, 48000, 64);
    for (int on : {0, 1}) {
        Bench b;
        b.mixer.setEffect(on != 0);
        ok::SoundPlayer* p = b.mixer.create();
        b.mixer.params(p).setEffect(1.0f);
        b.start(p, one);
        b.run(96000);
        double early = 0, late = 0, before = 0;
        for (size_t f = 100; f < 96000; f++)
            (f < 1880 ? before : f < 14400 ? early : f > 81600 ? late : before) += f < 14400 || f > 81600 ? std::fabs(b.at(f, 0)) : 0;
        CHECK(before == 0);
        CHECK(on ? early > 2 * late && late > 0 : early == 0 && late == 0);
    }
}

}  // namespace

std::vector<uint8_t> makeTestSound(uint32_t frames) { return click(2, 48000, frames, true); }

int runMixerTests()
{
    testPosition();
    testLife();
    testPausedUpdates();
    testStartAfter();
    testParams();
    testLoopAndLoading();
    testEffect();
    return g_failures;
}
