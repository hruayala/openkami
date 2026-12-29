// SPDX-License-Identifier: GPL-3.0-or-later
// Tests for the parts of media that need threads and files: the file reader and the table main.dll uses.
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <cstdio>
#include <cstring>
#include <vector>

#include "media/file_reader.h"
#include "openkami/MediaApi.h"

static int g_failures = 0;
#define CHECK(x) \
    do { \
        if (!(x)) { \
            std::printf("FAILED %s:%d: %s\n", __FILE__, __LINE__, #x); \
            g_failures++; \
        } \
    } while (0)

extern "C" const OkMediaApi* OkMediaGetApi();

std::vector<uint8_t> makeTestMovie(uint64_t key, int pictures, const std::vector<uint8_t>& sound, uint32_t width = 80,
                                   uint32_t height = 48);  // test_movie.cpp
int testMovieLevel(int number, int block);
std::vector<uint8_t> makeTestSound(uint32_t frames);  // test_mixer.cpp

// Plays made-up movies of 15 pictures as the game does, without a sound device.
static void testMovies(const OkMediaApi* api)
{
    const char* const kFile = "movie_test.bin";
    const uint64_t key = 0x0123456789ABCDEFull;
    api->movieKey(key);
    for (int sound = 0; sound < 2; sound++)
        for (int hz = 30; hz <= 60; hz += 30)
            for (int loop = 0; loop < 2; loop++) {
                const std::vector<uint8_t> file = makeTestMovie(key, 15, sound ? makeTestSound(24000) : std::vector<uint8_t>());
                FILE* f = std::fopen(kFile, "wb");
                CHECK(f && std::fwrite(file.data(), 1, file.size(), f) == file.size());
                if (f)
                    std::fclose(f);
                void* m = api->movieCreate();
                CHECK(m && api->movieStatus(m) == 0);
                api->movieFile(m, kFile);
                api->movieLoop(m, loop);
                api->movieVolume(m, 0.5f);
                api->moviePrepare(m);
                CHECK(api->movieStatus(m) == 1);
                OkMovieInfo info;
                OkMovieFrame frame;
                for (int i = 0; i < 3000 && !api->movieInfo(m, &info); i++)
                    SDL_Delay(1);
                CHECK(info.width == 80 && info.height == 48 && info.pictures == 15 && info.rateNumerator == 30000);
                CHECK(!api->movieNext(m, &frame));
                api->movieStart(m);
                const uint64_t begin = SDL_GetTicksNS();
                int taken = 0, last = -1;
                bool inOrder = true, right = true, held = true;
                for (int tick = 0; tick < 2 * hz; tick++) {
                    if (tick == hz / 5)
                        api->moviePause(m, 1);
                    if (tick == hz / 5 + hz / 10)
                        api->moviePause(m, 0);
                    api->movieFrame();
                    if (api->movieNext(m, &frame) && api->movieTake(m, &frame)) {
                        unsigned char planes[3][80 * 48], rgb[80 * 48 * 4];
                        const OkMoviePlane to[3] = {{planes[0], 80 * 48, 80}, {planes[1], 40 * 24, 40}, {planes[2], 40 * 24, 40}}, all = {rgb, sizeof(rgb), 320};
                        api->moviePlanes(m, to);
                        api->movieRgb(m, &all);
                        const int n = int(frame.numberInFile);
                        right &= planes[0][0] == testMovieLevel(n, 0) && planes[0][8] == testMovieLevel(n, 1) && planes[1][0] == testMovieLevel(n, 4) &&
                                 planes[2][0] == testMovieLevel(n, 5) && rgb[3] == 255;
                        inOrder &= int(frame.number) > last && frame.number == frame.pass * 15 + frame.numberInFile;
                        held &= tick <= hz / 5 + 1 || tick >= hz / 5 + hz / 10;
                        last = int(frame.number);
                        taken++;
                        api->movieRelease(m);
                    }
                    const uint64_t next = begin + uint64_t(tick + 1) * 1000000000u / uint64_t(hz), now = SDL_GetTicksNS();
                    if (next > now)
                        SDL_DelayNS(next - now);
                }
                // Generous, for a busy computer: two seconds less the pause are 57 pictures.
                CHECK(inOrder && right && held && taken > 5);
                CHECK(loop ? last > 40 && last < 62 && api->movieStatus(m) == 5 : last == 14 && api->movieStatus(m) == 6);
                api->movieStop(m);
                api->movieFrame();
                CHECK(api->movieStatus(m) == 0 && !api->movieNext(m, &frame));
                // Again, and away in the middle.
                api->moviePrepare(m);
                api->movieStart(m);
                for (int i = 0; i < 40; i++, SDL_Delay(2))
                    api->movieFrame();
                if (loop)
                    api->movieStopAndWait(m);
                CHECK(!loop || api->movieStatus(m) == 0);
                api->movieDestroy(m);
            }
    // A header that promises more than the pictures have: none is shown, and the movie ends. One that promises less is fine.
    static const uint32_t kSizes[4][3] = {{1920, 1080, 0}, {81, 48, 0}, {80, 49, 0}, {72, 40, 1}};
    for (const uint32_t* size : kSizes) {
        const std::vector<uint8_t> file = makeTestMovie(key, 15, std::vector<uint8_t>(), size[0], size[1]);
        FILE* f = std::fopen(kFile, "wb");
        CHECK(f && std::fwrite(file.data(), 1, file.size(), f) == file.size());
        if (f)
            std::fclose(f);
        void* m = api->movieCreate();
        api->movieFile(m, kFile);
        api->moviePrepare(m);
        api->movieStart(m);
        OkMovieFrame frame;
        int taken = 0;
        for (int i = 0; i < 3000 && api->movieStatus(m) != 6; i++, SDL_Delay(1)) {
            api->movieFrame();
            if (api->movieTake(m, &frame))
                taken++;
        }
        CHECK(api->movieStatus(m) == 6 && (taken > 0) == (size[2] != 0));
        api->movieDestroy(m);
    }
    void* m = api->movieCreate();
    api->movieFile(m, "no such file");
    api->moviePrepare(m);
    for (int i = 0; i < 3000 && api->movieStatus(m) == 1; i++, SDL_Delay(1))
        api->movieFrame();
    CHECK(api->movieStatus(m) == 7);
    api->movieDestroy(m);
    std::remove(kFile);
}

static bool waitFor(const OkMediaApi* api, void* load, int state)
{
    for (int i = 0; i < 5000 && api->loadState(load) == 1; i++)
        SDL_Delay(1);
    return api->loadState(load) == state;
}

int main(int, char**)
{
    const char* const kFile = "media_test.bin";
    std::vector<unsigned char> data(3 * 1024 * 1024 + 17);
    for (size_t i = 0; i < data.size(); i++)
        data[i] = static_cast<unsigned char>(i * 7 + i / 1000);
    FILE* f = std::fopen(kFile, "wb");
    CHECK(f && std::fwrite(data.data(), 1, data.size(), f) == data.size());
    if (f)
        std::fclose(f);

    const OkMediaApi* api = OkMediaGetApi();
    CHECK(api && api->version == kOkMediaApiVersion);
    CHECK(api->fileSize(kFile) == int64_t(data.size()) && api->fileSize("no such file") == -1);
    std::vector<unsigned char> got(data.size() + 64, 0xEE);
    void* load = api->loadCreate();
    CHECK(load && api->loadState(load) == 0);
    api->loadStart(load, kFile, 0, int64_t(data.size()), got.data(), int64_t(got.size()));
    CHECK(waitFor(api, load, 2) && !std::memcmp(got.data(), data.data(), data.size()) && got[data.size()] == 0xEE);
    // A piece; more than there is; no room; a missing file.
    std::memset(got.data(), 0xEE, got.size());
    api->loadStart(load, kFile, 1000, 500, got.data(), int64_t(got.size()));
    CHECK(waitFor(api, load, 2) && !std::memcmp(got.data(), &data[1000], 500) && got[500] == 0xEE);
    api->loadStart(load, kFile, int64_t(data.size()) - 10, 100, got.data(), int64_t(got.size()));
    CHECK(waitFor(api, load, 2) && !std::memcmp(got.data(), &data[data.size() - 10], 10) && got[10] == data[1010]);
    std::memset(got.data(), 0xEE, got.size());
    api->loadStart(load, kFile, 0, 100, got.data(), 50);
    CHECK(waitFor(api, load, 2) && got[49] == data[49] && got[50] == 0xEE);
    api->loadStart(load, "no such file", 0, 100, got.data(), 100);
    CHECK(waitFor(api, load, 3));
    // Stopping at any moment: nothing is written afterwards.
    for (int round = 0; round < 200; round++) {
        api->loadStart(load, kFile, 0, int64_t(data.size()), got.data(), int64_t(got.size()));
        if (round % 3)
            SDL_DelayNS(uint64_t(round) * 5000);
        api->loadStop(load);
        CHECK(api->loadState(load) == 0);
        std::memset(got.data(), 0x11, 4096);
        got[2 * 1024 * 1024] = 0x11;
        SDL_DelayNS(20000);
        CHECK(got[0] == 0x11 && got[4095] == 0x11 && got[2 * 1024 * 1024] == 0x11);
    }
    // Many at once, answered in order.
    void* many[20];
    std::vector<std::vector<unsigned char>> parts(20, std::vector<unsigned char>(1000));
    for (int i = 0; i < 20; i++) {
        many[i] = api->loadCreate();
        api->loadStart(many[i], kFile, i * 1000, 1000, parts[size_t(i)].data(), 1000);
    }
    for (int i = 19; i >= 0; i--) {
        CHECK(waitFor(api, many[i], 2) && !std::memcmp(parts[size_t(i)].data(), &data[size_t(i) * 1000], 1000));
        api->loadDestroy(many[i]);
    }
    api->loadDestroy(load);

    // Sound without a sound device: the calls answer sensibly and time passes.
    SDL_SetHint(SDL_HINT_AUDIO_DRIVER, "dummy");
    OkSoundInfo info;
    CHECK(api->soundInfo(data.data(), 2048, &info) == 0);
    void* archive = api->archiveOpen(kFile);
    for (int i = 0; i < 5000 && api->archiveState(archive) == 1; i++)
        SDL_Delay(1);
    CHECK(api->archiveState(archive) == 3);  // not an archive
    void* player = api->playerCreate();
    CHECK(player && api->playerStatus(player) == 0);
    api->playerWave(player, archive, 3);
    CHECK(api->playerStart(player) == 0 && api->playerStatus(player) == 0);
    api->playerData(player, data.data(), 4096);
    CHECK(api->playerStart(player) != 0);
    for (int i = 0; i < 3000 && api->playerStatus(player) == 1; i++) {
        api->soundFrame();
        SDL_Delay(1);
    }
    CHECK(api->playerStatus(player) == 4);
    api->playerStop(player);
    CHECK(api->playerStatus(player) == 0);
    api->playerDestroy(player);
    api->archiveClose(archive);
    testMovies(api);
    std::remove(kFile);
    std::printf("%s (%d failures)\n", g_failures ? "FAILED" : "media tests passed", g_failures);
    return g_failures ? 1 : 0;
}
