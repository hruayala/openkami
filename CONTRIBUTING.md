# Contributing to OpenKami

Thanks for helping. This page says what is useful, how to set up, and what to check before you open a pull request.

New to OpenKami? See the [first-time contributor guide](docs/CONTRIBUTOR_GUIDE.md) for a walkthrough of the
contribution workflow.

## The one rule

**Never attach, paste or commit anything that comes from the game**: no data files, extracted assets, textures,
models, sound, movies, text dumps, save files, decryption keys, or bytes of the original `main.dll`,
`flower_kernel.dll` or `okami.exe`. This applies to issues, pull requests, comments and screenshots of file contents.
A pull request that contains game data will be closed and the data removed. Screenshots of the running game are fine
if you need to show a visual bug; keep them small.

## Where help is wanted

- **Bug reports**, especially differences from the original game, crashes, and anything at 60 Hz that looks wrong at
  30 Hz. Use the bug report form.
- **Play-testing** on different hardware: GPUs, drivers, Linux distributions, controllers.
- **Readable code.** A large part of `src/main/` is machine-generated, with names like `FUN_1803e3440`. Giving
  functions real names, types and structure without changing behaviour is the main long-term task.
- **Documentation**: corrections, clearer wording, translations of the release READMEs.
- **Build and tooling**: anything that makes building easier.

If you plan a large change, open an issue first so we can agree on the approach.

## Setting up

Follow [docs/BUILD.md](docs/BUILD.md). Building needs your own copy of Okami HD, and the setup takes a
while. The full check below runs on a Windows PC with the Visual Studio Build Tools; the Linux package builds on Linux. If
you only want to fix documentation or read code, you do not need any of it.

## Before you open a pull request

Run the project check from the repository root, in PowerShell, after loading the environment:

```powershell
. .\env.ps1
python -I tools/check.py
```

It builds everything, compares the result with the recorded baseline and links the play build. It must end with
`CHECK PASSED`. Put the last lines of its output in the pull request.

Do not run `python -I tools/check.py --update`; the maintainer raises the baseline.

[tools/README.md](tools/README.md) lists the other scripts, with the ones most people need first.

If you cannot run the check (no Windows PC, or a documentation-only change), say so in the pull request.

GitHub also builds every pull request: all game sources on Linux, the portable layer on both systems, and the tests that need
no game files. Without them it cannot link the game or compare it with the original. A green result there does not
replace the check.

## Rules for code

- **Keep the matches.** The check records which functions compile to the same machine code as the original. A change
  must not turn a matching function into a non-matching one.
- Behaviour decides. Where a function cannot match byte for byte, `tools/difftest.py` runs the original and the new
  function on the same inputs; the results must agree. Do not reshape code only to coax the compiler into a particular
  register choice.
- Keep unknown names as address names (`FUN_1803e3440`, `g_unk_1809CF240`) until you know what they are. Rename only
  with evidence.
- New source files start with `// SPDX-License-Identifier: GPL-3.0-or-later` (`#` in scripts). By contributing you
  agree that your work is licensed under the GPL, version 3 or later, with the additional permission in
  [THIRD-PARTY-NOTICES.md](THIRD-PARTY-NOTICES.md#what-the-license-covers).
- Files use LF line endings.
- No code from other decompilation projects, leaked sources, or anything you are not allowed to copy.

## Branches and commits

- `main` must always build. Releases are tags on `main` (`v1.0.0`).
- Work on a short-lived branch named after the change: `fix/particle-bursts`, `feature/...`, `docs/...`, `build/...`.
- The maintainer prepares and tests changes locally and publishes them when they are ready, so `main` can move in larger
  steps. Please open an issue before you start something big, so that we don't do the same work twice.
- One logical change per pull request, and one per commit. Keep reformatting apart from changes in behaviour.
- Commit subject: what the commit does, as an instruction, about 60 characters ("Fix particle bursts that start twice at
  60 Hz"). Use the body for the reason and for how you checked it. Name the issue it closes ("Fixes #13").
- Add a line to [CHANGELOG.md](CHANGELOG.md) under "Unreleased" if players, builders or contributors will notice the
  change.

## Reporting bugs

Use the bug report form under Issues. Please include:

- the OpenKami version (from the release name, or `config/version.txt`);
- your operating system, GPU and driver version, and on Windows the renderer (Auto, Direct3D 12, Vulkan);
- what happened, what you expected, and the steps to repeat it, with the place in the game;
- the log files. On Windows they are in `user\logs\` next to `OpenKami.exe`; on Linux in `user/logs/` next to
  `openkami` (or in `~/.local/share/openkami/logs/` if you run it in non-portable mode). The useful ones are
  `import.log` and `resources.txt`. They hold paths and counts only. On Linux also paste the terminal output if you
  started it from a terminal.

Check your files before you attach them. If a log shows a folder path with your user name in it, that is yours to
keep or edit out.

## Questions and conduct

Ask in an issue. Be civil, assume good faith, and stick to the work. The maintainer may close discussions that are
not.
