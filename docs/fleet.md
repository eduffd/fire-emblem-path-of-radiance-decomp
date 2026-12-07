# The fleet: PR flow, worktrees, remote agents

Short recipes for parallel and remote work on the decomp. The tools own
their rules; this page is the map, not the law.

## PR flow

1. Branch, match per the `/match` loop, commit with a verdict trailer:
   `Verdict: pass (<evidence>)` (the commit-msg hook verifies the staged
   tree via incremental ninja, seconds) or `Verdict: wip <reason>`
   (honest WIP, instant). Hooks: `python3 -m tools.fe9.commits install`,
   once per clone; `worktree new` installs them for you. A `pass` claim
   that moves `config/GFEE01/build.sha1` must add a DECISIONS row naming
   the new value and cite a run-stamped `.verify/` record whose slot
   names that value (`build sha1 <new>` or `<old> -> <new>`), newer than
   the pin it replaces; `.verify/latest.txt` never counts and
   `Verdict: wip` can never move the pin. These pin lanes run before any
   build skip, so they fire on dumpless machines too. The hook also
   rejects staged never-stage paths (`orig`, `orig/`, `extracted/`,
   `.firecrawl/`) outright.
2. Push. CI (`.github/workflows/ci.yml`) runs the verify job in the
   `fe9-build` container — configure, ninja, `dol_check.py --relink` — on
   the PR, and uploads `.verify/` as an artifact. That check is the
   independent verdict; merge on green.
3. The ten-lane gate (`docs/gate.md`) stays a local batch ritual, not a
   merge check.

## Landing and rewriting history

`python3 -m tools.fe9.commits land <branch>` replays a branch onto HEAD
as fresh commits, never an amend: it refuses while a sequencer is
mid-flight or when HEAD does not descend from origin/main (the
.audit/decomp-fleet-2026-10-25.tsv row-39 rewind), runs the real
commit-msg hook per pick, and verifies each picked subject. The
commit-msg hook also refuses an `--amend --no-edit` that would fold new
content into a `Verdict: pass` HEAD (the
.audit/decomp-fleet-2026-10-25.tsv row-34 amend-fold): commit fresh, or
`git reset --hard <sha>` to recover; amending a wip or trailer-less
commit stays legal. `.githooks/post-rewrite` and `.githooks/pre-push`
are the net for rewrites outside `land` (raw rebase, raw amend,
force-push): they name every dropped commit that is reachable from
origin/main or carried a pass trailer, print `git reset --hard <sha>`
per commit, and name DECISIONS rows the mutation dropped.
`python3 -m tools.fe9.commit_fixtures` replays all of it in throwaway
repos.

## Decision-log merges

`DECISIONS.tsv` rows are identities: row N is line N, and every citation
counts on that. A plain merge interleaves both sides' new rows and leaves
their citations pointing at the wrong row. The repo ships a merge driver
(`.gitattributes` maps `DECISIONS.tsv` to `merge=decisions`; `commits
install` sets `merge.decisions.driver`, so `worktree new` sets it too). It
keeps the trunk's rows verbatim and appends the other side's rows below
them, shifting citations into the moved rows by the offset, so both merge
directions produce the same log. If a side rewrote rows the merge base
owns, the driver exits 1 and leaves the conflict for a hand resolution.

The moved side's other files (docs, tools, `units.toml`) need the same
shift. `pre-commit` rewrites them for a manual merge; `post-merge`
rewrites and amends them into an automatic merge commit. Run
`python3 -m tools.fe9.decisions merge-fix` to apply the shift by hand.
The decisions lane then re-checks the merged log, including the
possessive rule (`row N's <phrase>` must share a content word with row
N), so a shift that lands on the wrong row fails with the row named.
`python3 -m tools.fe9.merge_fixtures` replays both directions in a
throwaway repo, plus a control case that shows the union merge mispointing
a citation.

## Worktrees

```sh
python3 -m tools.fe9.worktree new <name>     # + list / remove <name>
python3 -m tools.fe9.worktree remove --purge # clear gone-dir registrations
```

