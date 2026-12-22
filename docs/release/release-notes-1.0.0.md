# OpenKami 1.0.0

<!-- GitHub release text. Paste everything below this line into the release description. Replace the
     SHA-256 placeholders first. -->

First public release of OpenKami, a free reimplementation of the engine and game logic of Okami HD (PC) on SDL3.

**You need your own legal copy of Okami HD for PC. These downloads contain no game data.** OpenKami reads the files
of your installed copy.

## Highlights

- Runs on Windows 10 and 11 (64-bit) and on x86-64 Linux.
- 60 Hz game logic by default, with the original 30 Hz one setting away. Frames are not interpolated.
- Renders with SDL_GPU: Direct3D 12 or Vulkan on Windows, Vulkan on Linux.
- First-start import: it finds your Okami HD folder, checks the version, and either uses the game in place or
  copies it.
- An OpenKami page in the Options menu: Frame Rate, Pause in Background, Renderer (Windows), Skip Intro, Trophies.
- Local trophies with on-screen notifications and a trophy book. No account, no network.
- On Windows, settings and saves found in `%APPDATA%\OKAMI HD` are copied once; the originals are left alone. Saves
  kept anywhere else, and achievements, are not imported. Copying save files by hand is described in the README.
- The downloads contain no game files. The tables, text and small functions still needed from the original `main.dll`
  are filled in from your own copy at the first start. The downloads do contain a compiled translation of the game's
  audio/video library (CRI Middleware) and of Microsoft's C++ runtime; see `THIRD-PARTY-NOTICES.md`.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.0.0-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.0.0-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

Print the sums of the files you downloaded and compare them with the table.

Windows (PowerShell), run in the folder holding the download:

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.0.0-win64.zip, .\OpenKami-1.0.0-linux-x86_64.tar.gz | Format-List Hash, Path
```

Linux:

```sh
sha256sum OpenKami-1.0.0-win64.zip OpenKami-1.0.0-linux-x86_64.tar.gz
```

Name only the file you downloaded. `Get-FileHash` prints the sum in capital letters; compare without regard to case.

## Install

Windows:

1. Unzip the archive into a folder of its own, for example `Documents\OpenKami`. Not into your Okami HD folder.
2. Start `OpenKami.exe` and answer the first-start questions.

Linux:

```sh
tar -xzf OpenKami-1.0.0-linux-x86_64.tar.gz -C ~/Games
~/Games/OpenKami-1.0.0/openkami
```

Optionally run `openkami --install-desktop` once to add a menu entry.

Both archives contain a README with the details (first start, saves and settings, options, uninstalling). Saves,
settings and logs live in the `user` folder next to the program. To update, unpack a newer release over the old
folder; `user` is kept.

## Known issues

- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to
  30 on the OpenKami options page, compare, and report it.
- The options menus open at the original speed.
- The trophy book opened from the title screen shows no bead pictures. In game it does.
- Building from source needs a Windows PC, for both platforms. Building on Linux alone is planned for 1.1.
- No macOS build. x86-64 only.
- Frame rates above 60 Hz, frame interpolation and touch input are not supported.

Each is tracked as an issue. Please report anything else with the bug report form, and do not attach game files.

## Source and license

Source: this repository, tag `v1.0.0`. License: GNU GPL v3 or later, with an additional permission
to combine it with the game. What the license covers and the third-party notices are in `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
