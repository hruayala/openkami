// SPDX-License-Identifier: GPL-3.0-or-later
// The game's calls to the sound and file library it was made with (CRI's, part of the player's own main.dll) arrive
// here. OpenKami's own code, no original addresses of ours.
//
// The link gives every reference of the game to a library function at <address> to `okmedia_<address>` when there is one
// here; `oklib_<address>` is the library's function itself (tools/s3fromdata.py, tools/linux_alias_ms.py).
//
//   files  always read by OpenKami (port/src/media/file_reader.cpp)
//   sound  the library, or OpenKami's own (port/src/media) with sound=own in openkami.ini or OPENKAMI_SOUND=own
//   movies the library, or OpenKami's own with movies=own or OPENKAMI_MOVIES=own; also with the library's sound
//
// What each call means was worked out from the game's side of it.
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "openkami/MediaApi.h"
#include "openkami/Settings.h"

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
        if (api != NULL && api->version == kOkMediaApiVersion)
            s_api = api;
    }
    return s_api;
#endif
}

// Decided at the first sound call and kept: the two players cannot share a sound.
bool OwnSound()
{
    static int s_own = -1;
    if (s_own < 0)
        s_own = openkami::IsOwnMediaChosen("sound", "OPENKAMI_SOUND") && Api() != NULL ? 1 : 0;
    return s_own == 1;
}

