// SPDX-License-Identifier: GPL-3.0-or-later
// The game's calls to the sound, movie and file library it was made with (CRI's) arrive here and go to OpenKami's own
// players (port/src/media). The library itself is not part of OpenKami, and nothing of it is taken from the player's files
// (config/unused_library.txt).
//
// The link gives every reference of the game to a library function at <address> to `okmedia_<address>`
// (tools/s3fromdata.py, tools/linux_alias_ms.py). What each call means was worked out from the game's side
// of it.
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "openkami/MediaApi.h"

#if defined(__linux__)
extern "C" const OkMediaApi* OkMediaGetApi();
#else
#include <windows.h>
#endif

namespace {

const OkMediaApi* Api()
{
#if defined(__linux__)
    return OkMediaGetApi();
#else
    static const OkMediaApi* s_api = NULL;
    if (s_api == NULL) {
        HMODULE kernel = GetModuleHandleW(L"flower_kernel.dll");
        OkMediaGetApiFn get = kernel != NULL ? (OkMediaGetApiFn)(void*)GetProcAddress(kernel, "OkMediaGetApi") : NULL;
        const OkMediaApi* api = get != NULL ? get() : NULL;
        if (api == NULL || api->version != kOkMediaApiVersion) {
            typedef int(WINAPI * Box)(HWND, const char*, const char*, UINT);
            HMODULE user = GetModuleHandleW(L"user32.dll");
            Box box = user != NULL ? (Box)(void*)GetProcAddress(user, "MessageBoxA") : NULL;
            if (box != NULL)
                box(NULL, "flower_kernel.dll belongs to another version. Please unpack OpenKami again.", "OpenKami", 0x10);
            TerminateProcess(GetCurrentProcess(), 1);
        }
        s_api = api;
    }
    return s_api;
#endif
}

}  // namespace

// ---- files -----------------------------------------------------------------------------------------------------------

namespace {

// A binder of the library can hold packed files. The game only ever binds one plain file, to ask for its size or to
// read it, so ours remembers the path.
struct OwnBinder {
    char path[512];
    unsigned int id;
};
enum { kBinders = 16 };
OwnBinder g_binders[kBinders];
volatile long g_binderUsed[kBinders];
unsigned int g_lastBind = 0;

OwnBinder* BinderOf(unsigned int bindId)
{
    for (int i = 0; i < kBinders; i++) {
        if (bindId != 0 && g_binders[i].id == bindId)
            return &g_binders[i];
    }
    return NULL;
}

bool Take(volatile long* used)
{
#if defined(__clang__)
    return __sync_lock_test_and_set(used, 1) == 0;
#else
    return InterlockedExchange(used, 1) == 0;
#endif
}

}  // namespace

