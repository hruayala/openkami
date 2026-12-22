// SPDX-License-Identifier: GPL-3.0-or-later
// COM and audio on Linux (roadmap L2): the ole32 imports and the WASAPI objects the audio middleware drives, over
// an SDL audio stream.
//
// The middleware (main.dll's CriNcvWasapi layer) uses a small, polled part of WASAPI: CoCreateInstance of the
// MMDeviceEnumerator; RegisterEndpointNotificationCallback; GetDefaultAudioEndpoint(eRender); IMMDevice::Activate of
// IAudioClient; GetMixFormat (it outputs the mix format: stereo float 48 kHz) and IsFormatSupported (exclusive mode,
// refused here); Initialize in shared mode without event callbacks; GetBufferSize; GetService(IAudioRenderClient);
// Start/Stop/Reset; then, on its own thread, GetCurrentPadding, GetBuffer, fill, ReleaseBuffer.
// Here an IAudioClient owns an SDL audio stream to the default playback device: ReleaseBuffer queues the frames, the
// padding is what the stream still holds (capped at the buffer size), Start/Stop resume/pause the device.
// Memory handed out (the mix format) comes from malloc, which CoTaskMemFree frees.
#include <SDL3/SDL.h>

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <vector>

#include "linux_host.h"

namespace pel::linux_host {
namespace {

using Fn = void*;
struct Guid {
    uint32_t a;
    uint16_t b, c;
    uint8_t d[8];
};
bool same(const void* x, const Guid& y) { return x && !memcmp(x, &y, sizeof y); }
const Guid kClsidEnumerator{0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}};
const Guid kIidEnumerator{0xA95664D2, 0x9614, 0x4F35, {0xA7, 0x46, 0xDE, 0x8D, 0xB6, 0x36, 0x17, 0xE6}};
const Guid kIidAudioClient{0x1CB9AD4C, 0xDBFA, 0x4C32, {0xB1, 0x78, 0xC2, 0xF5, 0x68, 0xA7, 0x03, 0xB2}};
const Guid kIidRenderClient{0xF294ACFC, 0x3146, 0x4483, {0xA7, 0xBF, 0xAD, 0xDC, 0xA7, 0xC2, 0x60, 0xE2}};
const Guid kIidUnknown{0x00000000, 0x0000, 0x0000, {0xC0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x46}};
const Guid kSubtypeFloat{0x00000003, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xAA, 0x00, 0x38, 0x9B, 0x71}};
const Guid kSubtypePcm{0x00000001, 0x0000, 0x0010, {0x80, 0x00, 0x00, 0xAA, 0x00, 0x38, 0x9B, 0x71}};

constexpr int32_t kOk = 0, kFalse = 1, kNotImpl = int32_t(0x80004001), kNoInterface = int32_t(0x80004002),
                  kPointer = int32_t(0x80004003), kInvalidArg = int32_t(0x80070057),
                  kClassNotRegistered = int32_t(0x80040154), kNotFound = int32_t(0x80070490),
                  kNotInitialized = int32_t(0x88890001), kAlreadyInitialized = int32_t(0x88890002),
                  kWrongEndpointType = int32_t(0x88890003), kBufferTooLarge = int32_t(0x88890006),
                  kOutOfOrder = int32_t(0x88890007), kUnsupportedFormat = int32_t(0x88890008),
                  kNotRunning = int32_t(0x88890005), kNotStopped = int32_t(0x88890004),
                  kUnsupportedShareMode = int32_t(0x88890015);
constexpr int64_t kPeriod = 100000, kMinPeriod = 30000;  // 10 ms and 3 ms in 100 ns units

#pragma pack(push, 1)
struct WaveFormat {  // WAVEFORMATEXTENSIBLE (WAVEFORMATEX when cbSize < 22)
    uint16_t tag, channels;
    uint32_t rate, bytes_per_sec;
    uint16_t block_align, bits, cb_size, valid_bits;
    uint32_t channel_mask;
    Guid sub;
};
#pragma pack(pop)
static_assert(sizeof(WaveFormat) == 40, "WAVEFORMATEXTENSIBLE layout");
const int kMixRate = 48000, kMixChannels = 2;
WaveFormat mix_format() {
    WaveFormat f{};
    f.tag = 0xFFFE, f.channels = kMixChannels, f.rate = kMixRate, f.bits = 32, f.block_align = 4 * kMixChannels;
    f.bytes_per_sec = f.rate * f.block_align, f.cb_size = 22, f.valid_bits = 32, f.channel_mask = 3, f.sub = kSubtypeFloat;
    return f;
}
// The SDL sample format of a WAVEFORMAT(EXTENSIBLE), or 0 when SDL has none.
SDL_AudioFormat sdl_format(const WaveFormat* f) {
    bool ext = f->tag == 0xFFFE && f->cb_size >= 22;
    bool flt = f->tag == 3 || (ext && same(&f->sub, kSubtypeFloat));
    bool pcm = f->tag == 1 || (ext && same(&f->sub, kSubtypePcm));
    if (flt && f->bits == 32) return SDL_AUDIO_F32;
    if (pcm && f->bits == 16) return SDL_AUDIO_S16;
    if (pcm && f->bits == 32) return SDL_AUDIO_S32;
    if (pcm && f->bits == 8) return SDL_AUDIO_U8;
    return SDL_AudioFormat(0);
}
bool audio_ready() {
    static std::once_flag once;
    static bool ok;
    std::call_once(once, [] {
        ok = SDL_InitSubSystem(SDL_INIT_AUDIO);
        if (!ok) fprintf(stderr, "PELOADER: SDL audio: %s (the game runs without sound)\n", SDL_GetError());
    });
    return ok;
}

