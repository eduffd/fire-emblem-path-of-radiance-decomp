# FIED-12A todo - lane 0x8000C068-0x800BAF1C toward lane exhaustion

Playbook: match skill loop (pick -> split -> C -> configure/build -> verify -> record).
Exit condition is lane exhaustion, NOT 30%: every untried plain unit in the band is
either landed byte-exact or parked at a named wall.

## Landed this lane - 6,116B / 36 fns

- [x] item_800267A0 500B (`fb7f8f56`), item_80026678 248B (`60ca223a`),
      render_8000C068 280B (`ed8ac2a0`), gutil_80074A30 + gutil_80074864 608B (`e4b1ee5b`)
      = 1,636B / 14 fns
- [x] item_8001DDE8 tail carve fn_8001E7C0 + fn_8001EB44 1,372B / 2 fns (`26c35f2e`)
- [x] monster_800ADC9C_band 288B / 4 fns + monster_800B9724_band 280B / 2 fns (`91476886`)
- [x] monster_800B2CCC_band 1,988B / 9 fns (`1d5c9c93`)
- [x] fn_80032B5C 52B + fn_80032D5C 88B (`0e63b0ac`)
- [x] fn_800769EC 156B + fn_80074B78 44B + fn_800B3F8C 212B (`36871254`)

Predicate share 543,268B (21.65%) -> 552,244B (22.01%). Registered source 2,256 C/C++
+ 733 assembly units.

## Parked / walled at named rows

- [x] Parks: gutil_80077F58 (row 1736), debug_800A65A4 (row 1737), map_8002E670 (row 1738)
      - commits `6570bb9f` + `c0b89db5`
- [x] Six more parks, rows 1745-1750 (land in flight):
      map_80032B5C.s + gutil_80074AE4.s = float-dance;
      map_80032D5C.s, fn_80074BA4.s, gutil_800769EC.s, gutil_800776A0.s = vtable-bctrl-fused-r12.
      Byte-neutral (share unchanged), PARKED 31 units / 50,808B -> 37 / 52,440B.
- [x] Residual walls recorded, commit `58506b8d`, rows 1739-1744:
      item_8001DDE8 residual (2,520B, 5 fns, four mechanisms), monster_800B2928 head
      fn_800B2928 (932B size-exact / 200 word diffs, -0x30 vs -0x20 prologue),
      monster_800ADA4C residual (792B, 2 and 1 masked word diffs),
      monster_800B4080 (1,812B, 3 fns), monster_800B9630 residual fn_800B9630 (244B),
      gutil_8007B044 (dance-class exclusion, not a measured wall)

## The band's twelve non-dance plain units - disposition

1. item_8001DDE8 - carved 1,372B, residual walled (row 1739)
2. map_80032B5C - carved 52B, residual parked (row 1745)
3. map_80032D5C - carved 88B, residual parked (row 1746)
4. gutil_80074AE4 - carved 44B middle, both neighbours parked (rows 1747, 1748)
5. gutil_800769EC - carved 156B head, residual parked (row 1749)
6. gutil_800776A0 - parked (row 1750)
7. gutil_8007B044 - dance exclusion (row 1744)
8. monster_800ADA4C - carved 288B, residual walled (row 1741)
9. monster_800B2928 - carved 1,988B, head walled (row 1740)
10. monster_800B34B0 - carved fn_800B3F8C 212B; fn_800B34B0 (552B) measured near-miss
    (size-exact, 24 masked word diffs, eight declaration permutations swept);
    fn_800B36D8 (2,228B) **open, adv14 `a5360b2aaafdc062f` in flight**
11. monster_800B4080 - walled (row 1742)
12. monster_800B9630 - carved 280B, residual walled (row 1743)

The remaining 20 band pool rows are dance-class and stay excluded by brief.

## Owed before the lane report

- [ ] collect adv14 on fn_800B36D8; if byte-exact carve 0x800B36D8-0x800B3F8C from
      monster_800B34B0.s, else cite the wall row
- [ ] cite a row for monster_800B34B0.s residual (fn_800B34B0 552B near-miss) if not parked
- [ ] COORDINATION.md FIED-12A row - minimal edit
- [ ] commit .audit/fied12-a.tsv + .audit/fied12-a.todo.md (the repo tracks .audit/)

## Process lessons (each cost a real mistake this lane)

- [x] **BUILD ORDER TRAP.** configure.py reads the dtk-generated `build/GFEE01/config.json`.
      After a `.s` -> `.c` rename, run `ninja build/GFEE01/config.json` FIRST, then
      configure, then ninja. Otherwise `tools/project.py:add_unit` finds no configured
      object for the stale `.s` name and silently links `build/GFEE01/obj/game/<unit>.o`
      - the extracted object - producing a false pass. The symptom is a
      `Missing configuration for game/<unit>.s` line buried among the parked-unit warnings.
      Verify by grepping `build.ninja` for the new unit: it must carry an `mwcc` rule,
      not an `as` rule. (build.ninja is at the repo ROOT, not under build/GFEE01/.)
- [x] **Never write a tracked source through a text-mode write.** `write_text` without
      `newline=""` translated every newline to CRLF; commit `50223f9f` rewrote all 3,599
      lines of configure.py for a 2-line edit. Dropped and re-landed as `e4b1ee5b`.
      Read and write bytes.
- [x] **Carve before you park.** cite has no unpark, so a park is irreversible through the
      tool; the only escape is `git checkout --` on the tracked files.
- [x] **Park mechanics.** cite --park refuses a unit still registered in configure.py
      ("REGISTERED with units.toml parked is the C-frontier trap"), so remove the
      Object(Matching, ...) line first. `_units_block()` auto-renders
      `evidence = "DECISIONS row <num> (park <unit>)"`; --evidence only feeds the row.
      A parked key links `build/GFEE01/obj/game/<key>.o` - dtk extracts a reference object
      per claim key, including sub-range slices (map_8002E670.s is itself a slice and
      parked fine).
- [x] **`dol_check.py --relink` must run under bash, not PowerShell** - its relink step
      invokes `["rm", "-f", ...]`, which is not a Windows executable.
- [x] **The Bash tool's cwd resets to the MAIN repo between calls.** Prefix every command
      with the worktree path; use `git -C` where a cd is awkward.
- [x] **o2dol's EXACT is object-wide, not per-function.** One `R_PPC_EMB_SDA21` reloc
      targeting outside `.text` downgrades every function in the object to `relink`;
      read per-function correctness from the size column and take acceptance from
      `dol_check.py --relink`. `build/trial-fied12a/adv11-cmp.py` defeats that refusal.
- [x] **Re-measure before you cite.** A lane record carrying "walled, 2 words" without the
      underlying numbers is not a citation; row 1741 was written only after re-running the kit.

## Final report (owed)

(a) units landed and bytes gained, (b) units parked and the wall mechanism for each,
(c) near-miss kits preserved, (d) the worktree's final commit hash. Do not merge to main.
