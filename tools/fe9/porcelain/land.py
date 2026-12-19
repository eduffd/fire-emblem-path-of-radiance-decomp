"""The land verb: compose the commit, never type the trailer.

Composition only — no guard state machine of its own. It shows what is
staged (STAGED), composes the verdict trailer from receipts it attests
(never typed: lesson 41's wrapped trailer and f94e8650's never-written
artifact cannot enter through land, because land writes the message
file itself), prints the pin and merge state (PIN, MERGE), and waits:
without --go nothing is written. --go commits through the ordinary hook
path (the commit-msg lanes still judge the tree); --branch <name>
delegates the branch replay to the commits.land plumbing. Raw
`git commit` stays legal — it just gets no composed trailer and no
MERGE/PIN pre-read; that asymmetry is what second-class means."""

from __future__ import annotations

import sys
from pathlib import Path

from tools.fe9 import answer, cli, proc, receipt
from tools.fe9.commits import land as commits_land
from tools.fe9.porcelain import repair

PIN = "config/GFEE01/build.sha1"
_MERGE_STATES = ("merge-conflict", "merge-pending", "cherry-pick-pending",
                 "revert-pending", "sequencer", "decisions-merge")


def _staged(root: Path) -> list[str]:
    r = proc.git(root, "diff", "--cached", "--name-only")
    return r.stdout.split() if r.returncode == 0 else []


def _compose_evidence(root: Path, receipts: list[str],
                      evidence: str | None) -> tuple[str, list[str]]:
    """Trailer evidence from attested receipts plus free text; problems
    are refusal-grade (a receipt that does not attest, or a failed
    receipt, must not back a pass trailer)."""
    items: list[str] = []
    problems: list[str] = []
    for r in receipts:
        p = Path(r)
        if not p.is_absolute():
            p = root / r
        if not p.exists():
            problems.append(f"receipt {r} does not exist")
            continue
        try:
            data = receipt.load(p)
            receipt.attest(p)
        except (ValueError, OSError) as e:
            problems.append(f"receipt {r} does not attest: {e}")
            continue
        if data.get("exit") != 0:
            problems.append(f"receipt {r} recorded exit "
                            f"{data.get('exit')} — it cannot back a "
                            "pass trailer")
            continue
        try:
            rel = p.relative_to(root)
        except ValueError:
            rel = p
        items.append(f"receipt {receipt.rid(p)} {rel}")
    if evidence:
        items.append(evidence)
    return "; ".join(items), problems


def _pin_line(root: Path, staged: list[str]) -> str:
    if PIN not in staged:
        return "build.sha1 unchanged — no pin lane fires"
    head = proc.git(root, "show", f"HEAD:{PIN}").stdout.strip()
    idx = proc.git(root, "show", f":{PIN}").stdout.strip()
    if head == idx:
        return "build.sha1 staged with no value change — no pin lane fires"
    return (f"build.sha1 MOVES in this commit ({head[:8]} -> {idx[:8]}): "
            "the DECISIONS pin lanes judge it — a staged pin move needs a "
            "DECISIONS row naming the new value and a run-stamped .verify "
            "record (rows 1054-1055)")


def plan(root: Path, *, message: str, receipts: list[str],
         evidence: str | None, verdict: str, reason: str | None,
         branch: str | None) -> tuple[dict, list[str]]:
    """The dry-run payload plus refusal-grade problems."""
    problems: list[str] = []
    out: dict = {"mode": "branch" if branch else "compose"}
    states = {s["state"] for s in repair.diagnose(root)}
    mergeish = sorted(states & set(_MERGE_STATES))
    out["merge"] = mergeish
    if mergeish:
        problems.append("a merge/cherry-pick/revert/sequencer is "
                        "mid-flight (" + ", ".join(mergeish) + "); "
                        "landing would join it — repair first")
    if "detached-head" in states:
        problems.append("HEAD is detached: a commit here is unreachable "
                        "from any branch — checkout a branch first")
    if branch:
        r = proc.git(root, "rev-list", "--reverse", f"HEAD..{branch}")
        picks = (r.stdout if r.returncode == 0 else "").split()
        out["branch"] = branch
        out["picks"] = picks
        if not picks:
            problems.append(f"{branch} has no commits beyond HEAD; "
                            "nothing to land")
        return out, problems
    staged = _staged(root)
    out["staged"] = staged
    if not staged:
        problems.append("nothing is staged — stage the change "
                        "(git add <paths>) or pass --branch <name>")
    ev_text, ev_problems = _compose_evidence(root, receipts, evidence)
    problems.extend(ev_problems)
    if verdict == "pass" and not ev_text:
        problems.append("a pass trailer needs evidence: pass --receipt "
                        "<path> (attested, exit 0) or --evidence <text>")
    if verdict == "wip" and not (reason or "").strip():
        problems.append("a wip trailer needs --reason (honest unverified "
                        "work names why)")
    out["pin"] = _pin_line(root, staged)
    trailer = (f"Verdict: wip ({(reason or '').strip()})"
               if verdict == "wip"
               else f"Verdict: pass ({ev_text})")
    out["trailer"] = trailer
    return out, problems