template <class T> PEL_MSABI uint32_t add_ref(T* o) { return uint32_t(++o->refs); }
template <class T> PEL_MSABI uint32_t release(T* o) {
    int n = --o->refs;
    if (n == 0) delete o;
    return uint32_t(n);
}

// ------------------------------------------------------------------------------------- IAudioClient + render ---
struct AudioClient;
struct RenderClient {
    const Fn* vtbl;
    std::atomic<int> refs{1};
    AudioClient* client;
    ~RenderClient();
};
struct AudioClient {
    const Fn* vtbl;
    std::atomic<int> refs{1};
    std::mutex m;
    SDL_AudioStream* stream = nullptr;
    uint32_t frame_bytes = 0, buffer_frames = 0, pending = 0;  // pending: frames handed out by GetBuffer
    bool running = false;
    std::vector<uint8_t> scratch;
    ~AudioClient() {
        if (stream) SDL_DestroyAudioStream(stream);
    }
};
RenderClient::~RenderClient() { release(client); }

uint32_t padding_locked(AudioClient* c) {
    int queued = SDL_GetAudioStreamQueued(c->stream);
    uint32_t frames = queued > 0 ? uint32_t(queued) / c->frame_bytes : 0;
    return frames < c->buffer_frames ? frames : c->buffer_frames;
}

