"""The verdict carrier: one owner of the trailer grammar and its honesty
rules. A build-input commit carries either a fresh verified verdict or an
explicit label; silence is the only forbidden state.

Grammar, exactly two forms:

  Verdict: pass (<evidence pointer>)   claims green; the hook verifies it
  Verdict: wip <one-line reason>       self-declared unverified; configure only

Last trailer wins; any other `Verdict:` line is not a verdict. Consumers
(the commit-msg hook, status.py handoff) import from here; nothing
re-declares the key or the forms.

The hook does NOT run the relink probe (minutes). A `pass` claim runs
incremental ninja, then replays CI's cheap lanes (decisions, configure,
docgen, cli help, slice fixtures, ctors fixtures, gate fixtures, o2dol
fixtures, fleet fixtures, model fixtures, merge fixtures), so a
claim CI would reject is rejected here first. A `wip` claim runs
configure only: the absent-source guard, not a verdict. CI stays the
independent remote verdict (the W2 verify job).

The refusals beyond the trailer grammar, all named with their fix:

  - a staged never-stage path (inputs.is_never_stage) is rejected before
    anything else, build machine or not (DECISIONS row 113: a committed
    orig symlink self-looped the dump; the .gitignore `orig/` entry does
    not match a bare symlink)
  - a `pass` claim whose staged diff moves config/GFEE01/build.sha1 must
    cite a .verify/ record holding a dol_check or gate PASS newer than
    the base ref (the P8 class: the gate skipped at a large landing)
  - the `pass` and `wip` checks verify the STAGED tree: ninja, configure,
    and the lanes read the working tree, so any tracked path whose disk
    content differs from the index means the run attests a tree the
    commit does not contain
  - a red CI lane (decisions, configure, docgen, slice/ctors/gate/o2dol/
    fleet/model fixtures) rejects a `pass` claim and a `wip` claim alike: the
    lanes are cheap, and CI runs the same set
"""
import re
import shutil
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import cli, decisions, inputs

TRAILER_KEY = "Verdict"
_SEAL_FIX = "dol_check.py --relink; if PASS, re-seal (python3 -m tools.fe9.seal)"
_PASS = re.compile(rf"^{TRAILER_KEY}: pass \((.+)\)\s*$")
_WIP = re.compile(rf"^{TRAILER_KEY}: wip (.+)\s*$")

NO_VERDICT_FIX = (f"add `{TRAILER_KEY}: wip <reason>` to commit for honest "
                  f"unverified work, or verify first "
                  f"(ninja green, then `{TRAILER_KEY}: pass (<evidence>)`)")


def parse(message: str) -> tuple[str, str] | None:
    """The last trailer wins; anything else is no verdict. Returns
    ("pass", evidence) or ("wip", reason)."""
    verdict = None
    for line in message.splitlines():
        m = _PASS.match(line)
        if m:
            verdict = ("pass", m.group(1))
            continue
        m = _WIP.match(line)
        if m:
            verdict = ("wip", m.group(1))
    return verdict


