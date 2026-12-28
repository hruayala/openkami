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
    std::remove(kFile);
    std::printf("%s (%d failures)\n", g_failures ? "FAILED" : "media tests passed", g_failures);
    return g_failures ? 1 : 0;
}