PEL_MSABI int32_t c_QueryInterface(AudioClient* c, const Guid* iid, void** out) {
    if (!out) return kPointer;
    if (same(iid, kIidAudioClient) || same(iid, kIidUnknown)) return ++c->refs, *out = c, kOk;
    return *out = nullptr, kNoInterface;
}
PEL_MSABI int32_t c_Initialize(AudioClient* c, uint32_t mode, uint32_t flags, int64_t duration, int64_t,
                               const WaveFormat* f, const Guid*) {
    std::lock_guard<std::mutex> l(c->m);
    if (c->stream) return kAlreadyInitialized;
    if (!f) return kPointer;
    if (mode != 0) return kUnsupportedShareMode;  // exclusive mode: refused (as on a device that forbids it)
    if (flags & 0x40000) fprintf(stderr, "PELOADER: WASAPI event-driven streams are not supported\n");
    SDL_AudioSpec spec{sdl_format(f), int(f->channels), int(f->rate)};
    if (!spec.format || !f->channels || !f->rate) return kUnsupportedFormat;
    if (!audio_ready()) return kNotFound;
    c->stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
    if (!c->stream) {
        fprintf(stderr, "PELOADER: SDL_OpenAudioDeviceStream: %s\n", SDL_GetError());
        return kNotFound;
    }
    c->frame_bytes = uint32_t(f->block_align ? f->block_align : f->channels * (f->bits / 8));
    int64_t d = duration > 2 * kPeriod ? duration : 2 * kPeriod;  // shared mode: at least two device periods
    c->buffer_frames = uint32_t(d * int64_t(f->rate) / 10000000);
    c->scratch.assign(size_t(c->buffer_frames) * c->frame_bytes, 0);
    return kOk;
}
PEL_MSABI int32_t c_GetBufferSize(AudioClient* c, uint32_t* n) {
    if (!n) return kPointer;
    if (!c->stream) return kNotInitialized;
    return *n = c->buffer_frames, kOk;
}
PEL_MSABI int32_t c_GetStreamLatency(AudioClient* c, int64_t* t) {
    if (!t) return kPointer;
    if (!c->stream) return kNotInitialized;
    return *t = kPeriod, kOk;
}
PEL_MSABI int32_t c_GetCurrentPadding(AudioClient* c, uint32_t* n) {
    if (!n) return kPointer;
    std::lock_guard<std::mutex> l(c->m);
    if (!c->stream) return kNotInitialized;
    return *n = padding_locked(c), kOk;
}
PEL_MSABI int32_t c_IsFormatSupported(AudioClient*, uint32_t mode, const WaveFormat* f, WaveFormat** closest) {
    if (closest) *closest = nullptr;
    if (!f) return kPointer;
    if (mode != 0) return kUnsupportedFormat;  // exclusive mode
    if (sdl_format(f) && f->channels && f->rate) return kOk;  // SDL converts any of these
    if (closest) {
        *closest = static_cast<WaveFormat*>(malloc(sizeof(WaveFormat)));
        if (*closest) **closest = mix_format();
        return kFalse;
    }
    return kUnsupportedFormat;
}
PEL_MSABI int32_t c_GetMixFormat(AudioClient*, WaveFormat** out) {
    if (!out) return kPointer;
    *out = static_cast<WaveFormat*>(malloc(sizeof(WaveFormat)));
    if (!*out) return int32_t(0x8007000E);  // E_OUTOFMEMORY
    **out = mix_format();
    return kOk;
}
PEL_MSABI int32_t c_GetDevicePeriod(AudioClient*, int64_t* def, int64_t* min) {
    if (!def && !min) return kPointer;
    if (def) *def = kPeriod;
    if (min) *min = kMinPeriod;
    return kOk;
}
PEL_MSABI int32_t c_Start(AudioClient* c) {
    std::lock_guard<std::mutex> l(c->m);
    if (!c->stream) return kNotInitialized;
    if (c->running) return kNotStopped;
    c->running = true;
    SDL_ResumeAudioStreamDevice(c->stream);
    return kOk;
}
PEL_MSABI int32_t c_Stop(AudioClient* c) {
    std::lock_guard<std::mutex> l(c->m);
    if (!c->stream) return kNotInitialized;
    if (!c->running) return kFalse;
    c->running = false;
    SDL_PauseAudioStreamDevice(c->stream);
    return kOk;
}
PEL_MSABI int32_t c_Reset(AudioClient* c) {
    std::lock_guard<std::mutex> l(c->m);
    if (!c->stream) return kNotInitialized;
    if (c->running) return kNotStopped;
    SDL_ClearAudioStream(c->stream);
    return kOk;
}
PEL_MSABI int32_t c_SetEventHandle(AudioClient* c, void*) { return c->stream ? kOk : kNotInitialized; }

PEL_MSABI int32_t r_QueryInterface(RenderClient* r, const Guid* iid, void** out);
PEL_MSABI int32_t r_GetBuffer(RenderClient* r, uint32_t n, uint8_t** data) {
    if (!data) return kPointer;
    AudioClient* c = r->client;
    std::lock_guard<std::mutex> l(c->m);
    *data = nullptr;
    if (c->pending) return kOutOfOrder;
    if (n > c->buffer_frames - padding_locked(c)) return kBufferTooLarge;
    c->pending = n;
    *data = c->scratch.data();
    return kOk;
}
PEL_MSABI int32_t r_ReleaseBuffer(RenderClient* r, uint32_t n, uint32_t flags) {
    AudioClient* c = r->client;
    std::lock_guard<std::mutex> l(c->m);
    if (n > c->pending) return kInvalidArg;
    if (n) {
        if (flags & 2) memset(c->scratch.data(), 0, size_t(n) * c->frame_bytes);  // AUDCLNT_BUFFERFLAGS_SILENT
        SDL_PutAudioStreamData(c->stream, c->scratch.data(), int(n * c->frame_bytes));
    }
    c->pending = 0;
    return kOk;
}
#define V(f) reinterpret_cast<Fn>(&f)
const Fn kRenderVtbl[5] = {V(r_QueryInterface), V(add_ref<RenderClient>), V(release<RenderClient>), V(r_GetBuffer),
                           V(r_ReleaseBuffer)};
PEL_MSABI int32_t r_QueryInterface(RenderClient* r, const Guid* iid, void** out) {
    if (!out) return kPointer;
    if (same(iid, kIidRenderClient) || same(iid, kIidUnknown)) return ++r->refs, *out = r, kOk;
    return *out = nullptr, kNoInterface;
}
PEL_MSABI int32_t c_GetService(AudioClient* c, const Guid* iid, void** out) {
    if (!out) return kPointer;
    *out = nullptr;
    if (!c->stream) return kNotInitialized;
    if (!same(iid, kIidRenderClient)) return kNoInterface;
    auto* r = new RenderClient;
    r->vtbl = kRenderVtbl, r->client = c;
    ++c->refs;
    *out = r;
    return kOk;
}
const Fn kClientVtbl[15] = {V(c_QueryInterface), V(add_ref<AudioClient>), V(release<AudioClient>), V(c_Initialize),
                            V(c_GetBufferSize), V(c_GetStreamLatency), V(c_GetCurrentPadding), V(c_IsFormatSupported),
                            V(c_GetMixFormat), V(c_GetDevicePeriod), V(c_Start), V(c_Stop), V(c_Reset),
                            V(c_SetEventHandle), V(c_GetService)};

