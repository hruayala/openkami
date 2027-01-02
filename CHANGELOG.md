# Changelog

Changes that players, builders or contributors notice. The format follows
[Keep a Changelog](https://keepachangelog.com/en/1.1.0/). Version numbers are in `config/version.txt`.

## 1.2.3 - 2027-01-02

### Fixed
- At 60 frames per second, the vine brush could hang the wolf at a blossom for ever: about every second pull did not count the
  rounds of the wolf's animation. The animation at the start of the pull was also missing then, and a slow start of a pull could count as
  being stuck. Two other moves of the wolf and one object counted in the same way.
- At 60 frames per second, the wheel demons (Fire Eye, Ice Mouth, Earth Nose, Thunder Ear) circled, turned, sped up and were thrown
  back twice as fast as they should, and were stunned for half the time. They now move as at 30.
- At 60 frames per second, dropped items appeared and grew twice as fast, and some flew to the wolf in half the time. How long they stay
  was right and is unchanged.

## 1.2.2 - 2026-12-31

### Fixed
- At 60 frames per second, Cherry Bombs exploded after half their time.
- At 60 frames per second, the attacks of the Crimson Helm did not fit its movements: its blast of fire came in half the time, before
  the swords hit the ground. It also turned and jumped too fast and waited too short between attacks. The fight is now as at 30.
  The same is corrected for three ordinary enemies that share its code.
- At 60 frames per second, Ninetails waited too short between attacks, parts of it moved, turned and faded up to twice as
  fast, and some of its effects appeared twice as often. The fight is now as at 30.
- Entering an area in a certain part of the story could crash the game. Twelve more calls of the same kind are corrected.
- Picking up a treasure or another item that the game keeps a list of could crash the game, and the item was missing from the list.
- Two more places read wrong numbers for the same reason: one while judging a brush stroke, one in another object of the game.
- Three effects of the game could start with the wrong colour, place or size, and a few lines could be drawn to the wrong place.
- The button prompt while fishing did not see the button in one of the control modes.
- At 60 frames per second, the flames of torches and other fires no longer swap places while the camera moves, which looked like
  flickering.
- Some textures showed as coloured noise on graphics drivers that are strict about where a texture's data starts in
  memory.
- When the graphics driver stopped working during play, the game went on and filled the memory within seconds. It now
  says what happened and closes.
- While its window had no picture to draw into, the game could hand the graphics card frames faster than it finished them,
  and memory use grew without limit.

### Changed
- Triangle strips that the game draws in one call are drawn in one call again. Before, they were split into thousands of single
  draws per frame, most of all while loading.
- For builders: clang 23 leaves out what a destructor writes last, which the game still reads while closing. The builds now pass
  `-fno-lifetime-dse` where the compiler knows it. The published versions are not affected.

## 1.2.1 - 2026-12-29

### Fixed
- Amaterasu's body no longer shakes when she runs downhill.
- A damaged movie file whose header promises a larger picture than the movie has could make the game read past the picture.
  Such pictures are now left out.
- `trophies.txt` is now replaced in one step, as saved games are. A crash or power cut at that moment cannot lose the list.
- The trophy for all other trophies now comes right after the 50th, as in the original, not at the next start of the game.
- Saved games: a path that is too long is refused. Before, it was cut off and could name another file.
- At 60 Hz, many animals waited, turned, ran and slowed down at the wrong speed, often twice as fast. They now behave as at
  30 Hz.
- At 60 Hz, the short time in which something that was just hit cannot be hit again was only half as long for many enemies
  and things. It is now as long as at 30 Hz.
- At 60 Hz, ordinary enemies waited too short, turned and moved too fast in many situations, and some of their effects appeared
  twice as often. They now behave as at 30 Hz. The bosses are not part of this change.
- At 60 Hz, some things in the world, floor switches, characters and cameras moved or ran out of time twice as fast. They now
  take as long as at 30 Hz.
- When night fell or day broke while the slow motion after a won battle was still on, the whole scene ran in slow motion.
  Slow motion now ends when the battle closes or such a scene begins.
- One kind of animal checked the wrong value to see whether its animation had ended. It now waits for the end, as in the
  original.

## 1.2.0 - 2026-12-28

### Added
- Three guide pages for contributors: how the game works (`docs/guide/architecture.md`), what the checks prove
  (`docs/guide/checks.md`), and a first function step by step (`docs/guide/first-function.md`).
- `tools/samecode.py` proves that a cleanup did not change the compiled game.

### Changed
- OpenKami plays the sound and the movies and reads the game's files with its own code (`port/src/media`), written from the
  file formats. CRI's audio and video library is no longer taken from your copy of the game. The link leaves out its code
  and data (`config/unused_library.txt`), and `tools/leak_audit.py` refuses a release that holds a part of it.
- Windows: no section of `main.dll` is writable and executable at the same time any more.
- The key of the movie files is no longer a number in the source. The program takes it from your copy of the game.

### Fixed
- At 60 Hz, some scenes froze the picture one step too late, after the camera had already moved away. Most visible when you
  draw the mask in the Moon Cave: the background was a random part of the cave instead of the mask.
- Windows: a saved game is now replaced in one step. Before, the old file was deleted first, so a crash or power cut at that
  moment could leave the save under a temporary name that the game does not find.
- At 60 Hz, a finished drawing on the mask (and in two similar scenes) was sometimes not noticed, and the scene did not go on.
- At 60 Hz, the plants you jump into and are thrown out of (for example in the Moon Cave) bounced and swung twice as fast. They
  now move as at 30 Hz, and a jump out of them goes as high as at 30 Hz.
- At 60 Hz, a large scale that tips under your weight gained speed too fast. It now tips as at 30 Hz.
- At 60 Hz, some weapon shots and other projectiles flew, turned or ran out too fast. They now move as at 30 Hz.
- At 60 Hz, several of the wolf's moves (parts of attacks, dodges, dives and being pushed back) were too fast or too short.
- At 60 Hz, sound effects that fade out did so in half the time.
- At 60 Hz, some enemies, animals, items, falling rocks and other objects moved, turned or waited too fast.

## 1.1.0 - 2026-12-26

### Added
- `tools/leak_audit.py`: every release is checked byte by byte for parts of the original `main.dll`.
- A Cheats page (Options > OpenKami > Cheats), everything off by default. Four switches: All Brush Techniques, Unlimited
  Ink, No Damage, Strong Attacks. Three actions that change the save and ask first: Fill the Purse, Fill the Astral Pouch,
  Add 1000 Praise. All Brush Techniques includes Power Slash 3 and Cherry Bomb 3. No trophy is unlocked while a switch is on.
- FXAA (Options > OpenKami), off by default. The original has this setting too, but none of its menus offers it.

### Changed
- GitHub compiles every change on Linux and Windows and runs the tests that need no game files.
- The Linux package builds on a Linux PC alone. `tools/linux_inputs.py` makes the files that had to be copied from Windows.
- The play build no longer needs the objects of the old compiler (Visual C++ 2015); `config/link_names.json` replaces them.
  `tools/check.py --play` builds and checks only the `main.dll` you play.
- FXAA uses OpenKami's own edge smoothing. The translation of the original's FXAA shaders is gone.
- The build no longer translates CRI's audio and video library. `main.dll` uses the library's original code, which comes
  from your own copy of the game. The downloads therefore no longer contain a translation of it.
- The build no longer translates Microsoft's C++ runtime inside `main.dll`. OpenKami has its own code for the parts it
  needs (`src/main/system/Runtime.cpp`, `RuntimeStart.cpp`, `RuntimeStatics.cpp`), 7 small functions now come from your own
  copy of the game, and 177 functions that nothing uses are left out. 4 more were functions of the game and now have
  readable source code. The downloads therefore no longer contain a translation of the runtime either.
- The last 253 small functions of the game that still came from your own copy now have source code (#12). What is
  still taken from your `main.dll`: tables, text, CRI's library and about 30 functions of Microsoft's runtime.
- A build needs one step less: `tools/gen_library_code.py` is gone, and nothing has to be copied from `src/main` to the
  Linux machine. `tools/retired.py` removes what older builds left behind.
- Linux: no part of the program in memory is writable and executable at the same time any more.
- Trophies: clearer descriptions for Full Strength, Cherry Blossom Sweep and Top Rank; Rain Maker is now Rainmaker.
- Guides: corrected for this version (building on Linux, cheats and options, what GitHub checks).

## 1.0.1 - 2026-12-22

### Added
- A [guide for first-time contributors](docs/CONTRIBUTOR_GUIDE.md), by NA0MI7.

### Changed
- README, build guide, notices and release notes say exactly what the downloads contain: no game files, but a compiled
  translation of the audio/video library and the C++ runtime that the game's `main.dll` includes.
- `config/hashes.json` lists one supported checksum per program file. The asset importer and `tools/verify_baseline.py`
  share the same check.
- `OpenKami.exe` names its own debug file, `OpenKami.pdb`, instead of the original program's.

### Fixed
- At 60 Hz, bones no longer twist for a single frame between two poses of an animation. Animations that also misplace a
  bone between two poses are not fixed yet.
- At 60 Hz, very short particle bursts no longer start twice, and an effect that ends no longer shows extra particles in
  its last moments.
- The trophy book shows its bead pictures. In 1.0.0 they were missing, on the title screen and in game.
- The self-test of `tools/public_audit.py` failed on two outdated examples.

## 1.0.0 - 2026-12-21

First public release, for Windows and Linux. See the
[release notes](docs/release/release-notes-1.0.0.md).
