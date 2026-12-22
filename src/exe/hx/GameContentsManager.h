// SPDX-License-Identifier: GPL-3.0-or-later
// hx::GameContentsManager: launcher-side content/DLC state (class name from RTTI).
// The PC build only keeps a skeleton; method names are ours (originals unknown).
#pragma once

#include "hx/Singleton.h"

namespace hx {

class GameContentsManager : public SingletonObject<GameContentsManager> {
public:
    GameContentsManager();
    virtual ~GameContentsManager();

    bool clear();
    void finalize();
    bool initialize();

    bool hasExtraContent() const { return (m_flags & 1) != 0 || ((m_flags >> 1) & 1) != 0; }

private:
    unsigned int m_08;
    union {
        unsigned int m_flags;
        struct {
            unsigned int m_flagA : 1;
            unsigned int m_flagB : 1;
        };
    };
    char m_path0[260];
    char m_path1[260];
    char m_path2[260];
    char m_name[32];
    bool m_initialized;
};

} // namespace hx
