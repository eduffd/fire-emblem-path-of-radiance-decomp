# Fire Emblem: Path of Radiance (GFEE01, GFEP01, and GFEJ01) decompilation

[![Build status]][ci]

[ci]: https://github.com/eduffd/fire-emblem-path-of-radiance-decomp/actions/workflows/ci.yml
[Build status]: https://github.com/eduffd/fire-emblem-path-of-radiance-decomp/actions/workflows/ci.yml/badge.svg

This repo contains a matching decompilation of Fire Emblem: Path of Radiance
for the Nintendo GameCube (USA, GFEE01), plus byte-verified build targets for
the European release (GFEP01) and the Japanese release (GFEJ01). The project
uses [decomp-toolkit](https://github.com/encounter/decomp-toolkit)
and the [dtk-template](https://github.com/encounter/dtk-template) project
structure. The goal is to compile the game's code back into a binary
identical to the original. The repository contains no game assets, raw game
data, or generated disassembly; you must provide your own dump of the game,
and the build extracts the generated data and assembly from it.

The GFEP01 target has started its C source port with a first relink-verified
unit reusing shared GFEE01 source, registered through version-gated GFEP01
entries in `configure.py`. GFEJ01 now carries a relink-verified full C/C++
source port following the PR #187 reuse layout: shared GFEE01 sources are
selected through `config/GFEJ01/reuse.tsv` and remapped through
`asm_patch.jsonl` and `source_rules.jsonl`, while JP-only generated units
are materialized from the dtk split of your own dump into
`build/<version>/gen/` during configure and build. It reaches 100.00%
objdiff `matched_code`
(2,484,276 / 2,484,276 bytes) with a byte-identical relink.
`.audit/gfep01-target-report.md` and `.audit/gfej01-target-report.md`
record their measured deltas and source-reuse plans,
`.audit/gfep01-function-map.tsv` records the per-function GFEP01-to-GFEE01
reuse map, and `.audit/gfej01-100.tsv` records the GFEJ01 port trail.

Live source status: `python3 -m tools.fe9.status` for GFEE01, or
`python3 -m tools.fe9.status --version GFEP01` and
`python3 -m tools.fe9.status --version GFEJ01` for the other targets (the
former generated status block was removed; the README carries no derived
state).

It builds `sys/main.dol` for all three game IDs:

|Game ID|Region|Dump SHA-1|Sealed relinked DOL SHA-1|
-|-|-|-
`GFEE01`|USA|`6c03eb837fdd77c3382e899a532d3225604f0005`|`9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`|
`GFEP01`|Europe|`b3047fd669d35319e3ae72cef330cc8c64e508d1`|`1cf18d42d52c745d533715895c3a6649802324e9`|
`GFEJ01`|Japan|`3c8ec6a661fde43f7ea694a79b009112fbade031`|`9ef55736e1c0968f00aeeafbee5a34ffdb7bba88`|

`config/GFEE01/build.sha1`, `config/GFEP01/build.sha1`, and
`config/GFEJ01/build.sha1` seal the SHA-1 of each relinked DOL.

# Dependencies

- Python 3.
- ninja.

All other tooling (decomp-toolkit, objdiff-cli, binutils, wibo, and the
CodeWarrior compilers from files.decomp.dev) downloads automatically on the
first build. On Apple Silicon, mwcc runs under wibo through Rosetta; no
Docker or Wine is needed.

## Windows

- Install [Python 3](https://www.python.org/downloads/) and add it to `%PATH%`.
- Download [ninja](https://github.com/ninja-build/ninja/releases) and add it to `%PATH%`.
  - Quick install via pip: `pip install ninja`

## macOS

- Install [ninja](https://github.com/ninja-build/ninja/wiki/Pre-built-Ninja-packages):

  ```sh
  brew install ninja
  ```

## Linux

- Install Python 3 and ninja with your distribution's package manager.
  On Debian/Ubuntu:

  ```sh
  sudo apt install python3 ninja-build
  ```

  On Fedora:

  ```sh
  sudo dnf install python3 ninja-build
  ```

# Building

1. Dump your own copy of the game. For GFEE01, any of the following work:
   - Place the disc image in `orig/GFEE01/` and let decomp-toolkit read it,
     or
   - Extract `sys/main.dol` with the included tool:

     ```sh
     python3 tools/extract_ciso.py "path/to/game.ciso" gfee01.iso --dol orig/GFEE01/sys/main.dol
     ```

     The DOL's SHA-1 must be `6c03eb837fdd77c3382e899a532d3225604f0005`.

   For GFEP01, place the European disc image in `orig/GFEP01/`, or place
   its extracted `sys/main.dol` at `orig/GFEP01/sys/main.dol`. The DOL's
   SHA-1 must be `b3047fd669d35319e3ae72cef330cc8c64e508d1`.

   For GFEJ01, place the Japanese disc image in `orig/GFEJ01/`, or place
   its extracted `sys/main.dol` at `orig/GFEJ01/sys/main.dol`. The DOL's
   SHA-1 must be `3c8ec6a661fde43f7ea694a79b009112fbade031`.

2. Generate the build files and build GFEE01:

   ```sh
   python3 configure.py
   ninja
   ```

   `config/GFEE01/build.sha1` is sealed: bare `ninja` is green on an
   unchanged tree. After a batch changes the DOL, the CHECK step fails with
   a message naming the fix (verify, then re-seal).

   A symbol rename on a warm worktree, including one applied by
   `rename_wave`, can leave dtk's cached auto fragments referencing the old
   label. When stale auto-fragment errors are the only configure validation
   failures, `python3 configure.py` deletes just the named stale fragments
   and `build/<version>/config.json`, reruns the ninja split rule, and
   validates again. Unrelated configure validation errors still fail with
   their original message, and CI runs the same `configure.py` step without
   a retry fallback.

3. Generate the build files and build GFEP01:

   ```sh
   python3 configure.py -v GFEP01
   ninja build/GFEP01/main.dol
   python3 .claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink
   ```

   `config/GFEP01/build.sha1` seals the GFEP01 relinked DOL. After a
   GFEP01 PASS, seal it with `python3 -m tools.fe9.seal --version GFEP01`.

4. Generate the build files and build GFEJ01:

   ```sh
   python3 configure.py -v GFEJ01
   ninja build/GFEJ01/main.dol
   python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink
   ```

   `config/GFEJ01/build.sha1` seals the GFEJ01 relinked DOL. After a
   GFEJ01 PASS, seal it with `python3 -m tools.fe9.seal --version GFEJ01`.

5. Print progress (GFEE01 is the default target):

   ```sh
   python3 -m tools.fe9.status
   python3 -m tools.fe9.status --version GFEP01
   python3 -m tools.fe9.status --version GFEJ01
   ```

# Diffing

Once the build succeeds, an `objdiff.json` exists in the project root. Open
it with the [objdiff](https://github.com/encounter/objdiff) desktop app:
changes to source files, headers, `configure.py`, `splits.txt` or
`symbols.txt` rebuild automatically.

`build/<version>/report.json` carries the per-object measures that
`python3 -m tools.fe9.status --version <version>` derives from (GFEE01 is
the default). `tools/o2dol.py` compares object symbols against the GFEE01
DOL directly. Once configured with `-v GFEP01` or `-v GFEJ01`,
`ninja build/<version>/report.json` generates that target's objdiff report,
and `python3 -m tools.fe9.status --version GFEP01|GFEJ01` plus
`dol_check.py --version <version> --relink` print progress against it.

Use `python3 -m tools.fe9.dol_delta` to compare two DOLs and their symbol
tables.

# Repository layout

- `src/`: matching GFEE01 translation units, registered as
  `Object(Matching, "<path>.c")` in `configure.py`. GFEP01 shares matching
  GFEE01 source files through its own version-gated GFEP01 registrations. No
  raw game data or generated disassembly is tracked: the GFEE01 data `.s`
  units and the GFEP01/GFEJ01 generated units are materialized from the dtk
  split of your own dump under `build/<version>/gen/` during configure and
  build. Only registered units build from source; everything else links from
  autogenerated `build/<version>/asm/auto_*.s`.
- `tools/fe9/target.py`: per-version repo paths and dump SHA-1 values for
  GFEE01, GFEP01, and GFEJ01.
- `config/GFEE01/splits.txt`: which address ranges each source file claims.
- `config/GFEE01/symbols.txt`: symbol definitions; unidentified functions
  keep their `fn_XXXXXXXX` placeholder names.
- `config/GFEE01/units.toml`: non-derivable unit facts. Parked reasons,
  dead modules, and documented byte deltas live here.
- `config/GFEP01/`: the EU target config, dtk-derived symbols and split
  declarations with the first C unit claim (`game/fn_800056CC.c`), an empty
  units table for future work, and its sealed `build.sha1`.
- `config/GFEJ01/`: the Japanese target config, dtk-derived symbols and split
  declarations, the shared-source reuse manifest (`reuse.tsv`), asm patch and
  source-rule manifests for the full C/C++ source port (shared GFEE01 sources
  plus generated units materialized at build time under
  `build/<version>/gen/`), an empty units table for future work, and its
  sealed `build.sha1`.
- `DECISIONS.tsv`: the decision log (what, why, evidence, result).
- `docs/lessons.tsv`: the lesson log (cited by receipts).

# Contributing

Contributions are welcome. Start with
`python3 -m tools.fe9.status` to see what is left: parked, partial, and
unclaimed ranges. To match a new unit, add a split in
`config/GFEE01/splits.txt`, write the source, register it in `configure.py`,
and build. After the first trial object, probe it with
`python3 -m tools.fe9.shape_check <object.o> <unit>` (it names the mwcc
vintage/flag rules the source must satisfy).

For GFEE01, only `.claude/skills/verify/scripts/dol_check.py --relink` is
an accept verdict. For GFEP01, only
`.claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink` is
an accept verdict. For GFEJ01, only
`.claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink` is
an accept verdict. Commits touching build inputs for any target, as
classified by `tools/fe9/inputs.py`, carry a verdict trailer. CI has two
check lanes and runs on pull requests, pushes to `main`, and manual
dispatch, so the README status badge follows main HEAD. A GitHub-hosted
`ubuntu-latest` job installs pinned x86_64 ruff 0.16.10 and ninja 1.13.2,
then runs one command list, `python3 -m tools.fe9.ci_lanes --run`, covering
the checks that need no dump, build directory, or local dump store. On a
push to `main` this hosted lane and the verdict trailer audit refresh the
badge without rerunning the self-hosted verify lane. The self-hosted ARM64
verify lane keeps configure, build, relink, and report-dependent model
checks in a matrix over GFEE01, GFEP01, and GFEJ01 on every pull request
touching build inputs, uploading each target's `build/<version>/report.json`.
A missing target dump runs the named build-only configure fallback.

A clean clone reproduces the hosted lane without `orig/`, `build/`, or a
dump store. Put Python, ruff 0.16.10, and ninja 1.13.2 on `PATH`, then run:

```sh
python3 -m tools.fe9.ci_lanes --run
```

`python3 -m tools.fe9.ci_lanes --list` prints each check name and argv, and
`python3 -m tools.fe9.ci_lanes --check` validates the CI split and docs
drift contract.

# Notes

- The disc's file system (FST and data files) is scrambled; the game's
  apploader descrambles at boot. This matters for asset research and a
  future reimplementation, not for the DOL decompilation.
- GFEP01 has a first relink-verified C source slice; its full source
  decompilation and fleet tooling remain deferred. GFEJ01 has a full
  relink-verified C/C++ source port reusing shared GFEE01 sources plus
  generated units materialized at build time under `build/<version>/gen/`;
  fleet tooling remains deferred.
  Both targets have a status progress surface through
  `python3 -m tools.fe9.status --version GFEP01|GFEJ01` once
  `ninja build/<version>/report.json` generates their report.

# Credits

Built on [encounter/dtk-template](https://github.com/encounter/dtk-template).
Metrowerks runtime sources referenced from the
[zeldaret/tp](https://github.com/zeldaret/tp) decompilation.
