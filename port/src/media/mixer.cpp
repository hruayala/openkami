// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/mixer.h"

#include "media/memory.h"

#include <math.h>
#include <stdlib.h>
#include <string.h>

namespace ok {
namespace {

const float kPi = 3.14159265f;
const float kHalfPower = 0.70710678f;
enum { kChunk = 256 };  // frames mixed at a time

// A position beyond the ends folds back: 1.5 sounds like 0.5.
void panGains(float x, float& left, float& right)
{
    x = fmodf(x, 4.0f);
    if (x > 2.0f)
        x -= 4.0f;
    if (x < -2.0f)
        x += 4.0f;
    if (x > 1.0f)
        x = 2.0f - x;
    if (x < -1.0f)
        x = -2.0f - x;
    const float angle = (x + 1.0f) * kPi * 0.25f;
    left = cosf(angle);
    right = sinf(angle);
}

}  // namespace

// ---- the effect -----------------------------------------------------------------------------------------------------

Reverb::~Reverb()
{
    free(m_memory);
}

bool Reverb::init(int rate)
{
    // Prime lengths at 48 kHz. The first echo comes after the predelay and the shortest line, 39 ms in all.
    static const int kLength[kLines] = {1103, 1361, 1627, 1949, 2287, 2657, 3067, 3511};
    const int kPredelay = 1887 - 1103;
    const float kSecondsLow = 8.0f;  // time to fall by 60 dB, deep sounds
    const float kDampHz = 7500.0f;   // each pass through a line takes away treble above this
    const double scale = rate / 48000.0;
    size_t total = 0;
    for (int i = 0; i < kLines; i++) {
        m_length[i] = uint32_t(kLength[i] * scale);
        total += m_length[i];
    }
    static const int kDiffuserLength[kDiffusers] = {113, 277, 467, 719};
    for (int i = 0; i < kDiffusers; i++) {
        m_diffuserLength[i] = uint32_t(kDiffuserLength[i] * scale);
        total += m_diffuserLength[i];
    }
    m_preLength = uint32_t(kPredelay * scale);
    total += m_preLength;
    free(m_memory);
    m_memory = static_cast<float*>(calloc(total, sizeof(float)));
    if (!m_memory)
        return false;
    m_memoryFrames = total;
    float* at = m_memory;
    for (int i = 0; i < kLines; i++) {
        m_line[i] = at;
        at += m_length[i];
        const float seconds = m_length[i] / float(rate);
        m_gain[i] = powf(10.0f, -3.0f * seconds / kSecondsLow);
        // The same loss per second in every line: a longer line gets a lower limit.
        m_damp[i] = 1.0f - expf(-2.0f * kPi * kDampHz / rate);
    }
    for (int i = 0; i < kDiffusers; i++) {
        m_diffuser[i] = at;
        at += m_diffuserLength[i];
    }
    m_pre = at;
    m_highpass = 1.0f - expf(-2.0f * kPi * 200.0f / rate);
    clear();
    return true;
}

void Reverb::clear()
{
    if (m_memory)
        memset(m_memory, 0, m_memoryFrames * sizeof(float));
    memset(m_at, 0, sizeof(m_at));
    memset(m_diffuserAt, 0, sizeof(m_diffuserAt));
    memset(m_low, 0, sizeof(m_low));
    memset(m_hpState, 0, sizeof(m_hpState));
    m_preAt = 0;
}

void Reverb::process(const float* in, float* left, float* right, size_t frames)
{
    if (!m_memory)
        return;
    const float kLevel = 0.044f, kSpread = 0.62f;
    const float kWide = 0.97f, kSame = 0.22f;  // the two sides are nearly mirror images of each other
    for (size_t f = 0; f < frames; f++) {
        float x = m_pre[m_preAt];
        // The tiny constant keeps the tail from ending in denormal numbers, which are slow.
        m_pre[m_preAt] = in[f] + 1e-18f;
        if (++m_preAt == m_preLength)
            m_preAt = 0;
        for (int i = 0; i < kDiffusers; i++) {
            float& cell = m_diffuser[i][m_diffuserAt[i]];
            const float old = cell;
            cell = x + kSpread * old;
            x = old - kSpread * cell;
            if (++m_diffuserAt[i] == m_diffuserLength[i])
                m_diffuserAt[i] = 0;
        }
        float v[kLines], sum = 0;
        for (int i = 0; i < kLines; i++) {
            const float s = m_line[i][m_at[i]];
            m_low[i] += m_damp[i] * (s - m_low[i]);
            v[i] = m_low[i] * m_gain[i];
            sum += v[i];
        }
        sum *= 2.0f / int(kLines);  // a Householder matrix: every line feeds every line, no energy is added
        const float wide = v[0] - v[1] + v[2] - v[3] + v[4] - v[5] + v[6] - v[7];
        const float same = v[0] + v[1] - v[2] - v[3] + v[4] + v[5] - v[6] - v[7];
        for (int i = 0; i < kLines; i++) {
            m_line[i][m_at[i]] = v[i] - sum + (i & 1 ? -x : x);
            if (++m_at[i] == m_length[i])
                m_at[i] = 0;
        }
        const float l = kLevel * (kWide * wide + kSame * same), r = kLevel * (-kWide * wide + kSame * same);
        m_hpState[0] += m_highpass * (l - m_hpState[0]);
        m_hpState[1] += m_highpass * (r - m_hpState[1]);
        left[f] += l - m_hpState[0];
        right[f] += r - m_hpState[1];
    }
}

// ---- players and voices ---------------------------------------------------------------------------------------------

struct SoundPlayer {
    SoundParams params;
    bool paused = false;
    SoundPlayer* next = nullptr;
};

struct Mixer::Voice {
    SoundPlayer* player = nullptr;  // null once the player is destroyed: the voice only fades out
    uint32_t playback = 0;          // 0: free
    SoundSource source;
    AdxDecoder decoder;
    SoundParams params;
    int status = kSoundStopped;
    bool stopping = false, paused = false;
    double step = 1.0;   // frames of the file per output frame
    double phase = 0.0;  // between `last` and `next`
    float last[kAdxMaxChannels] = {}, next[kAdxMaxChannels] = {};
    int64_t taken = 0;   // frames handed out by the decoder
    bool ended = false;  // the decoder has no more; `next` is silence
    float block[kAdxMaxChannels * kAdxBlockFrames];
    size_t blockAt = 0, blockFrames = 0;
    // Gains move in a straight line over kRampFrames.
    float gain[kAdxMaxChannels][kMaxOutputs] = {}, target[kAdxMaxChannels][kMaxOutputs] = {};
    float effect = 0, effectTarget = 0;
    int rampLeft = 0;
    uint32_t wait = 0;  // output frames until it may start
};

Mixer::~Mixer()
{
    if (m_voices)
        for (int i = 0; i < kMaxVoices; i++)
            freeVoice(m_voices[i]);
    free(m_voices);
    while (m_players) {
        SoundPlayer* next = m_players->next;
        drop(m_players);
        m_players = next;
    }
}

bool Mixer::init(int rate, int outputs)
{
    if (rate < 8000 || rate > 384000 || !(outputs == 1 || outputs == 2 || outputs == 4 || outputs == 6 || outputs == 8))
        return false;
    m_rate = rate;
    m_outputs = outputs;
    if (!m_voices) {
        m_voices = static_cast<Voice*>(malloc(kMaxVoices * sizeof(Voice)));
        for (int i = 0; m_voices && i < kMaxVoices; i++)
            new (&m_voices[i]) Voice;
    }
    return m_voices != nullptr && m_reverb.init(rate);
}

SoundPlayer* Mixer::create()
{
    SoundPlayer* p = make<SoundPlayer>();
    if (p) {
        p->next = m_players;
        m_players = p;
    }
    return p;
}

void Mixer::destroy(SoundPlayer* player)
{
    if (!player)
        return;
    stop(player);
    for (int i = 0; i < kMaxVoices; i++) {
        Voice& v = m_voices[i];
        if (!v.playback || v.player != player)
            continue;
        if (v.source.release)
            v.player = nullptr;
        else
            freeVoice(v);  // the caller's own memory, which may be gone in a moment
    }
    for (SoundPlayer** p = &m_players; *p; p = &(*p)->next)
        if (*p == player) {
            *p = player->next;
            drop(player);
            return;
        }
}

SoundParams& Mixer::params(SoundPlayer* player)
{
    return player->params;
}

void Mixer::reset(SoundPlayer* player)
{
    player->params = SoundParams();
}

void Mixer::apply(Voice& v, const SoundParams& params, bool now)
{
    // Only what was set since the last reset; the rest stays as the voice has it.
    const uint32_t set = params.set;
    if (set & SoundParams::kVolume)
        v.params.volume = params.volume;
    if (set & SoundParams::kPitch)
        v.params.cents = params.cents;
    if (set & SoundParams::kEffect)
        v.params.effect = params.effect;
    if (set & SoundParams::kPan)
        memcpy(v.params.pan, params.pan, sizeof(params.pan));
    if (set & SoundParams::kLevels)
        memcpy(v.params.level, params.level, sizeof(params.level));
    v.params.set |= set;
    if (v.status == kSoundPreparing)
        return;  // the channels are not known yet; prepare() calls again
    const AdxInfo& in = v.decoder.info();
    v.step = in.sampleRate * pow(2.0, v.params.cents / 1200.0) / m_rate;
    // The game sends the volume every frame, also to a paused sound. Another ramp would move that sound on, unheard;
    // pause() sets the gains when the sound goes on.
    if (!now && (v.paused || v.stopping))
        return;
    ramp(v);
    if (now) {
        memcpy(v.gain, v.target, sizeof(v.gain));
        v.effect = v.effectTarget;
        v.rampLeft = 0;
    }
}

// Sets the gains the voice moves to.
void Mixer::ramp(Voice& v)
{
    const SoundParams& p = v.params;
    const uint32_t channels = v.decoder.info().channels;
    memset(v.target, 0, sizeof(v.target));
    v.rampLeft = kRampFrames;
    v.effectTarget = 0;
    if (v.stopping || v.paused)
        return;
    const int right = m_outputs > 1 ? 1 : 0;
    // Where the two rear channels go: the side speakers of a set of eight, the rear ones of four or six, else forward.
    const int rear = m_outputs == 8 ? 6 : m_outputs == 6 ? 4 : m_outputs == 4 ? 2 : 0;
    for (uint32_t c = 0; c < channels; c++) {
        float* out = v.target[c];
        if (p.set & SoundParams::kLevels) {
            for (int s = 0; s < kMaxSpeakers; s++) {
                const float level = p.level[c][s] * p.volume;
                if (s < 2)
                    out[s ? right : 0] += level;
                else if (s >= 4 && s < 6)
                    out[rear ? rear + s - 4 : (s & 1 ? right : 0)] += rear ? level : level * kHalfPower;
            }
        } else if ((p.set & SoundParams::kPan) || channels == 1) {
            float l, r;
            panGains(p.pan[c], l, r);
            out[0] += l * p.volume;
            out[right] += r * p.volume;
        } else {
            out[c & 1 ? right : 0] += p.volume;
        }
    }
    v.effectTarget = p.effect;
}

uint32_t Mixer::start(SoundPlayer* player, const SoundSource& source)
{
    Voice* v = nullptr;
    for (int i = 0; i < kMaxVoices && !v; i++)
        if (!m_voices[i].playback)
            v = &m_voices[i];
    if (!v || !player || !source.data) {
        if (source.release)
            source.release(source.user);
        return 0;
    }
    if (++m_nextPlayback == 0)
        m_nextPlayback = 1;
    // The last sound's end report goes away with the new start.
    for (int i = 0; i < kMaxVoices; i++)
        if (m_voices[i].player == player && (m_voices[i].status == kSoundEnded || m_voices[i].status == kSoundError))
            freeVoice(m_voices[i]);
    *v = Voice();
    v->player = player;
    v->playback = m_nextPlayback;
    v->source = source;
    v->status = kSoundPreparing;
    v->params = player->params;
    v->paused = player->paused;
    v->wait = source.startAfter;
    return v->playback;
}

void Mixer::freeVoice(Voice& v)
{
    if (v.playback && v.source.release)
        v.source.release(v.source.user);
    v.playback = 0;
    v.player = nullptr;
    v.status = kSoundStopped;
}

void Mixer::stop(SoundPlayer* player)
{
    for (int i = 0; i < kMaxVoices; i++) {
        Voice& v = m_voices[i];
        if (!v.playback || v.player != player || v.stopping)
            continue;
        if (v.status != kSoundPlaying) {
            freeVoice(v);
            continue;
        }
        v.stopping = true;
        ramp(v);
    }
}

void Mixer::pause(SoundPlayer* player, bool paused)
{
    if (player->paused == paused)
        return;
    player->paused = paused;
    for (int i = 0; i < kMaxVoices; i++) {
        Voice& v = m_voices[i];
        if (!v.playback || v.player != player)
            continue;
        v.paused = paused;
        if (v.status == kSoundPlaying)
            ramp(v);
    }
}

void Mixer::update(SoundPlayer* player)
{
    for (int i = 0; i < kMaxVoices; i++)
        if (m_voices[i].playback && m_voices[i].player == player)
            apply(m_voices[i], player->params, false);
}

int Mixer::status(const SoundPlayer* player) const
{
    int result = kSoundStopped;
    uint32_t newest = 0;
    for (int i = 0; i < kMaxVoices; i++) {
        const Voice& v = m_voices[i];
        if (v.playback && v.player == player && v.playback > newest) {
            newest = v.playback;
            result = v.status;
        }
    }
    return result;
}

Mixer::Voice* Mixer::find(uint32_t playback) const
{
    if (playback)
        for (int i = 0; i < kMaxVoices; i++)
            if (m_voices[i].playback == playback)
                return &m_voices[i];
    return nullptr;
}

bool Mixer::played(uint32_t playback, int64_t& frames, uint32_t& rate) const
{
    const Voice* v = find(playback);
    if (!v || v->status != kSoundPlaying)
        return false;
    frames = v->taken;
    rate = v->decoder.info().sampleRate;
    return true;
}

const AdxInfo* Mixer::info(uint32_t playback) const
{
    const Voice* v = find(playback);
    return v && v->status == kSoundPlaying ? &v->decoder.info() : nullptr;
}

void Mixer::setEffect(bool on)
{
    if (on && !m_effect)
        m_reverb.clear();
    m_effect = on;
}

// Opens the sound as soon as its header and first block are there.
bool Mixer::prepare(Voice& v)
{
    int64_t have = v.source.loaded ? v.source.loaded(v.source.user) : int64_t(v.source.size);
    if (have < 0) {
        v.status = kSoundError;
        return false;
    }
    // A header is far smaller than this. Waiting for a little more keeps a slow disk from interrupting the sound.
    const int64_t enough = v.source.size < v.source.startWith ? int64_t(v.source.size) : int64_t(v.source.startWith);
    if (have < enough)
        return false;
    if (v.decoder.openMemory(v.source.data, size_t(v.source.size), m_key, v.source.loopFrames) != AdxResult::Ok) {
        v.status = kSoundError;
        return false;
    }
    v.status = kSoundPlaying;
    apply(v, v.params, true);
    nextFrame(v);  // twice: the first two frames, to go from one to the other
    nextFrame(v);
    return true;
}

// Moves one frame of the file on. False: the bytes are not there yet.
bool Mixer::nextFrame(Voice& v)
{
    const uint32_t channels = v.decoder.info().channels;
    if (v.blockAt == v.blockFrames && !v.ended) {
        if (v.source.loaded) {
            const AdxInfo& in = v.decoder.info();
            const int64_t have = v.source.loaded(v.source.user);
            uint64_t need = in.dataOffset + (uint64_t(v.decoder.position()) / kAdxBlockFrames + 3) * kAdxBlockBytes * channels;
            if (need > v.source.size)
                need = v.source.size;
            if (have >= 0 && uint64_t(have) < need)
                return false;
            if (have < 0)
                v.ended = true;
        }
        v.blockAt = 0;
        v.blockFrames = v.ended ? 0 : v.decoder.decode(v.block, kAdxBlockFrames, true);
        if (!v.blockFrames)
            v.ended = true;
    }
    memcpy(v.last, v.next, sizeof(v.last));
    if (v.blockAt < v.blockFrames) {
        memcpy(v.next, v.block + v.blockAt * channels, channels * sizeof(float));
        v.blockAt++;
        v.taken++;
    } else {
        memset(v.next, 0, sizeof(v.next));
    }
    return true;
}

void Mixer::mixVoice(Voice& v, float* out, float* effect, size_t frames)
{
    if (v.status == kSoundPreparing) {
        if (v.wait) {
            v.wait -= frames < v.wait ? uint32_t(frames) : v.wait;
            return;
        }
        if (!prepare(v))
            return;
    }
    if (v.status != kSoundPlaying)
        return;
    const int channels = int(v.decoder.info().channels);
    for (size_t f = 0; f < frames; f++) {
        if (v.rampLeft > 0) {
            const float part = 1.0f / v.rampLeft--;
            for (int c = 0; c < channels; c++)
                for (int o = 0; o < m_outputs; o++)
                    v.gain[c][o] += (v.target[c][o] - v.gain[c][o]) * part;
            v.effect += (v.effectTarget - v.effect) * part;
        } else if (v.stopping) {
            freeVoice(v);
            return;
        } else if (v.paused) {
            return;
        }
        while (v.phase >= 1.0) {
            const bool silent = v.ended && v.blockAt == v.blockFrames;
            if (!nextFrame(v))
                return;  // wait for the file: silence, and the sound goes on where it was
            v.phase -= 1.0;
            if (silent) {  // the last frame has been played
                v.status = kSoundEnded;
                return;
            }
        }
        const float t = float(v.phase);
        float to[kMaxOutputs] = {};
        for (int c = 0; c < channels; c++) {
            const float s = v.last[c] + (v.next[c] - v.last[c]) * t;
            for (int o = 0; o < m_outputs; o++)
                to[o] += s * v.gain[c][o];
        }
        float sum = 0;
        for (int o = 0; o < m_outputs; o++) {
            out[f * m_outputs + o] += to[o];
            sum += to[o];
        }
        effect[f] += sum * v.effect;
        v.phase += v.step;
    }
}

void Mixer::mix(float* out, size_t frames)
{
    memset(out, 0, frames * m_outputs * sizeof(float));
    while (frames) {
        const size_t n = frames < kChunk ? frames : kChunk;
        float effect[kChunk] = {}, left[kChunk] = {}, right[kChunk] = {};
        for (int i = 0; i < kMaxVoices; i++)
            if (m_voices[i].playback)
                mixVoice(m_voices[i], out, effect, n);
        if (m_effect) {
            m_reverb.process(effect, left, right, n);
            const int r = m_outputs > 1 ? 1 : 0;
            for (size_t f = 0; f < n; f++) {
                out[f * m_outputs] += left[f];
                out[f * m_outputs + r] += right[f];
            }
        }
        out += n * m_outputs;
        frames -= n;
    }
}

}  // namespace ok
