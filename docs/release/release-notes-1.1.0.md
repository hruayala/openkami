# OpenKami 1.1.0

<!-- Text for the GitHub release page. Fill the two <SHA256_...> placeholders from the .sha256 files. -->

A Cheats page, an FXAA switch, and a build that works on Linux alone.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## New

- **Cheats** (Options > OpenKami > Cheats), everything off by default. Four switches: All Brush Techniques (with Power Slash 3
  and Cherry Bomb 3), Unlimited Ink, No Damage, Strong Attacks. Three actions: Fill the Purse, Fill the Astral Pouch, Add 1000
  Praise. The actions change your save and ask first. Use a separate save for cheats: no trophy is unlocked while a switch is on,
  and a story trophy that you pass meanwhile is lost for that playthrough.
- **FXAA** (Options > OpenKami), off by default. It smooths jagged edges in the finished picture; small text can look slightly
  softer. The original has this setting too, but none of its menus offers it.

## Changed

- The downloads no longer contain a translation of the game's audio/video library (CRI Middleware) or of Microsoft's C++
  runtime. The first comes from your own copy of the game. For the second, OpenKami has its own code and takes about 30
  functions from your copy.
- The last 253 small functions of the game that came from your own copy now have source code.
- Linux: no part of the program in memory is writable and executable at the same time any more.
- Clearer texts for four trophies.
- For builders: the Linux package builds on a Linux PC alone, the Windows play build no longer needs objects made with
  Visual C++ 2015, and GitHub compiles every change on both systems.

The full list is in `CHANGELOG.md`.

## Update from 1.0.0 or 1.0.1

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.1.0-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.1.0-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.1.0-win64.zip
```

```sh
sha256sum OpenKami-1.1.0-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- The options menus open at the original speed.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.1.0`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
