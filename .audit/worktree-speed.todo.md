# worktree-speed — Perf issue playbook (verbatim steps)

Task: speed up `python3 -m tools.fe9.worktree new` without weakening any guard it enforces.
Trail: `.audit/worktree-speed.tsv` · Sketch: `.audit/worktree-speed.sketch.md` · Scratch: `.fleet/worktree-speed/`

1. [DONE] Capture a baseline trace via the matching driver skill. Vet the baseline, and each later number, with the **benchmark-checklist** skill.
   - Baseline (E3, 5 alternating runs each, load recorded per run, no errors):
     nowarm median 0.35s (0.32-0.35); warm median 72.01s (67.86-81.35).
2. [DONE] Trace the code to ground hypotheses. Root cause proven: unconditional tool
   re-download through symlinks jumps dtk's mtime past every config.json -> SPLIT re-runs
   -> 742 AS edges rebuild (45.7s, 91% of build). E2b refuted the mtime-spoof variant.
3. [DONE] Plan the fix from the trace -> architect (sketch, recipe-inline) -> implement
   (poteto-agent, fable) -> owner diff review (found the missing warm_build gate, fixed)
   -> independent adversarial review (opus: 1 blocker B1 + should-fix S1 + N1/N4 hardening)
   -> owner fixes -> E5/E6 proof: control clone 20.45s with 3 cp calls; diverged-branch
   run skips the clone (fresh config.json stamp) and relinks byte-identical (PASS, exit 0).
4. [DONE] Parse and compare the artifacts. Post-fix (E4, same protocol): nowarm median
   0.32s (no regression); warm median 19.87s (19.81-20.02), 3.6x, variance collapsed
   13.5s -> 0.21s. Phase sum checks: configure x2 12.4s + PROGRESS/status 6.1s +
   clonefile 0.74s + worktree add 0.26s + probes ~0.1s; SPLIT skipped (0.015s).
5. [PENDING - user decision] Cite the measurement in the PR / land per repo verbs.
6. [PENDING - user decision] Run **Opening a PR** (adapted: this repo's land/cite verbs
   own commits; .audit trail force-added per convention).

## Hard constraints (from the confirmed sharpened prompt) — all held

- Row-113 tracked-`orig` refusal, dump sha1 verification, private build/GFEE01,
  never delete build/GFEE01/obj, hooks enforced: guards byte-identical in the diff.
- Proof gates: relink PASS on the clone-path tree (spd-impl-2) and on the diverged tree
  (E6); gate-fixtures/fleet-fixtures/commit-fixtures/encoding-fixtures GREEN; cli --check
  GREEN (owner re-ran); ruff check GREEN on both files.
- No behavior change: warm stays warm-by-default; `_print_brief` untouched; repair path
  never clones; `--no-warm` and non-darwin pay nothing; clone and fallback are silent.
- Machine noise: load recorded per measurement batch; A/B sides interleaved.

## Open user decisions

1. Land or not (repo verbs own the commit; the two modified files + `.audit` trail).
2. The clone is silent per the no-print-changes constraint. An additive one-line
   diagnostic ("build state: cloned from <source>" vs "full warm build") would make the
   fast path visible — user decides.

## Known notes (safe direction, recorded in sketch)

- Sidecars appear on the first build that runs the FIXED download_tool.py (bootstrap
  download per tool per machine); worktrees created from pre-fix commits still use the
  old script until then.
- Remaining post-fix floor: two configure.py runs (12.4s) + the always-dirty PROGRESS
  edge running tools.fe9.status (6.1s). Both are behavior-contract territory; reducing
  them is a user decision, not a measurement one.