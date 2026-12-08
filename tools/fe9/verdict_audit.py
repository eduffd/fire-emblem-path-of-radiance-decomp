"""The verdict-trailer audit: every landed commit that moves build inputs
must carry a Verdict: trailer, enforced remotely.

The commit-msg hook enforces the trailer only on clones where `commits
install` ran, and --no-verify skips it. This lane is the server-side
backstop: CI audits the range a push lands (before..sha) or a PR carries
(base..head) and names every non-merge build-input commit whose message
does not parse to a verdict. The window advances with each push, so a
leak reddens only the push that landed it; landed history is never
rewritten to clear a range (the fold guard and the rule table forbid it).

The question is trailer presence, not verification depth: handoff and
commit_verdict ask which inherited work is verified (a wip is inherited
unverified); this asks whether a landing declared its state (a wip IS a
verdict and passes). Merge commits are skipped (--no-merges): they author
no content of their own, their components sit in the range and are audited
individually. The owned hole: a conflict resolution that invents
build-input content inside the merge itself (GitHub merge commits carry no
trailer - 4 of 30 recent merges do - so a trailer requirement on merges
would false-red the repo's landing convention).

Other owned limits: the pull_request event runs the PR's own copy of this
module (a backstop against omission, not malice); a local squash before
push masks component verdicts behind the last trailer (parse is
last-trailer-wins); the range is a landing window, so auditing full
history is slow by design (per-commit commit_verdict).
"""
import io
import subprocess
import sys
import tempfile
from pathlib import Path

from tools.fe9 import answer, cli, commits, inputs

ROOT = Path(__file__).resolve().parents[2]

ANSWER_TABLE = {
    0: ("clean", "every build-input commit in the range carries a verdict "
                 "trailer; nothing to record"),
    1: ("offenders", "the named commits landed without a verdict trailer; "
                     "they are already on the branch - record the leak and "
                     "give the next build-input commit a trailer; never "
                     "rewrite landed history to clear the range"),
    3: ("unreadable", "git could not read the range; name the failing ref "
                      "and re-run; never treat this exit as clean"),
}


class GitFailure(Exception):
    """A git read failed: the range is unknown, not clean."""


def _git(root: Path, *args: str) -> str:
    r = subprocess.run(["git", *args], cwd=str(root), capture_output=True,
                       text=True, encoding="utf-8", errors="replace",
                       check=False)
    if r.returncode != 0:
        raise GitFailure(f"git {' '.join(args)} exited {r.returncode}: "
                         f"{(r.stderr or r.stdout).strip()[:200]}")
    return r.stdout


def audit_range(root: Path, base: str, head: str) -> list[dict]:
    """Every non-merge commit in base..head that moves build inputs and
    whose message does not parse to a verdict. Reuses commit_verdict (the
    house verdict owner) per commit; --no-merges excludes merges at the
    git level, so the audit never judges a merge's own message and the
    sha list is clean (git log --format=%H splits on whitespace, not on
    the NUL-separated bulk format whose record separators misalign)."""
    shas = _git(root, "log", "--no-merges", "--format=%H",
                f"{base}..{head}").split()
    offenders = []
    for sha in shas:
        cv = commits.commit_verdict(root, sha)
        if cv["verdict"] != "no verdict":
            continue
        files = _git(root, "diff-tree", "--no-commit-id", "--name-only",
                     "-r", sha).splitlines()
        if not any(inputs.is_build_input(f) for f in files):
            continue
        msg = _git(root, "log", "-1", "--format=%B", sha)
        subject = msg.strip().splitlines()[0] if msg.strip() else sha[:8]
        offenders.append({"sha": sha, "subject": subject})
    return offenders


