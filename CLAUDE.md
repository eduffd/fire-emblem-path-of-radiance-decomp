# CLAUDE.md

This codebase is yours: what it's for and how it's built are your call, and you'll keep building on it.

## Project

Decompilation of Fire Emblem: Path of Radiance (GameCube, USA, game ID `GFEE01`) plus byte-verified European (`GFEP01`) and Japanese (`GFEJ01`) build targets, statically linked into `sys/main.dol`, on decomp-toolkit (`configure.py` + ninja + objdiff). Hosted on GitHub (`github.com/eduffd/fire-emblem-path-of-radiance-decomp`). GFEP01 has begun its source port with a first relink-verified C unit; GFEJ01 has a relink-verified full C/C++ source port reusing shared GFEE01 sources through version-gated remap manifests plus JP-only generated units materialized at build time from the user's own dump under `build/<version>/gen/` (100.00% objdiff matched_code, 0 differing bytes); no raw game data or generated disassembly is tracked.

Before picking work, read `STRATEGY.md`; `COORDINATION.md` holds the claim table.

## The verbs

<!-- docgen:verb-table:start -->
- `bank` — Checkpoint in-flight work at a stop predicate.
- `cite` — The sole writer of DECISIONS.tsv appends and of the units.toml park/wall/attempt state.
- `dispatch` — The lane brief for one worker, rendered from parsed state only.
- `handoff` — What a fresh session must know before it builds on this tree.
- `land` — Compose the commit, never type the trailer.
- `next` — The dispatch queue, ranked from parsed state only.
- `repair` — Diagnose a botched git state and name the way out.
- `state` — Everything about one dispatch target, in one surface.
<!-- docgen:verb-table:end -->

Read the refusal and fix what it names, never hand-fight it.

## Build, accept, land

- `python3 configure.py && ninja`.
- `python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`.
- `python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`.
- Accept GFEE01 only with `.claude/skills/verify/scripts/dol_check.py --relink` PASS.
- Accept GFEP01 only with `.claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink` PASS.
- Accept GFEJ01 only with `.claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink` PASS.
- A symbol rename on a warm worktree (including `rename_wave`) can leave dtk auto fragments stale; `python3 configure.py` repairs only a stale-auto-only validation failure by deleting the named stale fragments and `build/<version>/config.json`, rerunning the ninja split rule, and validating again. Unrelated configure errors still fail with their original message, and CI runs the same configure step with no retry fallback.
- Hosted dump-independent CI lane: with Python, ruff `0.16.10`, and ninja `1.13.2` on `PATH`, a clean clone (no `orig/`, `build/`, or dump store) reproduces the hosted job with `python3 -m tools.fe9.ci_lanes --run`; `--list` prints the inventory and `--check` validates the hosted/self-hosted split; pushes to `main` run the hosted lane and verdict trailer audit so the README badge follows main HEAD, while report-dependent model checks stay on the self-hosted verify lane, which skips push events.
<!-- docgen:re-seal:start -->
A CHECK failure names one fix per half. The pin half: run `.claude/skills/verify/scripts/dol_check.py --relink`; if PASS, re-seal with `python3 -m tools.fe9.seal` (the only writer of `config/GFEE01/build.sha1`, behind a fresh relink PASS). The identity half's fix names `python3 -m tools.fe9.worktree provision --dol` and never advises re-seal (the rule is check_gate.py's identity fix; DECISIONS row 84 is the class-L incident behind it).
<!-- docgen:re-seal:end -->
- Install hooks once per clone: `python3 -m tools.fe9.commits install`.
<!-- docgen:verdict-grammar:start -->
A commit touching build inputs (`config/GFEE01/asm_patch.jsonl`, `config/GFEE01/build.sha1`, `config/GFEE01/config.yml`, `config/GFEE01/reuse.tsv`, `config/GFEE01/source_rules.jsonl`, `config/GFEE01/splits.txt`, `config/GFEE01/symbols.txt`, `config/GFEE01/units.toml`, `config/GFEJ01/asm_patch.jsonl`, `config/GFEJ01/build.sha1`, `config/GFEJ01/config.yml`, `config/GFEJ01/reuse.tsv`, `config/GFEJ01/source_rules.jsonl`, `config/GFEJ01/splits.txt`, `config/GFEJ01/symbols.txt`, `config/GFEJ01/units.toml`, `config/GFEP01/asm_patch.jsonl`, `config/GFEP01/build.sha1`, `config/GFEP01/config.yml`, `config/GFEP01/reuse.tsv`, `config/GFEP01/source_rules.jsonl`, `config/GFEP01/splits.txt`, `config/GFEP01/symbols.txt`, `config/GFEP01/units.toml`, `configure.py`, `include/`, `src/`) carries a verdict trailer: `Verdict: pass (<evidence>)` or `Verdict: wip <reason>` for honest unverified work.
<!-- docgen:verdict-grammar:end -->