extern "C" {

// The library's memory functions, its start and its work between frames.
int okmedia_180087890(void*, void*)
{
    return 0;
}
int okmedia_18008787c(void*, void*)
{
    return 0;
}
int okmedia_18008ae00(void*, void*, void*)
{
    return 0;
}
void okmedia_180086cc8()
{
}

int okmedia_180088ad4(void** binder)
{
    for (int i = 0; i < kBinders; i++) {
        if (Take(&g_binderUsed[i])) {
            memset(&g_binders[i], 0, sizeof(OwnBinder));
            *binder = &g_binders[i];
            return 0;
        }
    }
    *binder = NULL;
    return -1;
}

int okmedia_180088bd8(void* binder)
{
    OwnBinder* b = (OwnBinder*)binder;
    if (b == NULL)
        return -1;
    b->id = 0;
    g_binderUsed[b - g_binders] = 0;
    return 0;
}

int okmedia_18008858c(void* binder, void*, const char* path, void*, int, unsigned int* bindId)
{
    OwnBinder* b = (OwnBinder*)binder;
    *bindId = 0;
    if (b == NULL || path == NULL || strlen(path) >= sizeof(b->path))
        return -1;
    memcpy(b->path, path, strlen(path) + 1);
    b->id = ++g_lastBind != 0 ? g_lastBind : ++g_lastBind;
    *bindId = b->id;
    return 0;
}

int okmedia_18008a230(unsigned int bindId, int* status)
{
    OwnBinder* b = BinderOf(bindId);
    *status = b != NULL && Api()->fileSize(b->path) >= 0 ? 2 : 6;
    return 0;
}

int okmedia_18008af84(unsigned int bindId)
{
    OwnBinder* b = BinderOf(bindId);
    if (b != NULL)
        b->id = 0;
    return 0;
}

int okmedia_180089ca4(void*, const char* path, int64_t* size)
{
    const int64_t n = path != NULL ? Api()->fileSize(path) : -1;
    if (n < 0)
        return -1;
    *size = n;
    return 0;
}

int okmedia_180089dec(void* binder, int, int64_t* size)
{
    return okmedia_180089ca4(NULL, binder != NULL ? ((OwnBinder*)binder)->path : NULL, size);
}

int okmedia_18008ef74(void** loader)
{
    *loader = Api()->loadCreate();
    return *loader != NULL ? 0 : -1;
}

int okmedia_18008ef9c(void* loader)
{
    if (loader != NULL)
        Api()->loadDestroy(loader);
    return 0;
}

int okmedia_18008f588(void* loader, void*, const char* path, int64_t offset, int64_t size, void* buffer, int64_t capacity)
{
    if (loader == NULL || path == NULL)
        return -1;
    Api()->loadStart(loader, path, offset, size, buffer, capacity);
    return 0;
}

int okmedia_18008f6d4(void* loader, void* binder, int, int64_t offset, int64_t size, void* buffer, int64_t capacity)
{
    return okmedia_18008f588(loader, NULL, binder != NULL ? ((OwnBinder*)binder)->path : NULL, offset, size, buffer, capacity);
}

int okmedia_18008f480(void* loader, int* status)
{
    *status = loader != NULL ? Api()->loadState(loader) : 3;
    return 0;
}

int okmedia_18008fb10(void* loader)
{
    if (loader != NULL)
        Api()->loadStop(loader);
    return 0;
}

// ---- sound -----------------------------------------------------------------------------------------------------------

// Start and end of the library: its memory functions, its lock around several calls, its settings, its voices and the
// .acf file. Ours starts with the first call and needs none of it.
#define OK_NOTHING(address) \
    void okmedia_##address() {}
OK_NOTHING(180002dd4)
OK_NOTHING(180002ed4)
OK_NOTHING(180002ee8)
OK_NOTHING(180002f2c)
OK_NOTHING(180003998)
OK_NOTHING(180005f38)
OK_NOTHING(180007c98)
OK_NOTHING(180008178)
OK_NOTHING(180008268)
int okmedia_180003444(int, int)  // bytes one stream needs
{
    return 0;
}
int okmedia_180005e0c(const void*, int, void*, int)
{
    return 1;
}
void* okmedia_180007a90(const void*, void*, int)
{
    return NULL;
}
int okmedia_1800038b4(const void*, void*, int)
{
    return 0;
}

void okmedia_18000359c(const char* key)
{
    Api()->soundKey(key);
}

void okmedia_180001538()
{
    Api()->soundFrame();
}

void okmedia_180006f28(const char* setting, void* work, int workSize)
{
    Api()->soundEffect(1);
}

void okmedia_1800076e8()
{
    Api()->soundEffect(0);
}

void* okmedia_180008ce0(void* binder, const char* path, void* work, int workSize)
{
    return Api()->archiveOpen(path);
}

int okmedia_180009244(void* archive)
{
    return Api()->archiveState(archive);
}

int okmedia_18000928c(void* archive)  // may it be released now?
{
    return 1;
}

void okmedia_1800092c4(void* archive)
{
    Api()->archiveClose(archive);
}

int okmedia_1800093b4(const void* data, int size, OkSoundInfo* info)
{
    return Api()->soundInfo(data, (uint32_t)size, info);
}

int okmedia_180009674(unsigned int playback, OkSoundInfo* info)
{
    return Api()->playbackInfo(playback, info);
}

int okmedia_180009724(unsigned int playback, int64_t* frames, unsigned int* rate)
{
    return Api()->playedFrames(playback, frames, rate);
}

void* okmedia_18000acc0(const void* config, void* work, int workSize)
{
    return Api()->playerCreate();
}

// The calls on one player that go one to one.
#define OK_PLAYER_CALL(address, own)       \
    void okmedia_##address(void* player)   \
    {                                      \
        if (player != NULL)                \
            Api()->own(player);            \
    }
OK_PLAYER_CALL(18000b028, playerDestroy)
OK_PLAYER_CALL(18000bdc4, playerReset)
OK_PLAYER_CALL(18000d978, playerStop)
OK_PLAYER_CALL(18000dc58, playerUpdate)

int okmedia_18000b858(void* player)
{
    return player != NULL ? Api()->playerStatus(player) : 4;
}

unsigned int okmedia_18000d720(void* player)
{
    return player != NULL ? Api()->playerStart(player) : 0xFFFFFFFFu;
}

void okmedia_18000bd00(void* player, int paused)
{
    if (player != NULL)
        Api()->playerPause(player, paused);
}

void okmedia_18000c860(void* player, const void* data, int size)
{
    if (player != NULL)
        Api()->playerData(player, data, (uint32_t)size);
}

void okmedia_18000d698(void* player, void* archive, int number)
{
    if (player != NULL)
        Api()->playerWave(player, archive, (uint32_t)number);
}

void okmedia_18000d670(void* player, float volume)
{
    if (player != NULL)
        Api()->playerVolume(player, volume);
}

void okmedia_18000d144(void* player, float cents)
{
    if (player != NULL)
        Api()->playerPitch(player, cents);
}

void okmedia_18000cfac(void* player, int channel, float pan)
{
    if (player != NULL)
        Api()->playerPan(player, channel, pan);
}

void okmedia_18000d334(void* player, int channel, int speaker, float level)
{
    if (player != NULL)
        Api()->playerLevel(player, channel, speaker, level);
}

void okmedia_18000c254(void* player, const char* bus, float level)
{
    if (player != NULL)
        Api()->playerEffect(player, level);
}

// Channel count, format and voice settings: ours reads them from the sound. Angle and distance only go to sounds whose
// speaker levels are set one by one, where they change nothing.
#define OK_IGNORED_CALL(address, type)               \
    void okmedia_##address(void* player, type value) \
    {                                                \
    }
OK_IGNORED_CALL(18000ceac, int)
OK_IGNORED_CALL(18000d5dc, int)
OK_IGNORED_CALL(18000d630, int)
OK_IGNORED_CALL(18000cf28, float)
OK_IGNORED_CALL(18000cf54, float)

// ---- movies ----------------------------------------------------------------------------------------------------------

// The key object: the game hands the number over at its start.
void* okmedia_1800a9200(const uint64_t* key, void* work, int workSize)
{
    Api()->movieKey(*key);
    static int s_key;  // the game only keeps it and gives it back at the end
    return &s_key;
}

OK_NOTHING(1800a92f0)  // the end of the key object

// Start and end of the movie system.
OK_NOTHING(1800a2140)
OK_NOTHING(1800a9430)
OK_NOTHING(1800a9400)

// Before a movie is made: its pictures are wanted as RGB. Ours gives both.
void okmedia_1800a2360()
{
}

void okmedia_1800a2190()
{
}

void okmedia_1800a17a0()
{
    Api()->movieFrame();
}

void* okmedia_1800a4690(void* work, int workSize)
{
    return Api()->movieCreate();
}

#define OK_MOVIE_CALL(address, own)       \
    void okmedia_##address(void* movie)   \
    {                                     \
        if (movie != NULL)                \
            Api()->own(movie);            \
    }
OK_MOVIE_CALL(1800a4e10, movieDestroy)
OK_MOVIE_CALL(1800a4d30, moviePrepare)
OK_MOVIE_CALL(1800a8f90, movieStart)
OK_MOVIE_CALL(1800a9040, movieStop)
OK_MOVIE_CALL(1800a90c0, movieStopAndWait)

// Two settings of the library's timing and memory.
#define OK_IGNORED_MOVIE_CALL(address)              \
    void okmedia_##address(void* movie, int value)  \
    {                                               \
    }
OK_IGNORED_MOVIE_CALL(1800a8680)
OK_IGNORED_MOVIE_CALL(1800a8280)

void okmedia_1800a7330(void* movie, int paused)
{
    Api()->moviePause(movie, paused);
}

int okmedia_1800a70b0(void* movie)
{
    return Api()->moviePaused(movie);
}

void okmedia_1800a72d0(void* movie, int on)
{
    Api()->movieLoop(movie, on);
}

void okmedia_1800a8060(void* movie, void* binder, const char* path)
{
    Api()->movieFile(movie, path);
}

void okmedia_1800a8f30(void* movie, float volume)
{
    Api()->movieVolume(movie, volume);
}

int okmedia_1800a6d00(void* movie)
{
    return movie != NULL ? Api()->movieStatus(movie) : 0;
}

int okmedia_1800a5d20(void* movie, unsigned int* info)
{
    OkMovieInfo in;
    if (Api()->movieInfo(movie, &in) == 0)
        return 0;
    // The places as measured; the game reads the size and the number of pictures.
    memset(info, 0, 0x60);
    info[0x00 / 4] = 1;  // can be played
    info[0x10 / 4] = 1;  // video tracks
    info[0x14 / 4] = info[0x1C / 4] = info[0x34 / 4] = in.width;
    info[0x18 / 4] = info[0x20 / 4] = info[0x38 / 4] = in.height;
    info[0x24 / 4] = info[0x28 / 4] = in.rateNumerator;
    info[0x2C / 4] = in.rateDenominator;
    info[0x30 / 4] = in.pictures;
    info[0x3C / 4] = 1;
    if (in.channels != 0) {
        info[0x4C / 4] = 1;  // sound tracks
        info[0x50 / 4] = 2;  // ADX
        info[0x54 / 4] = in.sampleRate;
        info[0x58 / 4] = in.channels;
        info[0x5C / 4] = in.soundFrames;
    }
    return 1;
}

// The library asks for memory here and gets it from the game; ours needs none.
int okmedia_1800a65e0(void* movie, void* sizes, void* unused)
{
    return 0;
}
int okmedia_1800a87c0(void* movie, void* sizes, void* a, void* b, void* c)
{
    return 0;
}

}  // extern "C"