// --------------------------------------------------------------------------------- IMMDevice, enumerator ---
struct Device {
    const Fn* vtbl;
    std::atomic<int> refs{1};
};
PEL_MSABI int32_t m_QueryInterface(Device* d, const Guid* iid, void** out) {
    if (!out) return kPointer;
    if (same(iid, kIidUnknown)) return ++d->refs, *out = d, kOk;
    return *out = nullptr, kNoInterface;
}
PEL_MSABI int32_t m_Activate(Device*, const Guid* iid, uint32_t, void*, void** out) {
    if (!out) return kPointer;
    *out = nullptr;
    if (!same(iid, kIidAudioClient)) return kNoInterface;
    auto* c = new AudioClient;
    c->vtbl = kClientVtbl;
    *out = c;
    return kOk;
}
PEL_MSABI int32_t m_NotImpl(Device*) { return kNotImpl; }
PEL_MSABI int32_t m_GetState(Device*, uint32_t* s) { return s ? (*s = 1 /* DEVICE_STATE_ACTIVE */, kOk) : kPointer; }
const Fn kDeviceVtbl[7] = {V(m_QueryInterface), V(add_ref<Device>), V(release<Device>), V(m_Activate),
                           V(m_NotImpl), V(m_NotImpl), V(m_GetState)};

struct Enumerator {
    const Fn* vtbl;
    std::atomic<int> refs{1};
};
PEL_MSABI int32_t e_QueryInterface(Enumerator* e, const Guid* iid, void** out) {
    if (!out) return kPointer;
    if (same(iid, kIidEnumerator) || same(iid, kIidUnknown)) return ++e->refs, *out = e, kOk;
    return *out = nullptr, kNoInterface;
}
PEL_MSABI int32_t e_NotImpl(Enumerator*) { return kNotImpl; }
PEL_MSABI int32_t e_GetDefaultAudioEndpoint(Enumerator*, uint32_t flow, uint32_t, Device** out) {
    if (!out) return kPointer;
    *out = nullptr;
    if (flow != 0) return kNotFound;  // eRender only: nothing records
    if (!audio_ready()) return kNotFound;
    auto* d = new Device;
    d->vtbl = kDeviceVtbl;
    *out = d;
    return kOk;
}
// Device changes are not reported (the default device follows SDL's default; the client is never invalidated).
PEL_MSABI int32_t e_Register(Enumerator*, void* client) { return client ? kOk : kPointer; }
const Fn kEnumeratorVtbl[8] = {V(e_QueryInterface), V(add_ref<Enumerator>), V(release<Enumerator>), V(e_NotImpl),
                               V(e_GetDefaultAudioEndpoint), V(e_NotImpl), V(e_Register), V(e_Register)};
#undef V

// ------------------------------------------------------------------------------------------------- ole32 ---
PEL_MSABI int32_t o_CoInitializeEx(void*, uint32_t) { return kOk; }
PEL_MSABI void o_CoUninitialize() {}
PEL_MSABI void o_CoTaskMemFree(void* p) { free(p); }
PEL_MSABI int32_t o_CoCreateInstance(const Guid* clsid, void* outer, uint32_t, const Guid* iid, void** out) {
    if (!out) return kPointer;
    *out = nullptr;
    if (!same(clsid, kClsidEnumerator)) {
        fprintf(stderr, "PELOADER: CoCreateInstance({%08x-...}): class not available on Linux\n", clsid ? clsid->a : 0u);
        return kClassNotRegistered;
    }
    if (outer) return int32_t(0x80040110);  // CLASS_E_NOAGGREGATION
    if (!same(iid, kIidEnumerator) && !same(iid, kIidUnknown)) return kNoInterface;
    auto* e = new Enumerator;
    e->vtbl = kEnumeratorVtbl;
    *out = e;
    return kOk;
}

#define E(name) {"ole32", #name, reinterpret_cast<void*>(&o_##name)}
const pel::pshim::Entry kEntries[] = {E(CoInitializeEx), E(CoUninitialize), E(CoTaskMemFree), E(CoCreateInstance)};
#undef E

}  // namespace

const pel::pshim::Entry* com_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::linux_host
