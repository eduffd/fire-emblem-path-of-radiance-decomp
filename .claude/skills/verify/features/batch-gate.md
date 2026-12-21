# Batch gate

Runs the ten-lane gate plus staging hygiene (lane 11) as code over a base ref
and writes a verdict directory. It is the batch acceptance ritual; the
single-DOL accept verdict remains `dol_check.py --relink`.

## Sub-features

- `gate-run` runs `python3 -m tools.fe9.gate --base <ref> [--name label]`:
  builds the base in a worktree, runs lanes 1-11, cleans the worktree, and
  writes `.verify/gate-<name>-<timestamp>/lane-<n>.txt` plus `verdict.txt`.
- `gate-no-base` runs without `--base`: lanes 1, 4, and 7 are recorded
  `SKIPPED` with the reason `no --base given`, never silent passes.
- `gate-fixtures` replays the recorded drain24 gate-defect fixtures on
  synthetic trees with `python3 -m tools.fe9.gate --fixtures` (no build or
  dump needed); it is not a live verdict.
- `gate-lock` allows one gate per checkout; a second gate refuses before
  creating an evidence dir and names the holder pid.

## How to get to it (user POV)

- From the repo root after GFEE01 is built (`build/GFEE01/main.dol` and
  `build/GFEE01/report.json` exist).
- Run the batch gate: `python3 -m tools.fe9.gate --base <ref>` (for example a
  landed base SHA or `HEAD~1`), optionally `--name <label>`.
- Run without `--base` to gate the current tree: lanes 1, 4, and 7 are
  recorded `SKIPPED` (`no --base given`).
- Replay gate machinery only: `python3 -m tools.fe9.gate --fixtures`.
- Read the evidence: `.verify/gate-<name>-<timestamp>/verdict.txt` and
  `lane-<n>.txt`.

## Driving it with the repo CLI

Preconditions:

- GFEE01 built; `orig/GFEE01/sys/main.dol`, `build/GFEE01/main.dol`,
  `build/GFEE01/report.json`, and
  `.claude/skills/verify/scripts/dol_check.py` exist.
- `dol_check.py --doctor` exits 0 for GFEE01; no other gate holds this
  checkout.
- cwd is the repo root; Python 3 and ninja on `PATH`.

- **Fixture replay.** Run `python3 -m tools.fe9.gate --fixtures`. Exit 0;
  output ends `gate-fixtures GREEN: ... evidence: .verify/gate-fixtures-<timestamp>`
  after the `GREEN <fixture>` lines. This proves the lane machinery only, never
  a live batch.
- **Live gate.** Run `python3 -m tools.fe9.gate --base <ref> --name <label>`
  (or omit `--name` for the default label `gate`). Exit 0 for PASS, 1 for
  FAIL; output prints one line per lane (`lane 1 ... PASS|FAIL|SKIPPED`), a
  `VERDICT: PASS|FAIL   evidence: .verify/gate-<label>-<timestamp>` line, a
  `DECISIONS row (paste; the gate never writes DECISIONS.tsv):` line, a
  `receipt:` line, and the final `[[answer]]` block with `tool = gate`,
  `exit = 0|1`, `verdict = PASS|FAIL`, and `evidence = ...`.
- **Evidence check.** Read
  `.verify/gate-<label>-<timestamp>/verdict.txt`; it carries the lane summary,
  `VERDICT: ...`, the printed DECISIONS row, receipt line, and `[[answer]]`.
  The same directory holds `lane-1.txt` through `lane-11.txt`.
- **Skipped lanes.** With `--base` and no build inputs changed vs base, lane 7
  is `SKIPPED` with a recorded reason (10 PASS + 1 SKIPPED); with build inputs
  changed it can PASS or FAIL. A `PASS` over zero examined inputs is converted
  to a named vacuous FAIL.
- **Proof.** Capture the run-stamped evidence dir path, the command, stdout,
  stderr, and exit code; cite `.verify/gate-<label>-<timestamp>/` (never a
  fixture replay) as batch evidence. A single-DOL accept still comes from
  [dol-relink-identity.md](dol-relink-identity.md).

## Gotchas

- Missing `orig/GFEE01/sys/main.dol`, `build/GFEE01/main.dol`,
  `build/GFEE01/report.json`, or the dol_check helper refuses exit 1 naming
  the missing path before creating an evidence dir.
- One gate per checkout: a concurrent gate is refused exit 1 naming the holder
  pid and leaves no evidence directory; wait or work in a worktree.
- Lane 5 deletes `build/GFEE01/src` only (never `build/GFEE01/obj`) and
  rebuilds; do not run two gates/ninjas in the same checkout.
- Lane 7 `SKIPPED` with a recorded reason is legitimate when no build inputs
  changed vs base; never report a skipped lane as PASS. A vacuous PASS
  (zero examined inputs) is a named FAIL.
- The gate never writes `DECISIONS.tsv`; route the printed row through
  `cite` rather than hand-editing the append-only log.
- `--fixtures` uses synthetic trees and no dump/build; it never proves the live
  decomp state.
- Lane 1 retries once on the transient `Failed to load PE image`, and lanes 2/5
  retry once on the transient MWCC dep-file miss; a second failure is real.
- Gates run on the current checkout's build dir even with `--base` (only the
  base build uses a worktree); do not share a checkout with a fleet worker.
