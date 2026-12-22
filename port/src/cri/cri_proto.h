// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Experimental clean-room CRI middleware replacement prototype (AFS2 / ADX / USM + SDL3 audio mixer).
// Built only when -DOPENKAMI_CRI_PROTOTYPE=ON (OFF by default; never alters the default game build).
//
#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

namespace ok::cri {

// ---- 1. AFS2 / AWB container parser --------------------------------------------------------------
struct Afs2Entry {
    uint16_t id = 0;
    uint64_t offset = 0;
    uint64_t size = 0;
};

struct Afs2Archive {
    uint8_t version = 0;
    uint8_t offsetSize = 4;
    uint8_t idSize = 2;
    uint16_t alignment = 32;
    uint16_t subkey = 0;
    std::vector<Afs2Entry> entries;

    bool parse(const uint8_t* data, size_t size);
};

// ---- 2. CRI ADX (4-bit ADPCM) decoder ------------------------------------------------------------
struct AdxHeader {
    uint16_t dataOffset = 0;
    uint8_t encoding = 0;    // 3 = standard ADX
    uint8_t blockSize = 18;  // bytes per channel block (32 samples)
    uint8_t sampleBits = 4;
    uint8_t channels = 0;
    uint32_t sampleRate = 0;
    uint32_t totalSamples = 0;
    uint16_t highpassFreq = 500;
    uint8_t version = 0;
    uint8_t flags = 0;
    bool hasLoop = false;
    uint32_t loopStartSample = 0;
    uint32_t loopEndSample = 0;
};

class AdxDecoder {
public:
    bool init(const uint8_t* data, size_t size);
    const AdxHeader& header() const { return m_hdr; }

    // Decodes up to maxFrames stereo/mono sample frames into interleaved PCM16.
    // Returns number of sample frames decoded (0 on EOF when !loop).
    size_t decode(int16_t* outInterleaved, size_t maxFrames, bool loop = false);
    void reset();

private:
    const uint8_t* m_data = nullptr;
    size_t m_size = 0;
    AdxHeader m_hdr{};
    int32_t m_coef1 = 0;  // fixed-point 4.12
    int32_t m_coef2 = 0;
    int32_t m_hist1[8] = {};
    int32_t m_hist2[8] = {};
    uint32_t m_curSample = 0;
    uint32_t m_curBlock = 0;
    int16_t m_blockPcm[8 * 32] = {};
    uint32_t m_blockPos = 32;

    bool decodeNextBlock();
};

// ---- 3. CRI USM (CRID / @SFV / @SFA) demuxer -----------------------------------------------------
enum class UsmChunkKind : uint8_t {
    Unknown = 0,
    Crid,
    Video,     // @SFV
    Audio,     // @SFA
    Subtitle,  // @SBT
};

enum class UsmPayloadType : uint8_t {
    StreamData = 0,
    Header = 1,
    SectionEnd = 2,
    Metadata = 3,
};

struct UsmChunk {
    UsmChunkKind kind = UsmChunkKind::Unknown;
    UsmPayloadType payloadType = UsmPayloadType::StreamData;
    uint32_t fourcc = 0;
    uint32_t frameTime = 0;
    uint32_t frameRate = 0;
    uint8_t channelNumber = 0;
    const uint8_t* payload = nullptr;
    size_t payloadSize = 0;
};

bool demuxUsm(const uint8_t* data, size_t size, const std::function<bool(const UsmChunk&)>& onChunk);

// ---- 4. Multi-voice stereo PCM16 mixer (feeds SDL_AudioStream or headless test buffer) -----------
struct MixerVoice {
    std::vector<int16_t> pcm;  // interleaved 1 or 2 channels
    uint8_t channels = 2;
    size_t cursor = 0;
    float volume = 1.0f;
    float pan = 0.0f;  // -1 left .. +1 right
    bool loop = false;
    bool active = false;
};

class CriAudioMixer {
public:
    static constexpr int kMaxVoices = 32;

    int playPcm(std::vector<int16_t> pcm, uint8_t channels, float volume = 1.0f, float pan = 0.0f, bool loop = false);
    void stopVoice(int handle);
    void stopAll();
    int activeVoiceCount() const;

    // Mixes `frames` stereo PCM16 frames into `outStereo` (2 * frames int16_t).
    void mixFrames(int16_t* outStereo, size_t frames);

    // Optional SDL3 audio device binding (returns false cleanly if audio device unavailable).
    bool openSdlAudio(int sampleRate = 48000);
    void pumpSdlAudio(size_t frames = 1024);
    void closeSdlAudio();
    ~CriAudioMixer();

private:
    MixerVoice m_voices[kMaxVoices];
    void* m_sdlStream = nullptr;  // SDL_AudioStream* (opaque in header to keep header SDL-free)
};

}  // namespace ok::cri