Sha-validates the dump before linking `orig`, symlinks `build/tools` +
`build/compilers`, installs the commit hooks (verdicts enforced in the
worktree; if that fails it refuses with the install command), keeps
`build/GFEE01` private (never share a build dir), and records one
gitignored `.fe9-worktree.json`. `worktree list` derives the inventory
from those records plus the git registrations under the fleet dir, and
per row prints age (from the record's `created`; `unknown` on recordless
rows), base ref and fork SHA, ahead/behind counts against `main`,
tracked-change dirty/clean, and a `[GONE]` / `[UNREGISTERED]` /
`[no record]` flag when the row is not a healthy registered worktree.
`new` records `base_sha` at creation; a record older than that falls back
to the merge base with `main`, so no row answers with a moving ref alone.
`worktree list --json` prints the same rows plus `main`'s SHA for
machine callers. Because the record lives inside the worktree, a
`rm -rf`-deleted one leaves only the git registration behind;
`remove --purge` clears exactly those — it prints every registration it
removes and never touches a worktree whose directory exists. Never
hand-create the `orig` symlink: a committed one self-looped the dump
once (DECISIONS row 113), and the commit hook now rejects any staged
`orig` path.

Tool cwd resets between Bash calls — a `cd` lives for one command only.
A worker whose shell cwd reset to the main checkout mid-carve edited
`monster_8010554C.s` and DECISIONS in the wrong tree (DECISIONS row 274).
`slice.py` now refuses to run when its cwd is not the tree holding the
loaded `tools.fe9` package, naming both paths. Treat every Bash call as
a cwd reset: absolute paths, or a fresh `cd` in every command.

## Watchdogs and slots

The fleet's liveness rules are checked-in commands (`tools.fe9.fleet`),
not /tmp scripts. Every refusal names the incident row that spawned it
and prints the recovery command; per-slot state is one gitignored
`.fleet/<slot>.json` record per actor, read back by `verify` and `close`.

```sh
python3 -m tools.fe9.fleet arm <slot> [--seconds 3900]   # watchdog timer
python3 -m tools.fe9.fleet launch <slot> -- <command...>
python3 -m tools.fe9.fleet dispatch <slot> [--probe-after <minutes>] -- <command...>
python3 -m tools.fe9.fleet snap <slot>
python3 -m tools.fe9.fleet kill <slot> --reason <why>
python3 -m tools.fe9.fleet close [slots...]
python3 -m tools.fe9.fleet fanout                        # live slots vs cap
python3 -m tools.fe9.fleet verify                        # pickup read
```

`arm` freezes the watchdog template into `.fleet/timers/<slot>.sh`
(outliving repo edits), asserts the exec bit, retires the slot's prior
timer first, and prints the timer's live `ps` line or exits 1 — an armed
claim without a ps artifact is exactly how wave-21's eleven dead
watchdogs were recorded as guards
(.audit/decomp-fleet-2026-10-25.tsv row 7; the stale-timer near-miss that
made retirement part of arming is
.audit/decomp-fleet-2026-10-25.tsv row 9). `launch`
refuses a slot that already holds a live worker pid — two writers once
ran one worktree for 17 minutes
(.audit/decomp-fleet-2026-10-22.tsv row 18) — and refuses a `--wt` that
resolves to the fleet-owning checkout, the shape of the row-274 incident
(a worker's shell cwd reset into the main checkout and its edits landed
in the wrong tree). `dispatch` records the
T+5 log-size probe and declares the slot live only when the worker pid is
alive AND its log is non-empty; anything else is named dead-at-birth,
snapshot, killed, exit 1 with the log tail — wave-32 ds4 and wave-33 ds1
ran to their watchdogs at zero yield this way
(.audit/decomp-fleet-2026-10-25.tsv rows 2048-2049). `kill` writes the
snapshot (log tail, ps lines, git state) BEFORE any signal and requires
`--reason`. `close` derives each slot's disposition from its worktree,
bank dir, and snapshots — COMMIT (ahead of base), BANK (dirty tree or
non-empty bank dir), SNAPSHOT, NO-ARTIFACT — and a diff that carries
DECISIONS rows names the merge-driver recovery, since a landing merge can
drop or shift worker rows
(.audit/decomp-fleet-2026-10-25.tsv row 2045; fix afterwards with
`python3 -m tools.fe9.decisions merge-fix`).

