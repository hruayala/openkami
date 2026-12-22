// SPDX-License-Identifier: GPL-3.0-or-later
// Clean-room CRI middleware replacement prototype (AFS2 / ADX / USM + SDL3 audio mixer).
// Off by default (-DOPENKAMI_CRI_PROTOTYPE=ON). Zero original game bytes or CRI SDK code.
#include "cri_proto.h"

#include <algorithm>
#include <cmath>
#include <cstring>

#include <SDL3/SDL.h>

namespace ok::cri {
namespace {

inline uint16_t readU16LE(const uint8_t* p) {
    return (uint16_t)(p[0] | ((uint16_t)p[1] << 8));
}
inline uint32_t readU32LE(const uint8_t* p) {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}
inline uint16_t readU16BE(const uint8_t* p) {
    return (uint16_t)(((uint16_t)p[0] << 8) | p[1]);
}
inline uint32_t readU32BE(const uint8_t* p) {
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
}
inline uint64_t alignUp(uint64_t v, uint64_t a) {
    return a ? ((v + a - 1) / a) * a : v;
}
inline int16_t clampS16(int32_t v) {
    if (v > 32767) return 32767;
    if (v < -32768) return -32768;
    return (int16_t)v;
}

}  // namespace

// ---- 1. AFS2 / AWB container parser --------------------------------------------------------------
bool Afs2Archive::parse(const uint8_t* data, size_t size) {
    entries.clear();
    if (!data || size < 16 || std::memcmp(data, "AFS2", 4) != 0)
        return false;
    version = data[4];
    offsetSize = data[5];
    idSize = data[6];
    if ((offsetSize != 2 && offsetSize != 4) || (idSize != 2 && idSize != 4))
        return false;
    uint32_t count = readU32LE(data + 8);
    alignment = readU16LE(data + 12);
    subkey = readU16LE(data + 14);
    if (alignment == 0)
        alignment = 1;

    size_t idsOff = 16;
    size_t offsOff = idsOff + (size_t)count * idSize;
    size_t endOff = offsOff + (size_t)(count + 1) * offsetSize;
    if (endOff > size)
        return false;

    auto readOff = [&](size_t idx) -> uint64_t {
        const uint8_t* p = data + offsOff + idx * offsetSize;
        return (offsetSize == 2) ? (uint64_t)readU16LE(p) : (uint64_t)readU32LE(p);
    };

    entries.reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t* idp = data + idsOff + (size_t)i * idSize;
        uint16_t id = (idSize == 2) ? readU16LE(idp) : (uint16_t)readU32LE(idp);
        uint64_t rawStart = readOff(i);
        uint64_t rawEnd = readOff(i + 1);
        uint64_t start = alignUp(rawStart, alignment);
        if (rawEnd < start || rawEnd > size)
            return false;
        entries.push_back({id, start, rawEnd - start});
    }
    return true;
}

// ---- 2. CRI ADX (4-bit ADPCM) decoder ------------------------------------------------------------
bool AdxDecoder::init(const uint8_t* data, size_t size) {
    m_data = nullptr;
    m_size = 0;
    m_hdr = {};
    if (!data || size < 24 || readU16BE(data) != 0x8000)
        return false;

    uint16_t copyrightOff = readU16BE(data + 2);
    if ((size_t)copyrightOff + 4 > size)
        return false;
    // Standard ADX header places "(c)CRI" right before dataOffset (at copyrightOff - 2)
    m_hdr.dataOffset = (uint16_t)(copyrightOff + 4);
    m_hdr.encoding = data[4];
    m_hdr.blockSize = data[5];
    m_hdr.sampleBits = data[6];
    m_hdr.channels = data[7];
    m_hdr.sampleRate = readU32BE(data + 8);
    m_hdr.totalSamples = readU32BE(data + 12);
    m_hdr.highpassFreq = readU16BE(data + 16);
    m_hdr.version = data[18];
    m_hdr.flags = data[19];

    if (m_hdr.encoding != 3 || m_hdr.blockSize != 18 || m_hdr.sampleBits != 4)
        return false;
    if (m_hdr.channels == 0 || m_hdr.channels > 8 || m_hdr.sampleRate == 0)
        return false;
    if (m_hdr.dataOffset > size)
        return false;

    // Optional v3 / v4 loop metadata (if header is large enough)
    if (m_hdr.version == 3 && m_hdr.dataOffset >= 40) {
        uint32_t loopEnabled = readU32BE(data + 24);
        if (loopEnabled != 0) {
            m_hdr.hasLoop = true;
            m_hdr.loopStartSample = readU32BE(data + 28);
            m_hdr.loopEndSample = readU32BE(data + 36);
        }
    } else if (m_hdr.version == 4 && m_hdr.dataOffset >= 52) {
        uint32_t loopEnabled = readU32BE(data + 36);
        if (loopEnabled != 0) {
            m_hdr.hasLoop = true;
            m_hdr.loopStartSample = readU32BE(data + 40);
            m_hdr.loopEndSample = readU32BE(data + 48);
        }
    }

    // Standard CRI ADX 2nd-order high-pass filter coefficients (4.12 fixed point)
    constexpr double kPi = 3.14159265358979323846;
    double a = std::sqrt(2.0) - std::cos(2.0 * kPi * (double)m_hdr.highpassFreq / (double)m_hdr.sampleRate);
    double b = std::sqrt(2.0) - 1.0;
    double c = (a - std::sqrt((a + b) * (a - b))) / b;
    m_coef1 = (int32_t)std::floor(c * 8192.0);
    m_coef2 = (int32_t)std::floor(-(c * c) * 4096.0);

    m_data = data;
    m_size = size;
    reset();
    return true;
}

