# DOL relink identity

Proves that a target build DOL is byte-identical to the user's original dump,
apart from any documented delta in that target's `units.toml`. This is the
only accept verdict for GFEE01, GFEP01, and GFEJ01; screening tools never
accept a claim.

## Sub-features

- `dol-accept` is the per-version accept verdict: a clean relink
  (`rm -f build/<version>/config.json`, `ninja build/<version>/config.json`,
  `ninja build/<version>/main.dol`) followed by a full-image byte compare.
- `dol-doctor` is the read-only environment pre-flight (`--doctor`).
- `dol-seal` pins the relinked DOL SHA-1 in `config/<version>/build.sha1`
  only after a fresh relink PASS (`python3 -m tools.fe9.seal`).
- `dol-gate` runs the batch gate's whole-DOL identity lane and records its
  verdict in the gate evidence directory.

  <!-- docgen:documented-deltas:start -->
  Currently documented: none — the relinked DOL is byte-identical with 0
  differing bytes (the THPAudio partial-byte delta was resolved and its
  `documented_diffs` entry removed in e08462c). This sentence is
  hand-maintained while the set is empty: docgen skips the slot instead of
  emitting an empty list.
  <!-- docgen:documented-deltas:end -->

  <!-- docgen:gate-evidence-dir:start -->
  Evidence to `.verify/gate-<name>-<timestamp>/`.
  <!-- docgen:gate-evidence-dir:end -->

## How to get to it (user POV)

- From the repo root after `python3 configure.py && ninja`.
- Run the accept verdict for the default USA target:
  `python3 .claude/skills/verify/scripts/dol_check.py --relink` (direct
  execution `.claude/skills/verify/scripts/dol_check.py --relink` is
  equivalent).
- For the European and Japanese targets:
  `python3 .claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink`
  and `python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink`.
- Fast probe of the current DOL without relink:
  `python3 .claude/skills/verify/scripts/dol_check.py`.
- Environment check:
  `python3 .claude/skills/verify/scripts/dol_check.py --doctor`.
- Seal after a PASS: `python3 -m tools.fe9.seal` (GFEE01),
  `python3 -m tools.fe9.seal --version GFEP01`, or
  `python3 -m tools.fe9.seal --version GFEJ01`.
- Batch identity lane and evidence: `python3 -m tools.fe9.gate --base <ref>`
  (see [batch-gate.md](batch-gate.md)).

## Driving it with the repo CLI

Preconditions:

- Python 3 and ninja on `PATH`; cwd is the repo root.
- `orig/<version>/sys/main.dol` is present with the expected SHA-1 and
  `build/<version>/main.dol` exists; `--doctor` exits 0.
- No concurrent build session in this checkout; a second build session needs
  a worktree (`python3 -m tools.fe9.worktree new <name>`; GFEE01 only).

- **Doctor.** Run `python3 .claude/skills/verify/scripts/dol_check.py --doctor`
  (add `--version GFEP01` or `--version GFEJ01` for the other targets). Exit 0
  lists `ok orig DOL sha1 ...`, `ok build DOL`, `ok dtk`, `ok mwcc`,
  `ok objdiff-cli`, `ok wibo`; for GFEE01 it also requires `ok report.json`
  and checks its schema. GFEP01/GFEJ01 doctor does not require `report.json`.
- **Accept verdict (GFEE01).** Run
  `python3 .claude/skills/verify/scripts/dol_check.py --relink`. Exit 0 and
  the final PASS line names `0 differing bytes of 0x2A5DC0`, the build sha1
  `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`, the orig sha1
  `6c03eb837fdd77c3382e899a532d3225604f0005`, and the `131904B` trailing-data
  disposition. It prints the `rm`/`ninja` commands it ran and writes
  `.verify/dol-check-<timestamp>.txt`.
- **Accept verdict (GFEP01/GFEJ01).** Run
  `python3 .claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink`
  (or `python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink`). Exit 0 prints PASS and writes
  `.verify/dol-check-GFEP01-<timestamp>.txt`
  (or `dol-check-GFEJ01-<timestamp>.txt`). It also prints that target's
  progress summary from `build/<version>/report.json`; when the report is
  absent it names `build/<version>/report.json` and the `ninja` refresh
  command, and the relink verdict can still PASS.
- **Fast probe.** Run
  `python3 .claude/skills/verify/scripts/dol_check.py` (no `--relink`):
  byte-compares the current `build/<version>/main.dol` without rebuilding; it
  cannot accept a change that was not relinked.
- **Seal.** Only after a fresh PASS: run `python3 -m tools.fe9.seal` for
  GFEE01 (add `--version GFEP01` or `--version GFEJ01` for the others). It
  writes `config/<version>/build.sha1`.
- **o2dol comparison of trial objects.** Run
  `python3 tools/o2dol.py <object.o>`; it masks relocation fields before
  comparing:

<!-- docgen:o2dol-behavior:start -->
o2dol masks relocation fields on both sides before comparing:
- R_PPC_REL24 (bl/b)
- R_PPC_EMB_SDA21 — rA AND displacement are linker-computed from r13; ignore both pre-link. The target lives in another TU's small data either way.
- ADDR32/ADDR16/HA/LO/HI
<!-- docgen:o2dol-behavior:end -->

  o2dol is iteration evidence only; an object emitting any non-.text payload
  or sda21 relocs outside .text prints `relink required (...)` and exits 2.
- **Proof.** Capture the run-stamped
  `.verify/dol-check-<timestamp>.txt` (or versioned) plus the command exit
  code; cite that path in a `Verdict: pass (...)` trailer, never
  `.verify/latest.txt`.

## Gotchas

- A diff at address X means everything from X onward moved; find the first
  moved symbol (delta-trace), not a byte patch.
- `FAIL relink step exited N` is a build failure, not a byte diff; fix the
  failing edge printed above. A transient MWCC dep-file miss passes on one
  rerun; a recurring miss is a real defect.
- For GFEE01, the original DOL is 131,904 bytes longer than the relinked one
  (trailing data outside the loaded image, file 0x2C6100 vs last-section end
  0x2A5DC0). That is not a diff; do not document it as a delta.
- Without `--relink` the helper only probes the current DOL; it does not
  rebuild. `dol_check.py --relink` relinks the DOL but not `report.json`; run
  `ninja build/<version>/report.json` before quoting measures or
  `status --version <version>` names `REPORT STALE`.
- Never delete `build/GFEE01/obj` (dtk reference objects) or `orig/`; never
  hand-edit `config/GFEE01/build.sha1` (only `tools.fe9.seal` writes it after
  a fresh relink PASS). The commit hook binds a pin move to an added DECISIONS
  row naming the staged value and a run-stamped `.verify/` record, never
  `.verify/latest.txt`.
- `--doctor` writes evidence files to `.verify/`; that is not a tree change.
- `--relink` itself removes only `build/<version>/config.json` and reruns
  `ninja`; it does not touch `build/GFEE01/obj`.
- Emulator boot cannot be verified on this machine (no emulator installed;
  disc data files are scrambled); byte-identity is the stronger matching proof
  and no boot claim is allowed.
