---
name: verify
description: >
  Verify the Fire Emblem: Path of Radiance decomp (GFEE01). The "app" is the
  relinked DOL: build/GFEE01/main.dol must be byte-identical to the original
  (orig/GFEE01/sys/main.dol) apart from any documented_diffs entries in
  config/GFEE01/units.toml — currently none (fully identical). Use when asked to
  verify, prove, or check a match, a build, or the overall decomp state, or
  before declaring any claim done. Replaces the bundled /verify for this repo.
---

# Verify the FE9 decomp

This is a decompilation, not a runnable app. There is no server, no GUI, and
no emulator installed on this machine. The product is a relinked GameCube
executable: `build/GFEE01/main.dol`. "Driving" it means exercising the real
match pipeline (split → C → configure → ninja) and proving the result against
the original. The gold standard is **byte-identity of the relinked DOL**,
because objdiff compares objects only and misses link packing (see
`DECISIONS.tsv`, 2026-10-06 data-claim entry).

## The verdict

One command is the only accept verdict:

```sh
.claude/skills/verify/scripts/dol_check.py --relink
```

It does a clean relink (removes only `build/GFEE01/config.json`, regenerates
it, relinks the DOL) and byte-compares the whole image against
`orig/GFEE01/sys/main.dol`. Verdict logic:

- **PASS**: DOL headers identical (all sections, bss, entry), and the only
  differing bytes — if any — are the documented deltas listed by
  `config/GFEE01/units.toml` `documented_diffs` (data; do not hardcode it).
  With the set empty the verdict names the loaded image and both files'
  sha1s: `PASS: relinked DOL is byte-identical to the original loaded
  image (0 differing bytes of <loaded size>; build sha1 <relinked>, orig
  sha1 <orig>; the two sha1s differ because orig's <tail>B after <loaded
  end> is trailing data outside the loaded image)`. The original carries
  trailing bytes outside the image — the current state since the THPAudio
  delta was resolved (e08462c).
- **FAIL**: any other diff. The helper prints the first offending offsets
  mapped to virtual addresses. A diff at address X means everything from X
  onward moved; find the first moved symbol (delta-trace per
  `DECISIONS.tsv`), not a byte patch.
- **FAIL relink step exited N**: a build failure, not a byte diff. The
  failing edge and its command are printed above the FAIL line. Fix that
  edge; a transient MWCC dep-file miss (the compile writes the object but
  no `.d`, so `transform_dep.py` fails) passes on one rerun, and the rule
  already retries it once. A recurring miss is a real defect.
- **Known benign artifact**: the original DOL is 131,904 bytes longer than
  the relinked one: trailing data after the last section (file end 0x2C6100
  vs last-section end 0x2A5DC0), outside the loaded image. Not a diff; the
  helper reports it but does not fail on it.

Without `--relink`, the helper is the fast probe (byte-compare the current
DOL, no relink). It answers "is the current build DOL clean", never "did my
change land". The relink rebuilds the DOL, not `report.json`: run
`ninja build/GFEE01/report.json` before quoting measures, or `status` names
the pending edges as `REPORT STALE` with that fix. Evidence per unit lives
in `build/GFEE01/report.json`; its schema is owned by `tools/fe9/report.py`.
Do not hand-parse report.json with inline scripts: import
`tools.fe9.report`, or read per-unit status from
`python3 -m tools.fe9.status`.

## Doctor and build-state triage

Run when anything looks off, before trusting a build result:

```sh
.claude/skills/verify/scripts/dol_check.py --doctor
```

Read-only checks: disc dump present at `orig/GFEE01/` with SHA-1
`6c03eb837fdd77c3382e899a532d3225604f0005`; `build/GFEE01/main.dol` exists
and is current; `build/GFEE01/report.json` parses; toolchain present under
`build/tools/` (dtk, GC/mwcc, objdiff-cli, wibo). Exit 0 = worth driving,
2 = fix the environment first.

Build-state rules:

