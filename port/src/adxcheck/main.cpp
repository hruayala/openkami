// SPDX-License-Identifier: GPL-3.0-or-later
// Decodes the sounds that tools/assets/adxcheck.py sends and prints numbers about them. It writes no sound.
//
// Input: u32 length of the key text, the text; then per sound u32 size, bytes. A size of 0 ends the input.
// Output per sound: result, channels, rate, frames asked for, frames decoded, samples beyond full scale,
// loop end (0: none), step at the loop, largest step shortly before it.
#include "media/adx.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <vector>
#ifdef _WIN32
#include <fcntl.h>
#include <io.h>
#endif

static bool get(void* p, size_t n) { return std::fread(p, 1, n, stdin) == n; }

int main()
{
#ifdef _WIN32
    _setmode(_fileno(stdin), _O_BINARY);
#endif
    uint32_t size = 0;
    if (!get(&size, 4) || size > 256)
        return 2;
    std::vector<char> text(size + 1);
    if (!get(text.data(), size))
        return 2;
    const ok::AdxKey key = ok::adxKeyFromText(text.data(), size);
    std::vector<uint8_t> file;
    std::vector<float> pcm;
    while (get(&size, 4) && size) {
        file.resize(size);
        if (!get(file.data(), size))
            return 2;
        ok::AdxDecoder dec;
        const ok::AdxResult r = dec.openMemory(file.data(), file.size(), key);
        if (r != ok::AdxResult::Ok) {
            std::printf("%d 0 0 0 0 0 0 0 0\n", int(r));
            continue;
        }
        const ok::AdxInfo& in = dec.info();
        pcm.assign((size_t(in.frames) + 1) * in.channels, 0);
        const size_t n = dec.decode(pcm.data(), size_t(in.frames) + 1, false);
        size_t limit = 0;
        for (float s : pcm)
            limit += s > 1.0f || s < -1.0f;
        // The step from the last sample of the loop back to its start, and the largest step between neighbours before it.
        const auto step = [](float a, float b) { return int(std::fabs(a - b) * 32768.0f); };
        int jump = 0, usual = 0;
        if (in.loops && n >= in.loopEnd) {
            const size_t ch = in.channels, end = in.loopEnd;
            for (size_t c = 0; c < ch; c++) {
                jump = std::max(jump, step(pcm[(end - 1) * ch + c], pcm[in.loopStart * ch + c]));
                for (size_t f = end > 2000 ? end - 2000 : 1; f < end; f++)
                    usual = std::max(usual, step(pcm[f * ch + c], pcm[(f - 1) * ch + c]));
            }
        }
        std::printf("%d %u %u %u %u %zu %u %d %d\n", dec.damaged() ? 9 : 0, in.channels, in.sampleRate, in.frames, unsigned(n), limit,
                    in.loops ? in.loopEnd : 0u, jump, usual);
    }
    return 0;
}
