# Issue #202 continuation evidence snapshot

Branch `fleet/issue202-rename`, PR #214, commits `568b0bec` (codemod),
`bc2735fb` (fixture IO fix), `70998e7a` (wave 1), `e921cadb` (wave 2),
`ad16fc14` (wave 3). Run artifacts live under the gitignored `.verify/`
directory on the run machine; this file is the committed snapshot of the
claims and exact command outputs.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence files: `.verify/dol-check-20261222-190035.txt` (baseline),
`.verify/dol-check-20261222-192332.txt` (wave 1),
`.verify/dol-check-20261222-193356.txt` (wave 2),
`.verify/dol-check-20261222-194241.txt` (wave 3).

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol` then
`dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence files: `.verify/dol-check-GFEJ01-20261222-190243.txt` (baseline),
`.verify/dol-check-GFEJ01-20261222-192537.txt` (wave 1),
`.verify/dol-check-GFEJ01-20261222-193601.txt` (wave 2),
`.verify/dol-check-GFEJ01-20261222-194448.txt` (wave 3).

GFEP01: after copying `orig/GFEP01/sys/main.dol` from Spark1
`fe9-dump` (sha1 `b3047fd669d35319e3ae72cef330cc8c64e508d1`),
`python3 configure.py -v GFEP01` exited 0
(`.verify/issue202-gfep01-config-with-dump.log`) and
`ninja build/GFEP01/main.dol` exited 0
(`.verify/issue202-gfep01-ninja-with-dump.log`).
`dol_check.py --version GFEP01 --relink`:

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence file: `.verify/dol-check-GFEP01-20261222-204232.txt`. Earlier
configure-only logs remain at `.verify/issue202-gfep01-config-wave1.log`,
`.verify/issue202-gfep01-config-wave2.log`,
`.verify/issue202-gfep01-config-wave3.log`,
`.verify/issue202-gfep01-config-final.log`,
`.verify/issue202-gfep01-config-final-rc.txt`, with the pre-dump failure
logs `.verify/issue202-gfep01-ninja.log` and
`.verify/dol-check-GFEP01-20261222-190259.txt`.

## Naming census

Baseline re-derived from commit `212442d6` with
`python3 -m tools.fe9.rename_wave --census --root <archive>`:
`fn_` 83,690; `lbl_` 72,937; src/game files 3,070; address-named files
3,063; raw arg offsets 73; raw pointer offsets 1,235; include/game headers 2
(`.verify/issue202-census-baseline.txt`).

Final (`.verify/issue202-census-final.txt`): `fn_` 83,660 (-30); `lbl_`
72,937; address-named files 3,059 (-4); raw arg offsets 73; raw pointer
offsets 1,229 (-6); include/game headers 3 (+1).

Per-wave files: `.verify/issue202-census-wave1.txt`,
`.verify/issue202-census-wave2.txt`, `.verify/issue202-census-wave3.txt`.

## Structure evidence

`ProjectionView` offsets come from the DOL disassembly copied to
`.verify/issue202-gx-project-point-asm.txt` (source
`build/GFEE01/asm/game/gx_project_point.s`): `lfs` at `0x24(r29)`,
`0x2c(r29)`, `0x38(r29)`, `0x3c(r29)`, `0x4c(r29)`, `0x50(r29)` map to
local `proj[1..6]`, and `addi r3, r29, 0xa4` supplies the `GXProject`
argument pointer. The `mtx[3][4]` shape at +0xa4 is the SDK contract in
`.verify/issue202-gx-project-point-type-evidence.txt`:
`include/dolphin/gx/GXTransform.h:13` declares `const f32 mtx[3][4]`,
`include/dolphin/mtx.h:22` defines `typedef f32 Mtx[3][4]`, and
`src/DolphinSDK/GXTransform.c:6-18` indexes `mtx[0..2][0..3]`; empty spans
stay padded in `include/game/gx_project_point.h`.

## Tool and fixture checks

`python3 -m tools.fe9.rename_wave_fixtures`:
`.verify/rename-wave-fixtures-20261222-194917/summary.txt` GREEN:
rewrite (owned surfaces updated; history and versions intact; rerun no-op),
dry-run plan without writes, stale-symbol refusal, stale-path refusal,
census, symbol collision, file collision, missing symbol, missing file,
bad-manifest evidence refusal, both-present collision.
Earlier hook-context green run:
`.verify/rename-wave-fixtures-20261222-192130/summary.txt`.
Encoding fixtures green: `.verify/encoding-fixtures-20261222-192849/summary.txt`.

`python3 -m tools.fe9.cli --check`: `.verify/issue202-cli-check-final.txt`
(with exit status) and `.verify/issue202-cli-check.txt`: `cli-help: GREEN:
68 command(s) clean, 0 bad; answer lane: 0 defect(s); import lane: 0
defect(s); parser lane: 0 defect(s); fixtures lane: 0 defect(s);
invocation lane: 0 defect(s)`. `ruff check tools/ configure.py
.claude/skills/` (`exit: 0`) is `.verify/issue202-ruff.txt`; the tracked
line-ending check (`exit: 0`) is `.verify/issue202-eol.txt`. These cheap
lanes were re-run after the tool commit; the commit trailer's claim came
from the same commands in the run transcript before this snapshot existed.

`python3 -m tools.fe9.verdict_audit --base 212442d6 --head HEAD`:
`.verify/issue202-verdict-audit.txt`: `verdict-audit: GREEN: 0 offender(s)
in 212442d6..HEAD`.

Map stale check (`rename_wave --manifest ... --dry-run`):
`.verify/issue202-maps-stale-check-final.txt`: all 8 manifest rows applied,
0 file(s) changed, `already applied; no stale references`. Direct map row
check `.verify/issue202-maps-rows.txt`: both `.audit/gfej01-function-map.tsv`
and `.audit/gfep01-fnmap.tsv` have `updated_rows= 4 stale_rows= 0`; the
four updated rows per map are listed there with `jp_name | us_name | us_unit`.

Manifest/trail: `.audit/issue202-rename-manifest.tsv`,
`.audit/issue202-rename.tsv`; DECISIONS rows 3168-3171 recorded via `cite`,
the last row recording the GFEP01 PASS after dump provisioning.

## Known limits

- GFEP01 relink is now verified PASS with 0 differing bytes of `0x2B04A0`
  after provisioning the dump; its earlier configure-only evidence remains.
- Three code waves landed (#204, #203, #205) and #206 map refresh was
  checked; the bulk `src/game` rename backlog remains open.
- `.verify/` artifacts are machine-local; the exact outputs are copied in
  this file and in the PR #214 comment.
- Independent cross-family trail review is BLOCKED: two Agent dispatches
  requesting `sonnet` and `strata/glimmer-gsq-rco-iq3_xxs` both ran on
  `tensorfold/DeepSeek-V4.1-Flash-TF`, the parent's provider/family. Both
  same-family review passes ran and their flags are addressed in the
  trail; PR #214 stays open for the operator's review, not merged.
- PR CI checks for the final head were still pending/not reported when
  this snapshot was last written; the local hook pass lanes and verify
  evidence are recorded above.
