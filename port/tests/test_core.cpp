// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for port/src/core and the DDS reader (port/src/formats) (no framework: each CHECK prints and counts failures).
#include "core/image_io.h"
#include "formats/formats.h"

#include <cstdio>
#include <cstring>
#include <vector>

int runAdxTests();    // test_adx.cpp
int runMixerTests();  // test_mixer.cpp
int runMovieTests();  // test_movie.cpp

static int g_failures = 0;
#define CHECK(cond) do { if (!(cond)) { std::printf("FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond); g_failures++; } } while (0)

static bool ddsLoads(uint32_t width, uint32_t height, const char* fourcc, size_t dataBytes)
{
    std::vector<uint8_t> d(128 + dataBytes);
    auto put = [&](size_t at, uint32_t v) { std::memcpy(&d[at], &v, 4); };
    std::memcpy(&d[0], "DDS ", 4);
    put(12, height);
    put(16, width);
    put(28, 1);
    put(80, 4);
    std::memcpy(&d[84], fourcc, 4);
    ok::Texture t;
    return ok::parseDds(d.data(), d.size(), t) && t.width == width && t.height == height && t.mipData.size() == 1 &&
           t.mipSize[0] == dataBytes;
}

int main()
{
    CHECK(ddsLoads(8, 8, "DXT5", 64));
    CHECK(ddsLoads(16384, 4, "DXT1", 32768));
    CHECK(!ddsLoads(8, 8, "DXT5", 63));
    CHECK(!ddsLoads(0, 8, "DXT5", 64));
    CHECK(!ddsLoads(0xFFFFFFFFu, 4, "DXT5", 64));            // (w + 3) / 4 wraps to 0 blocks
    CHECK(!ddsLoads(0xFFFFFFFFu, 0xFFFFFFFFu, "DXT5", 64));
    const char* s = "123456789";
    CHECK(ok::crc32(reinterpret_cast<const uint8_t*>(s), std::strlen(s)) == 0xCBF43926u);   // standard check value
    CHECK(ok::adler32(reinterpret_cast<const uint8_t*>("Wikipedia"), 9) == 0x11E60398u);    // standard check value
    uint8_t px[2 * 2 * 4] = {255, 0, 0, 255, 0, 255, 0, 255, 0, 0, 255, 255, 255, 255, 255, 255};
    CHECK(ok::writePngRgba("okcore_test.png", 2, 2, px, 8));
    g_failures += runAdxTests();
    g_failures += runMixerTests();
    g_failures += runMovieTests();
    std::printf("%s (%d failures)\n", g_failures ? "FAILED" : "PASSED", g_failures);
    return g_failures ? 1 : 0;
}
