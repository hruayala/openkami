<p align="center">
  <img src="assets/icon.png" alt="OpenKami logo: a paw print on a red sun" width="180">
</p>

<h1 align="center">OpenKami</h1>

OpenKami is a free reimplementation of the game logic and engine of Okami HD (PC). It runs the game with the data
files of your own copy, on Windows and on Linux, with a renderer built on SDL3 (SDL_GPU: Direct3D 12 or Vulkan) and
game logic that runs at 60 Hz or at the original 30 Hz.

**You need your own legal copy of Okami HD for PC. This repository and the release downloads contain no game
data**: no pictures, sound, movies, text or keys, and no original program files (`main.dll`, `okami.exe` or other binaries).
Part of the source code (`src/main/lifted`, `src/main/lifted_shadow`) was machine-translated from the original
program's code; see [How the project works](#how-the-project-works). OpenKami reads your installed copy.

OpenKami is not affiliated with or endorsed by Capcom (see [License](#license-and-notices)).

## Status

The current version is 1.2.2; [CHANGELOG.md](CHANGELOG.md) lists what changed in each version. What works:

- The game starts and plays from the title screen on, on Windows 10 and 11 (64-bit) and on x86-64 Linux, with
  saves, controllers, and keyboard and mouse. It has not been played through to the end on every platform and
  setting, so expect rough edges.
- 60 Hz is the default. The game logic itself runs 60 times a second; frames are not interpolated. You can switch
  to the original 30 Hz on the OpenKami options page.
- An OpenKami page in the Options menu: frame rate, pause when the window loses focus, renderer (Windows only), FXAA,
  skip intro, trophies, cheats.
- Trophies are kept in a local file; no account or network is used.
- On Windows, settings and saves found in `%APPDATA%\OKAMI HD` are copied over once; the originals are not touched.
  Saves kept anywhere else, and achievements, are not imported. Saves can be copied by hand (see the README in the
  download).

What is not finished is listed under [Known limitations](#known-limitations). Please report what you find.

## Install and play

1. Download the package for your system from the Releases page of this repository, and check it against the
   SHA-256 sum in the release notes.
2. Unpack it into a folder of its own (not into your Okami HD folder).
3. Start it. On the first start OpenKami finds your Okami HD folder (or asks for it), checks that the files are the
   version it expects, and asks whether to use the game in place or copy it. That is all the setup there is.

| System | Package | Start | Details |
|---|---|---|---|
| Windows 10 or 11, 64-bit | `OpenKami-<version>-win64.zip` | `OpenKami.exe` | [docs/release/README.txt](docs/release/README.txt) |
| Linux x86-64, glibc 2.34 or newer, Vulkan | `OpenKami-<version>-linux-x86_64.tar.gz` | `openkami` | [docs/release/README-linux.txt](docs/release/README-linux.txt) |

Linux, from a terminal (here for version 1.2.2):

```sh
tar -xzf OpenKami-1.2.2-linux-x86_64.tar.gz -C ~/Games
~/Games/OpenKami-1.2.2/openkami
```

There is no native Linux version of the original game. Install the Windows version through your game launcher's
compatibility layer and point OpenKami at that folder; it reads the files and does not run them.

Saves, settings and logs are written to a `user` folder next to the program (portable mode). To back up, copy that
folder. To update, unpack the new release and, before you start it, copy the `user` folder from the old folder
into the new one.

## Options

Open Options from the title screen or the pause menu and scroll past Controls to OpenKami.

| Setting | Values | Notes |
|---|---|---|
| Frame Rate | 60 or 30 | Default 60. Changed in game, it applies after the next area load. |
| Pause in Background | Off or On | Pauses while the window is not focused. |
| Renderer | Auto, Direct3D 12, Vulkan | Windows only; applies on the next start. Linux always uses Vulkan. |
| FXAA | Off or On | Default Off. Smooths jagged edges in the finished picture; small text can look slightly softer. |
| Skip Intro | Off or On | Goes straight to "press any button" at the title. |
| Trophies | | Opens the trophy book. |
| Cheats | | Opens the Cheats page (below). |

The settings are stored in `user/openkami.ini` (`fps`, `pause_in_background`, `renderer`, `skip_intro`, `game_dir`),
FXAA in `user/okami_cnf.ini` (`PPAAMode`).
These environment variables override the file: `OPENKAMI_FPS` (`60` or `30`), `SDL_GPU_DRIVER` (`direct3d12` or
`vulkan`) and `OPENKAMI_LANGUAGE` (`english`, `japanese`, `french`, `german`). Resolution, window mode and VSync
stay on the game's own Display Settings page.

### Cheats

Options > OpenKami > Cheats. Everything is off by default. Use a separate save for cheats.

| Switch | What it does |
|---|---|
| All Brush Techniques | Every technique can be drawn, also ones the story has not given you yet, so the story's order can break. Power Slash and Cherry Bomb work at level 3; the brush menu still shows what you own. Off: only your own techniques and levels again. It pauses in the scenes that take your techniques away and in the last chapters, until you have them back. |
| Unlimited Ink | Drawing uses no ink. |
| No Damage | Hits and falls take no health. |
| Strong Attacks | Attacks are ten times as strong. |

The switches are kept in `openkami.ini` (`cheat_all_brush`, `cheat_unlimited_ink`, `cheat_no_damage`,
`cheat_strong_attacks`), not in the save. While one is on, no trophy is unlocked. A trophy of the story that you pass
meanwhile is lost for that playthrough.

Three actions change your save, and once you have saved they cannot be undone: Fill the Purse (up to your purse's limit),
Fill the Astral Pouch and Add 1000 Praise. Each asks first. They work in the game, not on the title screen, and do not
pause trophies.

## Known limitations

- 60 Hz has not had a complete start-to-finish play-through. If something behaves differently from 30 Hz, switch
  the frame rate to 30, compare, and report what you saw.
- The options menus open at the original speed.
- The Windows package is built on Windows and the Linux package on Linux (see [Building](#building)).
- No macOS build. x86-64 only: parts of the game are still machine-translated from the original, and that code only runs
  on x86.
- Frame rates above 60 Hz, frame interpolation and touch input are not supported.
- Only one copy of OpenKami runs at a time.

The open items are tracked as issues in this repository.

## Building

You can build everything from this source tree: the Windows package on a Windows PC, the Linux package on a Linux PC alone.
The Windows play build is compiled with `clang-cl` (LLVM); the Windows kernel uses the Visual Studio 2022 Build Tools, and
the check against the original uses Microsoft's older VS2015 compiler (MSVC 19.00), which the
[build guide](docs/BUILD.md) explains how to set up. macOS is planned for 1.3.

You also need your own Okami HD files: the build checks them and uses a small amount of data from them. The
[build guide](docs/BUILD.md) lists the tools, the steps for both systems, what is read from your game and how to
remove everything again.

## How the project works

Okami's maker never published its source code. OpenKami's source was produced by decompiling the original
`main.dll`, `flower_kernel.dll` and `okami.exe`, then rewriting the result as C++ and checking it against the
original, function by function. Where the new code and the original disagree on the same inputs, the project counts
it as a bug. The engine layer was replaced by a portable one on SDL3.

Be aware of what that means for the code. Much of `src/main/` is still machine-generated: lifted or decompiled code
with address-based names (`FUN_...`) and little structure. AI tools were used heavily to produce, check and
organise it, and the project is open about that. Making the code readable, subsystem by subsystem, is the next
big task. A folder of the code (`src/main/readable/`) already holds functions that have been given readable
structure.

The original `main.dll` also contains two libraries that are not Capcom's: CRI Middleware's audio and video library and
Microsoft's C++ runtime. Their code is not in this repository. OpenKami has its own sound and movie players, written from the
file formats (`port/src/media`), and takes nothing from the CRI library. For the Microsoft part it has its own code too
(`src/main/system/Runtime*.cpp`); about 30 functions of it are still taken from your `main.dll`.

The release packages contain no game files. What the program still needs from the original `main.dll` (tables, text and
those runtime functions) is left out and filled in from your own copy: on Windows at the first start, into a
`main.dll` next to the program; on Linux at every start, in memory.

This is the state since version 1.2. Version 1.1 still takes the CRI library from your own copy of the game. The downloads
of 1.0.0 and 1.0.1 contain a compiled translation of both libraries; see [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md).

## Roadmap

| Version | Theme |
|---|---|
| 1.0.x | Fixes for what players report |
| 1.1 | Released: cheats, FXAA, no translated CRI or Microsoft code in the downloads, Linux build from a clean clone on Linux alone, every change compiled on GitHub |
| 1.2 | Released: own movie and sound players in place of the CRI library, many fixes for 60 Hz, a contributor guide |
| 1.3 | Planned: ARM processors, starting with a native version for Macs with Apple Silicon |
| 1.4 | Planned: Android |
| Open | Another try at frame rates above 60, starting with 120, with the game logic itself running at that rate |
| Later | Readable code: names and structure for lifted code, with behaviour locked by tests. Engine review: frame pipeline, instant menus |

Not planned: frame interpolation, recorded replays.

## Contributing

Bug reports, play-testing, documentation fixes and code are all welcome. Read [CONTRIBUTING.md](CONTRIBUTING.md)
first. Never attach or commit game files, extracted assets, saves or keys.

## License and notices

OpenKami's own code is licensed under the GNU General Public License, version 3 or later ([LICENSE](LICENSE)), with an
additional permission to combine it with the game and the libraries the game contains. That permission, and what the
license does not cover, are in [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md#what-the-license-covers).
Third-party components, such as SDL3 under the zlib license, are listed in
[THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md). OpenKami distributes no Capcom assets, decrypted files, keys or
program files of the game, and claims no license over them.

Okami and Okami HD were made by Clover Studio, Capcom, HexaDrive and Buzz Co., Ltd. Okami is a trademark of
Capcom Co., Ltd. OpenKami is an independent project and is not affiliated with or endorsed by Capcom.
