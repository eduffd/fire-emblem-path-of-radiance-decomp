# DOL relink identity verification

What the feature promises: the build's DOL is byte-identical to
`orig/GFEE01/sys/main.dol` except the documented deltas, and every guard
in the repo agrees on that one verdict.

## Surfaces

- `.claude/skills/verify/scripts/dol_check.py --relink` is the only
  accept verdict; evidence lands in `.verify/`.
  <!-- docgen:documented-deltas:start -->
  Currently documented: none — the relinked DOL is byte-identical with 0
  differing bytes (the THPAudio partial-byte delta was resolved and its
  `documented_diffs` entry removed in e08462c). This sentence is
  hand-maintained while the set is empty: docgen skips the slot instead of
  emitting an empty list.
  <!-- docgen:documented-deltas:end -->
- `config/GFEE01/build.sha1` is the seal; bare `ninja` runs the CHECK
  edge against it, and a drift names its fix.
- `python3 -m tools.fe9.gate --base <ref>` runs the lanes as code.
  <!-- docgen:gate-evidence-dir:start -->
  Evidence to `.verify/gate-<name>-<timestamp>/`.
  <!-- docgen:gate-evidence-dir:end -->
- CI (`.github/workflows/ci.yml`) re-runs the relink probe on the
  self-hosted ARM64 runners; the green check is a reviewer, not a second
  kind of verdict.

### o2dol comparison

<!-- docgen:o2dol-behavior:start -->
o2dol masks relocation fields on both sides before comparing:
- R_PPC_REL24 (bl/b)
- R_PPC_EMB_SDA21 — rA AND displacement are linker-computed from r13; ignore both pre-link. The target lives in another TU's small data either way.
- ADDR32/ADDR16/HA/LO/HI
<!-- docgen:o2dol-behavior:end -->

## How to verify live

1. `dol_check.py --relink` on an unchanged tree: PASS with 0 differing
   bytes of the loaded image and no documented-byte lines.
2. `python3 -m tools.fe9.gate --base <last-verified-sha>`: VERDICT PASS.
   With no build inputs changed vs the base, lane 7 is a recorded
   SKIPPED (10 PASS + 1 SKIPPED); with build inputs changed, 11/11 PASS.

## Known history

Rows 83-84: `build.sha1` once pinned an unreachable sha so bare ninja was
structurally red and every session misread the CHECK failure. The seal
made the failure impossible instead of explaining it eleven times. Row 115: the CHECK edge cannot capture a failed link's log (ninja never
schedules CHECK after a failed LINK), so the union's dangling-symbol
signal lives in CI's link log and in ninja's own output, by design.
Rows 1054-1055: issue #85 class L/U. A hand-pinned `build.sha1` over a
drifted DOL made bare ninja and the commit hook agree on a green that
meant nothing: the pin half self-attests. The CHECK edge now carries the
identity half (linked loaded image vs orig through `documented_diffs`,
orig's DOL an implicit input of the edge), configure refuses pins no
relink can produce, and the hook binds every pin move to a row added by
that commit plus a record slot naming the same value. Green means
image-equals-orig through documented deltas, never provenance:
provenance stays the reviewer's and CI's, and `--relink` the only
accept verdict.
