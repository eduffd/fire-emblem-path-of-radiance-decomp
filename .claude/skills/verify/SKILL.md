---
name: verify
description: >
  Verify the Fire Emblem: Path of Radiance decompilation (GFEE01, GFEP01,
  GFEJ01) from the repository CLI. The product is the relinked GameCube DOL
  (build/<version>/main.dol), not a server or GUI. Use when asked to verify,
  prove, or check a match, a translation unit, a build, a batch gate, or the
  overall decomp state, or before declaring a claim done.
---

# Verify the FE9 decomp

This is a decompilation, not a runnable app. The surface is the repo CLI and
build pipeline (`python3 configure.py`, `ninja`, `python3 -m tools.fe9.*`,
`tools/o2dol.py`, `.claude/skills/verify/scripts/dol_check.py`). The product
is the relinked GameCube executable `build/<version>/main.dol`; the gold
standard is byte-identity against the user-supplied original dump. No server,
GUI, or installed emulator exists; the disc's data files are scrambled, so do
not read game data from the dump or claim an emulator boot check.

## Launch

Preconditions:
- Python 3 and ninja on PATH; cwd is the repo root.
- Original dump present with the target SHA-1: GFEE01
  `orig/GFEE01/sys/main.dol` (`6c03eb837fdd77c3382e899a532d3225604f0005`),
  GFEP01 `orig/GFEP01/sys/main.dol`
  (`b3047fd669d35319e3ae72cef330cc8c64e508d1`), GFEJ01
  `orig/GFEJ01/sys/main.dol`
  (`3c8ec6a661fde43f7ea694a79b009112fbade031`). If getting the dump, see
  [README.md](../../../README.md) (`tools/extract_ciso.py` or place it);
  never commit it.
- First build downloads dtk, compilers (mwcc), objdiff-cli, and wibo into
  `build/tools/` and `build/compilers/`; the toolchain is gitignored.
- Fresh clone: install the commit hooks once:
  `python3 -m tools.fe9.commits install`.

Start GFEE01:

```sh
python3 configure.py && ninja
```

Ready when both exit 0 and `build/GFEE01/main.dol`,
`build/GFEE01/main.elf`, and `build/GFEE01/report.json` exist.
`configure.py` may print `Missing configuration for <unit>` for parked units
— expected; exit 0 is the verdict. For GFEP01/GFEJ01:

```sh
python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol
python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol
```

(Their source ports are deferred; they link dtk-split units.)

No server is started, so launch is one build per checkout. The build dir is
shared state: never run two build sessions in the same checkout. Isolate
GFEE01 verification in a worktree with
`python3 -m tools.fe9.worktree new <name>` (dump SHA-1 validated; current
provisioning covers GFEE01 only), or wait for the checkout to be idle.
`worktree` refuses a wrong dump and a tracked `orig`.

Teardown: nothing to stop. Keep evidence (`.verify/`), `build/GFEE01/obj`
(dtk reference objects), and `orig/`; see Cleanup for what to remove.

## Doctor

```sh
.claude/skills/verify/scripts/dol_check.py --doctor
```

For the other targets run
`python3 .claude/skills/verify/scripts/dol_check.py --version GFEP01 --doctor`
and `python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --doctor`.
Exit 0
means worth driving: orig dump present with the expected SHA-1, build DOL
exists, `dtk`, `mwcc` (`build/tools/GC`), `objdiff-cli`, `wibo` present, and
for GFEE01 `report.json` present and readable (GFEP01/GFEJ01 doctor does not
require `report.json`). Exit 2 names the environment fix. It writes
`.verify/dol-check-<timestamp>.txt` (versioned for other targets) and
`latest.txt`; those writes are evidence, not tree changes. Run this first
whenever anything looks off.

## Drive

The maintained verification source is the
[feature map](features/README.md). Run literal commands from the repo root; no
browser or PTY harness is needed. Read each CLI's stdout `[[answer]]` block
and exit code, not stderr alone. `python3 -m tools.fe9.cli --check` validates
that every command parses before acting.

- Build/progress: `python3 -m tools.fe9.status` (or `--json`); for
  GFEP01/GFEJ01 add `--version GFEP01|GFEJ01`, and refresh the target
  report with `ninja build/<version>/report.json` (GFEE01 default). Feature:
  [build-and-progress.md](features/build-and-progress.md).
