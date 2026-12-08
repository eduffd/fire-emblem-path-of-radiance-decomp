# Crew coordination — decomp effort to ~30%

Shared note for crewmates working the decomp effort in parallel. Read this
before picking units, and append your claim before you start one.

Wave note 2026-12-07 (FIED-11): target raised to ~30% predicate share.
Measured baseline at wave open: 21.60% (541,944 / 2,508,816 B), report
refreshed same day. Gap to ~30%: ~210.7 kB more byte-exact C.

Wave re-cut 2026-12-07 (FIED-12): the FIED-9/10 fleet is fully dead
(endpoint outage); salvage complete — main_80014E78 landed +956B
(53e3b04f, row 1727), render_8000C194 fully decoded (row 1726), glm-b
banked (9daf1671). FIED-11A landed a 60B carve; 11B/C/D retired because
the pool census (`python3 -m tools.fe9.pool --untried --json`) showed
their claimed units are dance-class or wall-rowed, not the "plain,
untried" label this table carried. Predicate now 542,960 / 2,508,816 B
= 21.64%. The untried plain pool is 104 units / 77,520 B — it cannot
alone reach 30%, so this is a multi-wave campaign: lanes 12A/B/C are
address-contiguous slices of the measured untried plain pool (cut by
`.fleet/scratch/lane-cut.py`); after a lane exhausts its untried plain
units, its worker vets tried-plain units via `state` and cites parks
for named walls. Dance-class units stay excluded absent a named
mechanism.

## How progress is measured

The project metric is the C/C++ predicate share, NOT objdiff's overall
matched percent (which counts asm as matched):

```
ninja build/GFEE01/report.json && python3 -m tools.fe9.status
```

`matched_code` bytes / DOL code bytes. Baseline at note time: 20.29%
(509,028 / 2,508,816 B). Target ~25% means roughly ~118 kB more assembly
converted to byte-exact C. A unit counts only when
`python3 tools/o2dol.py build/GFEE01/src/<unit>.o` reports it exact (1/1)
and `dol_check.py --relink` still PASSES for the whole tree.

## What is claimed so far

