// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// OpenKami's sound mixer: plays ADX sounds with volume, pitch and position into one float stream. No threads, no
// device: sound.cpp owns those, so the tests can run the mixer alone.
//
// The rules (how a position becomes left and right, how long a stop fades, how pitch is resampled) were measured: the
// player's own copy of the original played made-up tones into a recorder.
#include <stddef.h>
#include <stdint.h>

#include "media/adx.h"

namespace ok {

enum SoundStatus { kSoundStopped = 0, kSoundPreparing = 1, kSoundPlaying = 2, kSoundEnded = 3, kSoundError = 4 };
enum { kMaxOutputs = 8, kMaxVoices = 160, kMaxSpeakers = 8, kRampFrames = 256 };

// The bytes of one sound. Shared by the voices that play it; `loaded` grows while a file is still being read.
struct SoundSource {
    const uint8_t* data = nullptr;
    uint64_t size = 0;
    // How many bytes are there, or a negative number after a read error. Null: everything is there.
    int64_t (*loaded)(void* user) = nullptr;
    void (*release)(void* user) = nullptr;  // called once, when no voice uses the source any more
    void* user = nullptr;
    uint32_t startWith = 65536;  // bytes to wait for before it starts
    uint32_t loopFrames = 0;     // not 0: plays this many frames from the start again and again
    uint32_t startAfter = 0;     // output frames from start() to the first sample, also while paused
};

// What the caller sets; a voice takes it over when it starts and at update().
struct SoundParams {
    enum { kVolume = 1, kPitch = 2, kPan = 4, kLevels = 8, kEffect = 16 };
    uint32_t set = 0;  // which of the values below were set
    float volume = 1.0f;
    float cents = 0.0f;
    float pan[kAdxMaxChannels] = {};  // -1 left, 0 middle, 1 right. Not set: mono in the middle, stereo as it is
    float level[kAdxMaxChannels][kMaxSpeakers] = {};  // channel to speaker; set, it replaces `pan`
    float effect = 0.0f;  // how much goes to the effect

    void setVolume(float v) { volume = v, set |= kVolume; }
    void setPitch(float v) { cents = v, set |= kPitch; }
    void setEffect(float v) { effect = v, set |= kEffect; }
    void setPan(int channel, float v)
    {
        set |= kPan;
        if (channel >= 0 && channel < kAdxMaxChannels)
            pan[channel] = v;
    }
    void setLevel(int channel, int speaker, float v)
    {
        set |= kLevels;
        if (channel >= 0 && channel < kAdxMaxChannels && speaker >= 0 && speaker < kMaxSpeakers)
            level[channel][speaker] = v;
    }
};

// The echo the game uses in caves: predelay, four all-pass filters that spread a click out, and
// eight delay lines that feed each other.
class Reverb {
public:
    Reverb() = default;
    ~Reverb();
    Reverb(const Reverb&) = delete;
    Reverb& operator=(const Reverb&) = delete;
    bool init(int rate);
    void clear();
    void process(const float* in, float* left, float* right, size_t frames);  // adds to left and right
private:
    enum { kLines = 8, kDiffusers = 4 };
    float* m_memory = nullptr;
    size_t m_memoryFrames = 0;
    float* m_line[kLines] = {};
    uint32_t m_length[kLines] = {}, m_at[kLines] = {};
    float m_gain[kLines] = {}, m_damp[kLines] = {}, m_low[kLines] = {};
    float* m_diffuser[kDiffusers] = {};
    uint32_t m_diffuserLength[kDiffusers] = {}, m_diffuserAt[kDiffusers] = {};
    float* m_pre = nullptr;
    uint32_t m_preLength = 0, m_preAt = 0;
    float m_highpass = 0, m_hpState[2] = {};
};

struct SoundPlayer;

class Mixer {
public:
    Mixer() = default;
    ~Mixer();
    Mixer(const Mixer&) = delete;
    Mixer& operator=(const Mixer&) = delete;
    // outputs: 1, 2, 4, 6 or 8, in the order front left, front right, centre, low, back left/right, side left/right.
    bool init(int rate, int outputs);
    void setKey(const AdxKey& key) { m_key = key; }

    SoundPlayer* create();
    void destroy(SoundPlayer* player);  // sounds from files fade out, sounds in memory end at once
    SoundParams& params(SoundPlayer* player);
    void update(SoundPlayer* player);  // the sounds that already play take the parameters over
    void reset(SoundPlayer* player);   // parameters back to their defaults, for the next start
    // Takes the source over (release is called even if this fails). Returns the number of the playback, 0 for none.
    uint32_t start(SoundPlayer* player, const SoundSource& source);
    void stop(SoundPlayer* player);
    void pause(SoundPlayer* player, bool paused);
    int status(const SoundPlayer* player) const;

    // Samples of the file played so far; a loop goes on counting. False once the playback is gone.
    bool played(uint32_t playback, int64_t& frames, uint32_t& rate) const;
    const AdxInfo* info(uint32_t playback) const;

    void setEffect(bool on);
    void mix(float* out, size_t frames);
    int rate() const { return m_rate; }
    int outputs() const { return m_outputs; }

private:
    struct Voice;
    Voice* find(uint32_t playback) const;
    void apply(Voice& voice, const SoundParams& params, bool now);
    void ramp(Voice& voice);
    bool prepare(Voice& voice);
    bool nextFrame(Voice& voice);
    void mixVoice(Voice& voice, float* out, float* effect, size_t frames);
    void freeVoice(Voice& voice);

    int m_rate = 48000, m_outputs = 2;
    AdxKey m_key;
    Voice* m_voices = nullptr;
    SoundPlayer* m_players = nullptr;
    uint32_t m_nextPlayback = 0;
    Reverb m_reverb;
    bool m_effect = false;
};

}  // namespace ok
