# GFEJ01 function mapping plan

## Scope and status

Decision records: DECISIONS rows 3158 (mapping census) and 3159 (first
slice). This lane covers the Japanese GFEJ01 target only; another lane owns
GFEP01,
and GFEE01's sealed relink stays untouched. No mass JP source port is
claimed. This plan records the measured GFEE01↔GFEJ01 function mapping,
the method chosen from prototypes, and the first byte-verified proof slice.

Baseline verified on 2026-12-21 in the lane worktree:

- `orig/GFEJ01/sys/main.dol` SHA-1
  `3c8ec6a661fde43f7ea694a79b009112fbade031`, matching
  `config/GFEJ01/config.yml`.
- `python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
  succeeded; `.claude/skills/verify/scripts/dol_check.py --version GFEJ01
  --relink` reported `PASS: 0 differing bytes of 0x2A40A0`, build SHA-1
  `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88` (pin unchanged;
  `.verify/latest-GFEJ01.txt`).

## Inputs

Only raw DOL bytes, the two owned `symbols.txt` files, the base splits
table, and the dtk split disassembly under `build/<v>/asm` are used. The
tool refuses an absent or wrong-SHA dump, an absent `build/<v>/asm`, a
symbol row with no matching `.fn` block, and any disassembly whose
instruction bytes differ from the DOL. Both targets passed that binding
check with 0 mismatching functions.

Reproduce:

```sh
python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol
python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink
python3 -m tools.fe9.fn_map --fixtures
python3 -m tools.fe9.fn_map --tsv .audit/gfej01-function-map.tsv
python3 -m tools.fe9.fn_map --json
```

## Method comparison (measured, not recalled)

| Method | Coverage / result | Limitation observed |
|---|---|---|
| SHA-256 exact function bytes | 1,996 of 9,161 JP fns (21.79%), 151,516 of 2,476,276 B (6.12%) | Tiny/template functions collide; content alone does not choose the instance. Six exact-content rows were not assigned as exact mappings after order constraints (see Honest negatives). |
| Normalized instruction shape (symbols masked, local branch labels relative, registers and literals kept; same section) | 6,094 1:1 pairs; 6,068 after VMA-order LIS; 412 ambiguous groups covering 1,696 JP fns | Raw shape matches include 26 order-conflict outliers (template accessors at distant addresses); ambiguous groups need a tiebreak. Prototype anchor-window order pairing resolved 1,647 of 1,696 ambiguous JP fns with zero order violations; 49 stayed unresolved before full window alignment. |
| Direct-call-graph fingerprint (callee base-shape signatures) | Round-1 call signatures agreed on 5,199 of 5,746 shape pairs (4,345 nonempty matches + 854 no-call pairs; 547 differ). Prototype resolved 383 of 1,698 ambiguous fns uniquely. Strict recursive color refinement shrank covered bytes to 43% and was rejected as a gate. | Useful confidence evidence, not a primary matcher: changed callees produce false disagreements, and recursion propagates one changed function across many callers. |
| Anchored-window and monotone token alignment (chosen; threshold 0.75) | 6,068 anchors, 1,276 windows, 2,856 aligned pairs; mapped 8,924 of 9,161 JP fns (97.41%), 2,344,932 of 2,476,276 B (94.70%); order violations 0 | Near pairs (below exact shape equality) are candidates, not proof. Threshold sweep: 0.70 → 8,943 mapped / 1,207 near / 218 unmatched; 0.80 → 8,720 / 984 / 441; 0.90 → 8,586 / 850 / 575; exact (1,990) and shape (5,746) classes stayed fixed. |

The chosen method is: same-section normalized instruction shape produces
anchors whose VMA order is monotone (LIS drops 26 order conflicts), then
each anchor gap is aligned by weighted token similarity. Exact-byte and
same-shape pairs dominate anchors and alignments; lower-similarity pairs
are kept only as labelled near candidates. The threshold is a screening
choice (0.75 default); call signatures are recorded as evidence, not as a
pass gate.

## Final census (threshold 0.75)

| Class | JP functions | JP bytes | % of JP function bytes | Confidence |
|---|---:|---:|---:|---|
| `exact` | 1,990 | 151,332 | 6.11% | high |
| `shape` | 5,746 | 1,686,320 | 68.10% | high if call_sig != differ (4,345 match + 854 none), medium if differ (547) |
| `near` | 1,188 | 507,280 | 20.49% | medium at similarity ≥0.90 (850), low below (338) |
| `unmatched` | 237 | 131,344 | 5.30% | none |
| **mapped total** | **8,924** | **2,344,932** | **94.70%** | high 7,189 / medium 1,397 / low 338 |

`exact_content` by SHA alone remains 1,996 fns / 151,516 B (6.12%); the
order-constrained assignment maps 1,990 of them as `exact` (six differ:
five tiny 8 B functions fall outside monotone anchor windows, and one
duplicate-shape instance maps to the same-shape `GXGetOverflowCount` rather
than its exact-byte twin). See `.audit/gfej01-function-map.tsv` for every
row: `jp_name`, `jp_section`, `jp_vma`, `jp_size`, `match_class`,
`confidence`, `us_name`, `us_section`, `us_vma`, `us_size`, `us_unit`,
`similarity`, `call_sig`, `evidence`.

## Recommended use of the mapping

1. Treat `exact` and high-confidence `shape` rows as the first source-reuse
   candidates. Each row names the GFEE01 owning unit in `us_unit` (for
   example `game/fn_800056CC.c`), the GFEE01 symbol/address, and the JP
   symbol/address. Symbol names and addresses are target facts: adapt the
   JP `splits.txt`/symbol handling, never reuse GFEE01 addresses.
2. Treat `near` rows as adaptation candidates only: the instruction shape
   differs (commonly numeric data offsets or branch/layout details). A
   medium near row at similarity ≥0.90 is the first review queue; low rows
   below 0.90 stay unresolved until reviewed. Call-sig `differ` is a warning,
   not proof of a different function.
3. Treat `unmatched` rows as fresh-transcription candidates; no counterpart
   passed the anchor-window similarity threshold. The 237 rows are named in
   the TSV.
4. Do not mass-port translation units from this plan. The operator decides
   whether JP source lives in a separate tree or shares conditional source
   with GFEE01, how much shared workflow/tooling to generalize, and the
   port's overall scope.

## First proof slice

Use `game/fn_800056CC.c` (JP `.text` `0x800056CC`–`0x80005720`, `0x54` B;
exact high, base unit `game/fn_800056CC.c`, source already at
`src/game/fn_800056CC.c`; it has no symbol references, so GFEE01 source can
be reused unchanged). Register the JP split row and JP-owned C object,
build with `configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`, and
accept only on `dol_check.py --version GFEJ01 --relink` PASS with the pin
unchanged. The JP and EU lanes both touch `configure.py` for their own
per-version registration block; keep that edit minimal and coordinate the
shared hunk. The slice landed with `dol_check.py --version GFEJ01 --relink` PASS
(0 differing bytes of `0x2A40A0`, pin unchanged) and GFEE01 regression
PASS. Reuse-versus-fresh-transcription evidence from a symbol-bearing
sample is recorded in `.audit/gfej01-slice-report.md`.

## Honest negatives

- 26 normalized-shape 1:1 pairs violate VMA order and are not anchors; the
  largest outliers were template accessors coincidentally equal after
  symbol masking (for example JP `fn_801191A8`/US `fn_80076C7C` at a ~1.6 MB
  VMA gap). Anchor-window alignment instead pairs JP `fn_801191A8` with US
  `fn_8011B978` at similarity 0.9091, a near candidate.
- Ambiguous base-shape groups (duplicate templates) are resolved only by
  order; call-sig disagreement (547 shape pairs, 450 near pairs) remains
  visible as confidence evidence.
- Five 8 B exact-byte matches are left unmatched by order constraints, and
  one duplicate-shape exact-content function is assigned to a same-shape
  different-byte twin; exact bytes alone cannot choose instances.
- No byte-level relink change lands from this plan alone; the first slice
  and any later unit each need their own relink PASS.

## Operator decisions left open

- Full JP C source port scope versus plan-and-slice only.
- Separate JP source tree versus shared/conditional target sources.
- Generalizing fleet/worktree/CI/progress-report tooling for GFEJ01.