bool OwnMovies()
{
    static int s_own = -1;
    if (s_own < 0)
        s_own = openkami::IsOwnMediaChosen("movies", "OPENKAMI_MOVIES") && Api() != NULL ? 1 : 0;
    return s_own == 1;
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
    *status = b != NULL && Api() != NULL && Api()->fileSize(b->path) >= 0 ? 2 : 6;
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
    const int64_t n = Api() != NULL && path != NULL ? Api()->fileSize(path) : -1;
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
    *loader = Api() != NULL ? Api()->loadCreate() : NULL;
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
// The library's own sound system starts either way: its movies need it.

void oklib_18000359c(const char* key);
void okmedia_18000359c(const char* key)
{
    oklib_18000359c(key);
    if (OwnSound())
        Api()->soundKey(key);
}

void oklib_180001538();
void okmedia_180001538()
{
    oklib_180001538();
    if (OwnSound())
        Api()->soundFrame();
}

void oklib_180006f28(const char* setting, void* work, int workSize);
void okmedia_180006f28(const char* setting, void* work, int workSize)
{
    if (OwnSound())
        Api()->soundEffect(1);
    else
        oklib_180006f28(setting, work, workSize);
}

void oklib_1800076e8();
void okmedia_1800076e8()
{
    if (OwnSound())
        Api()->soundEffect(0);
    else
        oklib_1800076e8();
}

void* oklib_180008ce0(void* binder, const char* path, void* work, int workSize);
void* okmedia_180008ce0(void* binder, const char* path, void* work, int workSize)
{
    return OwnSound() ? Api()->archiveOpen(path) : oklib_180008ce0(binder, path, work, workSize);
}

int oklib_180009244(void* archive);
int okmedia_180009244(void* archive)
{
    return OwnSound() ? Api()->archiveState(archive) : oklib_180009244(archive);
}

int oklib_18000928c(void* archive);
int okmedia_18000928c(void* archive)  // may it be released now?
{
    return OwnSound() ? 1 : oklib_18000928c(archive);
}

void oklib_1800092c4(void* archive);
void okmedia_1800092c4(void* archive)
{
    if (OwnSound())
        Api()->archiveClose(archive);
    else
        oklib_1800092c4(archive);
}

int oklib_1800093b4(const void* data, int size, OkSoundInfo* info);
int okmedia_1800093b4(const void* data, int size, OkSoundInfo* info)
{
    return OwnSound() ? Api()->soundInfo(data, (uint32_t)size, info) : oklib_1800093b4(data, size, info);
}

int oklib_180009674(unsigned int playback, OkSoundInfo* info);
int okmedia_180009674(unsigned int playback, OkSoundInfo* info)
{
    return OwnSound() ? Api()->playbackInfo(playback, info) : oklib_180009674(playback, info);
}

int oklib_180009724(unsigned int playback, int64_t* frames, unsigned int* rate);
int okmedia_180009724(unsigned int playback, int64_t* frames, unsigned int* rate)
{
    return OwnSound() ? Api()->playedFrames(playback, frames, rate) : oklib_180009724(playback, frames, rate);
}

void* oklib_18000acc0(const void* config, void* work, int workSize);
void* okmedia_18000acc0(const void* config, void* work, int workSize)
{
    return OwnSound() ? Api()->playerCreate() : oklib_18000acc0(config, work, workSize);
}

// The calls on one player that go one to one.
#define OK_PLAYER_CALL(address, own)       \
    void oklib_##address(void* player);    \
    void okmedia_##address(void* player)   \
    {                                      \
        if (!OwnSound())                   \
            oklib_##address(player);       \
        else if (player != NULL)           \
            Api()->own(player);            \
    }
OK_PLAYER_CALL(18000b028, playerDestroy)
OK_PLAYER_CALL(18000bdc4, playerReset)
OK_PLAYER_CALL(18000d978, playerStop)
OK_PLAYER_CALL(18000dc58, playerUpdate)

int oklib_18000b858(void* player);
int okmedia_18000b858(void* player)
{
    if (!OwnSound())
        return oklib_18000b858(player);
    return player != NULL ? Api()->playerStatus(player) : 4;
}

unsigned int oklib_18000d720(void* player);
unsigned int okmedia_18000d720(void* player)
{
    if (!OwnSound())
        return oklib_18000d720(player);
    return player != NULL ? Api()->playerStart(player) : 0xFFFFFFFFu;
}

void oklib_18000bd00(void* player, int paused);
void okmedia_18000bd00(void* player, int paused)
{
    if (!OwnSound())
        oklib_18000bd00(player, paused);
    else if (player != NULL)
        Api()->playerPause(player, paused);
}

void oklib_18000c860(void* player, const void* data, int size);
void okmedia_18000c860(void* player, const void* data, int size)
{
    if (!OwnSound())
        oklib_18000c860(player, data, size);
    else if (player != NULL)
        Api()->playerData(player, data, (uint32_t)size);
}

void oklib_18000d698(void* player, void* archive, int number);
void okmedia_18000d698(void* player, void* archive, int number)
{
    if (!OwnSound())
        oklib_18000d698(player, archive, number);
    else if (player != NULL)
        Api()->playerWave(player, archive, (uint32_t)number);
}

void oklib_18000d670(void* player, float volume);
void okmedia_18000d670(void* player, float volume)
{
    if (!OwnSound())
        oklib_18000d670(player, volume);
    else if (player != NULL)
        Api()->playerVolume(player, volume);
}

void oklib_18000d144(void* player, float cents);
void okmedia_18000d144(void* player, float cents)
{
    if (!OwnSound())
        oklib_18000d144(player, cents);
    else if (player != NULL)
        Api()->playerPitch(player, cents);
}

void oklib_18000cfac(void* player, int channel, float pan);
void okmedia_18000cfac(void* player, int channel, float pan)
{
    if (!OwnSound())
        oklib_18000cfac(player, channel, pan);
    else if (player != NULL)
        Api()->playerPan(player, channel, pan);
}

void oklib_18000d334(void* player, int channel, int speaker, float level);
void okmedia_18000d334(void* player, int channel, int speaker, float level)
{
    if (!OwnSound())
        oklib_18000d334(player, channel, speaker, level);
    else if (player != NULL)
        Api()->playerLevel(player, channel, speaker, level);
}

void oklib_18000c254(void* player, const char* bus, float level);
void okmedia_18000c254(void* player, const char* bus, float level)
{
    if (!OwnSound())
        oklib_18000c254(player, bus, level);
    else if (player != NULL)
        Api()->playerEffect(player, level);
}

// Channel count, format and voice settings: ours reads them from the sound. Angle and distance only go to sounds whose
// speaker levels are set one by one, where they change nothing.
#define OK_IGNORED_CALL(address, type)               \
    void oklib_##address(void* player, type value);  \
    void okmedia_##address(void* player, type value) \
    {                                                \
        if (!OwnSound())                             \
            oklib_##address(player, value);          \
    }
OK_IGNORED_CALL(18000ceac, int)
OK_IGNORED_CALL(18000d5dc, int)
OK_IGNORED_CALL(18000d630, int)
OK_IGNORED_CALL(18000cf28, float)
OK_IGNORED_CALL(18000cf54, float)

// ---- movies ----------------------------------------------------------------------------------------------------------
// The library's own movie system starts either way; with ours it is given no movie.

// The key object: the game hands the number over at its start.
void* oklib_1800a9200(const uint64_t* key, void* work, int workSize);
void* okmedia_1800a9200(const uint64_t* key, void* work, int workSize)
{
    if (OwnMovies())
        Api()->movieKey(*key);
    return oklib_1800a9200(key, work, workSize);
}

// Before a movie is made: its pictures are wanted as RGB. Ours gives both.
void oklib_1800a2360();
void okmedia_1800a2360()
{
    if (!OwnMovies())
        oklib_1800a2360();
}

void oklib_1800a2190();
void okmedia_1800a2190()
{
    if (!OwnMovies())
        oklib_1800a2190();
}

void oklib_1800a17a0();
void okmedia_1800a17a0()
{
    if (OwnMovies())
        Api()->movieFrame();
    else
        oklib_1800a17a0();
}

void* oklib_1800a4690(void* work, int workSize);
void* okmedia_1800a4690(void* work, int workSize)
{
    return OwnMovies() ? Api()->movieCreate() : oklib_1800a4690(work, workSize);
}

#define OK_MOVIE_CALL(address, own)       \
    void oklib_##address(void* movie);    \
    void okmedia_##address(void* movie)   \
    {                                     \
        if (!OwnMovies())                 \
            oklib_##address(movie);       \
        else if (movie != NULL)           \
            Api()->own(movie);            \
    }
OK_MOVIE_CALL(1800a4e10, movieDestroy)
OK_MOVIE_CALL(1800a4d30, moviePrepare)
OK_MOVIE_CALL(1800a8f90, movieStart)
OK_MOVIE_CALL(1800a9040, movieStop)
OK_MOVIE_CALL(1800a90c0, movieStopAndWait)

// Two settings of the library's timing and memory.
#define OK_IGNORED_MOVIE_CALL(address)              \
    void oklib_##address(void* movie, int value);   \
    void okmedia_##address(void* movie, int value)  \
    {                                               \
        if (!OwnMovies())                           \
            oklib_##address(movie, value);          \
    }
OK_IGNORED_MOVIE_CALL(1800a8680)
OK_IGNORED_MOVIE_CALL(1800a8280)

void oklib_1800a7330(void* movie, int paused);
void okmedia_1800a7330(void* movie, int paused)
{
    if (OwnMovies())
        Api()->moviePause(movie, paused);
    else
        oklib_1800a7330(movie, paused);
}

int oklib_1800a70b0(void* movie);
int okmedia_1800a70b0(void* movie)
{
    return OwnMovies() ? Api()->moviePaused(movie) : oklib_1800a70b0(movie);
}

void oklib_1800a72d0(void* movie, int on);
void okmedia_1800a72d0(void* movie, int on)
{
    if (OwnMovies())
        Api()->movieLoop(movie, on);
    else
        oklib_1800a72d0(movie, on);
}

void oklib_1800a8060(void* movie, void* binder, const char* path);
void okmedia_1800a8060(void* movie, void* binder, const char* path)
{
    if (OwnMovies())
        Api()->movieFile(movie, path);
    else
        oklib_1800a8060(movie, binder, path);
}

void oklib_1800a8f30(void* movie, float volume);
void okmedia_1800a8f30(void* movie, float volume)
{
    if (OwnMovies())
        Api()->movieVolume(movie, volume);
    else
        oklib_1800a8f30(movie, volume);
}

int oklib_1800a6d00(void* movie);
int okmedia_1800a6d00(void* movie)
{
    if (!OwnMovies())
        return oklib_1800a6d00(movie);
    return movie != NULL ? Api()->movieStatus(movie) : 0;
}

int oklib_1800a5d20(void* movie, unsigned int* info);
int okmedia_1800a5d20(void* movie, unsigned int* info)
{
    if (!OwnMovies())
        return oklib_1800a5d20(movie, info);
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
int oklib_1800a65e0(void* movie, void* sizes, void* unused);
int okmedia_1800a65e0(void* movie, void* sizes, void* unused)
{
    return OwnMovies() ? 0 : oklib_1800a65e0(movie, sizes, unused);
}
int oklib_1800a87c0(void* movie, void* sizes, void* a, void* b, void* c);
int okmedia_1800a87c0(void* movie, void* sizes, void* a, void* b, void* c)
{
    return OwnMovies() ? 0 : oklib_1800a87c0(movie, sizes, a, b, c);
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

int oklib_1800a7440(void* movie, unsigned int* frame);
int okmedia_1800a7440(void* movie, unsigned int* frame)
{
    if (!OwnMovies())
        return oklib_1800a7440(movie, frame);
    OkMovieFrame f;
    const int have = Api()->movieNext(movie, &f);
    TellFrame(frame, have ? &f : NULL);
    return have;
}

int oklib_1800a6fc0(void* movie, unsigned int* frame);
int okmedia_1800a6fc0(void* movie, unsigned int* frame)
{
    if (!OwnMovies())
        return oklib_1800a6fc0(movie, frame);
    OkMovieFrame f;
    if (Api()->movieTake(movie, &f) == 0)
        return 0;
    TellFrame(frame, &f);
    return 1;
}

int oklib_1800a4570(void* movie, unsigned int* frame, const OkMoviePlane* planes);
int okmedia_1800a4570(void* movie, unsigned int* frame, const OkMoviePlane* planes)
{
    if (!OwnMovies())
        return oklib_1800a4570(movie, frame, planes);
    Api()->moviePlanes(movie, planes);
    return 1;
}

int oklib_1800a2230(void* movie, unsigned int* frame, const OkMoviePlane* out);
int okmedia_1800a2230(void* movie, unsigned int* frame, const OkMoviePlane* out)
{
    if (!OwnMovies())
        return oklib_1800a2230(movie, frame, out);
    Api()->movieRgb(movie, out);
    return 1;
}

int oklib_1800a5100(void* movie, unsigned int* frame);
int okmedia_1800a5100(void* movie, unsigned int* frame)
{
    if (!OwnMovies())
        return oklib_1800a5100(movie, frame);
    Api()->movieRelease(movie);
    return 1;
}

}  // extern "C"
