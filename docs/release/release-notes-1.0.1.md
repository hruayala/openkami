# OpenKami 1.0.1

<!-- GitHub release text. Paste everything below this line into the release description. Replace the
     SHA-256 placeholders first. -->

Fixes for 1.0.0. Recommended for everyone, above all if you play at 60 Hz.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## Fixed

- The trophy book shows its bead pictures. In 1.0.0 they were missing, on the title screen and in game.
- At 60 Hz, bones no longer twist for a single frame between two poses of an animation.
- At 60 Hz, very short particle bursts no longer start twice, and an effect that ends no longer shows extra particles in
  its last moments.

## Changed

- The README, build guide and notices say exactly what the downloads contain: no game files, but a compiled translation
  of the game's audio/video library (CRI Middleware) and of Microsoft's C++ runtime. See `THIRD-PARTY-NOTICES.md`.
- New: a guide for first-time contributors, by NA0MI7.

The full list is in `CHANGELOG.md`.

## Update from 1.0.0

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.0.1-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.0.1-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.0.1-win64.zip
```

```sh
sha256sum OpenKami-1.0.1-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- The options menus open at the original speed.
- Building from source needs a Windows PC, for both platforms.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.0.1`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
