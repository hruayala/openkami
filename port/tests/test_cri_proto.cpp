// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for the off-by-default open CRI middleware replacement prototype (AFS2 / ADX / USM / SDL mixer).
#include "cri/cri_proto.h"

#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

namespace {

int g_fail = 0;
#define CHECK(cond, msg) do { \
    if (!(cond)) { std::fprintf(stderr, "FAIL: %s (line %d)\n", msg, __LINE__); ++g_fail; } \
} while (0)

void pushU16LE(std::vector<uint8_t>& v, uint16_t x) {
    v.push_back((uint8_t)(x & 0xFF));
    v.push_back((uint8_t)(x >> 8));
}
void pushU32LE(std::vector<uint8_t>& v, uint32_t x) {
    v.push_back((uint8_t)(x & 0xFF));
    v.push_back((uint8_t)((x >> 8) & 0xFF));
    v.push_back((uint8_t)((x >> 16) & 0xFF));
    v.push_back((uint8_t)((x >> 24) & 0xFF));
}
void pushU16BE(std::vector<uint8_t>& v, uint16_t x) {
    v.push_back((uint8_t)(x >> 8));
    v.push_back((uint8_t)(x & 0xFF));
}
void pushU32BE(std::vector<uint8_t>& v, uint32_t x) {
    v.push_back((uint8_t)((x >> 24) & 0xFF));
    v.push_back((uint8_t)((x >> 16) & 0xFF));
    v.push_back((uint8_t)((x >> 8) & 0xFF));
    v.push_back((uint8_t)(x & 0xFF));
}

void testAfs2() {
    // Build synthetic 2-entry AFS2 archive aligned to 32 bytes
    std::vector<uint8_t> buf;
    buf.insert(buf.end(), {'A', 'F', 'S', '2'});
    buf.push_back(2);  // version
    buf.push_back(4);  // offsetSize = 4
    buf.push_back(2);  // idSize = 2
    buf.push_back(0);
    pushU32LE(buf, 2);   // count = 2
    pushU16LE(buf, 32);  // alignment = 32
    pushU16LE(buf, 0);   // subkey
    // IDs
    pushU16LE(buf, 10);
    pushU16LE(buf, 25);
    // Offsets: entry 0 raw=32..50 (size 18), entry 1 raw=50 -> aligned 64..80 (size 16)
    pushU32LE(buf, 32);
    pushU32LE(buf, 50);
    pushU32LE(buf, 80);
    buf.resize(80, 0xAA);

    ok::cri::Afs2Archive arc;
    CHECK(arc.parse(buf.data(), buf.size()), "AFS2 parse valid");
    CHECK(arc.entries.size() == 2, "AFS2 entry count");
    CHECK(arc.entries[0].id == 10 && arc.entries[0].offset == 32 && arc.entries[0].size == 18, "AFS2 entry 0");
    CHECK(arc.entries[1].id == 25 && arc.entries[1].offset == 64 && arc.entries[1].size == 16, "AFS2 entry 1 aligned");

    buf[0] = 'X';
    CHECK(!arc.parse(buf.data(), buf.size()), "AFS2 rejects bad magic");
}

void testAdx() {
    // Build synthetic 1-channel, 48000 Hz, 32-sample ADX stream with one 18-byte ADPCM frame
    std::vector<uint8_t> adx;
    pushU16BE(adx, 0x8000);  // magic
    pushU16BE(adx, 28);      // copyright offset -> dataOffset = 32
    adx.push_back(3);        // encoding = standard ADX
    adx.push_back(18);       // blockSize = 18
    adx.push_back(4);        // sampleBits = 4
    adx.push_back(1);        // channels = 1
    pushU32BE(adx, 48000);   // sampleRate
    pushU32BE(adx, 32);      // totalSamples
    pushU16BE(adx, 500);     // highpassFreq
    adx.push_back(3);        // version = 3
    adx.push_back(0);        // flags
    adx.resize(26, 0);
    adx.insert(adx.end(), {'(', 'c', ')', 'C', 'R', 'I'});  // bytes 26..31 -> data starts at 32

    // Frame: scale = 100 (stored as 99), first nibble = +1, rest 0 -> impulse response of high-pass filter!
    pushU16BE(adx, 99);
    adx.push_back(0x10);  // nibble 0 = +1, nibble 1 = 0
    for (int i = 1; i < 16; ++i)
        adx.push_back(0x00);

    ok::cri::AdxDecoder dec;
    CHECK(dec.init(adx.data(), adx.size()), "ADX init valid");
    CHECK(dec.header().channels == 1 && dec.header().sampleRate == 48000 && dec.header().totalSamples == 32, "ADX header fields");

    int16_t pcm[32] = {};
    size_t got = dec.decode(pcm, 32, false);
    CHECK(got == 32, "ADX decoded 32 samples");
    CHECK(pcm[0] == 100, "ADX impulse sample 0 == +1 * (99 + 1)");
    CHECK(pcm[1] > 100 && pcm[2] > pcm[1], "ADX 2nd-order filter rises cleanly from impulse");
    CHECK(dec.decode(pcm, 32, false) == 0, "ADX EOF returns 0 when loop=false");
    CHECK(dec.decode(pcm, 16, true) == 16 && pcm[0] == 100, "ADX loops cleanly when loop=true");
}