def staged_paths(root: Path) -> list[str]:
    r = subprocess.run(["git", "diff", "--cached", "--name-only"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    return [l for l in r.stdout.splitlines() if l]


def staged_file(root: Path, path: str) -> str | None:
    """The index version of a file (the commit's content, not the tree's)."""
    r = subprocess.run(["git", "show", f":{path}"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    return r.stdout if r.returncode == 0 else None


def head_file(root: Path, path: str) -> str | None:
    r = subprocess.run(["git", "show", f"HEAD:{path}"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    return r.stdout if r.returncode == 0 else None


@dataclass(frozen=True)
class Check:
    """One cheap lane CI runs, replayed by the commit hook."""

    name: str
    argv: tuple[str, ...]
    fix: str


CONFIGURE_CHECK = Check(
    "configure", (sys.executable, "configure.py"),
    "fix the error above; a stale doc slot names its regen command")

HOOK_CHECKS = (
    Check("decisions", (sys.executable, "-m", "tools.fe9.decisions"),
          "fix the DECISIONS.tsv row or citation the message names"),
    CONFIGURE_CHECK,
    Check("docgen", (sys.executable, "-m", "tools.fe9.docgen", "--check"),
          "run python3 -m tools.fe9.docgen (the message names each stale "
          "slot)"),
    Check("cli-help", (sys.executable, "-m", "tools.fe9.cli", "--check"),
          "fix the command python3 -m tools.fe9.cli --check names"),
    Check("slice-fixtures", (sys.executable, "-m", "tools.fe9.slice_fixtures"),
          "fix the carve registration the fixture names"),
    Check("ctors-fixtures",
          (sys.executable, "-m", "tools.fe9.slice_ctors_fixtures"),
          "fix the .ctors routing the fixture names"),
    Check("gate-fixtures",
          (sys.executable, "-m", "tools.fe9.gate", "--fixtures"),
          "fix the gate lane the fixture names"),
    Check("o2dol-fixtures",
          (sys.executable, "-m", "tools.fe9.o2dol_fixtures"),
          "fix the o2dol diff listing the fixture names"),
    Check("model-fixtures",
          (sys.executable, "-m", "tools.fe9.model.fixtures"),
          "fix the model fact the fixture names"),
    Check("check-fixtures",
          (sys.executable, "-m", "tools.fe9.check_fixtures"),
          "fix the edit-time check the fixture names"),
    Check("fleet-fixtures",
          (sys.executable, "-m", "tools.fe9.fleet_fixtures"),
          "fix the fleet refusal the fixture names"),
    Check("merge-fixtures",
          (sys.executable, "-m", "tools.fe9.merge_fixtures"),
          "fix the merge case the fixture names"),
    Check("lesson-fixtures",
          (sys.executable, "-m", "tools.fe9.lesson_fixtures"),
          "fix the lesson citation the fixture names"),
)


def run_checks(root: Path, checks: tuple[Check, ...]) -> str | None:
    """Replay cheap CI lanes against the working tree. The caller has
    proven the working tree matches the index. Returns the first red lane
    with its tail and fix, or None."""
    for check in checks:
        r = subprocess.run(check.argv, capture_output=True, text=True,
                           cwd=str(root), check=False)
        if r.returncode == 0:
            continue
        tail = "\n".join((r.stdout + r.stderr).strip().splitlines()[-12:])
        return (f"the {check.name} lane is red (CI runs it too)\n{tail}\n"
                f"    fix: {check.fix}")
    return None


def _diverged(root: Path) -> list[str]:
    """Tracked paths whose working-tree content differs from the index."""
    r = subprocess.run(["git", "diff", "--name-only"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    return sorted(p for p in r.stdout.splitlines() if p)


def _untracked_build_inputs(root: Path) -> list[str]:
    r = subprocess.run(
        ["git", "ls-files", "--others", "--exclude-standard", "--",
         "src", "include"],
        capture_output=True, text=True, cwd=str(root), check=False)
    return sorted(u for u in r.stdout.splitlines() if u)


def identity_error(root: Path, label: str) -> str | None:
    """The staged tree (index) must be the tree the hook verified.

    ninja and the hook lanes read the working tree, never the index, so any
    tracked path whose disk content differs from the index -- staged content
    the disk lacks, or a disk change left unstaged -- means the run would
    attest a tree the commit does not contain. The lanes read docs, tools,
    and config too, so this covers every tracked path, not only build
    inputs. An untracked file under src/ or include/ is the same hole for
    new-TU commits."""
    mismatch = _diverged(root)
    if mismatch:
        shown = mismatch[:20]
        lines = [(f"Verdict: {label} rejected: checked the staged tree "
                  "(index); the working tree the hook verified differs from "
                  "it"),
                 *("    " + p for p in shown)]
        if len(mismatch) > len(shown):
            lines.append(f"    ... and {len(mismatch) - len(shown)} more")
        lines.append("    fix: git add <paths> so the index carries the "
                     "verified content, or git restore <paths> to drop the "
                     "working-tree edit")
        return "\n".join(lines)
    untracked = _untracked_build_inputs(root)
    if untracked:
        return (f"Verdict: {label} rejected: checked the staged tree "
                "(index); it lacks untracked build inputs the working tree "
                "has\n    " + "\n    ".join(untracked) + "\n"
                "    fix: git add them, or move scratch out of src/ and "
                "include/")
    return None


def verify_pass_claim(root: Path) -> str | None:
    """An honest-but-cheap check of a `pass` claim against the STAGED tree:
    the tree identity above, then ninja, then the CI lanes (hook()).

    Cheaper by minutes than verifying via a throwaway index worktree
    build. The honest limit, stated rather than hidden: this proves the
    staged tree matches a tree ninja and the lanes verified, not that the
    staged tree was built from scratch."""
    err = identity_error(root, "pass")
    if err:
        return err
    r = subprocess.run(["ninja"], capture_output=True, text=True,
                       cwd=str(root), check=False)
    if r.returncode == 0:
        return None
    tail = "\n".join((r.stdout + r.stderr).strip().splitlines()[-10:])
    return ("Verdict: pass rejected: ninja is red on the working tree; the "
            "staged tree is identical to it, so the staged tree is red too\n"
            f"{tail}\n    fix: the failure above names its own fix; the "
            f"CHECK edge's fix is {_SEAL_FIX}")


# The two dol_check PASS strings (dol_check.py compare) and the gate's
# verdict line (gate.py). A record is evidence when it holds one verbatim.
_EVIDENCE_MARKERS = ("PASS: relinked DOL", "PASS: only the", "VERDICT: PASS")


def gate_evidence_error(root: Path, evidence: str,
                        base_time: int | None) -> str | None:
    """The P8 class: a `pass` claim that moves the seal must cite .verify/
    evidence for the relink it claims. The cited path must exist, hold a
    dol_check or gate PASS record, and that record must be newer than the
    base ref (file mtime vs the base's commit time; a record for this
    change cannot predate the change's base). Deliberately cheap -- the
    hook never re-runs dol_check (minutes) -- so the record's authenticity
    is the reviewer's and CI's to judge, not the hook's."""
    cites = re.findall(r"\.verify/[^\s)\],]+", evidence)
    if not cites:
        return ("Verdict: pass rejected: config/GFEE01/build.sha1 is "
                "staged and the trailer evidence cites no .verify/ record\n"
                "    fix: run .claude/skills/verify/scripts/dol_check.py "
                "--relink (or the gate, docs/gate.md); if PASS, cite the "
                ".verify/ record path in the trailer evidence")
    best: tuple[float, str] | None = None
    for cite in cites:
        p = root / cite
        if not p.exists():
            continue
        for f in ([p] if p.is_file() else sorted(p.iterdir())):
            if not f.is_file():
                continue
            try:
                text = f.read_text(errors="replace")
            except OSError:
                continue
            if any(m in text for m in _EVIDENCE_MARKERS):
                m = f.stat().st_mtime
                if best is None or m > best[0]:
                    best = (m, str(f.relative_to(root)))
    if best is None:
        return ("Verdict: pass rejected: the cited .verify/ record ("
                + ", ".join(cites) + ") holds no dol_check PASS (neither '"
                + "', '".join(_EVIDENCE_MARKERS[:2]) + "' nor a gate "
                "'VERDICT: PASS')\n"
                "    fix: run .claude/skills/verify/scripts/dol_check.py "
                "--relink; if PASS, cite the .verify/ record it writes")
    if base_time is not None and best[0] <= base_time:
        return ("Verdict: pass rejected: the cited .verify/ PASS record ("
                f"{best[1]}) predates the base ref\n"
                "    fix: run .claude/skills/verify/scripts/dol_check.py "
                "--relink on this change; if PASS, cite the new record")
    return None


def _staged_symlinks(root: Path, paths: list[str]) -> set[str]:
    """Which of these paths are staged as symlinks (index mode 120000):
    the row-113 mechanism was exactly a committed symlink named orig."""
    out = set()
    for p in paths:
        r = subprocess.run(["git", "ls-files", "-s", "--", p],
                           capture_output=True, text=True, cwd=str(root), check=False)
        if any(line.startswith("120000 ")
               for line in r.stdout.splitlines()):
            out.add(p)
    return out


def _added_row_lines(root: Path) -> set[int]:
    """File line numbers (1-indexed, DECISIONS.tsv space) appended by the
    staged change. Legacy rows in other shapes stay untouched: shape is
    enforced only on rows a change adds, never rewritten."""
    r = subprocess.run(
        ["git", "diff", "--cached", "-U0", "--", decisions.DECISIONS],
        capture_output=True, text=True, cwd=str(root), check=False)
    added = set()
    lineno = None
    for line in r.stdout.splitlines():
        if line.startswith("@@"):
            lineno = int(line.split("+")[1].split(",")[0].split(" ")[0])
        elif line.startswith("+") and lineno is not None:
            added.add(lineno)
            lineno += 1
    return added


def hook(root: Path, msg_file: str) -> int:
    """commit-msg entry. Returns 0 to allow, 1 to reject (message names the
    fix). The never-stage and DECISIONS checks are pure git and run even
    where this machine cannot build; everything else skips loudly there
    (remote agents defer to CI)."""
    staged = staged_paths(root)
    build_inputs = [p for p in staged if inputs.is_build_input(p)]

    # Never-stage boundary first: pure git, enforced even where this
    # machine cannot build. The row-113 (tracked orig) class needs no ninja to refuse.
    never = [p for p in staged if inputs.is_never_stage(p)]
    if never:
        syms = _staged_symlinks(root, never)
        detail = ", ".join(f"{p} (symlink)" if p in syms else p
                           for p in never)
        print("commit-msg hook: never-stage path staged: " + detail + "\n"
              "    DECISIONS row 113: a committed orig symlink once "
              "replaced the dump dir with a self-loop (the .gitignore "
              "`orig/` entry does not match a bare symlink); .verify/, "
              "extracted/ and .firecrawl/ are machine-local, not tree "
              "content\n"
              "    fix: git restore --staged <path> (git rm --cached "
              "<path> if it was already tracked), then delete the path",
              file=sys.stderr)
        return 1

    def skip(msg: str) -> int:
        print(f"commit-msg hook: {msg}; deferring the verdict to CI")
        return 0

    # DECISIONS checks are pure git and run before the build skip: row N
    # is line N of the file, so the log's integrity does not need ninja.
    if decisions.DECISIONS in staged:
        text = staged_file(root, decisions.DECISIONS)
        if text is not None:
            lines = text.split("\n")
            if lines and lines[-1] == "":
                lines.pop()
            rows = tuple(decisions.Row(i, tuple(l.split("\t")))
                         for i, l in enumerate(lines[1:], start=2))
            head_text = head_file(root, decisions.DECISIONS) or ""
            hlines = head_text.split("\n")
            if hlines and hlines[-1] == "":
                hlines.pop()
            pure_append = (len(lines) >= len(hlines)
                           and lines[:len(hlines)] == hlines)
            # Citations are judged against the staged tree either way:
            # the log and the files that cite it must move together.
            texts = {}
            for rel in decisions.cite_paths(root):
                st = staged_file(root, rel)
                if st is not None:
                    texts[rel] = st
                elif (root / rel).is_file():
                    head = head_file(root, rel)
                    if head is not None:
                        texts[rel] = head
            cite_errs = (decisions.citation_errors(root, rows, texts)
                         + decisions.self_citation_errors(rows)
                         + decisions.lesson_errors(root, rows, texts))
            if not pure_append:
                # A mid-file edit or deletion renumbers every row after
                # it. Admitted only when the rewritten log is fully valid
                # and every citation moved in the same commit (the
                # one-time repair path); otherwise refused with the
                # shifted range named.
                i = 0
                while (i < min(len(lines), len(hlines))
                       and lines[i] == hlines[i]):
                    i += 1
                errs = decisions.field_errors(rows) + cite_errs
                if errs:
                    print("commit-msg hook: DECISIONS.tsv rewritten "
                          "mid-file; the append-only log refuses it\n"
                          f"    rows {i + 1}..{max(len(hlines), len(lines))} "
                          "shift (row N is line N of the file): every "
                          "citation to them must be updated in the same "
                          "commit", file=sys.stderr)
                    for err in errs[:10]:
                        print(f"    {err}", file=sys.stderr)
                    return 1
            else:
                added = _added_row_lines(root)
                for err in decisions.field_errors(
                        tuple(r for r in rows if r.line in added)):
                    print(f"commit-msg hook: {err}", file=sys.stderr)
                    return 1
            for err in cite_errs:
                print(f"commit-msg hook: {err}", file=sys.stderr)
                return 1

    if not build_inputs:
        return 0

    message = Path(msg_file).read_text()
    verdict = parse(message)
    if verdict is None:
        print("commit-msg hook: staged build inputs with no verdict\n"
              f"    fix: {NO_VERDICT_FIX}", file=sys.stderr)
        return 1
    kind, detail = verdict
    if kind == "wip":
        # configure is dumpless, so the absent-source guard runs even where
        # this machine cannot build (89b635e7 registered a .c that was never
        # staged and left the tree unbuildable).
        err = identity_error(root, "wip")
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1
        err = run_checks(root, (CONFIGURE_CHECK,))
        if err:
            print(f"commit-msg hook: Verdict: wip rejected: {err}",
                  file=sys.stderr)
            return 1
        print(f"commit-msg hook: verdict wip accepted ({detail}); configure "
              "green, otherwise unverified by declaration")
        return 0

    if shutil.which("ninja") is None or not (root / "build").is_dir():
        return skip("ninja or build/ absent on this machine")

    if "config/GFEE01/build.sha1" in staged:
        # dtk owns the checkfile format ("<sha>  <path>"); the row names the sha token
        raw = (staged_file(root, "config/GFEE01/build.sha1") or "").strip()
        sha = raw.split()[0] if raw else ""
        text = staged_file(root, decisions.DECISIONS) or head_file(root, decisions.DECISIONS) or ""
        lines = text.split("\n")
        if lines and lines[-1] == "":
            lines.pop()
        rows = tuple(decisions.Row(i, tuple(l.split("\t")))
                     for i, l in enumerate(lines[1:], start=2))
        if not decisions.rows_naming_sha(rows, sha):
            print("commit-msg hook: config/GFEE01/build.sha1 staged with no "
                  f"DECISIONS row naming the new seal ({sha})\n"
                  "    fix: add a DECISIONS row naming the new seal",
                  file=sys.stderr)
            return 1

    if "config/GFEE01/build.sha1" in staged:
        base = subprocess.run(["git", "log", "-1", "--format=%ct", "HEAD"],
                              capture_output=True, text=True, cwd=str(root), check=False)
        base_time = (int(base.stdout.strip())
                     if base.returncode == 0 and base.stdout.strip().isdigit()
                     else None)
        err = gate_evidence_error(root, detail, base_time)
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1
    err = verify_pass_claim(root)
    if err:
        print(f"commit-msg hook: {err}", file=sys.stderr)
        return 1
    err = run_checks(root, HOOK_CHECKS)
    if err:
        print(f"commit-msg hook: Verdict: pass rejected: {err}",
              file=sys.stderr)
        return 1
    print(f"commit-msg hook: verdict pass accepted ({detail}); staged tree "
          "verified (ninja green, CI lanes green)")
    return 0


MERGE_DRIVER = (f'"{sys.executable}" -m tools.fe9.decisions '
                'merge-driver %O %A %B %L %P')


def install(root: Path) -> None:
    """Write core.hooksPath -> .githooks and point git's decisions merge
    driver at this module. Idempotent: re-runs converge."""
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    current = r.stdout.strip()
    if current == ".githooks":
        print("hooks: core.hooksPath already .githooks")
    else:
        subprocess.run(["git", "config", "core.hooksPath", ".githooks"],
                       check=True, cwd=str(root))
        if current:
            print(f"hooks: core.hooksPath {current} -> .githooks")
        else:
            print("hooks: core.hooksPath -> .githooks "
                  "(commit verdicts are now enforced)")
    r = subprocess.run(["git", "config", "--get", "merge.decisions.driver"],
                       capture_output=True, text=True, check=False,
                       cwd=str(root))
    if r.stdout.strip() == MERGE_DRIVER:
        print("hooks: merge.decisions.driver already set")
    else:
        subprocess.run(["git", "config", "merge.decisions.driver",
                        MERGE_DRIVER], check=True, cwd=str(root))
        print("hooks: merge.decisions.driver -> the decisions merge driver "
              "(trunk-first rows, shifted citations)")


def handoff(root: Path, base: str) -> list[dict]:
    """Commits beneath <base> that a fresh agent inherits unverified: wip
    verdicts, and build-input commits with no verdict. The status.py
    pickup surface (row 109: defects inherited silently)."""
    r = subprocess.run(
        ["git", "log", "--format=%H", f"{base}..HEAD"],
        capture_output=True, text=True, cwd=str(root), check=False)
    if r.returncode != 0:
        return []
    out = []
    for sha in r.stdout.split():
        cv = commit_verdict(root, sha)
        if cv["verdict"].startswith("pass"):
            continue
        if cv["verdict"] == "no verdict":
            files = subprocess.run(
                ["git", "diff-tree", "--no-commit-id", "--name-only", "-r",
                 sha],
                capture_output=True, text=True, cwd=str(root), check=False).stdout.splitlines()
            if not any(inputs.is_build_input(f) for f in files):
                continue
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True,
                             cwd=str(root), check=False).stdout
        subject = msg.splitlines()[0] if msg.splitlines() else sha[:8]
        out.append({"sha": sha[:8], "subject": subject,
                    "verdict": cv["verdict"]})
    return out


def _rev(root: Path, sha: str) -> tuple[str, list[str]]:
    """(full sha, parents) for a ref or sha."""
    r = subprocess.run(["git", "rev-list", "--parents", "-n", "1", sha],
                       capture_output=True, text=True, cwd=str(root), check=False)
    parts = r.stdout.split()
    return parts[0], parts[1:]


def commit_verdict(root: Path, sha: str) -> dict:
    """Verdict for one commit. A merge never carries a trailer (fleet PR
    merges, docs/fleet.md "merge on green"), so its verdict is the merged
    range's (first-parent walk sha^1..sha^2): pass only when every
    build-input commit in the range carries a pass trailer. A merge of a
    range with no build inputs passes vacuously; anything else that is not
    fully verified shows an explicit mixed marker (B1: a bare "no verdict"
    on a verified merge misleads the pickup surface)."""
    full, parents = _rev(root, sha)
    short = full[:8]
    if len(parents) < 2:
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True,
                             cwd=str(root), check=False).stdout
        v = parse(msg)
        return {"sha": short,
                "verdict": f"{v[0]}: {v[1]}" if v else "no verdict"}
    r = subprocess.run(
        ["git", "log", "--no-merges", "--format=%H%x00%B%x00",
         f"{sha}^1..{sha}^2"],
        capture_output=True, text=True, cwd=str(root), check=False)
    parts = r.stdout.split("\0")
    total = verified = 0
    for i in range(0, len(parts) - 1, 2):
        csha, body = parts[i], parts[i + 1]
        files = subprocess.run(
            ["git", "diff-tree", "--no-commit-id", "--name-only", "-r", csha],
            capture_output=True, text=True, cwd=str(root), check=False).stdout.splitlines()
        if not any(inputs.is_build_input(f) for f in files):
            continue
        total += 1
        v = parse(body)
        if v and v[0] == "pass":
            verified += 1
    if total == 0:
        return {"sha": short,
                "verdict": "pass (merge: no build-input commits in range)"}
    if verified == total:
        return {"sha": short,
                "verdict": f"pass (merge: {total} build-input commits "
                           f"verified)"}
    return {"sha": short,
            "verdict": f"mixed (merge: {verified}/{total} build-input "
                       f"commits verified)"}


def head_verdict(root: Path) -> dict:
    return commit_verdict(root, "HEAD")


def hooks_installed(root: Path) -> bool:
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, cwd=str(root), check=False)
    return r.returncode == 0 and r.stdout.strip() == ".githooks"


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("commits", __doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_hook = sub.add_parser("hook", help="commit-msg entry: allow or reject")
    p_hook.add_argument("msg_file", help="path git passes to commit-msg")

    sub.add_parser("install", help="point git at .githooks and the merge "
                                   "driver (idempotent)")

    p_hand = sub.add_parser("handoff", help="print the handoff block")
    p_hand.add_argument("base", nargs="?", default="main",
                        help="git ref to range from (default: main)")

    args = ap.parse_args(argv)
    root = Path.cwd()
    if args.cmd == "hook":
        return hook(root, args.msg_file)
    if args.cmd == "install":
        install(root)
        return 0
    for h in handoff(root, args.base):
        print(f"  {h['sha']}  {h['verdict']}  {h['subject']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
