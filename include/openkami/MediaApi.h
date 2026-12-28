// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// What main.dll asks of OpenKami's own sound, movie and file code (port/src/media, in flower_kernel.dll). A plain table
// of functions, because the two DLLs are built by different compilers. OpenKami's own code, no original addresses.
//
// On Windows main.dll finds it with GetProcAddress("OkMediaGetApi"); in the Linux program it is an ordinary call.
#include <stddef.h>
#include <stdint.h>

// Both structures are read by the game at fixed places.
struct OkSoundInfo {
    uint32_t format;  // 1: ADX
    uint32_t sampleRate;
    int64_t frames;
    int64_t loopStart;
    int64_t loopFrames;  // 0: no loop
    uint32_t channels;
    uint32_t reserved;
};

// Movies: the table's own structures; MediaCalls.cpp puts the values where the game looks for them.
struct OkMovieInfo {
    uint32_t width, height;
    uint32_t rateNumerator, rateDenominator;  // pictures per second
    uint32_t pictures;
    uint32_t channels, sampleRate, soundFrames;  // no channels: no sound
};
struct OkMovieFrame {
    uint32_t number;        // counts on when the movie starts again
    uint32_t numberInFile;
    uint32_t pass;          // how often it started again
    uint32_t width, height;
    uint32_t rateNumerator, rateDenominator;
    uint32_t pictures;
    const void* plane[3];  // brightness, blue and red difference
    uint32_t pitch[3];
};
struct OkMoviePlane {
    void* data;
    uint32_t size;
    uint32_t pitch;
};

enum { kOkMediaApiVersion = 2 };

struct OkMediaApi {
    uint32_t version;

    // Files. Load states: 0 nothing asked, 1 loading, 2 there, 3 failed.
    int64_t (*fileSize)(const char* path);  // -1: there is none
    void* (*loadCreate)();
    void (*loadDestroy)(void* load);
    void (*loadStart)(void* load, const char* path, int64_t offset, int64_t size, void* buffer, int64_t capacity);
    void (*loadStop)(void* load);
    int (*loadState)(void* load);

    // Sound. Archive states: 1 loading, 2 there, 3 failed.
    void (*soundKey)(const char* text);
    void* (*archiveOpen)(const char* path);
    int (*archiveState)(void* archive);
    void (*archiveClose)(void* archive);
    void (*soundEffect)(int on);
    void (*soundFrame)();  // once per game frame
    int (*soundInfo)(const void* data, uint32_t size, OkSoundInfo* info);  // 1: understood
    void* (*playerCreate)();
    void (*playerDestroy)(void* player);
    void (*playerData)(void* player, const void* data, uint32_t size);
    void (*playerWave)(void* player, void* archive, uint32_t number);
    uint32_t (*playerStart)(void* player);
    void (*playerStop)(void* player);
    void (*playerPause)(void* player, int paused);
    int (*playerStatus)(void* player);  // 0 stopped, 1 preparing, 2 playing, 3 ended, 4 error
    void (*playerUpdate)(void* player);
    void (*playerReset)(void* player);
    void (*playerVolume)(void* player, float volume);
    void (*playerPitch)(void* player, float cents);
    void (*playerPan)(void* player, int channel, float position);
    void (*playerLevel)(void* player, int channel, int speaker, float level);
    void (*playerEffect)(void* player, float level);
    int (*playedFrames)(uint32_t playback, int64_t* frames, uint32_t* rate);  // 1: known
    int (*playbackInfo)(uint32_t playback, OkSoundInfo* info);

    // Movies. All calls from the game's thread.
    void (*movieKey)(uint64_t key);
    void (*movieFrame)();  // once per game frame
    void* (*movieCreate)();
    void (*movieDestroy)(void* movie);
    void (*movieFile)(void* movie, const char* path);
    void (*movieLoop)(void* movie, int on);
    void (*movieVolume)(void* movie, float volume);
    void (*moviePrepare)(void* movie);
    void (*movieStart)(void* movie);
    void (*moviePause)(void* movie, int paused);
    int (*moviePaused)(void* movie);
    void (*movieStop)(void* movie);  // stopped at the next movieFrame()
    void (*movieStopAndWait)(void* movie);
    int (*movieStatus)(void* movie);  // 0 stopped, 1 reading the header, 2 ready, 3 filling up, 5 playing, 6 ended, 7 error
    int (*movieInfo)(void* movie, OkMovieInfo* info);     // 1: known
    int (*movieNext)(void* movie, OkMovieFrame* frame);   // 1: a picture is there, due or not
    int (*movieTake)(void* movie, OkMovieFrame* frame);   // 1: took the one that is due
    void (*moviePlanes)(void* movie, const OkMoviePlane* planes);  // copies the taken picture
    void (*movieRgb)(void* movie, const OkMoviePlane* out);
    void (*movieRelease)(void* movie);
};

typedef const OkMediaApi* (*OkMediaGetApiFn)();