void testUsm() {
    auto makeChunk = [](uint32_t fourcc, uint8_t ch, uint8_t payType, const char* body, uint16_t pad) {
        size_t blen = std::strlen(body);
        std::vector<uint8_t> c;
        pushU32BE(c, fourcc);
        pushU32BE(c, (uint32_t)(24 + blen + pad));  // chunkSize excludes 8-byte fourcc+size
        pushU16BE(c, 24);                           // dataOffset = 24 (header is 32 bytes total)
        pushU16BE(c, pad);
        c.push_back(ch);
        c.push_back(0);
        c.push_back(0);
        c.push_back(payType);
        pushU32BE(c, 100);   // frameTime
        pushU32BE(c, 2997);  // frameRate
        pushU32BE(c, 0);
        pushU32BE(c, 0);
        c.insert(c.end(), body, body + blen);
        c.insert(c.end(), pad, 0);
        return c;
    };

    std::vector<uint8_t> usm;
    auto c1 = makeChunk(0x43524944u, 0, 1, "HEADER", 2);
    auto c2 = makeChunk(0x40534656u, 0, 0, "VIDEOFRAME", 6);
    auto c3 = makeChunk(0x40534641u, 1, 0, "AUDIOFRAME", 6);
    usm.insert(usm.end(), c1.begin(), c1.end());
    usm.insert(usm.end(), c2.begin(), c2.end());
    usm.insert(usm.end(), c3.begin(), c3.end());

    int nCrid = 0, nVid = 0, nAud = 0;
    bool ok = ok::cri::demuxUsm(usm.data(), usm.size(), [&](const ok::cri::UsmChunk& ch) {
        if (ch.kind == ok::cri::UsmChunkKind::Crid) {
            ++nCrid;
            CHECK(ch.payloadSize == 6 && std::memcmp(ch.payload, "HEADER", 6) == 0, "USM CRID payload");
        } else if (ch.kind == ok::cri::UsmChunkKind::Video) {
            ++nVid;
            CHECK(ch.payloadSize == 10 && std::memcmp(ch.payload, "VIDEOFRAME", 10) == 0, "USM @SFV payload");
        } else if (ch.kind == ok::cri::UsmChunkKind::Audio) {
            ++nAud;
            CHECK(ch.channelNumber == 1 && ch.payloadSize == 10 && std::memcmp(ch.payload, "AUDIOFRAME", 10) == 0, "USM @SFA payload");
        }
        return true;
    });
    CHECK(ok && nCrid == 1 && nVid == 1 && nAud == 1, "USM demuxed all 3 chunks");
}

void testMixer() {
    ok::cri::CriAudioMixer mx;
    std::vector<int16_t> v1 = {1000, 1000, 1000, 1000};        // 4 mono frames
    std::vector<int16_t> v2 = {2000, -2000, 2000, -2000};      // 2 stereo frames
    int h1 = mx.playPcm(v1, 1, 1.0f, -1.0f, false);  // hard left: L=1000, R=0
    int h2 = mx.playPcm(v2, 2, 0.5f, 0.0f, false);   // center 0.5: L=1000, R=-1000
    CHECK(h1 >= 0 && h2 >= 0 && mx.activeVoiceCount() == 2, "mixer 2 active voices");

    int16_t out[8] = {};
    mx.mixFrames(out, 4);
    // Frames 0..1: L=1000+1000=2000, R=0-1000=-1000
    CHECK(out[0] == 2000 && out[1] == -1000, "mixer frame 0");
    CHECK(out[2] == 2000 && out[3] == -1000, "mixer frame 1");
    // Frames 2..3: v2 finished, only v1 left: L=1000, R=0
    CHECK(out[4] == 1000 && out[5] == 0, "mixer frame 2");
    CHECK(out[6] == 1000 && out[7] == 0, "mixer frame 3");
    mx.mixFrames(out, 1);
    CHECK(mx.activeVoiceCount() == 0 && out[0] == 0 && out[1] == 0, "mixer voices finish cleanly");
}

}  // namespace

int main() {
    testAfs2();
    testAdx();
    testUsm();
    testMixer();
    if (g_fail == 0) {
        std::printf("CRI PROTOTYPE: ok (AFS2, ADX, USM, SDL mixer)\n");
        return 0;
    }
    std::fprintf(stderr, "CRI PROTOTYPE: %d failures\n", g_fail);
    return 1;
}
