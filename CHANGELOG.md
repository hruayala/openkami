# Changelog

Changes that players, builders or contributors notice. The format follows
[Keep a Changelog](https://keepachangelog.com/en/1.1.0/). Version numbers are in `config/version.txt`.

## Unreleased

### Changed
- README, build guide, notices and release notes say exactly what the downloads contain: no game files, but a compiled
  translation of the audio/video library and the C++ runtime that the game's `main.dll` includes.
- `config/hashes.json` lists one supported checksum per program file. The asset importer and `tools/verify_baseline.py`
  share the same check.
- `OpenKami.exe` names its own debug file, `OpenKami.pdb`, instead of the original program's.

### Fixed
- The self-test of `tools/public_audit.py` failed on two outdated examples.

## 1.0.0 - 2026-12-21

First public release, for Windows and Linux. See the
[release notes](docs/release/release-notes-1.0.0.md).