void AdxDecoder::reset() {
    std::memset(m_hist1, 0, sizeof(m_hist1));
    std::memset(m_hist2, 0, sizeof(m_hist2));
    m_curSample = 0;
    m_curBlock = 0;
    m_blockPos = 32;
}

bool AdxDecoder::decodeNextBlock() {
    size_t frameBytes = (size_t)m_hdr.channels * m_hdr.blockSize;
    size_t off = (size_t)m_hdr.dataOffset + (size_t)m_curBlock * frameBytes;
    if (off + frameBytes > m_size)
        return false;

    for (uint8_t ch = 0; ch < m_hdr.channels; ++ch) {
        const uint8_t* blk = m_data + off + (size_t)ch * m_hdr.blockSize;
        int32_t scale = (int32_t)(readU16BE(blk) & 0x1FFF) + 1;
        int32_t s1 = m_hist1[ch];
        int32_t s2 = m_hist2[ch];
        for (int i = 0; i < 16; ++i) {
            uint8_t byte = blk[2 + i];
            for (int nib = 0; nib < 2; ++nib) {
                int32_t d = (nib == 0) ? (byte >> 4) : (byte & 0x0F);
                if (d >= 8)
                    d -= 16;
                int32_t pred = (m_coef1 * s1 + m_coef2 * s2) >> 12;
                int32_t sample = clampS16(d * scale + pred);
                s2 = s1;
                s1 = sample;
                m_blockPcm[(size_t)ch * 32 + (size_t)(i * 2 + nib)] = (int16_t)sample;
            }
        }
        m_hist1[ch] = s1;
        m_hist2[ch] = s2;
    }
    ++m_curBlock;
    m_blockPos = 0;
    return true;
}

size_t AdxDecoder::decode(int16_t* outInterleaved, size_t maxFrames, bool loop) {
    if (!m_data || !outInterleaved || maxFrames == 0)
        return 0;
    size_t written = 0;
    while (written < maxFrames) {
        if (m_curSample >= m_hdr.totalSamples) {
            if (!loop)
                break;
            reset();
        }
        if (m_blockPos >= 32) {
            if (!decodeNextBlock())
                break;
        }
        for (uint8_t ch = 0; ch < m_hdr.channels; ++ch)
            outInterleaved[written * m_hdr.channels + ch] = m_blockPcm[(size_t)ch * 32 + m_blockPos];
        ++m_blockPos;
        ++m_curSample;
        ++written;
    }
    return written;
}

// ---- 3. CRI USM (CRID / @SFV / @SFA) demuxer -----------------------------------------------------
bool demuxUsm(const uint8_t* data, size_t size, const std::function<bool(const UsmChunk&)>& onChunk) {
    if (!data || size < 32)
        return false;
    size_t pos = 0;
    bool sawAny = false;
    while (pos + 32 <= size) {
        uint32_t fourcc = readU32BE(data + pos);
        uint32_t chunkSize = readU32BE(data + pos + 4);
        size_t totalChunk = 8 + (size_t)chunkSize;
        if (chunkSize < 24 || pos + totalChunk > size)
            return false;

        UsmChunk ch{};
        ch.fourcc = fourcc;
        if (fourcc == 0x43524944u) ch.kind = UsmChunkKind::Crid;           // "CRID"
        else if (fourcc == 0x40534656u) ch.kind = UsmChunkKind::Video;     // "@SFV"
        else if (fourcc == 0x40534641u) ch.kind = UsmChunkKind::Audio;     // "@SFA"
        else if (fourcc == 0x40534254u) ch.kind = UsmChunkKind::Subtitle;  // "@SBT"
        else return false;

        uint16_t dataOffset = readU16BE(data + pos + 8);
        uint16_t dataPadding = readU16BE(data + pos + 10);
        ch.channelNumber = data[pos + 12];
        ch.payloadType = (UsmPayloadType)(data[pos + 15] & 0x03);
        ch.frameTime = readU32BE(data + pos + 16);
        ch.frameRate = readU32BE(data + pos + 20);

        size_t payStart = 8 + (size_t)dataOffset;
        if (payStart > totalChunk || (size_t)dataPadding > totalChunk - payStart)
            return false;
        ch.payload = data + pos + payStart;
        ch.payloadSize = totalChunk - payStart - dataPadding;

        sawAny = true;
        if (onChunk && !onChunk(ch))
            break;
        pos += totalChunk;
    }
    return sawAny && pos == size;
}

