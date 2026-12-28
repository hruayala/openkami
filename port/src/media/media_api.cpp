// SPDX-License-Identifier: GPL-3.0-or-later
// The table main.dll uses (include/openkami/MediaApi.h).
#include <SDL3/SDL.h>
#include <string.h>

#include "media/file_reader.h"
#include "media/memory.h"
#include "media/movie.h"
#include "media/sound.h"
#include "openkami/MediaApi.h"

namespace {

using namespace ok;

// ---- files ----------------------------------------------------------------------------------------------------------

struct Load {
    FileRead read;
    bool stopped = false;
};

// Not the reader of the sounds: a big file must not hold up the start of a sound, or the other way round.
FileReader& gameFiles()
{
    static FileReader* const s_reader = make<FileReader>();
    return *s_reader;
}

void* loadCreate()
{
    return make<Load>();
}
void loadStop(void* load)
{
    Load* l = static_cast<Load*>(load);
    gameFiles().cancel(&l->read);
    l->stopped = true;
}
void loadDestroy(void* load)
{
    if (!load)
        return;
    loadStop(load);
    drop(static_cast<Load*>(load));
}
void loadStart(void* load, const char* path, int64_t offset, int64_t size, void* buffer, int64_t capacity)
{
    Load* l = static_cast<Load*>(load);
    gameFiles().cancel(&l->read);
    l->stopped = false;
    SDL_strlcpy(l->read.path, path, sizeof(l->read.path));
    l->read.offset = offset;
    l->read.size = size < capacity ? size : capacity;
    l->read.buffer = static_cast<uint8_t*>(buffer);
    gameFiles().start(&l->read);
}
int loadState(void* load)
{
    const Load* l = static_cast<const Load*>(load);
    if (l->stopped)
        return 0;
    switch (l->read.state) {
    case FileRead::kIdle: return 0;
    case FileRead::kDone: return 2;
    case FileRead::kFailed: return 3;
    default: return 1;
    }
}

// ---- sound ----------------------------------------------------------------------------------------------------------

SoundSystem& sound() { return SoundSystem::get(); }
SoundArchive* archive(void* a) { return static_cast<SoundArchive*>(a); }
GamePlayer* player(void* p) { return static_cast<GamePlayer*>(p); }

void fill(OkSoundInfo* out, const AdxInfo& in)
{
    memset(out, 0, sizeof(*out));
    out->format = 1;
    out->sampleRate = in.sampleRate;
    out->frames = in.frames;
    if (in.loops) {
        out->loopStart = in.loopStart;
        out->loopFrames = int64_t(in.loopEnd) - in.loopStart;
    }
    out->channels = in.channels;
}

void soundKey(const char* text) { sound().setKey(text); }
void* archiveOpen(const char* path) { return sound().openArchive(path); }
int archiveState(void* a) { return sound().archiveState(archive(a)); }
void archiveClose(void* a) { sound().closeArchive(archive(a)); }
void soundEffect(int on) { sound().setEffect(on != 0); }
void soundFrame() { sound().frame(); }
int soundInfo(const void* data, uint32_t size, OkSoundInfo* info)
{
    AdxInfo in;
    if (parseAdxHeader(static_cast<const uint8_t*>(data), size, in) != AdxResult::Ok)
        return 0;
    fill(info, in);
    return 1;
}
void* playerCreate() { return sound().create(); }
void playerDestroy(void* p) { sound().destroy(player(p)); }
void playerData(void* p, const void* data, uint32_t size) { sound().setData(player(p), data, size); }
void playerWave(void* p, void* a, uint32_t number) { sound().setWave(player(p), archive(a), number); }
uint32_t playerStart(void* p) { return sound().start(player(p)); }
void playerStop(void* p)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().stop(mixerPlayer(player(p)));
}
void playerPause(void* p, int paused)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().pause(mixerPlayer(player(p)), paused != 0);
}
int playerStatus(void* p)
{
    SoundSystem::Locked lock(sound());
    return lock.mixer().status(mixerPlayer(player(p)));
}
void playerUpdate(void* p)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().update(mixerPlayer(player(p)));
}
void playerReset(void* p)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().reset(mixerPlayer(player(p)));
}
void playerVolume(void* p, float volume)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().params(mixerPlayer(player(p))).setVolume(volume);
}
void playerPitch(void* p, float cents)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().params(mixerPlayer(player(p))).setPitch(cents);
}
void playerPan(void* p, int channel, float position)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().params(mixerPlayer(player(p))).setPan(channel, position);
}
void playerLevel(void* p, int channel, int speaker, float level)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().params(mixerPlayer(player(p))).setLevel(channel, speaker, level);
}
void playerEffect(void* p, float level)
{
    SoundSystem::Locked lock(sound());
    lock.mixer().params(mixerPlayer(player(p))).setEffect(level);
}
int playedFrames(uint32_t playback, int64_t* frames, uint32_t* rate)
{
    SoundSystem::Locked lock(sound());
    return lock.mixer().played(playback, *frames, *rate) ? 1 : 0;
}
int playbackInfo(uint32_t playback, OkSoundInfo* info)
{
    SoundSystem::Locked lock(sound());
    const AdxInfo* in = lock.mixer().info(playback);
    if (!in)
        return 0;
    fill(info, *in);
    return 1;
}

