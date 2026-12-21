# TODO

## Goal
Add the European GFEP01 release as a second independently verifiable build target from the supplied ISO, preserve the accepted GFEE01 output, and report the measured source-reuse delta without mass-porting translation units.

## Tasks

### 1. Baseline and dump evidence
- [x] Run `python3 .claude/skills/verify/scripts/dol_check.py --relink` on the unchanged GFEE01 tree and record the PASS, zero differing bytes, build SHA-1, and unchanged `config/GFEE01/build.sha1`.
- [x] Extract `sys/main.dol` from the supplied GFEP01 Rev.00 ISO into gitignored `orig/GFEP01/sys/main.dol`, verify the extracted DOL header and game ID, and record its SHA-1 and size. Leave `orig/` unstaged.

### 2. Measure the version delta
- [x] Trace the version-coupled build and verification surfaces and write down the minimal target model: version-to-config paths, GFEE01 versus GFEP01 object/asm selection, and the smallest set of verification tools that must become target-aware.
- [x] Add a reproducible read-only comparison tool or script for two DOLs that reports headers, sections, byte-identical spans, and symbol-level function differences.
- [x] Run the comparison and record DOL hashes and sizes, section address/size deltas, identical and changed byte counts, identical and changed function counts, and whether GFEE01 addresses or matched sources can apply to GFEP01.
- [x] Measure source reuse by compiling or mapping existing matched GFEE01 source against GFEP01, recording exact-match counts or named blockers. Do not port translation units in this round.

### 3. GFEP01 target configuration
- [x] Generate `config/GFEP01/config.yml`, `config/GFEP01/symbols.txt`, `config/GFEP01/splits.txt`, and minimal `config/GFEP01/units.toml` from the EU DOL with decomp-toolkit rather than copying GFEE01 layout.
- [x] Extend `configure.py` with GFEP01 in `VERSIONS` and version-specific object/asm selection so GFEE01 behavior stays unchanged while GFEP01 uses its own generated split and auto-asm configuration.
- [x] Build `build/GFEP01/main.dol` with `python3 configure.py -v GFEP01` and ninja, resolving configuration and split errors until the target build completes.

### 4. Version-aware acceptance
- [x] Generalize only the build and relink verification path, including configure-time validation, `dol_check.py`, and `seal.py`, to accept a target version while preserving default GFEE01 behavior and the dump-versus-build SHA-1 rule.
- [x] Run the GFEP01 clean relink check and require zero differing loaded bytes against `orig/GFEP01/sys/main.dol`. Seal `config/GFEP01/build.sha1` only through the owned sealed path after a fresh PASS.
- [x] Re-run the GFEE01 relink check and require PASS with unchanged `config/GFEE01/build.sha1`. Run ruff and the formal checkers for any changed verification or model modules.

### 5. Report, documentation, and landing
- [x] Write the delta and source-reuse report, including the recommended sharing model for any future source port, under the repository's audit/docs conventions.
- [x] Update `README.md`, `CLAUDE.md`, and `STRATEGY.md` scope and commands to describe GFEE01 and GFEP01 support, dump location and hash, and the deferred EU source-port scope.
- [x] Record the architecture and measured facts in `DECISIONS.tsv` through `cite`, and preserve a run trail under `.audit/` without hand-editing append-only logs.
- [x] Run `/deslop`, review the diff, and create ordered verified commits with the required verdict trailers.

## Notes
- This round is GFEP01 target bring-up plus the measured delta report. Full EU C source parity is deferred.
- Broader generalization of CI, fleet tooling, porcelain/status commands, hooks, and all decomp-workflow checks is deferred until the delta report is reviewed.
- FST and data assets remain out of scope.
- Never stage `orig/`, `extracted/`, build outputs, or generated evidence.
- New build facts stay with their existing owners: decomp-toolkit for config and hash output, `cite` for decision rows and unit state, and the seal path for `build.sha1`.
