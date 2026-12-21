# FE9 decomp verification map

This directory is the maintained source for verifying the user-facing behavior
of the Fire Emblem: Path of Radiance decompilation. Read this index before
driving the repo, then use the matching feature file as the recipe.

## Baseline preconditions

- Run from the repo root with Python 3 and ninja on `PATH`.
- The original dump is seed data: `orig/GFEE01/sys/main.dol` (SHA-1
  `6c03eb837fdd77c3382e899a532d3225604f0005`); `orig/GFEP01/sys/main.dol`
  (SHA-1 `b3047fd669d35319e3ae72cef330cc8c64e508d1`);
  `orig/GFEJ01/sys/main.dol` (SHA-1
  `3c8ec6a661fde43f7ea694a79b009112fbade031`). A missing or wrong dump is a
  refused precondition, never a reason to weaken a journey.
- Build first with `python3 configure.py && ninja` (GFEE01), or
  `python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol` /
  `python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`. The first
  build downloads tooling into `build/tools/` and `build/compilers/`.
- Fresh clone: install hooks once with
  `python3 -m tools.fe9.commits install`.
- Run `.claude/skills/verify/scripts/dol_check.py --doctor` before driving
  GFEE01; require exit 0 and the expected dump sha1.
- Never run two build sessions in the same checkout. Isolate GFEE01 in a
  worktree with `python3 -m tools.fe9.worktree new <name>`; only GFEE01 is
  currently provisioned.
- Never drive a build you did not start or validate: stale `build/<version>`
  state from another session is not your evidence; rebuild or use a worktree.

## Driving conventions

- Start every recipe from the baseline state unless its preconditions say otherwise.
- Treat every command as literal. Keep quoted names and flags unchanged.
- Run commands through the repo CLI (`python3 -m tools.fe9.*`,
  `python3 tools/o2dol.py`,
  `python3 .claude/skills/verify/scripts/dol_check.py`).
- Read the exit code and the stdout `[[answer]]` block; never treat stderr-only
  output as a verdict.
- The pinned progress/staleness signal is the build-graph oracle, never mtimes:
  `ninja -n build/GFEE01/report.json` names pending edges; `status` names the fix.
- Never delete `build/GFEE01/obj`, `orig/`, or `.verify/`; never hand-edit
  `DECISIONS.tsv`, `units.toml` park state, or `config/GFEE01/build.sha1`.
- Restore scratch state after a mutation; proof artifacts in `.verify/` survive.

## Proof and skip reporting

- Capture the user action and the resulting state, not only the final screen.
- CLI proof includes the command, stdout, stderr, and exit code, plus the
  side-effect evidence (files written, sha1s, seal unchanged).
- Record the feature ID and entry point used with every artifact.
- Report an unreachable path with the attempted command and the unmet
  precondition (for example `vintage --canary` on this Windows host).
- Do not report a skipped entry point as verified through a different path.
- `--fixtures`, `--dry-run`, and screening probes never substitute for the
  accept verdict; only the target's `dol_check.py --relink` PASS accepts.

## Feature entry contract

Each feature file starts with an H1 title and one paragraph describing the
user-visible behavior. It then uses exactly four H2 sections in this order.

1. `Sub-features` lists short IDs with one line for each behavior.
2. `How to get to it (user POV)` lists every user entry point.
3. `Driving it with the repo CLI` starts with `Preconditions:` and uses
   labeled bullets that pair each user action with an exact command and
   observable result.
4. `Gotchas` lists traps that can waste or invalidate a verification run.

Keep implementation details out of the map. Name only user paths, stable
handles, required state, commands, and observable proof.

## Features

- [Build and progress](./build-and-progress.md) covers configure/ninja builds,
  the status progress block, the JSON model, and report staleness.
- [TU match verification](./tu-match-verification.md) covers shape_check,
  o2dol, vintage, and per-unit state/iteration probes.
- [DOL relink identity](./dol-relink-identity.md) covers the per-version
  relink accept verdict, seal, and gate evidence.
- [Batch gate](./batch-gate.md) covers the eleven-lane gate, fixtures replay,
  and gate evidence.