namespace {

// The game keeps 0xD8 bytes about a picture; the first number is the one it works with, -1 for none.
void TellFrame(unsigned int* out, const OkMovieFrame* f)
{
    memset(out, 0, 0xD8);
    if (f == NULL) {
        out[0] = 0xFFFFFFFFu;
        return;
    }
    out[0x00 / 4] = f->number;
    out[0x04 / 4] = f->numberInFile;
    out[0x08 / 4] = out[0x10 / 4] = f->width;
    out[0x0C / 4] = out[0x14 / 4] = f->height;
    out[0x18 / 4] = out[0x1C / 4] = f->rateNumerator;
    out[0x20 / 4] = f->rateDenominator;
    out[0x24 / 4] = f->pictures;
    const uint64_t time = (uint64_t)f->number * f->rateDenominator, unit = f->rateNumerator;
    memcpy(&out[0x28 / 4], &time, 8);
    memcpy(&out[0x38 / 4], &unit, 8);
    out[0x40 / 4] = f->pass;
    out[0x44 / 4] = 3;
    for (int p = 0; p < 3; p++) {
        unsigned int* plane = &out[(0x48 + p * 0x18) / 4];
        const unsigned int width = f->width >> (p > 0), height = f->height >> (p > 0);
        memcpy(plane, &f->plane[p], 8);
        plane[2] = f->pitch[p] * height;
        plane[3] = f->pitch[p];
        plane[4] = width;
        plane[5] = height;
    }
}

}  // namespace

extern "C" {

int okmedia_1800a7440(void* movie, unsigned int* frame)
{
    OkMovieFrame f;
    const int have = Api()->movieNext(movie, &f);
    TellFrame(frame, have ? &f : NULL);
    return have;
}

int okmedia_1800a6fc0(void* movie, unsigned int* frame)
{
    OkMovieFrame f;
    if (Api()->movieTake(movie, &f) == 0)
        return 0;
    TellFrame(frame, &f);
    return 1;
}

int okmedia_1800a4570(void* movie, unsigned int* frame, const OkMoviePlane* planes)
{
    Api()->moviePlanes(movie, planes);
    return 1;
}

int okmedia_1800a2230(void* movie, unsigned int* frame, const OkMoviePlane* out)
{
    Api()->movieRgb(movie, out);
    return 1;
}

int okmedia_1800a5100(void* movie, unsigned int* frame)
{
    Api()->movieRelease(movie);
    return 1;
}

}  // extern "C"
