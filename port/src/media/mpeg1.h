// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// MPEG-1 video (ISO/IEC 11172-2), I, P and B pictures, with one addition the game's movies use: the base value (DC) of a
// block may have up to 11 bits instead of 8. Written from the standard.
#include <atomic>
#include <stddef.h>
#include <stdint.h>

namespace ok {

// A decoded picture: brightness, and two colour planes of half the size. The planes are whole 16x16 blocks big.
struct VideoFrame {
    uint8_t* plane[3] = {};
    uint32_t pitch[3] = {};
    uint32_t number = 0;  // in the order they are shown, from 0
    std::atomic<int> uses{0};
};

// Runs job(context, 0 .. count - 1), in any order, on any threads, and returns when all are done.
class VideoJobs {
public:
    virtual void run(void (*job)(void* context, int index), void* context, int count) = 0;

protected:
    ~VideoJobs() = default;
};

class Mpeg1Decoder {
public:
    enum { kFrames = 12, kMaxSlices = 1024 };

    Mpeg1Decoder();
    ~Mpeg1Decoder();
    Mpeg1Decoder(const Mpeg1Decoder&) = delete;
    Mpeg1Decoder& operator=(const Mpeg1Decoder&) = delete;

    void setDcBits(uint32_t bits) { m_dcBits = int(bits); }
    void setJobs(VideoJobs* jobs) { m_jobs = jobs; }  // null: this thread does it all
    // Forgets every picture but keeps the memory.
    void restart();

    // One coded picture with the headers before it. The pictures come out in the order they are shown, so usually one
    // picture later; null: none this time. The caller gives each back with release(), on any thread.
    // Needs a free frame: canDecode().
    bool canDecode() const;
    VideoFrame* decode(const uint8_t* data, size_t size);
    VideoFrame* flush();  // after the last one: what is still held back
    static void release(VideoFrame* frame) { frame->uses.fetch_sub(1); }

    uint32_t width() const { return m_width; }
    uint32_t height() const { return m_height; }
    // The planes hold a picture of this size. The container names a size too, and in a damaged file it can be larger.
    bool covers(uint32_t width, uint32_t height) const
    {
        return m_memory && width <= uint32_t(m_columns) * 16 && height <= uint32_t(m_rows) * 16;
    }
    uint32_t damaged() const { return m_damaged; }  // rows that could not be read to their end
    uint32_t pictures(int type) const { return m_pictures[type & 3]; }  // 1 I, 2 P, 3 B

    struct Code {
        int16_t value;
        uint8_t length;  // 0: no such code
        uint8_t run;
    };
    struct Tables {
        Code increment[2048], type[4][64], pattern[512], motion[2048], dc[2][1024], acLong[1024], acShort[256];
    };

private:
    struct Slice {
        const uint8_t* data;
        const uint8_t* end;
        int row;
    };
    friend struct SliceDecoder;

    bool sequence(const uint8_t* p, const uint8_t* end);
    bool picture(const uint8_t* p, const uint8_t* end);
    bool resize(uint32_t width, uint32_t height);
    VideoFrame* freeFrame();
    static void sliceJob(void* self, int index);

    Tables m_tables;
    int m_dcBits = 8;
    VideoJobs* m_jobs = nullptr;
    uint32_t m_width = 0, m_height = 0;
    int m_columns = 0, m_rows = 0;
    uint8_t* m_memory = nullptr;
    VideoFrame m_frames[kFrames];
    VideoFrame* m_past = nullptr;    // the last two I or P pictures
    VideoFrame* m_future = nullptr;
    VideoFrame* m_target = nullptr;
    bool m_futureShown = true;
    uint32_t m_nextNumber = 0;
    uint8_t m_intraMatrix[64], m_interMatrix[64];  // in zigzag order

    int m_type = 0;
    bool m_fullForward = false, m_fullBackward = false;
    int m_forwardCode = 1, m_backwardCode = 1;
    Slice m_slices[kMaxSlices];
    int m_sliceCount = 0;
    std::atomic<uint32_t> m_damaged{0};
    uint32_t m_pictures[4] = {};
};

}  // namespace ok
