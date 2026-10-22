# The fleet: PR flow, worktrees, remote agents

Short recipes for parallel and remote work on the decomp. The tools own
their rules; this page is the map, not the law.

## PR flow

1. Branch, match per the `/match` loop, commit with a verdict trailer:
   `Verdict: pass (<evidence>)` (the commit-msg hook verifies the staged
   tree via incremental ninja, seconds) or `Verdict: wip <reason>`
   (honest WIP, instant). Hooks: `python3 -m tools.fe9.commits install`,
   once per clone; `worktree new` installs them for you. A `pass` claim
   that moves `config/GFEE01/build.sha1` must cite a `.verify/` record
   with a dol_check PASS newer than the base ref, and the hook rejects
   staged never-stage paths (`orig`, `orig/`, `extracted/`,
   `.firecrawl/`) outright.
2. Push. CI (`.github/workflows/ci.yml`) runs the verify job in the
   `fe9-build` container — configure, ninja, `dol_check.py --relink` — on
   the PR, and uploads `.verify/` as an artifact. That check is the
   independent verdict; merge on green.
3. The ten-lane gate (`docs/gate.md`) stays a local batch ritual, not a
   merge check.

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

## Remote / dumpless agents

A machine with no dump cannot build: dtk split derives the reference
objects from the dump (CI-measured 2026-10-07). If you have the one file
the toolchain reads, stage it and build:

```sh
python3 -m tools.fe9.worktree provision --dol <path/to/main.dol>
```

Without it, only `python3 configure.py` validation runs; match work is
still possible, but commits carry `Verdict: wip (dumpless)` and CI
produces the verdict at push.

## Fresh-agent handoff

`python3 -m tools.fe9.status` prints the HEAD commit's verdict and a
HANDOFF block listing unverified commits beneath main (wip or missing
verdicts on build inputs). Read it before building on a picked-up
branch; do not inherit silence.

## Briefs and verdict audits

`python3 -m tools.fe9.brief <unit|gap:N|0xVMA>` prints the dispatch
brief: nine sections (GOAL, SCOPE, CONTEXT, ACCEPTANCE, VERIFY, TIMEBOX,
FORBIDDEN, REPORT, STANDING). SCOPE is the model join and CONTEXT is
`status --unit` output, so claim ranges, sizes in decimal and hex, the
sha1, and recorded walls are generated, never typed (DECISIONS row 135).
The policy numbers and rules come from `config/GFEE01/dispatch.toml`;
`brief --check` validates that file and the section set. Endpoints and
model ids stay local: pass `--routes <file>` and keep the file outside
the repo, because a policy that carries an endpoint is refused. Staged
files ride through `--verify-staged` so a guessed label name fails
before ninja. Before crediting a batch's claimed EXACTs, run
`python3 -m tools.fe9.audit_claims <verdicts.tsv> <objects-dir>`:
nonzero names every claim the corpus contradicts. Both run clean under
`python3 -I` from the repo root (via
`python3 -I -c "import sys; sys.path.insert(0, '.'); ..."` — `-I` drops
cwd from `sys.path`).

## Container setup

The private `fe9-build` package (holds exactly one file,
`orig/GFEE01/sys/main.dol`) and the workflow that consumes it:
`docs/github_actions.md`.
