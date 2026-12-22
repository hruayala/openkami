// SPDX-License-Identifier: GPL-3.0-or-later
// Linux test of audio_linux.cpp: the WASAPI sequence of the audio middleware through the ms_abi entry points
// (CoCreateInstance -> GetDefaultAudioEndpoint -> Activate -> GetMixFormat -> IsFormatSupported(exclusive) ->
// Initialize(shared) -> GetBufferSize -> GetService(render) -> Start -> padding/GetBuffer/ReleaseBuffer for a second
// -> Stop -> Reset -> Release), on SDL's dummy driver (SDL_AUDIODRIVER=dummy: silent, real-time). The frames written
// in one second must be about one second of audio: the device consumes at its rate and the padding gates writes.
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <thread>

#include "../linux_host.h"

namespace {

int g_fail, g_checks;
void check(bool ok, const std::string& what) {
    g_checks++;
    if (!ok) g_fail++, printf("  FAIL %s\n", what.c_str());
}
struct Guid {
    uint32_t a;
    uint16_t b, c;
    uint8_t d[8];
};
const Guid kClsidEnumerator{0xBCDE0395, 0xE52F, 0x467C, {0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E}};
const Guid kIidEnumerator{0xA95664D2, 0x9614, 0x4F35, {0xA7, 0x46, 0xDE, 0x8D, 0xB6, 0x36, 0x17, 0xE6}};
const Guid kIidAudioClient{0x1CB9AD4C, 0xDBFA, 0x4C32, {0xB1, 0x78, 0xC2, 0xF5, 0x68, 0xA7, 0x03, 0xB2}};
const Guid kIidRenderClient{0xF294ACFC, 0x3146, 0x4483, {0xA7, 0xBF, 0xAD, 0xDC, 0xA7, 0xC2, 0x60, 0xE2}};

void* entry(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::linux_host::com_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (!strcmp(e[i].name, name)) return e[i].fn;
    return nullptr;
}
// The method at a vtable slot, as an ms_abi function of the given type.
template <class F> F method(void* obj, int slot) { return reinterpret_cast<F>((*static_cast<void***>(obj))[slot]); }
using Release = uint32_t(PEL_MSABI*)(void*);

}  // namespace

