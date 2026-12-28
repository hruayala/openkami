// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Reads files in the background, one after the other, on one thread per FileReader.
#include <atomic>
#include <stdint.h>

#include <SDL3/SDL_mutex.h>
#include <SDL3/SDL_thread.h>

namespace ok {

// Size of a file in bytes, -1 if there is none. Paths are the game's own: relative or absolute, `/` or `\`.
int64_t fileSize(const char* path);

struct FileRead {
    enum State { kIdle, kWaiting, kReading, kDone, kFailed };
    char path[512] = {};
    int64_t offset = 0, size = 0;  // fewer bytes than `size` are fine: `done` says how many there were
    uint8_t* buffer = nullptr;
    std::atomic<int> state{kIdle};
    std::atomic<int64_t> done{0};  // grows while reading
    std::atomic<bool> cancel{false};
    FileRead* next = nullptr;
};

class FileReader {
public:
    FileReader() = default;
    ~FileReader();
    FileReader(const FileReader&) = delete;
    FileReader& operator=(const FileReader&) = delete;
    // The read and its buffer must stay until the state is kDone or kFailed, or cancel() has returned.
    bool start(FileRead* read);
    void cancel(FileRead* read);

private:
    static int SDLCALL run(void* self);
    void loop();
    static void perform(FileRead& read);
    bool init();

    SDL_Thread* m_thread = nullptr;
    SDL_Mutex* m_mutex = nullptr;
    SDL_Condition* m_change = nullptr;
    FileRead* m_first = nullptr;
    FileRead* m_current = nullptr;
    bool m_quit = false;
};

}  // namespace ok
