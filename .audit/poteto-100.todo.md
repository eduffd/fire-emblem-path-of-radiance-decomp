# poteto-100 run checklist

Exit predicate: `python3 -m tools.fe9.status` reports C/C++ predicate share 100.00% (2,508,816 / 2,508,816B) with zero non-exact C code units, and every landing is behind `dol_check.py --relink` PASS 0 differing bytes with seal sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851 unchanged.

Baseline captured 2026-12-21: 99.62% share, 9,448B remaining (assembly 5,308B; partial C 444B; parked 864B; unclaimed 2,832B). Worktree fleet/poteto-100 at main 1c1083ea.

## Phase A: Frame
- [x] Read poteto-mode, figure-it-out, show-me-your-work, and relevant principles.
- [x] Ground baseline from fresh report/status.
- [x] Confirm target (C/C++ share 100%) and proven-wall policy (structural levers allowed) with operator.

## Phase B: Design the workflow
- [x] Record frontier census with exact buckets and unit ownership.
- [x] Build a transcription/probe lever for DOL-order asm C units and compile trials; prove it on one known unit. (.audit/poteto-100/transcribe.py; proven on gap1, gap2, parked units, mov units, gutil, monster)
- [x] Confirm baseline check `dol_check.py --relink` PASS on the clean worktree.

## Phase C: Unit loop (riskiest-unknown first where noted, atomic landings)
- [x] Fix map_8002F770 two non-exact transcribed fns (fn_8002FA54 92B, fn_80031DF8 124B; 216B) and land byte-exact. (c4c7320e)
- [x] Fix THPMovieEngine/fn_8025785C 228B missing reloc/label (structural lever allowed) and land byte-exact. (ab89e130)
- [x] Claim unclaimed gap1 0x800FE904-0x800FF2EC (2,536B, 6 fns) and whole-unit transcribe to C; land. (b373cad0)
- [x] Claim unclaimed gap2 fn_800A3A68 (296B) and whole-unit transcribe to C using named-external dance home; land. (334fe5b1)
- [x] Unpark main_80016538 (684B, 2 fns) and whole-unit transcribe from dtk asm (new mechanism) to C; land. (f28fed47)
- [x] Unpark btlanm_80037818 (180B, 1 fn + 24B sdata2) and build exact C or split data claim + C transcription; land. (7a9951b7)
- [x] Convert mov_80260F18 (252B code + 36B .data) to C with 4-aligned data claim split; land. (edaa5f2d)
- [x] Convert mov_80261E6C (704B code + 4B .sdata2) to C with 4-aligned data claim split; land. (7c985040)
- [x] Convert gutil_800703DC (2,816B, 10 fns; two addic fns fn_800708F8/fn_80070C98) to C via transcribed other fns + post-compile reloc insert; land. (9c4be9b7)
- [x] Convert monster_80097AB4 (1,504B, 1 fn; one addic. site) to C via transcribed asm + post-compile reloc insert; land. (9c4be9b7)
- [x] Convert MetroTRK/targsupp (32B, 4 twui stubs) to C or resolve section alignment/dead-strip wall; land. (7d89d4b0)
- [x] Verify status 100.00% and all registered C code exact; refresh report; seal unchanged. (7d89d4b0)

## Phase D: Audit trail
- [x] Start .audit/poteto-100.tsv decision log via log.sh.
- [x] Append one row per landed unit/pivot.
- [x] Run audit and cross-model review before hand-back. (reviewed by tensorfold/DeepSeek-V4.1-Flash-TF, same-family note; trial evidence pointer corrected at DECISIONS row 3152)
- [x] Merged fleet/poteto-100 to main (fast-forward to 7d89d4b0); commit the trail with this checklist and transcriber script.

## Phase E: Verify and hand back
- [x] Fresh `configure.py && ninja` + `dol_check.py --relink` PASS; `status` 100.00%; commit hook CI lane green.
- [x] Report verified predicate, remaining open items (none expected), and trail path.