int main() {
    using CoCreate = int32_t(PEL_MSABI*)(const Guid*, void*, uint32_t, const Guid*, void**);
    using CoFree = void(PEL_MSABI*)(void*);
    auto create = reinterpret_cast<CoCreate>(entry("CoCreateInstance"));
    auto co_free = reinterpret_cast<CoFree>(entry("CoTaskMemFree"));
    if (!create || !co_free) return printf("missing ole32 entries\n"), 2;
    void* en = nullptr;
    Guid other{1, 2, 3, {4}};
    check(create(&other, nullptr, 0x17, &kIidEnumerator, &en) == int32_t(0x80040154) && !en, "unknown class refused");
    check(create(&kClsidEnumerator, nullptr, 0x17, &kIidEnumerator, &en) == 0 && en, "enumerator created");
    if (!en) return 1;
    int dummy = 0;
    check(method<int32_t(PEL_MSABI*)(void*, void*)>(en, 6)(en, &dummy) == 0, "RegisterEndpointNotificationCallback");
    void* dev = nullptr;
    check(method<int32_t(PEL_MSABI*)(void*, uint32_t, uint32_t, void**)>(en, 4)(en, 1, 0, &dev) != 0 && !dev,
          "no capture endpoint");
    check(method<int32_t(PEL_MSABI*)(void*, uint32_t, uint32_t, void**)>(en, 4)(en, 0, 0, &dev) == 0 && dev,
          "default render endpoint");
    if (!dev) return 1;
    void* ac = nullptr;
    check(method<int32_t(PEL_MSABI*)(void*, const Guid*, uint32_t, void*, void**)>(dev, 3)(dev, &kIidAudioClient, 0x17,
                                                                                         nullptr, &ac) == 0 && ac,
          "Activate IAudioClient");
    if (!ac) return 1;
    uint8_t* fmt = nullptr;
    check(method<int32_t(PEL_MSABI*)(void*, uint8_t**)>(ac, 8)(ac, &fmt) == 0 && fmt, "GetMixFormat");
    uint16_t tag, ch, bits, align;
    uint32_t rate;
    memcpy(&tag, fmt, 2), memcpy(&ch, fmt + 2, 2), memcpy(&rate, fmt + 4, 4), memcpy(&align, fmt + 12, 2),
        memcpy(&bits, fmt + 14, 2);
    check(tag == 0xFFFE && ch == 2 && rate == 48000 && bits == 32 && align == 8, "mix format: stereo float 48 kHz");
    void* closest = nullptr;
    check(method<int32_t(PEL_MSABI*)(void*, uint32_t, const void*, void**)>(ac, 7)(ac, 1, fmt, &closest) ==
              int32_t(0x88890008),
          "exclusive mode refused");
    uint32_t frames = 0;
    check(method<int32_t(PEL_MSABI*)(void*, uint32_t*)>(ac, 4)(ac, &frames) == int32_t(0x88890001),
          "GetBufferSize before Initialize");
    using Init = int32_t(PEL_MSABI*)(void*, uint32_t, uint32_t, int64_t, int64_t, const void*, const void*);
    check(method<Init>(ac, 3)(ac, 0, 0, 400000, 0, fmt, nullptr) == 0, "Initialize shared, 40 ms");
    check(method<Init>(ac, 3)(ac, 0, 0, 400000, 0, fmt, nullptr) == int32_t(0x88890002), "second Initialize");
    co_free(fmt);
    check(method<int32_t(PEL_MSABI*)(void*, uint32_t*)>(ac, 4)(ac, &frames) == 0 && frames == 1920,
          "buffer 1920 frames, got " + std::to_string(frames));
    void* rc = nullptr;
    check(method<int32_t(PEL_MSABI*)(void*, const Guid*, void**)>(ac, 14)(ac, &kIidRenderClient, &rc) == 0 && rc,
          "GetService IAudioRenderClient");
    if (!rc) return 1;
    using Padding = int32_t(PEL_MSABI*)(void*, uint32_t*);
    using GetBuffer = int32_t(PEL_MSABI*)(void*, uint32_t, float**);
    using ReleaseBuffer = int32_t(PEL_MSABI*)(void*, uint32_t, uint32_t);
    float* p = nullptr;
    check(method<GetBuffer>(rc, 3)(rc, frames + 1, &p) == int32_t(0x88890006), "GetBuffer above the free space");
    check(method<int32_t(PEL_MSABI*)(void*)>(ac, 10)(ac) == 0, "Start");
    uint64_t written = 0, phase = 0;
    auto t0 = std::chrono::steady_clock::now();
    while (std::chrono::steady_clock::now() - t0 < std::chrono::seconds(1)) {  // the middleware's polling loop
        uint32_t pad = 0;
        if (method<Padding>(ac, 6)(ac, &pad) != 0 || pad > frames) {
            check(false, "padding within the buffer");
            break;
        }
        uint32_t n = frames - pad;
        if (n && method<GetBuffer>(rc, 3)(rc, n, &p) == 0) {
            for (uint32_t i = 0; i < n; i++, phase++) p[2 * i] = p[2 * i + 1] = 0.1f * float(std::sin(phase * 0.0576));
            method<ReleaseBuffer>(rc, 4)(rc, n, 0);
            written += n;
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(5));
    }
    double secs = double(written) / 48000.0;
    check(secs > 0.8 && secs < 1.3, "about one second written in one second: " + std::to_string(secs) + " s");
    check(method<int32_t(PEL_MSABI*)(void*)>(ac, 12)(ac) == int32_t(0x88890004), "Reset while running refused");
    check(method<int32_t(PEL_MSABI*)(void*)>(ac, 11)(ac) == 0, "Stop");
    check(method<int32_t(PEL_MSABI*)(void*)>(ac, 12)(ac) == 0, "Reset");
    uint32_t pad = 1;
    check(method<Padding>(ac, 6)(ac, &pad) == 0 && pad == 0, "padding 0 after Reset");
    method<Release>(rc, 2)(rc), method<Release>(ac, 2)(ac), method<Release>(dev, 2)(dev);
    check(method<Release>(en, 2)(en) == 0, "enumerator released");
    printf("audio-test: %d checks, %d failed (%.2f s of audio in 1 s)\n", g_checks, g_fail, secs);
    return g_fail ? 1 : 0;
}