`launch` also counts every live recorded slot against
`config/GFEE01/dispatch.toml`'s `cap` before spawning: at or over the cap
the launch is refused with the count, the slot names, and the recovery
(`verify`, then `kill <slot> --reason` or wait to drain) — rounds of five
and seven subagents ran past cap 4 repeatedly because the cap was data
nothing measured (fleet steering record 2026-10-27). `fanout` is the
standalone read: live slots vs the cap (exit 1 at or over it), plus an
advisory count of unrecorded `claude` processes. That advisory is a floor,
not the coordinator's true fan-out: ps cannot see in-process subagents,
and coordinator chats match the same process signature, so a ps-count
refusal would false-flag the coordinator — the enforced half of the cap is
the recorded-slot count, and the invisible half stays a forbidden-line in
the kickoff brief. `verify` exits 1 when any recorded slot is warned
dead, so a pickup recipe can chain on it instead of eyeballing the readout.

The /tmp fleet script family (arm_watchdog.sh, snap.sh, the run_worker.sh
pidfile guard) is superseded by these commands and their fixture replay
(`python3 -m tools.fe9.fleet_fixtures`, a CI lane); the coordinator prefs
file keeps only routes and secrets.

## Remote / dumpless agents

A machine with no dump cannot build: dtk split derives the reference
objects from the dump (CI-measured 2026-10-07). If you have the one file
the toolchain reads, stage it and build:

```sh
python3 -m tools.fe9.worktree provision --dol <path/to/main.dol>
```

Without it, only `python3 configure.py` validation runs; match work is
still possible, but commits carry `Verdict: wip (dumpless)` and CI
produces the verdict at push. That wip can never move
`config/GFEE01/build.sha1` (the hook's pin lanes run before any build
skip), and configure itself refuses pins no relink can produce: the
dump sha and forty zeros.

## Fresh-agent handoff

`python3 -m tools.fe9.status` prints the HEAD commit's verdict and a
HANDOFF block listing unverified commits beneath main (wip or missing
verdicts on build inputs). Read it before building on a picked-up
branch; do not inherit silence.

## Briefs

`python3 -m tools.fe9.state <unit|gap:N|0xVMA>` prints the dispatch
brief: nine sections (GOAL, SCOPE, CONTEXT, ACCEPTANCE, VERIFY, TIMEBOX,
FORBIDDEN, REPORT, STANDING). SCOPE is the model join and CONTEXT is the
unit payload, so claim ranges, sizes in decimal and hex, the
sha1, and recorded walls are generated, never typed (DECISIONS row 135).
The policy numbers and rules come from `config/GFEE01/dispatch.toml`;
`next --check` validates that file and the section set. Endpoints and
model ids stay local: pass `--routes <file>` and keep the file outside
the repo, because a policy that carries an endpoint is refused. Staged
files ride through `state <unit> --verify-staged` so a guessed label name fails
before ninja. It runs clean under
`python3 -I` from the repo root (via
`python3 -I -c "import sys; sys.path.insert(0, '.'); ..."` — `-I` drops
cwd from `sys.path`).

`python3 -m tools.fe9.next --kickoff` renders the fleet kickoff brief
(PREFLIGHT, TOPOLOGY, POLICY, FORBIDDEN, ACCEPTANCE, VERIFY, REPORT): the
standing prompt seven-plus sessions re-typed verbatim (worker counts,
endpoints, model names, effort, env vars), generated instead. Routes come
from `--routes`, else the conventional `~/.fe9/routes.toml`; neither
existing is a refusal naming both. A backend may carry optional `effort`,
`env`, and `slot_prefix`; a backend without them renders explicit
placeholders, never silence. Declared slots above the cap exit 1 before
anything spawns (`check_topology` in `tools/fe9/model/policy.py` — the
same rule launch preflights at dispatch time). Fixture replay:
`python3 -m tools.fe9.kickoff_fixtures`, a CI lane.

## CI setup

There is no build container: CI (`.github/workflows/ci.yml`) runs
natively on the self-hosted ARM64 runners, and the x86-only piece (wibo
loading mwcc) goes through the host's FEX emulator. Runner provisioning
and the machine-local dump store: `docs/spark-runners.md`.