| Claimant | Branch | Area | Status |
|---|---|---|---|
| FIED-2 | `inf/continue-the-decomp-effort-to-about-25-691b` | Small fully-covered single-function units, `game/` prefix (batch 1: `fn_80049D84`, `gutil_80072810`, `gutil_80072A2C`, `fn_80006AF4` + more) | Ended — landed via PR #90 |
| FIED-3 | `inf/second-crewmate-decomp-effort-toward-25-b98b` | monster_801EBFA4, monster_801F20F0, band parks rows 1686-1691 | Ended — landed via PR #90 |
| FIED-4 | `inf/third-crewmate-decomp-effort-toward-25-59ab` | Large-TU band sweeps: monster_80154C04, monster_8015BAA8, monster_800CD590, monster_801F676C (m); item_80019FC4, item_8001EF80, map_8002F770, map_80029858 (n); gutil_80069F04, gutil_8005BC8C, gutil_80078F88, main_800119C0 (p) | Ended — landed via PRs #91/#92 |
| FIED-5 (this session) | fleet lanes `fleet/fied5-*` off main | Pilot landed: lane A 1,212 B (3 small units, PR #93), lane B 304 B head carve of `monster_800AEB90` (PR #94). Scaled wave (4 lanes): C = small `game/` units 300-1200 B, .text addr < 0x80100000; D = same size band, addr ≥ 0x80100000 and < 0x80200000; E = same size band, addr ≥ 0x80200000; F = band-2 carve of `monster_800AEB90` residual (0x800AECC0 onward). All lanes: fresh registered units only, vet every pick via `state`, parked units untouched. | Ended — landed via PRs #93/#94/#95 |
| FIED-6A | `fleet/fied6-a` | DolphinSDK/THPMovieEngine/* (offered slice, ~90.3 kB across fn_/mov_ code units) + DolphinSDK/db.s (236B) | Ended — zero code landed; fn_8025FA50 near-miss kit (PR #96, row 1707) |
| FIED-6B | `fleet/fied6-b` | Runtime.PPCEABI.H/* (__init_hardware.s/__init_registers.s/__start.s/strtold.s/ansi_fp_8022E660.s, ~14.7 kB) + MetroTRK/targsupp.c (32B) | Ended — landed `Runtime.PPCEABI.H/__init_hardware` (+172B, PR #97); parked `__init_registers` (row 1708) |
| FIED-7A | `fleet/fied7-a` | game/ prefix offered units, 1,201-2,500B size band (43 units, ~73 kB), any .text address | Ended — 0B landed; monster_800B7C4C near-miss kit 4/8 byte-exact, all 8 DOL-size-exact (PR #103, row 1711) |
| FIED-7F | `fleet/fied7-f` | game/ prefix offered units, 1,201-2,500B size band (re-claim of FIED-7A's slice, excluding monster_800B7C4C near-missed unit), any .text address | Ended — +1,464B landed (monster_800ED960, 3 fns 368B+1000B+96B, PR #108) |
| FIED-7H | `fleet/fied7-h` | game/ prefix offered units, >5,000B size band (re-claim of FIED-7C's slice; carves from row 1710 already converted — vet with state and prefer untouched units), any .text address | Ended — +652B landed (60 stub/accessor/address fns across 9 units, PR #112) |
| FIED-7J | `fleet/fied7-j` | game/ prefix offered units, >5,000B size band (re-claim; exclude fn blocks already converted via PR #102/#112 — vet with state and prefer untouched units), any .text address | Ended — +972B landed (64 fns / 28 units, PR #115) |
| FIED-7L | `fleet/fied7-l` | game/ prefix offered units, >5,000B size band (re-claim; exclude fn blocks converted via PR #102/#112/#115 — vet with state and prefer untouched units), any .text address | Ended — +960B landed (41 fns / 4 batches, PR #120) |
| FIED-7B | `fleet/fied7-b` | game/ prefix offered units, 2,501-5,000B size band (41 units, ~153 kB), any .text address | Ended — 0B landed; monster_800BBD9C near-miss kit 16/25 (PR #100, row 1709) |
| FIED-7G | `fleet/fied7-g` | game/ prefix offered units, 2,501-5,000B size band (re-claim of FIED-7B's slice, excluding monster_800BBD9C near-missed unit), any .text address | Ended — 0B landed; monster_800B82D8 near-miss kit 4/8 (PR #110) |
| FIED-7I | `fleet/fied7-i` | game/ prefix offered units, <1,201B size band (re-claim of FIED-7D's slice; 2 units landed via PR #106, e.g. gutil_80072A2C, monster_80142780 — vet with state and prefer untouched units), any .text address | Ended — +60B landed (monster_8011C9A8, PR #114) |
| FIED-7K | `fleet/fied7-k` | game/ prefix offered units, 1,201-2,500B size band (re-claim; exclude monster_800B7C4C row-1711 near-miss and monster_800ED960 landed via PR #108), any .text address | Ended — +40B landed (fn_80074C30/F0C carves, PR #117) |
| FIED-7M | `fleet/fied7-m` | game/ prefix offered units, >5,000B size band (wave 3; exclude fn blocks converted via PR #102/#112/#115 — vet with state and prefer untouched units), any .text address | Ended — +308B landed (9 wrapper fns / gutil_8005BC8C, PR #122) |
| FIED-7N | `fleet/fied7-n` | game/ prefix offered units, >5,000B size band (wave 4; exclude fn blocks converted via PR #102/#112/#115/#120/#122 — vet with state and prefer untouched units), any .text address | Ended — +1,196B landed (28 fns / 16 units, PR #125) |
| FIED-7O | `fleet/fied7-o` | DolphinSDK/THPMovieEngine residual (~8 PSQ-gated units + 2 mov companions previously analysis-skipped by FIED-7E); db.s (236B) re-open | Ended — landed 8 PSQ residual units, PR #130, row 1719 |
| FIED-7P | `fleet/fied7-p` | game/ prefix offered units, >5,000B size band (wave 5; exclude fn blocks converted via PR #102/#112/#115/#120/#122/#125 — vet with state and prefer untouched units), any .text address | Ended — landed 23 wrappers, PR #127 |
| FIED-7Q | `fleet/fied7-q` | game/ prefix offered units, >5,000B size band (wave 6; exclude fn blocks converted via PR #102/#112/#115/#120/#122/#125/#127 — vet with state and prefer untouched units), any .text address | Ended — landed 25 fns, PR #131 |
| FIED-7C | `fleet/fied7-c` | game/ prefix offered units, >5,000B size band (116 units, ~1.4 MB, median ~10 kB), any .text address | Ended — +532B landed (19 stub/accessor carves, PR #102, row 1710) |
| FIED-7D | `fleet/fied7-d` | game/ prefix offered units, <1,201B size band (551 units, ~142 kB), any .text address | Ended — +112B landed (gutil_80072A2C 28B, monster_80142780 84B, PR #106) |
| FIED-7E | `fleet/fied7-e` | DolphinSDK/THPMovieEngine offered code units (~90.3 kB offered); re-dispatch of FIED-6A's ended slice | Ended — +18,772B landed (98 THPMovieEngine .s claims asm-block transcription + fn_80255FB0, PR #124, SDA pool-base row) |
| FIED-8 | `fleet/fied8-serial` | Serial single lane: untried plain-class .s claims; fn-density stub/accessor harvest since wave 4; waves 1-4 banked (376B + 528B landed, two parks at rows 1722-1723); wave 5 = gutil_80076EB4 residual (7 fns, ~668B) | Ended — operator stop 2026-12-06 after fan wave c; final predicate 541,944B / 21.60% (measured post-merge, relink PASS) |
| FIED-8A | `fleet/fied8-fan-a` | Disjoint slice: game/gutil_80076814.s (13 fns) then game/monster_80164A48.s (12 fns); plain, untried, fn-density harvest | Ended — +396B landed (9 fns from gutil_80076814), integrated 2026-12-06; monster_80164A48 not started |
| FIED-8B | `fleet/fied8-fan-b` | Disjoint slice: game/monster_801270A4.s (16 fns) then game/item_8001DDE8.s (11 fns); plain, untried, fn-density harvest | Ended — +440B landed (6 fns monster_801270A4 + 3 fns item_8001DDE8), integrated 2026-12-06 |
| FIED-8C | `fleet/fied8-fan-c` | Disjoint slice: game/monster_8010EF74.s (11 fns) then game/render_8000C194.s (14 fns); plain, untried, fn-density harvest | Ended — +276B landed (4 fns from monster_8010EF74), fn_8010FAA8 parked at row 1725; integrated 2026-12-06; render_8000C194 not started |
| FIED-9A | `fleet/glm-a` | Calibration box, GLM-5.3-flash backend: game/main_80014E78.s (8 fns, 956B, plain, untried, asm-matched 100%) | Ended — +956B landed (53e3b04f), cherry-picked off the dead worker's branch 2026-12-07; salvage record DECISIONS row 1727 |
| FIED-9B | `fleet/glm-b` | Calibration box, GLM-5.3-flash backend: game/monster_80201174.s (8 fns, 1,028B, plain, untried, asm-matched 100%) | Ended — in-flight work banked at 9daf1671 (the bank needed the band files staged); unit open, re-offered |
| FIED-9C | `fleet/qwen-c` | Calibration box, Qwen4-35B-A3B backend: game/render_80011010.s (7 fns, 932B, plain, untried, asm-matched 100%) | Ended — worker dead on the 00:30-00:39 endpoint outage (ECONNREFUSED); carve draft (render_80011010.c + splits/configure edits) stays uncommitted in the qwen-c worktree; unit re-offered in FIED-12A |
| FIED-9D | `fleet/qwen-d` | Calibration box, Qwen4-35B-A3B backend: game/monster_8012688C.s (6 fns, 844B, plain, untried, asm-matched 100%) | Ended — worker dead on the same endpoint outage; unit re-offered in FIED-12B |
| FIED-9E | `fleet/qwen-e` | Calibration box, Qwen4-35B-A3B backend: game/monster_801833F8.s (4 fns, 540B, plain, untried, asm-matched 100%) | Ended — worker dead on the same endpoint outage; the 00:39 re-dispatch never produced a fleet worker; unit re-offered in FIED-12C |
| FIED-10A | `fleet/glm-c` | fn-density plain harvest: game/monster_800B2928.s (10 fns, 2,920B, plain, untried, asm-matched 100%, .text 0x800B2928) | Ended — worker dead; unit re-offered in FIED-12A |
| FIED-10B | `fleet/glm-d` | fn-density plain harvest: game/monster_80165258.s (9 fns, 2,220B, plain, untried, asm-matched 100%, .text 0x80165258) | Ended — worker dead; unit re-offered in FIED-12C |
| FIED-10C | `fleet/qwen-f` | fn-density plain harvest: game/render_8000C194.s (14 fns, 3,052B, plain, untried, asm-matched 100%; open from ended FIED-8C) | Ended — full decode recorded at DECISIONS row 1726 (cherry-picked c8c3e041); draft reverted unverified, unit stays registered; re-offered in FIED-12A with the row-1726 decode as ground truth |
| FIED-10D | `fleet/qwen-g` | large-unit plain conversion bet: game/monster_800EC2E0.s (5 fns, 5,236B, plain, untried, asm-matched 100%, zero DECISIONS rows) | Ended — worker dead; unit re-offered in FIED-12B |
| FIED-11A | `fleet/fied11-a` (in-session worker, not fleet dispatch) | game/monster_801D8E18.s (21,792B .text) then game/monster_801D0460.s (10,144B .text) | Ended — +60B landed (fn_801DE2FC carved from monster_801D8E18.s, 560d36b8); pool census 2026-12-07 classed the residual scope dance (float-heavy, known wall); not re-offered blind |
| FIED-11B | `fleet/fied11-b` (in-session worker, not fleet dispatch) | game/monster_801E460C.s, game/monster_801AA03C.s (labeled "plain, untried, zero DECISIONS rows") | Retired 2026-12-07 — pool census contradicts the label: dance-class and/or wall-rowed units; the claim never dispatched. Not re-offered blind |
| FIED-11C | `fleet/fied11-c` (in-session worker, not fleet dispatch) | game/monster_800F2E70.s, game/monster_800CF3E0_a1.s (labeled "plain, untried, zero DECISIONS rows") | Retired 2026-12-07 — same census contradiction as FIED-11B; never dispatched |
| FIED-11D | `fleet/fied11-d` (in-session worker, not fleet dispatch) | game/render_8000CD88.s, game/monster_8016B60C.s, game/item_8001FC40.s (labeled "plain, untried, zero DECISIONS rows") | Retired 2026-12-07 — same census contradiction as FIED-11B; never dispatched |
| FIED-12A | `fleet/fied12-a` (in-session worker, opus, not fleet dispatch) | Address band .text 0x8000C068-0x800BAF1C: all untried plain .s units in the band (34 units, 25,576B; cut from `tools.fe9.pool --untried`, address-sorted, script `.fleet/scratch/lane-cut.py`). First pick render_8000C194 (row-1726 decode = ground truth), then render_80011010 (qwen-c draft salvage), then item_/map_/gutil_ smalls | Open — dispatched 2026-12-07 toward ~30% target |
| FIED-12B | `fleet/fied12-b` (in-session worker, opus, not fleet dispatch) | Address band .text 0x800BBC58-0x801378F0: all untried plain .s units in the band (35 units, 33,092B), including monster_800EC2E0 (5,236B, from FIED-10D) and monster_8012688C (from FIED-9D); vet every pick via `state` first | Open — dispatched 2026-12-07 toward ~30% target. Progress: monster_80109B0C landed (4b9cf0b3, 24B); monster_80109B54 near-miss parked (1bf87ad8, row 1729: .text byte-exact, 60.0f pool-home wall — DOL operands 24B apart vs contiguous slice-TU pool, extern schedule unreachable across 5 levers); monster_8012C3D8 landed (1470e203, 120B, row 1730: vtable thunk via house register/asm r12 lever + sprintf helper masked-exact first probe); monster_800C0F94 landed (e2e469e2, 124B, row 1731: DOL double zero-store reproduced by source's redundant second store); monster_80113650 parked (row 1732, wall class register-allocation: 22 shapes measured — mwcc pins an asm-read register variable to its init source's register (r3) in every spelling, the DOL's r4-with-init-move + hoisted addi pair unreachable; kit preserved, unit unregistered per cite refusal fix, bytes link from the dtk reference object, relink PASS); monster_80128718 landed (0ed92a94, 160B, row 1733: bitfield reverse-declaration allocation + rotate-to-top gate rlwinm. 27,29,31; char-proto caller decl emits the DOL's extsb byte-arg extensions; reverse stack allocation for t2/t1); monster_801270A4 landed (fe98b3bb, 172B, row 1734: base-CSE wall broken with the per-object -opt level=4,peep,schedule,nocse flag instead of the row-127 alias dance; goto-chain unrotated fused tests; void*-typed global for cmplwi; ternary-return tail polarity); monster_800FB494 vetted and left registered asm — DECISIONS row 1399 already burns 4 shapes on it (the volatile-temp register rotation; its named lever is a statement order that emits the sda21 load before the key-base load); 4 more landed (d02f9d22, row 1735: monster_80126CB4 196B, monster_80126D78 388B, monster_80126F58 300B, monster_80127918 188B = 1,072B / 17 fns; four laws: an int-declared wrapper arg keeps the DOL's clrlwi r4,r0,24 mask where an unsigned-char decl drops it, a branch's shared return literal must be spelled per arm, a char-typed slot local kills the extsb an unsigned-char local forces, and a ternary computed into a named local stops the scheduler hoisting the trailing label's lis/addi above the diamond); monster_800C10D4 landed (4c4932e1, 288B, row 1736: two laws — a table stride must be a literal (`lbl_802B14E4[]` + explicit `* 0x280`; a struct array sized 0x1A4 makes mwcc emit `mulli 0x1a4`) and a nested flag test must nest (flat if/else drops the second `rlwinm.` and costs a word)); park wave closed 5 units in one commit (rows 1737-1741, kits preserved unregistered in `src/game/*_nearmiss.c`): monster_8011C9EC (220B, wall class argument-materialisation — `stb r0,0x8(r1)` copies an uninitialized stack byte into fn_800DD598's arg area, `char local; &local` emits only the `addi`; plus the DOL recomputes obj+0xac post-call and forces a third callee-saved pair), monster_800BBC58 (272B, instruction-scheduling — size-exact but 16 emission-order words across 4 fns, 5 spellings all land on the same order), monster_8011CB2C (204B, constant-materialisation — fn_8011CC04 EXACT, fn_8011CB6C 156B vs 152B from two un-CSE'd `li rX,0`), monster_8012C54C (204B) + monster_8012C628 (200B) (constant-materialisation — DOL forms the 0x101/0x202 masks as `lis/addi/and.` where C folds to `andi.`; `-opt level=4,schedule,nocse` does not change it). monster_800FB494 parked (row 1743, re-measuring row 1399, wall class register-allocation — five shapes, best 176B/44 words vs 180B/45 with the tail and loop region matching word for word; the remaining gaps are one block-layout word (DOL lays the strcmp body before the loop head and enters with `b head`) and the row-1399 sda21/key-base rotation, whose named lever is measured inert: volatile lbl_803678F8 plus a volatile 0x188 deref produced a byte-identical object; three type facts measured on the way — fn_80015610 must be declared unsigned char for the tail's clrlwi byte mask, the null-list path must assign found itself, and found must be unsigned char for the clrlwi. merge test); monster_800C1208 parked (row 1742, wall class register-allocation — both fns reach the DOL's EXACT size 344B/368B with every instruction shape matching, including the 8x/2x pointer-walk unrolls and their interleaved bumps; the residue is register colour in fn_800C1208 (two source-order levers move nothing) plus one structural gap in fn_800C1360 where the DOL stores then reloads obj[0x60] and saves only r31); band census after the wave: 30 units / 74,792B, 21 plain / 29,404B; 13 plain units remain untried — monster_800C30DC (1,928B), monster_800C388C (2,152B), monster_800C7F10 (3,492B), monster_800EC2E0 (5,236B), monster_800F7E9C (1,132B), monster_80112F44 (1,796B), monster_8011CC38 (2,124B), monster_8011D484 (2,028B), monster_80121414 (1,628B), monster_8012688C (844B), monster_801275BC (816B), monster_80136F2C (2,492B, wall row 1662), monster_801378F0 (1,456B); decode record for the next pick at row 1744 - monster_8011D484's six lbl_80367A58 / lbl_80367110 accesses decoded from the hex column (rlwinm keeps value bits 31-ME..31-MB; masks 0x80/0x10 tested, 0x38/0x1C0 and 0x6 masked-stored), cross-checked against landed fn_80120F94.c ("& 3") and fn_8011DD80.c ("| 0x80"); the .s mnemonic column is NOT ground truth - 54 80 07 FA and 90 0D 83 70 both print the wrong registers |
| FIED-12C | `fleet/fied12-c` (in-session worker, opus, not fleet dispatch) | Address band .text 0x8013B59C-0x80260F18: all untried plain .s units in the band (35 units, 18,852B), including monster_801833F8 (from FIED-9E), monster_80165258 (from FIED-10B) and mov_80260F18; vet every pick via `state` first | Open — dispatched 2026-12-07 toward ~30% target |

## How to claim a disjoint area

1. Pick a scope nobody has claimed: cut the dispatch queue
   (`python3 -m tools.fe9.porcelain.next`) into a disjoint slice, e.g. a
   unit-name prefix (`src/game/` vs other prefixes), an address range
   (e.g. `.text` 0x80080000-0x80120000), or a size band (e.g. units
   400-1500 B). Do not overlap any row in the table above, and never touch
   the 21 parked units or the known walls listed in the fleet handoff
   (`gutil_80077A90`, `gutil_80077BAC`, `monster_801F5544`, `fn_800732BC`,
   `fn_80049D84`'s tail-shape wall is this session's own fight).
2. Add a row to the table above naming your task key, branch, scope
   (exact prefix/range/band) and status, and commit it on your branch.
3. Work in your own worktree/branch only; each crewmate's units convert
   `.s` → `.c` with the splits.txt + configure.py rename, as in the
   `/match` skill. Conflicts are only expected in `COORDINATION.md`,
   `config/GFEE01/splits.txt`, `configure.py` and `symbols.txt`; keep
   them minimal and rebase rather than merge.
4. Update your row when your scope changes or you hand a unit back.
