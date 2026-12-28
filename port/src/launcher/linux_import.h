// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami on Linux: user-data folder, openkami.ini and the first-run game-data import (the Linux side of
// src/exe/Importer.cpp).
#pragma once

namespace openkami {
namespace linuxhost {

const int kPath = 1200;

struct StartOptions {
    const char* import_dir = nullptr;  // --import <dir>: check (and copy), remember, exit 0/1; no game run
    bool copy = false;                 // --copy (with --import): copy the game data into OpenKami's own folder
    const char* game_dir = nullptr;    // --game <dir>: this run only
    const char* set_game = nullptr;    // --set-game <dir>: check, remember, then run with it
    bool smoke = false;                // --smoke: a missing game folder is not an error (kernel-only smoke)
};

struct StartPaths {
    char exe_dir[kPath];
    char root[kPath];        // user data (saves, settings, logs): <exe dir>/user (portable) or $XDG_DATA_HOME/openkami
    bool portable = false;
    bool release = false;    // openkami.patch next to the executable: the main image is completed from main.dll
    char game_dir[kPath];    // the Okami HD folder for this run ("" = none: dev layout or kernel-only smoke)
};

// Runs before the game (after the image's own static initializers, before main.dll's process attach). Finds the
// user-data folder and the game folder, runs the import when needed (terminal, or dialogs when no terminal), and in a
// release completes the main image in memory from the player's main.dll. Returns -1 to go on into the game, else the
// process exit code.
int Prepare(const StartOptions& opt, StartPaths* out);

// Makes the pages with the original's code (small functions of Microsoft's runtime) read-only and executable. They are
// writable and not executable until then, so no page is ever both. After Prepare, before any of that code runs. False:
// the system refused (the player has been told).
bool SealCode();

// --install-desktop (true) / --uninstall-desktop (false): the applications-menu entry
// ($XDG_DATA_HOME/applications/openkami.desktop, ~/.local/share by default) that starts this unpacked folder's
// `openkami`, and its icons (icons/openkami-<size>.png next to the executable -> icons/hicolor/<size>x<size>/apps/
// openkami.png). Returns the process exit code.
int DesktopEntry(bool install);

// A message the player must see: stderr, and without a terminal also a message box (in a child process).
void Notice(const char* text);

}  // namespace linuxhost
}  // namespace openkami
