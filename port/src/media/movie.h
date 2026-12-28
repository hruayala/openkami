// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Plays the game's movies: one thread reads and decodes, the sound goes through SoundSystem's mixer, and the game asks once
// per frame which picture is due. The sound sets the pace; a movie without sound follows the clock.
#include <atomic>
#include <stdint.h>

#include <SDL3/SDL_mutex.h>
#include <SDL3/SDL_thread.h>

#include "media/mpeg1.h"
#include "media/usm.h"
#include "openkami/MediaApi.h"

namespace ok {

struct SoundPlayer;
struct SoundTrack;

class Movie {
public:
    static void setKey(uint64_t key);
    static void frame();  // once per game frame, for all movies

    static Movie* create();
    static void destroy(Movie* movie);

    void setFile(const char* path);
    void setLoop(bool loop) { m_loop = loop; }
    void setVolume(float volume);
    void prepare();  // starts to read
    void start();    // plays as soon as a few pictures are there
    void pause(bool paused);
    bool paused() const { return m_paused; }
    void stop();         // stopped at the next frame()
    void stopAndWait();  // stopped now
    int status() const { return m_status; }

    bool info(OkMovieInfo* out) const;
    // The next picture, whether it is time for it or not. False: none is ready.
    bool next(OkMovieFrame* out);
    // Takes the picture that is due; pictures that are late are left out. False: not yet.
    bool take(OkMovieFrame* out);
    void copyPlanes(const OkMoviePlane planes[3]);
    void copyRgb(const OkMoviePlane& out);  // blue, green, red, 255
    void release();                         // the picture taken last

private:
    enum { kQueue = 6, kStartWith = 3 };
    struct Queued {
        VideoFrame* frame = nullptr;
        uint32_t number = 0, inFile = 0, pass = 0;
    };

    Movie() = default;
    ~Movie();
    void advance(double seconds);
    void startSound();
    void endThread();
    void drain();
    void describe(const Queued& q, OkMovieFrame* out) const;
    double pictureTime(uint32_t number) const;
    static int SDLCALL run(void* self);
    void read();
    void readPictures();
    void addSound(const uint8_t* data, size_t size);
    bool enqueue(VideoFrame* frame, uint32_t pass);

    char m_path[512] = {};
    std::atomic<bool> m_loop{false};
    bool m_paused = false, m_started = false, m_stop = false;
    int m_status = 0;
    double m_clock = 0;
    float m_volume = 1.0f;
    Queued m_taken;
    SoundPlayer* m_player = nullptr;
    uint32_t m_playback = 0;

    SDL_Thread* m_thread = nullptr;
    SDL_Mutex* m_mutex = nullptr;       // guards the queue
    SDL_Condition* m_change = nullptr;  // room in the queue, or the end
    Queued m_queue[kQueue];
    int m_queued = 0;
    uint32_t m_nextNumber = 0;
    bool m_done = false;
    std::atomic<bool> m_cancel{false}, m_header{false}, m_failed{false};

    UsmReader m_reader;
    Mpeg1Decoder m_decoder;
    std::atomic<SoundTrack*> m_track{nullptr};
    Movie* m_next = nullptr;
};

}  // namespace ok
