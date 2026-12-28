// SPDX-License-Identifier: GPL-3.0-or-later
// Reads and decodes the movies that tools/assets/usmcheck.py names and prints numbers about them. It writes no picture.
//
// Input: the 64-bit key (8 bytes), then one path per line. Output per movie, tab-separated: path, result, width, height,
// pictures in the header, pictures decoded, I, P, B, rows not read to their end, sound frames in the header, sound frames
// decoded, seconds.
#include "media/adx.h"
#include "media/mpeg1.h"
#include "media/usm.h"

#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>
#ifdef _WIN32
#include <fcntl.h>
#include <io.h>
#define fseeko _fseeki64
#define ftello _ftelli64
#endif

static size_t readFile(void* user, uint64_t offset, uint8_t* out, size_t size)
{
    FILE* f = static_cast<FILE*>(user);
    if (uint64_t(ftello(f)) != offset && fseeko(f, int64_t(offset), SEEK_SET) != 0)
        return 0;
    return std::fread(out, 1, size, f);
}

int main()
{
#ifdef _WIN32
    _setmode(_fileno(stdin), _O_BINARY);
#endif
    uint64_t number = 0;
    if (std::fread(&number, 8, 1, stdin) != 1)
        return 2;
    const ok::UsmKey key = ok::usmKey(number);
    char line[2048];
    while (std::fgets(line, sizeof(line), stdin)) {
        line[std::strcspn(line, "\r\n")] = 0;
        FILE* f = std::fopen(line, "rb");
        if (!f) {
            std::printf("%s\tcannot open\n", line);
            continue;
        }
        fseeko(f, 0, SEEK_END);
        const uint64_t size = uint64_t(ftello(f));
        const auto start = std::chrono::steady_clock::now();
        ok::UsmReader reader;
        ok::Mpeg1Decoder* video = new ok::Mpeg1Decoder;
        std::vector<uint8_t> sound;
        uint32_t shown = 0;
        const char* result = "ok";
        if (!reader.open(readFile, f, size, key)) {
            result = "not understood";
        } else {
            video->setDcBits(reader.info().dcBits);
            for (;;) {
                const ok::UsmChunk c = reader.next();
                if (c.kind == ok::UsmChunk::kDamaged)
                    result = "damaged";
                if (c.kind != ok::UsmChunk::kVideo && c.kind != ok::UsmChunk::kSound)
                    break;
                if (c.kind == ok::UsmChunk::kSound) {
                    sound.insert(sound.end(), reader.data(), reader.data() + c.size);
                } else if (ok::VideoFrame* frame = video->decode(reader.data(), c.size)) {
                    if (frame->number != shown)
                        result = "wrong order";
                    shown++;
                    ok::Mpeg1Decoder::release(frame);
                }
            }
            if (ok::VideoFrame* frame = video->flush()) {
                shown++;
                ok::Mpeg1Decoder::release(frame);
            }
        }
        const ok::UsmInfo& in = reader.info();
        size_t frames = 0;
        if (in.channels) {
            ok::AdxDecoder adx;
            std::vector<float> pcm(size_t(4096) * in.channels);
            if (adx.openMemory(sound.data(), sound.size(), ok::AdxKey()) != ok::AdxResult::Ok || adx.info().channels != in.channels)
                result = "sound not understood";
            else
                while (size_t n = adx.decode(pcm.data(), 4096, false))
                    frames += n;
        }
        const double seconds = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
        std::printf("%s\t%s\t%u\t%u\t%u\t%u\t%u\t%u\t%u\t%u\t%u\t%zu\t%.2f\n", line, result, in.width, in.height, in.pictures, shown,
                    video->pictures(1), video->pictures(2), video->pictures(3), video->damaged(), in.frames, frames, seconds);
        std::fflush(stdout);
        delete video;
        std::fclose(f);
    }
    return 0;
}