// ---- movies ---------------------------------------------------------------------------------------------------------

Movie* movie(void* m) { return static_cast<Movie*>(m); }
void movieKey(uint64_t key) { Movie::setKey(key); }
void movieFrame() { Movie::frame(); }
void* movieCreate() { return Movie::create(); }
void movieDestroy(void* m) { Movie::destroy(movie(m)); }
void movieFile(void* m, const char* path) { movie(m)->setFile(path); }
void movieLoop(void* m, int on) { movie(m)->setLoop(on != 0); }
void movieVolume(void* m, float volume) { movie(m)->setVolume(volume); }
void moviePrepare(void* m) { movie(m)->prepare(); }
void movieStart(void* m) { movie(m)->start(); }
void moviePause(void* m, int paused) { movie(m)->pause(paused != 0); }
int moviePaused(void* m) { return movie(m)->paused() ? 1 : 0; }
void movieStop(void* m) { movie(m)->stop(); }
void movieStopAndWait(void* m) { movie(m)->stopAndWait(); }
int movieStatus(void* m) { return movie(m)->status(); }
int movieInfo(void* m, OkMovieInfo* info) { return movie(m)->info(info) ? 1 : 0; }
int movieNext(void* m, OkMovieFrame* frame) { return movie(m)->next(frame) ? 1 : 0; }
int movieTake(void* m, OkMovieFrame* frame) { return movie(m)->take(frame) ? 1 : 0; }
void moviePlanes(void* m, const OkMoviePlane* planes) { movie(m)->copyPlanes(planes); }
void movieRgb(void* m, const OkMoviePlane* out) { movie(m)->copyRgb(*out); }
void movieRelease(void* m) { movie(m)->release(); }

const OkMediaApi kApi = {
    kOkMediaApiVersion,
    fileSize, loadCreate, loadDestroy, loadStart, loadStop, loadState,
    soundKey, archiveOpen, archiveState, archiveClose, soundEffect, soundFrame, soundInfo,
    playerCreate, playerDestroy, playerData, playerWave, playerStart, playerStop, playerPause, playerStatus,
    playerUpdate, playerReset, playerVolume, playerPitch, playerPan, playerLevel, playerEffect,
    playedFrames, playbackInfo,
    movieKey, movieFrame, movieCreate, movieDestroy, movieFile, movieLoop, movieVolume, moviePrepare, movieStart,
    moviePause, moviePaused, movieStop, movieStopAndWait, movieStatus, movieInfo, movieNext, movieTake, moviePlanes,
    movieRgb, movieRelease,
};

}  // namespace

#if defined(_WIN32)
#define OK_MEDIA_EXPORT __declspec(dllexport)
#else
#define OK_MEDIA_EXPORT
#endif
extern "C" OK_MEDIA_EXPORT const OkMediaApi* OkMediaGetApi()
{
    return &kApi;
}