- **Never delete `build/GFEE01/obj`** (holds dtk-extracted reference objects,
  regenerated only by `dtk dol split`). `build/GFEE01/src` is a build
  artifact: only the gate's clean-rebuild lane deletes it, programmatically
  (docs/gate.md lane 5). For a clean-relink probe remove only
  `build/GFEE01/config.json`:

  ```sh
  rm -f build/GFEE01/config.json && ninja build/GFEE01/config.json && ninja build/GFEE01/main.dol
  ```

  Deleting obj alone never re-splits (the split rule keys on config.json):
  the always-on obj preflight (`tools/fe9/check.py obj_reference_error`,
  ninja CHECK step and gate lane 2) names the shape and this recipe.

- `build.ninja` older than `configure.py`: run `python3 configure.py`.
- The build directory is shared state. Never run two build sessions in the
  same checkout; create a worktree instead:
  `python3 -m tools.fe9.worktree new <name>` (sha-validates the dump link,
  keeps `build/GFEE01` private).

## The sealed gate

`config/GFEE01/build.sha1` is **sealed**: it pins the SHA-1 of the relinked
DOL at the last documented delta, written by `python3 -m tools.fe9.seal`
after a relink PASS. Bare `ninja` is green on an unchanged tree. When the DOL
drifts (a batch changed objects), the CHECK step fails with a message naming
the fix: run `dol_check.py --relink`; if PASS, re-seal with
`python3 -m tools.fe9.seal`. A CHECK failure is expected right after landing
a batch, and it is the moment to verify and re-seal. Batch verdicts come from
the gate, not from ninja: `python3 -m tools.fe9.gate --base <ref>`
(`docs/gate.md`).

## The independent remote verdict

CI (`.github/workflows/ci.yml`) re-runs configure + ninja + the relink
probe natively on the self-hosted ARM64 runner host on every push/PR
that touches build inputs (wibo+mwcc through host FEX-Emu; no container
pull); the workflow artifact carries `.verify/` and `report.json`.
Treat the green verify check as the independent reviewer of your local
PASS: it is the only full verdict a runner without dump access cannot
produce (forks and container-less runs degrade to build-only configure
validation; a cold dumpless machine cannot build at all — dtk split needs
the dump). The commit-msg hook (`python3 -m tools.fe9.commits install`)
is the local, cheaper sibling: on a `Verdict: pass` trailer it re-runs
ninja (seconds, not the relink), and on a machine that cannot build it
skips loudly and defers to CI. Fleet recipes: `docs/fleet.md`.

## Evidence

The helper writes full results to `.verify/` (gitignored): a timestamped
`dol-check-<date>.txt` plus `latest.txt`. Proof standards for this repo:

- A claim is proven by the **relink probe**, not by objdiff output. objdiff
  misses link packing. If you only ran the fast probe on a changed DOL,
  say so.
- Capture the action and the result: the ninja tail (or the relink command
  sequence) plus the verdict file, not just "PASS".
- Batch gates follow the ten-lane ritual as code (`docs/gate.md`); prior
  evidence lives in `~/.claude/orchestrate/fe9-decomp/evidence/`. Mirror
  that shape for new gates.
- Record pass/fail in `DECISIONS.tsv` per repo convention.

The maintained verification source is `features/` here:
[build-and-progress.md](features/build-and-progress.md),
[tu-match-verification.md](features/tu-match-verification.md),
[dol-relink-identity.md](features/dol-relink-identity.md),
[emulator-boot.md](features/emulator-boot.md). A proof that only runs one
probe is incomplete when the map lists the DOL identity probe too.

## Cleanup

Nothing is started, so nothing is killed. Never kill by process name; there
are no processes of ours. Cleanup is: remove scratch files you created
outside `.verify/`, and never remove `.verify/` (evidence), `build/GFEE01/obj`
(reference objects), or `orig/` (the disc dump). A failed verify run still
writes its evidence to `.verify/`. That is by design.

## Emulator boot (not available)

Booting the relinked DOL in Dolphin would prove behavior beyond byte-identity,
but no emulator is installed and the disc's data files are scrambled in the
dump (per CLAUDE.md), so do not claim a boot check and do not improvise one.
If Dolphin gets installed later, add the recipe to
`features/emulator-boot.md` and re-prove it before relying on it.

## Helpers

`scripts/dol_check.py` is the only helper. Shown in Doctor and The verdict
above. Flags: `--doctor` (environment only), `--relink` (clean relink first,
then compare), default compares the current DOL. Writes `.verify/` evidence
and exits 0 (PASS/doctor OK), 1 (FAIL), 2 (environment broken).
