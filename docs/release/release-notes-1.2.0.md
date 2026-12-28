# OpenKami 1.2.0

<!-- Text for the GitHub release page. Fill the two <SHA256_...> placeholders from the .sha256 files. -->

OpenKami plays sound and movies with its own code, and many things that ran too fast at 60 Hz are fixed.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## New

- **OpenKami's own sound and movie players.** Sound, music and movies no longer need the game's audio/video library (CRI
  Middleware). Earlier versions used that library; now the game's files are read and played by OpenKami's own code, on Windows
  and on Linux.
- **Three guide pages for contributors:** how the game works, what the checks prove, and a first function step by step
  (`docs/guide`).

## Fixed at 60 Hz

Some things ran too fast at 60 Hz. They now run as at 30 Hz:

- The plants you jump into and are thrown out of, for example in the Moon Cave.
- Some weapon shots and other projectiles.
- Parts of Amaterasu's attacks, dodges and dives, and being pushed back.
- Some enemies, animals, items, falling rocks and other objects.
- Sound effects that fade out.

Also fixed at 60 Hz:

- When you draw the mask in the Moon Cave, the background was a random part of the cave instead of the mask.
- A finished drawing on the mask, and in two similar scenes, was sometimes not noticed, and the scene did not go on.

## Other changes

- Windows: a saved game is replaced in one step. A crash or power cut while saving no longer leaves the save under a name that
  the game does not find.
- Windows: no section of `main.dll` is writable and executable at the same time any more. Linux got the same in 1.1.0.

The full list is in `CHANGELOG.md`.

## Update from an older version

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.2.0-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.2.0-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.2.0-win64.zip
```

```sh
sha256sum OpenKami-1.2.0-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- If a sound or a movie differs from the original game, please report where it was.
- The options menus open at the original speed.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.2.0`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