ANSWER_TABLE = {
    0: ("landed", "the commit is made (or the dry run confirmed); "
        "python3 -m tools.fe9.decisions re-runs the citation lanes over "
        "the landed tree"),
    1: ("refused", "fix what the message names, then re-run"),
}


def emit(code: int, **extras) -> int:
    print(answer.render("land", exit=code,
                        verdict=ANSWER_TABLE[code][0],
                        next=ANSWER_TABLE[code][1], **extras))
    return code


def run(root: Path, *, message: str | None, receipts: list[str],
        evidence: str | None, verdict: str, reason: str | None,
        branch: str | None, go: bool, push: bool) -> int:
    out, problems = plan(root, message=message or "", receipts=receipts,
                         evidence=evidence, verdict=verdict,
                         reason=reason, branch=branch)
    if problems:
        for p in problems:
            print(f"land: refusing: {p}\n    fix: address it, then re-run "
                  "land", file=sys.stderr)
        return emit(1, mode=out["mode"])
    if branch:
        print(f"LAND   {len(out['picks'])} pick(s) from {branch}: "
              f"{', '.join(s[:8] for s in out['picks'])}")
        if not go:
            print("confirm: python3 -m tools.fe9.porcelain.land "
                  f"--branch {branch} --go")
            return emit(0, mode="branch")
        rc = commits_land(root, branch)
        if rc != 0:
            return emit(1, mode="branch")
        return emit(0, mode="branch")
    body = f"{message}\n\n{out['trailer']}\n"
    print("STAGED  " + (", ".join(out["staged"])
                        if out["staged"] else "(nothing)"))
    print("TRAILER " + out["trailer"])
    print("PIN     " + out["pin"])
    print("MERGE   " + ("none pending" if not out["merge"]
                        else ", ".join(out["merge"])))
    if not go:
        print("confirm: python3 -m tools.fe9.porcelain.land --go")
        return emit(0, mode="compose")
    gp = repair._git_path(root, "fe9-land-msg")
    msgfile = gp if gp is not None else root / ".git" / "fe9-land-msg"
    msgfile.write_text(body, encoding="utf-8", newline="")
    r = proc.git(root, "commit", "-F", str(msgfile), capture=False)
    if r.returncode != 0:
        print("land: the commit-msg hook rejected the composed commit "
              "(above); it stays staged (never amend -- lesson 37)\n"
              "    fix: address what the hook named, then re-run "
              "land --go", file=sys.stderr)
        return emit(1, mode="compose")
    sha = proc.git(root, "rev-parse", "--short", "HEAD").stdout.strip()
    print(f"land: committed {sha}")
    if push:
        r = proc.git(root, "push", capture=False)
        if r.returncode != 0:
            print("land: push was refused (above); the commit is landed "
                  "locally\n    fix: address what the pre-push hook "
                  "named, then push", file=sys.stderr)
            return emit(1, mode="compose")
        print("land: pushed")
    return emit(0, mode="compose")


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.land", __doc__.splitlines()[0])
    ap.add_argument("--message", metavar="SUBJECT",
                    help="the commit subject (compose mode)")
    ap.add_argument("--receipt", metavar="PATH", action="append",
                    default=[], help="a receipt backing the trailer "
                    "(repeatable; attested, exit 0)")
    ap.add_argument("--evidence", metavar="TEXT",
                    help="free evidence text in the trailer")
    ap.add_argument("--verdict", choices=("pass", "wip"), default="pass",
                    help="trailer verdict (default pass)")
    ap.add_argument("--reason", metavar="TEXT",
                    help="why the work is unverified (wip trailers)")
    ap.add_argument("--branch", metavar="NAME",
                    help="replay this branch onto HEAD via commits.land "
                         "instead of committing the index")
    ap.add_argument("--go", action="store_true",
                    help="execute (without it, land only prints)")
    ap.add_argument("--push", action="store_true",
                    help="after a successful --go commit, git push")
    args = ap.parse_args(argv)
    if args.branch is None and not (args.message or "").strip():
        print("land: --message is required in compose mode (the subject "
              "is the one line land does not compose)\n    fix: re-run "
              "with --message, or use --branch for a replay",
              file=sys.stderr)
        return emit(1, mode="compose")
    root = Path(__file__).resolve().parents[3]
    return run(root, message=args.message, receipts=args.receipt,
               evidence=args.evidence, verdict=args.verdict,
               reason=args.reason, branch=args.branch, go=args.go,
               push=args.push)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
