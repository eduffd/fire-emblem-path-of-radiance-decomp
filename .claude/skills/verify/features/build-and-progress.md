# Build and progress

Builds a target decomp from `configure.py` + ninja (GFEE01 default; GFEP01
and GFEJ01 with `-v`) and prints its derived progress surface. Progress is
computed from the target's unit join (`configure.py`,
`config/<version>/splits.txt`, `config/<version>/units.toml`,
`build/<version>/report.json`), never stored or hand-synced.

## Sub-features

- `build-gfee01` builds the default target with
  `python3 configure.py && ninja`.
- `build-version` builds GFEP01/GFEJ01 with
  `python3 configure.py -v <version> && ninja build/<version>/main.dol`.
- `status-progress` prints the one progress block for a target from
  `python3 -m tools.fe9.status` (GFEE01 default) or
  `python3 -m tools.fe9.status --version GFEP01|GFEJ01`; `--json` prints
  the same model with each share beside its `basis`.
- `status-staleness` detects a stale report for the selected target with
  the build-graph oracle (`ninja -n build/<version>/report.json`) and
  names the fix `ninja build/<version>/report.json`.

## How to get to it (user POV)

- From the repo root after placing the dump under `orig/<version>/sys/`.
- Build GFEE01: `python3 configure.py && ninja`.
- Build GFEP01: `python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`;
  GFEJ01: `python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`.
- Read progress: `python3 -m tools.fe9.status` (GFEE01), or
  `python3 -m tools.fe9.status --version GFEP01` and
  `python3 -m tools.fe9.status --version GFEJ01` for the other targets.
  Add `--json` for the JSON model.
- Refresh a stale report: `ninja build/<version>/report.json` (GFEE01 uses
  `build/GFEE01/report.json`).

## Driving it with the repo CLI

Preconditions:

- Python 3 and ninja on `PATH`; cwd is the repo root.
- Dump at `orig/<version>/sys/main.dol` with the target's expected SHA-1
  (GFEE01 `6c03eb837fdd77c3382e899a532d3225604f0005`); first build downloads
  tooling.
- `python3 .claude/skills/verify/scripts/dol_check.py --doctor` exits 0 for
  GFEE01; add `--version GFEP01` or `--version GFEJ01` for the other targets
  (doctor requires `report.json` only for GFEE01).

- **Launch build.** Run `python3 configure.py && ninja`. Exit 0; configure may
  print `Missing configuration for <unit>` for parked units and ends with a
  `docgen freshness:` line; ninja creates `build/GFEE01/main.dol`,
  `build/GFEE01/main.elf`, and `build/GFEE01/report.json`. Ready when those
  files exist and doctor exits 0.
- **Read progress.** Run `python3 -m tools.fe9.status` (GFEE01) or
  `python3 -m tools.fe9.status --version GFEP01|GFEJ01`. Exit 0; output
  starts `FE9 decomp status`, prints `C/C++ predicate share: ... [basis:
  objdiff matched_code, build/<version>/report.json]`, the labeled
  `DOL objdiff measure` (counts C/C++ and assembly alike), `Breakdown`, and
  `seal: match|drifted|unknown`.
- **JSON model.** Run `python3 -m tools.fe9.status --json` (add `--version
  GFEP01|GFEJ01` for a non-default target). Exit 0; stdout is the status JSON
  including `version` and whose `progress` entries carry the target-specific
  `basis`; do not parse `report.json` inline.
- **Staleness oracle.** Run `ninja -n build/<version>/report.json`; pending
  edges name the stale graph. Run `python3 -m tools.fe9.status --version
  <version>`; it prints `REPORT STALE: build/<version>/report.json is out of
  date per the build-graph oracle (...): run: ninja build/<version>/report.json`.
  Run `ninja build/<version>/report.json`; rerun status and confirm the stale
  line is gone.
- **Proof.** Capture each command's stdout, stderr, and exit code under
  `.verify/build-and-progress/`; include the status block with its basis line
  and seal line. A build is not an accept verdict; the DOL proof is
  [dol-relink-identity.md](dol-relink-identity.md).

## Gotchas

- `Missing configuration for <unit>` lines for parked units are expected;
  exit 0 is the verdict.
- `dol_check.py --relink` relinks the DOL but does not refresh `report.json`;
  run `ninja build/<version>/report.json` before quoting measures or
  `status --version <version>` prints `REPORT STALE`.
- Staleness is detected by the `ninja -n` build-graph oracle, never by file
  mtimes; a touched source file changes mtimes without changing the oracle's
  verdict.
- Progress percentages are objdiff-based screening evidence only; a green
  build or 100% status is not an accept verdict (objdiff misses link packing).
- Status progress and the `dol_check.py --version GFEP01|GFEJ01 --relink`
  progress summary read `build/<version>/report.json`; configure and build
  it with `python3 configure.py -v <version>` and
  `ninja build/<version>/report.json`. When the report is absent,
  `status --version <version>` refuses naming the missing report and
  `dol_check --version <version> --relink` prints a missing-report line but
  can still PASS the relink verdict.
- Doctor requires `report.json` only for GFEE01; GFEP01/GFEJ01 doctor checks
  do not require it.
- `status --json` reports `hooks_installed`; when false, run
  `python3 -m tools.fe9.commits install` once per clone.
