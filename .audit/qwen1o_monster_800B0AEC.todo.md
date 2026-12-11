# qwen1o — monster_800B0AEC re-split harvest (lane FIED-13-A12, 90 min timebox) — DONE

Goal: byte-exact C for the clean (class-a) functions inside src/game/monster_800B0AEC.s,
per the proven recipe rows 1929-1938. Acceptance: dol_check.py --relink PASS, 0 differing
bytes, config/GFEE01/build.sha1 unchanged.

- [x] Claim commit ae561fb6 `coord: claim qwen1o (monster_800B0AEC re-split)` + wip trailer (empty, precedent b66a4071)
- [x] Census all 23 fns: 7,664B total = splits range exactly; class-a 22 fns / 6,636B; class-b 1 fn (fn_800B1720, 1,028B, carries all 23 float ops); class-c 0 (zero bctr confirmed)
- [x] Cite census = DECISIONS row 1941, commit 56d7ab17
- [x] Carved wave 1: 10 fns / 936B — fn_800B16EC + family fn_800B1B24/B80/BFC/C54/CB0/D0C/D68/DEC/E44; o2dol 10/10 EXACT (13 of 80 variants; B80 polarity v2, BFC/C54 precedence v2)
- [x] Final acceptance: configure rc0 + full ninja + dol_check.py --relink PASS, 0 differing bytes of 0x2A5DC0, build sha1 9d00d7d4... = standing seal unchanged
- [x] Landing commit f5e3720d `match: carve monster_800B0AEC wave 1...` + pass trailer; cite landing row 1942 (in-commit)
- [x] Report emitted at stop (~75 min, inside timebox). Tree clean; no unverified work left.
  Next lever (row 1942 result column): wave 2 tail notify cluster fn_800B2494/B25EC/B2584/B2648/B24D8/B26B0/B27BC (1,096B, fn_8024B370/B4B0 call shape).