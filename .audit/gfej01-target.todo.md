# TODO

## Goal
Add the Japanese GFEJ01 release as a third independently verifiable build target from the supplied archive, preserve the accepted GFEE01 and GFEP01 outputs, and report the measured delta without mass-porting translation units.

## Playbook steps (Feature, copied verbatim)

1. Trace the affected subsystem.
2. `architect` for the shape.
3. Write the throughput checkpoint as four todo items. A dimension that genuinely does not apply (single file, no fan-out) keeps its item with `n/a: <reason>` rather than being dropped:
   - **Blocking first steps.** Gates run before fan-out.
   - **Independent workstreams.** Disjoint files, services, or layers parallelize. Shared writes serialize.
   - **Shared mutable state.** Default to splitting the target (the **separate-before-serializing-shared-state** principle skill). Serialize only for real invariants.
   - **Smallest safe decomposition.** If one worker is best, name why.
4. Delegate code-writing to a subagent using your configured feature model (default in poteto-mode's Models section) with a specific scope (file paths, named data shape and its organizing structure per **principle-model-the-domain**, a state machine over scattered booleans, a table/registry over branching, a typed model over repeated shape assumptions, chosen before the delegate writes logic, and success criteria). Pick each subagent's reasoning level for the job, per the Subagents section. When the implementation admits multiple valid shapes (error handling, abstraction layer, test structure), delegate via the **arena** skill instead so the runners surface the alternatives and the cross-judge guards the pick. Mandatory: no skip-with-reason escape, and Laziness Protocol does not override it (the gain is review separation, not lines saved). A subagent forbidden to spawn satisfies this by owning the diff directly with the same review separation. No "standing by" reply that waits on a nested agent. **Give every file-writing delegate its own worktree** (spawn it with `isolation: "worktree"`, or hand it an exclusive branch), and do not write files or run a suite in a worktree a delegate still holds. On Claude Code, `isolation: "worktree"` branches from the remote default branch unless the `worktree.baseRef` setting is `"head"`. When the delegate builds on commits the default branch lacks, commit them, create its worktree with `git worktree add <path> -b <delegate-branch> HEAD`, and name that base commit in the brief. Fencing a file in the brief's prose is not a lock (**principle-separate-before-serializing-shared-state**). Surgical edits, re-ground against the source for upstream-derived files. Port shared-primitive improvements to all consumers and verify each. Commit liberally.
5. Verify on the matching surface. "Inconclusive" or wrong-surface is not a pass. Flag it.
6. Rebase into small, ordered commits. Stack follow-ups.
   Use the **sequence-verifiable-units** principle skill, building, verifying, and committing each small unit before the next.
7. If the design is contested, `interrogate` before shipping.
8. Run **Opening a PR**.

## Throughput checkpoint
- **Blocking first steps.** Extract and measure the GFEJ01 dump, generate its dtk config/symbols, and capture both existing target relink baselines before any code edit. (done)
- **Independent workstreams.** Config generation is owned by dtk; target-registry/configure edits and docs/report can proceed after measurement. Shared inputs serialize behind measurement. (one implementation owner; docs follow verified code)
- **Shared mutable state.** Version facts live only in `tools/fe9/target.py`; config files are generated per target under `config/GFEJ01/`; no shared edited state. (no shared mutable state beyond the single registry owner)
- **Smallest safe decomposition.** One implementation owner for the three small code/config edits, with an independent review pass; no parent-level fan-out because the change is a single coupled bring-up.

## Tasks

### 1. Baseline and dump evidence
- [x] Extract `sys/main.dol` from the supplied Japanese archive into gitignored `orig/GFEJ01/sys/main.dol`, verify ISO header game ID `GFEJ01` and DOL SHA-1/size, and leave `orig/` unstaged.
- [x] Run baseline GFEE01 and GFEP01 relink checks and confirm both PASS with zero differing bytes and unchanged seals.

### 2. Measure the version delta
- [x] Generate `config/GFEJ01` from the Japanese DOL with decomp-toolkit rather than copying GFEE01 layout.
- [x] Run `tools/fe9/dol_delta.py` for GFEJ01 against GFEE01 and GFEP01, recording header/section deltas, function-name counts, and SHA-256 function-content reuse.
- [x] Measure whether GFEE01 source or GFEP01 layouts can apply before any source port.

### 3. GFEJ01 target configuration and build
- [x] Add GFEJ01 to `tools/fe9/target.py` as the one version owner with its dump SHA-1 and derived paths.
- [x] Generalize `configure.py`'s GFEP01-specific branches to the non-default dtk-split target shape so GFEJ01 builds without GFEE01 libs or repair steps while GFEE01 defaults stay unchanged.
- [x] Build `build/GFEJ01/main.dol` with `python3 configure.py -v GFEJ01` and ninja, resolving configuration errors until the target build completes.

### 4. Version-aware acceptance
- [x] Run the GFEJ01 clean relink check and require zero differing loaded bytes against `orig/GFEJ01/sys/main.dol`. Seal `config/GFEJ01/build.sha1` only through `seal.py --version GFEJ01` after a fresh PASS.
- [x] Re-run GFEE01 and GFEP01 relink checks and require PASS with unchanged seals. Run ruff and the formal checkers.

### 5. Report, documentation, and landing
- [x] Write the measured delta and source-reuse report under `.audit/`, with reproducible commands.
- [x] Update `README.md`, `CLAUDE.md`, and `STRATEGY.md` for the third target, dump path/hash, commands, and deferred source-port/tooling scope.
- [x] Record decisions in `DECISIONS.tsv` through `cite` and preserve the run trail under `.audit/`; run deslop/review and create ordered verified commits with verdict trailers.
- [x] Run the trail audit and cross-model review before handing back.

## Notes
- Scope is GFEJ01 target bring-up plus measured delta report; full Japanese C source parity is deferred.
- Broader generalization of CI, fleet tooling, porcelain/status commands, hooks, worktree provisioning, and decomp-workflow checks stays deferred.
- FST and data assets remain out of scope.
- Never stage `orig/`, `extracted/`, build outputs, or generated evidence.