## Rule classes and enforcers

<!-- rule-enforcer-table:start -->
| Rule class | Enforcer |
| --- | --- |
| Accepted DOL and seal | `.claude/skills/verify/scripts/dol_check.py --relink`, `python3 -m tools.fe9.seal` |
| Build-input verdict trailer | `.githooks/commit-msg`, `python3 -m tools.fe9.commits hook`, `python3 -m tools.fe9.verdict_audit --prove` |
| Hook installation and wiring | `.claude/skills/commit-hooks/scripts/commit_hooks_check.py`, `python3 -m tools.fe9.commits install` |
| Live config, symbols and doc fixtures | `python3 -m tools.fe9.check_fixtures`, `python3 -m tools.fe9.model.fixtures`, `python3 -m tools.fe9.porcelain_fixtures` |
| Claim lifecycle, tiling and carve coverage | `.claude/skills/claim-lifecycle/scripts/claim_lifecycle_check.py`, `python3 -m tools.fe9.tiling_check`, `python3 configure.py` |
| Gate lanes and dispatch refusals | `.claude/skills/gate-lanes/scripts/gate_lanes_check.py`, `python3 -m tools.fe9.gate --fixtures` |
| Fleet refusal fixtures | `python3 -m tools.fe9.fleet_fixtures` |
| DECISIONS and lessons citation integrity | `python3 -m tools.fe9.decisions`, `python3 -m tools.fe9.decisions_fixtures`, `python3 -m tools.fe9.lesson_fixtures`, `python3 -m tools.fe9.porcelain.cite` |
| Agent docs links and derived slots | `python3 -m tools.fe9.doclink --check`, `python3 -m tools.fe9.docgen --check` |
| Tracked text line endings | `python3 -m tools.fe9.eol_check --check`, `python3 -m tools.fe9.eol_fixtures` |
| Hosted CI lane split | `python3 -m tools.fe9.ci_lanes --check`, `python3 -m tools.fe9.check_fixtures` |
| Stale dtk split auto-fragment refresh | `python3 configure.py`, `python3 -m tools.fe9.check_fixtures stale-auto` |
| Rule-to-enforcer table drift | `python3 -m tools.fe9.check_fixtures rule-enforcers` |
<!-- rule-enforcer-table:end -->

## Irreducible facts

- A gitignored disc dump is required at `orig/GFEE01/` for GFEE01, `orig/GFEP01/` for GFEP01, and `orig/GFEJ01/` for GFEJ01. Worktrees only via `python3 -m tools.fe9.worktree new <name>` / `provision --dol <file>`; current worktree provisioning covers GFEE01. The large fleet population under `.claude/worktrees/` is normal, don't clean it up opportunistically.
- Fleet runtime state lives in `.fleet/` (gitignored) and `.audit/` (tracked agent-run records); don't hand-edit either.
- mwcc runs under wibo on Rosetta — no wine or Docker; wibo needs `-nosyspath` for include dirs; run trial compiles from bash scripts, not zsh eval.
- `configure.py` prints `Missing configuration for <unit>` lines for parked units — expected; exit 0 is the verdict.
- `DECISIONS.tsv` appends go through `cite`; `docs/lessons.tsv` is append-only. Read both for grounding before revisiting scaffolding decisions.
- Matching loop: split → write C → `configure.py` → `ninja` → `dol_check.py --relink`. Symbols live in `config/GFEE01/symbols.txt`; non-derivable unit facts live in `config/GFEE01/units.toml`. GFEP01 and GFEJ01 use dtk-derived `config/GFEP01/symbols.txt` and `config/GFEJ01/symbols.txt` with their split declarations; GFEP01's source port has started with the first verified slice and `.audit/gfep01-function-map.tsv`; GFEJ01's full C/C++ source port reuses shared GFEE01 sources through `config/GFEJ01/reuse.tsv`, `asm_patch.jsonl`, and `source_rules.jsonl`, with JP-only generated units materialized at build time under `build/<version>/gen/`, and is recorded in `.audit/gfej01-100.tsv` and DECISIONS rows 3165-3167. The GFEE01 data `.s` units and the GFEP01/GFEJ01 generated units are materialized from the dtk split of the dump into `build/<version>/gen/` at configure time and are not tracked.
- The disc's FST/data files are scrambled: don't read game data directly from the dump.
