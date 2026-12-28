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

enum { kOkMediaApiVersion = 1 };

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
};

typedef const OkMediaApi* (*OkMediaGetApiFn)();