- TU iteration: `python3 -m tools.fe9.shape_check <object.o> <unit>`,
  `python3 tools/o2dol.py <object.o>`, `python3 -m tools.fe9.vintage`,
  `python3 -m tools.fe9.porcelain.state <NAME|VMA|SYMBOL|gap:N>`. Feature:
  [tu-match-verification.md](features/tu-match-verification.md).
- DOL identity: per-version accept commands:
  `.claude/skills/verify/scripts/dol_check.py --relink`,
  `.claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink`,
  `.claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink`. Feature:
  [dol-relink-identity.md](features/dol-relink-identity.md).
- Batch gate: `python3 -m tools.fe9.gate --base <ref> [--name <label>]`.
  Feature: [batch-gate.md](features/batch-gate.md).

Emulator boot is not available (no emulator installed; scrambled data files);
do not claim or improvise one.

## Evidence

Evidence lives in the gitignored `.verify/` directory and survives cleanup.
The proof standard:

- Exercise the real user path (configure → ninja → CLI/dol_check/gate), not
  internal setters or test-only endpoints; use the real dump and toolchain.
- Capture the action and the resulting state, not just a final screen:
  command, stdout (including its `[[answer]]` block), stderr, exit code, and
  the side effects (files written, sha1s, seal unchanged).
- Name the run-stamped artifact in a `Verdict: pass (...)` trailer:
  `.verify/dol-check-<timestamp>.txt`, `.verify/seal-<timestamp>.txt`, or
  `.verify/gate-<name>-<timestamp>/` — never `.verify/latest.txt` (a pointer
  every later run overwrites).
- `dol_check.py` writes `.verify/dol-check-<timestamp>.txt` and `latest.txt`
  (versioned `--version GFEP01|GFEJ01` writes
  `dol-check-<version>-<timestamp>.txt` and `latest-<version>.txt`); `gate`
  writes `.verify/gate-<name>-<timestamp>/lane-<n>.txt` and `verdict.txt`.
- Capture CLI proofs under `.verify/` (e.g. stdout/stderr/exit files), and
  keep failed-run evidence too.
- Never accept from objdiff/status/shape_check/o2dol/gate-fixtures alone;
  only the target's `dol_check.py --relink` PASS is the accept verdict.
- Dry-run/probe flags do not prove the real action by their name: `slice
  --dry-run`, `shape_check`, and `o2dol` screen candidates; observe their
  exit code, stdout tail, and file changes rather than trusting the label.
- Mocks are not used; do not stub the dump, toolchain, or git state when
  claiming a verdict.

## Cleanup

Nothing is started, so never kill by process name (there are no processes of
ours). Never delete `.verify/` (evidence), `build/GFEE01/obj` (dtk reference
objects), `orig/` (dump), or `build/GFEE01/src` (only gate lane 5 deletes it
programmatically). `config/GFEE01/build.sha1` is written only by
`python3 -m tools.fe9.seal` after a fresh relink PASS.

- Remove scratch files you created outside `.verify/`.
- Remove only worktrees created by this verification run with
  `python3 -m tools.fe9.worktree remove <name>` (use `--discard` only to
  abandon changes); never clean `.claude/worktrees/` opportunistically.
- Proof artifacts stay in `.verify/` after teardown; do not remove them.
- A failed verify run still writes evidence; keep it.

## Helpers

- `.claude/skills/verify/scripts/dol_check.py` is the only verify-shipped
  script (executable, shebang `#!/usr/bin/env python3`). Invoke
  `python3 .claude/skills/verify/scripts/dol_check.py ...` or run it directly.
  Flags: `--doctor`, `--relink`, `-v/--version GFEE01|GFEP01|GFEJ01`; default
  compares the current DOL without relink (fast probe, not accept). Exit 0
  PASS/doctor OK, 1 FAIL, 2 environment broken.
- Repo-owned CLI helpers: `python3 -m tools.fe9.status`,
  `python3 -m tools.fe9.shape_check`, `python3 -m tools.fe9.vintage`,
  `python3 -m tools.fe9.porcelain.state`, `python3 tools/o2dol.py`,
  `python3 -m tools.fe9.gate`, all shown above and in the feature files.
