# OpenKami 1.2.1

<!-- Text for the GitHub release page. Fill the two <SHA256_...> placeholders from the .sha256 files. -->

A bug-fix version. Most of it is for 60 Hz: animals, ordinary enemies and many things in the world now behave as at 30 Hz.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## Fixed at 60 Hz

These ran too fast or ended too early at 60 Hz. They now behave as at 30 Hz:

- Animals: waiting, turning, running and slowing down.
- Ordinary enemies: waiting, turning and moving. Some of their effects appeared twice as often.
- The short time in which something that was just hit cannot be hit again.
- Some things in the world, floor switches, characters and cameras.

## Fixed at 30 and 60 Hz

- Amaterasu's body no longer shakes when she runs downhill.
- When night fell or day broke during the slow motion after a won battle, the whole scene ran in slow motion.
- One kind of animal did not wait for the end of its animation.
- The trophy for all other trophies comes right after the 50th, not at the next start of the game.
- `trophies.txt` is replaced in one step. A crash or power cut at that moment cannot lose the list.
- A saved game whose path is too long is refused. Before, the path was cut off and could name another file.
- A damaged movie file could make the game read past the picture.

The full list is in `CHANGELOG.md`.

## Update from an older version

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.2.1-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.2.1-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.2.1-win64.zip
```

```sh
sha256sum OpenKami-1.2.1-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- At 60 Hz, the bosses still attack, turn and move faster than at 30 Hz in places. Switch Frame Rate to 30 on the OpenKami
  options page for a boss fight as in the original.
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- If a sound or a movie differs from the original game, please report where it was.
- The options menus open at the original speed.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.2.1`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
