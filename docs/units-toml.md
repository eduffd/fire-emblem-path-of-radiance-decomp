# units.toml: non-derivable unit facts only

`config/GFEE01/units.toml` holds exactly the facts that cannot be derived
from other sources, each with an evidence pointer into `DECISIONS.tsv`
(row numbers are line numbers). Everything else about a unit is derived:

| Fact | Owner |
|---|---|
| What links | `configure.py` `Object(Matching, ...)` lines |
| Claim ranges | `config/GFEE01/splits.txt` (dtk-owned; dtk rewrites it sorted) |
| Measurements | `build/GFEE01/report.json` (objdiff-owned) |
| Dead / parked reasons, documented byte deltas | `units.toml` (this file) |

## What belongs here

- `status = "partial"` with `documented_diffs`: byte offsets in the orig
  DOL file that the relink probe must treat as expected (consumed by
  `dol_check.py` and validated by `tools/fe9/check.py` to sit inside the
  unit's claimed regions).
- `status = "parked"` with `reason`: a claim exists in `splits.txt` but is
  deliberately unregistered, and the reason is a finding, not derivable.
- `status = "dead"` group tables: sources kept in tree that are absent
  from the DOL by design. Members must resolve to nothing in
  `splits.txt`/`configure.py`; check.py enforces that.
- `evidence`: mandatory on every entry. `python3 configure.py`
  (`tools/fe9/model/parse.py`) rejects an entry with no evidence, a
  `status` outside `partial`/`parked`/`dead`, and a parked entry with
  no `reason`, naming the table and key.
- `wall` (optional sub-table): the machine-readable wall that blocks
  the unit. Closed keys: `class` (required string — the wall family
  name, e.g. `float-dance`), `detail` (string), `rows` (list of
  DECISIONS row numbers). Consumed by the dispatch tooling instead of
  re-deriving walls from row prose.
- `attempt` (optional sub-table): the last variant tried against the
  unit. Closed keys: `variant` (required string), `verdict` (required,
  one of `pass`/`fail`/`wip`), `row` (required DECISIONS row number).
  One attempt of state, not a history: the log keeps every attempt's
  row; the field names the latest, so a variant is never re-burned
  from stale memory.

Both sub-tables are written by `tools.fe9.porcelain.cite` and nothing
else (DECISIONS.tsv keeps the history; units.toml keeps the state).
`configure.py` refuses unknown keys, wrong types, and a `row` outside
the data rows (>= 2), naming the field and the fix; a hand edit that
diverges from what cite wrote fails at the next configure.

Keys are the exact path form used in `splits.txt`/`configure.py`
(`["DolphinSDK/EXI.c"]`, quoted because bare keys treat `.` as nesting).

## What does NOT belong here

- Claimed regions or section bounds: that is `splits.txt`'s job; encoding
  them here creates a second claim owner that will drift.
- Sizes, percentages, function counts: `report.json` owns measurements.
- Registration state: `configure.py` owns it; `tools/fe9/model/unit.py`
  derives the claim from the join, never from this file.
- Anything without an evidence pointer.

If you are about to add a region or a number to this file, stop: derive it
or put it where it is owned. `tools/fe9/check.py` runs on every
`python3 configure.py` and fails with a named fix when this file and the
derived sources disagree.