def prove() -> bool:
    """Replay the lane on a lab repo: a build-input commit with no trailer
    must be flagged, the same with a trailer must be clean, and a
    non-build commit with no trailer must stay clean. Deterministic
    identity and no signing: the CI runners have no global git identity
    (commit_fixtures sets one per lab repo for the same reason)."""
    with tempfile.TemporaryDirectory() as tmp:
        root = Path(tmp)
        ident = ["git", "-c", "user.name=verdict-audit",
                 "-c", "user.email=audit@localhost",
                 "-c", "commit.gpgsign=false",
                 "-c", "core.autocrlf=false"]

        def run(*args: str) -> None:
            r = subprocess.run(ident + list(args), cwd=str(root),
                               capture_output=True, text=True,
                               encoding="utf-8", errors="replace",
                               check=False)
            if r.returncode != 0:
                raise GitFailure(f"lab git {' '.join(args)}: "
                                 f"{(r.stderr or r.stdout).strip()[:200]}")

        def write(rel: str, text: str) -> None:
            p = root / rel
            p.parent.mkdir(parents=True, exist_ok=True)
            with io.open(p, "w", encoding="utf-8", newline="") as fh:
                fh.write(text)

        run("init", "-q")
        write("README.md", "# lab\n")
        run("add", "README.md")
        run("commit", "-qm", "lab: readme")
        readme = _git(root, "rev-parse", "HEAD").strip()

        write("src/leak.c", "int leak(void) { return 0; }\n")
        run("add", "src/leak.c")
        run("commit", "-qm", "lab: build input, no trailer")
        leak = _git(root, "rev-parse", "HEAD").strip()
        leak_flagged = len(audit_range(root, readme, leak)) == 1

        write("src/ok.c", "int ok(void) { return 1; }\n")
        run("add", "src/ok.c")
        run("commit", "-qm",
            "lab: build input, wip trailer\n\nVerdict: wip lab proof")
        ok_head = _git(root, "rev-parse", "HEAD").strip()
        trailer_clean = not audit_range(root, leak, ok_head)

        write("docs/note.md", "no build input here\n")
        run("add", "docs/note.md")
        run("commit", "-qm", "lab: docs, no trailer")
        docs_head = _git(root, "rev-parse", "HEAD").strip()
        docs_clean = not audit_range(root, ok_head, docs_head)

        ok = leak_flagged and trailer_clean and docs_clean
        print(f"verdict-audit prove: {'PASS' if ok else 'FAIL'}: "
              f"leak flagged={leak_flagged}, trailer clean={trailer_clean}, "
              f"docs clean={docs_clean}")
        return ok


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser("verdict_audit", __doc__.splitlines()[0])
    ap.add_argument("--base", help="exclusive lower bound of the audit range")
    ap.add_argument("--head", help="inclusive upper bound of the audit range")
    ap.add_argument("--prove", action="store_true",
                    help="replay the lane on a lab repo instead of a range")
    args = ap.parse_args(argv)
    if args.prove:
        ok = prove()
        verdict, advice = answer.from_table(ANSWER_TABLE, 0 if ok else 1)
        print(answer.render("verdict_audit", exit=0 if ok else 1,
                            verdict=verdict, next=advice))
        return 0 if ok else 1
    if not args.base or not args.head:
        ap.error("--base and --head are required (or pass --prove)")
    offenders: list[dict] = []
    try:
        offenders = audit_range(ROOT, args.base, args.head)
    except GitFailure as exc:
        print(f"verdict-audit: RED: git could not read "
              f"{args.base}..{args.head}: {exc}")
        code = 3
    else:
        for entry in offenders:
            print(f"RED  {entry['sha']}: {entry['subject']} - landed "
                  f"without a verdict trailer - {commits.NO_VERDICT_FIX}")
        print(f"verdict-audit: {'RED' if offenders else 'GREEN'}: "
              f"{len(offenders)} offender(s) in {args.base}..{args.head}")
        code = 1 if offenders else 0
    verdict, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render("verdict_audit", exit=code, verdict=verdict,
                        next=advice))
    return code


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