// ---- 4. Multi-voice stereo PCM16 mixer over SDL3 -------------------------------------------------
CriAudioMixer::~CriAudioMixer() {
    closeSdlAudio();
}

int CriAudioMixer::playPcm(std::vector<int16_t> pcm, uint8_t channels, float volume, float pan, bool loop) {
    if (pcm.empty() || (channels != 1 && channels != 2))
        return -1;
    for (int i = 0; i < kMaxVoices; ++i) {
        if (!m_voices[i].active) {
            m_voices[i].pcm = std::move(pcm);
            m_voices[i].channels = channels;
            m_voices[i].cursor = 0;
            m_voices[i].volume = std::clamp(volume, 0.0f, 2.0f);
            m_voices[i].pan = std::clamp(pan, -1.0f, 1.0f);
            m_voices[i].loop = loop;
            m_voices[i].active = true;
            return i;
        }
    }
    return -1;
}

void CriAudioMixer::stopVoice(int handle) {
    if (handle >= 0 && handle < kMaxVoices) {
        m_voices[handle].active = false;
        m_voices[handle].pcm.clear();
    }
}

void CriAudioMixer::stopAll() {
    for (int i = 0; i < kMaxVoices; ++i)
        stopVoice(i);
}

int CriAudioMixer::activeVoiceCount() const {
    int n = 0;
    for (int i = 0; i < kMaxVoices; ++i)
        if (m_voices[i].active) ++n;
    return n;
}

void CriAudioMixer::mixFrames(int16_t* outStereo, size_t frames) {
    std::vector<int32_t> acc(frames * 2, 0);
    for (int v = 0; v < kMaxVoices; ++v) {
        MixerVoice& vc = m_voices[v];
        if (!vc.active)
            continue;
        size_t totalFrames = vc.pcm.size() / vc.channels;
        if (totalFrames == 0) {
            vc.active = false;
            continue;
        }
        float gainL = vc.volume * std::min(1.0f, 1.0f - vc.pan);
        float gainR = vc.volume * std::min(1.0f, 1.0f + vc.pan);
        for (size_t f = 0; f < frames; ++f) {
            if (vc.cursor >= totalFrames) {
                if (vc.loop) {
                    vc.cursor = 0;
                } else {
                    vc.active = false;
                    break;
                }
            }
            int32_t l, r;
            if (vc.channels == 1) {
                l = r = vc.pcm[vc.cursor];
            } else {
                l = vc.pcm[vc.cursor * 2];
                r = vc.pcm[vc.cursor * 2 + 1];
            }
            acc[f * 2] += (int32_t)std::lround((float)l * gainL);
            acc[f * 2 + 1] += (int32_t)std::lround((float)r * gainR);
            ++vc.cursor;
        }
    }
    for (size_t i = 0; i < frames * 2; ++i)
        outStereo[i] = clampS16(acc[i]);
}

bool CriAudioMixer::openSdlAudio(int sampleRate) {
    closeSdlAudio();
    if (!SDL_WasInit(SDL_INIT_AUDIO)) {
        if (!SDL_InitSubSystem(SDL_INIT_AUDIO))
            return false;
    }
    SDL_AudioSpec spec{};
    spec.format = SDL_AUDIO_S16;
    spec.channels = 2;
    spec.freq = sampleRate;
    SDL_AudioStream* stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
    if (!stream)
        return false;
    SDL_ResumeAudioStreamDevice(stream);
    m_sdlStream = stream;
    return true;
}

void CriAudioMixer::pumpSdlAudio(size_t frames) {
    if (!m_sdlStream || frames == 0)
        return;
    std::vector<int16_t> buf(frames * 2);
    mixFrames(buf.data(), frames);
    SDL_PutAudioStreamData((SDL_AudioStream*)m_sdlStream, buf.data(), (int)(buf.size() * sizeof(int16_t)));
}

void CriAudioMixer::closeSdlAudio() {
    if (m_sdlStream) {
        SDL_DestroyAudioStream((SDL_AudioStream*)m_sdlStream);
        m_sdlStream = nullptr;
    }
}

}  // namespace ok::cri
