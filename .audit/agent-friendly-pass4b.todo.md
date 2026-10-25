# Agent-friendliness pass 4 (continuation) — todolist

Deliverable: data-backed rearchitecture plan + proven prototypes, then the stack (U1-U13) landed on `pass4/phase1`.

- [x] Load recall + sharpen + in-your-own-words + poteto-mode + correct + architect skills
- [x] Confirm scope with operator: everything but src/; plan + proven prototypes; fleet-era window
- [x] Index transcript corpus (88 recent sessions, 312 operator turns) and fan out 4 recall miners
- [x] Read prior art: pass-1 plan, pass-2 synthesis/prototypes, pass-3 harvest/ground/plan/scorecard, pass-4 TSV
- [x] Pin window: 626db63..HEAD, 250 commits, live recount 210 pass / 33 wip / 7 no verdict / 0 reverts / 6 red CI
- [x] Correct harvest: classes in window + U1-U8 persistence
- [x] Architect ground at HEAD: verdict ownership, discovery, doc freshness, validation, exit codes
- [x] Synthesis: taxonomy with counts and row evidence
- [x] Arena: candidates 2 (typed model) and 3 (subtraction) delivered; candidate 1 dropped on an API error; cross-judge running on opus
- [x] Prototypes: settle each open design fork by measurement (merge driver, citation check, three-axis, worktree JSON, hook lanes)
- [x] Prove each proposed check fails on a real past mistake (26-row matrix; 12 live prototypes)
- [x] Write pass-4 plan with evidence per unit (`/tmp/fe9-pass4b/plan-final.md`; base reconciled with the cross-judge)
- [ ] Present plan to operator (stop; approval before execution)

## Phase 1 (Truth, U1-U4) — landed

- [x] U1 `01e8415` typed ids, source-owned language, strict splits parser
- [x] U2 `4ab5fbc` one progress block from the predicate share
- [x] U3 `e87d2eb` one unit join with claim, measure, verdict
- [x] U4 `87df0d2` dispose measures by verdict on every surface
- [x] Phase 2 (Enforcement, U5-U7) — landed

  - [x] U5 `6e3639a` the hook replays CI's cheap lanes
  - [x] U6 `d1fd0f1` JSON schema 2 and the AUTO list
  - [x] U7 `4253425` DECISIONS merge driver, self-citation check, merge lab; `4bf63d9` model lint
- [x] Phase 3 (Subtraction, U8-U10, U12) — landed

  - [x] U8 `c9517b0` one diff entry, fdiff/boundaries deleted
  - [x] U9 `bb512c1` CLI contract, dead aliases deleted
  - [x] U10 `a15fffe` generated dispatch brief, hand template deleted
  - [x] U12 `8565156` fleet machine surface, dol_check wording, shape_check exit codes
- [x] Phase 4 (Edit-time, U11) — landed

  - [x] U11 `533ac04` every hand-edited config file fails configure with a named line
- [x] Phase 5 (Close-out, U13) — eval run; defects fixed in U14

  - [x] U13 two fresh agents: /verify (11m15s, first relink failed on 6 MWCC dep-file misses, PASS on rerun) and /match (23m, 2 of 8 variants, measured wall)
  - [x] Surface audit: no bare percent, one progress line, one diff command, one brief, one AUTO list; empty unclaimed header found and fixed
  - [x] U14 `b0f6ade` eval fixes: CONTEXT parity, stale line on unit/brief, measure label, o2dol size-mismatch diff, PASS/FAIL wording, one-shot dep retry; `3052916` row 456 registration wording
  - [x] The eval's net-negative product-lines metric is false as measured (+3,282 in tools/ vs 334cfde, fixtures +1,222, src/ 0); recorded in DECISIONS row 473
  - [ ] Open: the MWCC dep-file miss did not reproduce (3 full rebuilds, 24-way stress); the one-shot retry is a guard, not a proven fix
- [x] PR #66 CI: the new edit-time check replay failed on the dumpless runner (check_resolve needed build/GFEE01/report.json); `0e5d679` makes the report optional for status --unit (NO_REPORT reason, status screen still refuses), proven on a temp root with no build; DECISIONS row 474; all lanes green, remote verify PASS 0 differing bytes of 0x2A5DC0
- [x] PR #66 merged as `2dfc665` (merge commit, branch `pass4/phase1`, 16 unit commits kept); local main fast-forwarded
