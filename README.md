# Fire Emblem: Path of Radiance (GFEE01) decompilation

A work-in-progress decompilation of Fire Emblem: Path of Radiance for the
Nintendo GameCube, built on [decomp-toolkit](https://github.com/encounter/decomp-toolkit)
and the [dtk-template](https://github.com/encounter/dtk-template) project
structure. The goal is to compile the game's code back into a binary
identical to the original. The repository contains no game assets or
assembly; you must provide your own dump of the game.

Current status: the build pipeline works end to end and the first runtime
functions (`memset`, `__fill_mem`, `memcpy`) match byte-for-byte. Initial
analysis found 9,251 functions across 98 units, about 2.5 MB of code.

## Setup

Requirements: python3, ninja (`brew install ninja`).

1. Dump your own copy of the game. Any of the following work:
   - Place the disc image in `orig/GFEE01/` and let decomp-toolkit read it
     (see `docs/getting_started.md`), or
   - Extract `sys/main.dol` with the included tool:

     ```sh
     python3 tools/extract_ciso.py "path/to/game.ciso" gfee01.iso --dol orig/GFEE01/sys/main.dol
     ```

     The DOL's SHA-1 must be `6c03eb837fdd77c3382e899a532d3225604f0005`.

2. Generate the build files and build:

   ```sh
   python3 configure.py
   ninja
   ```

   The `build.sha1` check fails until the DOL matches; that is expected
   while the project is incomplete.

3. Diff objects with the objdiff desktop app (opens `objdiff.json`), or
   print progress:

   ```sh
   python3 configure.py progress
   ```

Tooling (decomp-toolkit, objdiff-cli, binutils, wibo, and the
CodeWarrior compilers from files.decomp.dev) is downloaded automatically
on first build. On Apple Silicon, mwcc runs under wibo through Rosetta;
no Docker or Wine is needed.

## Notes

- The disc's file system (FST and data files) is scrambled; the game's
  apploader descrambles at boot. This matters for asset research and a
  future reimplementation, not for the DOL decompilation.
- A prior FE9 decomp project by FE7Dragon went private; see the feuniverse
  thread on FE9 Rehash for contact. Reaching out may avoid duplicated
  symbol work.

## Credits

Built on [encounter/dtk-template](https://github.com/encounter/dtk-template).
Metrowerks runtime sources referenced from the
[zeldaret/tp](https://github.com/zeldaret/tp) decompilation.
