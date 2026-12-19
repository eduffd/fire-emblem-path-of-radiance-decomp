"""The fe9 CLI contract, owned once.

Every command builds its parser before it touches the tree, so `--help`
exits 0 and prints usage without creating a file, a worktree, or a build.
argparse exits 2 on a bad argument, which is the suite's usage code; a
command returns its own verdict code from `main`.

    if __name__ == "__main__":
        sys.exit(main(sys.argv[1:]))

`python3 -m tools.fe9.cli --check` runs every command's `--help` and
fails naming the command that exits nonzero, prints nothing, or changes
the tree (a `--help` once created a worktree named `--help`). It also
checks every ANSWER_TABLE module (tools/fe9/answer.py): each exit main()
can return has a table row, so an exit code the table does not explain
cannot reach a caller.
"""
import argparse
import io
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def parser(module: str, description: str, *,
           prog: str | None = None, **kw) -> argparse.ArgumentParser:
    """A parser whose usage names the module as the repo invokes it."""
    return argparse.ArgumentParser(
        prog=prog or f"python3 -m tools.fe9.{module}",
        description=description, **kw)


def _commands(root: Path) -> list[tuple[str, list[str]]]:
    """Every command with a __main__ block: one supported invocation each."""
    out = []
    for p in sorted((root / "tools/fe9").rglob("*.py")):
        if p.name.startswith("_") or "__main__" not in p.open(encoding="utf-8", newline="").read():
            continue
        rel = p.relative_to(root)
        module = ".".join(rel.with_suffix("").parts)
        out.append((f"python3 -m {module}",
                    [sys.executable, "-m", module, "--help"]))
    out.append(("python3 tools/o2dol.py",
                [sys.executable, "tools/o2dol.py", "--help"]))
    out.append(("python3 configure.py",
                [sys.executable, "configure.py", "--help"]))
    out.append(("python3 .claude/skills/verify/scripts/dol_check.py",
                [sys.executable, ".claude/skills/verify/scripts/dol_check.py",
                 "--help"]))
    return out


def _surface(root: Path) -> tuple[str, list[str], list[str]]:
    """The tree state a `--help` must not change: tracked/untracked paths,
    the fleet worktree names, and the evidence dir names."""
    st = subprocess.run(["git", "status", "--porcelain"], cwd=str(root),
                        capture_output=True, text=True, check=False, encoding="utf-8", errors="replace")
    def names(rel: str) -> list[str]:
        d = root / rel
        return sorted(x.name for x in d.iterdir()) if d.is_dir() else []
    return (st.stdout, names(".claude/worktrees"), names(".verify"))


def check_answers(root: Path = ROOT) -> list[str]:
    """Every ANSWER_TABLE module's main() exits are table rows. Imports
    lazily: gate imports cli, so cli must not import gate at module load.
    rglob covers the porcelain verbs too."""
    import importlib
    from tools.fe9 import answer
    bad = []
    for p in sorted((root / "tools/fe9").rglob("*.py")):
        src = p.open(encoding="utf-8", newline="").read()
        if not re.search(r"^ANSWER_TABLE\s*=", src, re.M):
            continue
        rel = p.relative_to(root / "tools/fe9")
        module = ".".join(rel.with_suffix("").parts)
        mod = importlib.import_module(f"tools.fe9.{module}")
        table = getattr(mod, "ANSWER_TABLE")
        label = f"python3 -m tools.fe9.{module}"
        exits = answer.collect_exits(answer.main_body(src))
        for code in sorted(exits - set(table)):
            bad.append(f"RED  {label}: exit {code} has no ANSWER_TABLE "
                       f"row: an exit the table cannot explain reaches "
                       f"callers (add the row, or fix the return)")
        for code, entry in sorted(table.items()):
            if not (isinstance(entry, tuple) and len(entry) == 2
                    and all(isinstance(x, str) and x.strip() for x in entry)):
                bad.append(f"RED  {label}: ANSWER_TABLE[{code}] is not "
                           f"(verdict, advice) nonempty strings")
    return bad


def check_import_direction(root: Path = ROOT) -> list[str]:
    """Plumbing must not import porcelain (tools/fe9/porcelain): the
    verbs sit on top of the plumbing, never underneath it (plan 3.1;
    receipt.py and answer.py are plumbing contracts for exactly this
    reason). *_fixtures modules are exempt: they are test scaffolding
    for the porcelain contracts, not runtime plumbing."""
    bad = []
    pat = re.compile(r"^\s*(?:from|import)\s+tools\.fe9\.porcelain\b",
                     re.M)
    for p in sorted((root / "tools/fe9").rglob("*.py")):
        if "porcelain" in p.parts or p.stem == "fixtures" or \
                p.stem.endswith("_fixtures"):
            continue
        if pat.search(p.open(encoding="utf-8", newline="").read()):
            bad.append(
                f"RED  {p.relative_to(root)}: plumbing imports "
                f"porcelain: the verbs sit on top of the plumbing; "
                f"move the shared code down into plumbing")
    cfg = root / "configure.py"
    if cfg.exists() and pat.search(cfg.open(encoding="utf-8", newline="").read()):
        bad.append("RED  configure.py: imports porcelain: configure is "
                   "plumbing and must not import the verbs")
    return bad


def check_parser_wiring(root: Path = ROOT) -> list[str]:
    """Every fe9 command with a __main__ block builds its parser via
    tools.fe9.cli.parser, so --help names the invocation the repo runs.
    cli.py owns the parser itself and is exempt."""
    bad = []
    pat = re.compile(
        r"from tools\.fe9\.cli import|from tools\.fe9 import cli|cli\.parser")
    for p in sorted((root / "tools/fe9").rglob("*.py")):
        if p.name == "cli.py":
            continue
        src = p.open(encoding="utf-8", newline="").read()
        if "__main__" in src and not pat.search(src):
            bad.append(
                f"RED  {p.relative_to(root)}: has a __main__ block but does "
                f"not build its parser via tools.fe9.cli.parser: --help would "
                f"not name the invocation the repo runs (call cli.parser)")
    return bad


def check_fixtures_wiring(root: Path = ROOT) -> list[str]:
    """Every tools/fe9/*_fixtures.py module is wired into the commit-hook
    lanes (commits.py HOOK_CHECKS) and CI (.github/workflows/ci.yml), by
    name or by import from a command those lanes run (gate --fixtures
    imports gate_fixtures)."""
    bad = []
    hook = (root / "tools/fe9/commits.py").open(encoding="utf-8", newline="").read()
    ci = (root / ".github/workflows/ci.yml").open(encoding="utf-8", newline="").read()
    wired = set(re.findall(r"tools\.fe9\.([a-z_0-9.]+)", hook)) | \
        set(re.findall(r"tools\.fe9\.([a-z_0-9.]+)", ci))
    importers: dict[str, set[str]] = {}
    for p in sorted((root / "tools/fe9").rglob("*.py")):
        src = p.open(encoding="utf-8", newline="").read()
        for m in re.findall(
                r"from tools\.fe9 import ([a-z_0-9]+)"
                r"|from tools\.fe9\.([a-z_0-9]+) import"
                r"|import tools\.fe9\.([a-z_0-9]+)", src):
            name = next(x for x in m if x)
            importers.setdefault(name, set()).add(p.stem)
    for p in sorted((root / "tools/fe9").rglob("*_fixtures.py")):
        stem = p.stem
        if stem in wired:
            continue
        if any(m in wired for m in importers.get(stem, set())):
            continue
        bad.append(
            f"RED  {p.relative_to(root)}: a fixtures module but not wired "
            f"into commits.py HOOK_CHECKS or ci.yml: add it to both lanes "
            f"(or import it from a command those lanes run)")
    return bad


INVOCATION_SURFACES = ("tools", ".claude/skills", ".github", "config/GFEE01")
INVOCATION_FILES = ("configure.py", "CLAUDE.md", "COORDINATION.md",
                    "STRATEGY.md", "README.md")


def check_invocations(root: Path = ROOT) -> list[str]:
    """Every printed `python3 -m tools.fe9.<name>` names a command that
    exists.

    _commands() derives the legal invocations from the filesystem, so a
    printed form must match a module with a __main__ block. The porcelain
    verbs printed their bare names (tools.fe9.bank), which no module
    answers; the verb lives at tools.fe9.porcelain.bank. Historical
    records (.audit/, DECISIONS.tsv, docs/lessons.tsv) name what was true
    when written and are not scanned.
    """
    legal = {label[len("python3 -m "):]
             for label, _ in _commands(root)
             if label.startswith("python3 -m tools.fe9.")}
    pat = re.compile(r"python3 -m (tools\.fe9\.[A-Za-z0-9_.]+)")
    targets = []
    for d in INVOCATION_SURFACES:
        targets += sorted(p for p in (root / d).rglob("*")
                          if p.is_file() and "__pycache__" not in p.parts)
    targets += [root / f for f in INVOCATION_FILES if (root / f).exists()]
    bad = []
    for p in targets:
        try:
            src = io.open(p, encoding="utf-8", errors="replace",
                          newline="").read()
        except OSError:
            continue
        rel = p.relative_to(root).as_posix()
        for lineno, line in enumerate(src.splitlines(), 1):
            for m in pat.finditer(line):
                name = m.group(1)
                if name in legal:
                    continue
                near = sorted(x for x in legal
                              if x.endswith("." + name.rsplit(".", 1)[-1]))
                fix = (f"the command lives at {near[0]}" if near else
                       "no such command; python3 -m tools.fe9.cli "
                       "--check lists the commands that exist - if "
                       "this line documents the grammar, write the "
                       "name as <name> so the lane does not read it "
                       "as a command")
                bad.append(f"RED  {rel}:{lineno}: prints python3 -m {name}, "
                           f"which no module answers - {fix}")
    return bad


def check_help_invocations(root: Path,
                           printed: list[tuple[str, str]]) -> list[str]:
    """Every `python3 -m tools.fe9.<name>` a command's --help prints must
    name a module with a __main__ block; a parser whose prog names a
    sibling package (state, not porcelain.state) fails naming the module
    that answers."""
    legal = {label for label, _ in _commands(root)}
    pat = re.compile(r"python3 -m (tools\.fe9\.[A-Za-z0-9_.]+)")
    by_stem: dict[str, list[str]] = {}
    for label in legal:
        if not label.startswith("python3 -m "):
            continue
        mod = label[len("python3 -m "):]
        by_stem.setdefault(mod.rsplit(".", 1)[-1], []).append(mod)
    bad: list[str] = []
    seen: set[str] = set()
    for label, text in printed:
        for m in pat.finditer(text):
            mod = m.group(1)
            if mod in seen or f"python3 -m {mod}" in legal:
                continue
            seen.add(mod)
            near = sorted(by_stem.get(mod.rsplit(".", 1)[-1], ()))
            if near:
                fix = (f"the command lives at {near[0]}; fix the parser prog "
                       f"(cli.parser({near[0][len('tools.fe9.'):]!r}))")
            else:
                fix = "no such command; fix the printed invocation"
            bad.append(f"RED  {label} --help prints python3 -m {mod}, "
                       f"which no module answers - {fix}")
    return bad


def check_help(root: Path = ROOT) -> int:
    """Every command's --help: rc0, non-empty output, no tree change;
    plus the ANSWER_TABLE completeness lane, the import-direction lane,
    the parser-wiring lane, the fixtures-wiring lane, and the help-printed
    invocation lane."""
    before = _surface(root)
    bad = []
    printed: list[tuple[str, str]] = []
    for label, argv in _commands(root):
        r = subprocess.run(argv, cwd=str(root), capture_output=True,
                           text=True, check=False, timeout=60, encoding="utf-8", errors="replace")
        printed.append((label, r.stdout + r.stderr))
        if r.returncode != 0:
            tail = (r.stdout + r.stderr).strip().splitlines()[-3:]
            bad.append(f"RED  {label} --help exits {r.returncode}: "
                       f"{' | '.join(tail)}")
        elif not (r.stdout + r.stderr).strip():
            bad.append(f"RED  {label} --help prints nothing")
        elif _surface(root) != before:
            bad.append(f"RED  {label} --help changed the tree")
            before = _surface(root)
    for line in bad:
        print(line)
    n = len(_commands(root))
    answers = check_answers(root)
    for line in answers:
        print(line)
    imports = check_import_direction(root)
    for line in imports:
        print(line)
    wiring = check_parser_wiring(root)
    for line in wiring:
        print(line)
    fixtures = check_fixtures_wiring(root)
    for line in fixtures:
        print(line)
    invocations = check_invocations(root) + check_help_invocations(root,
                                                                    printed)
    for line in invocations:
        print(line)
    defects = (len(answers) + len(imports) + len(wiring) + len(fixtures)
               + len(invocations))
    print(f"cli-help: {'RED' if bad or defects else 'GREEN'}: "
          f"{n - len(bad)} command(s) clean, {len(bad)} bad; "
          f"answer lane: {len(answers)} defect(s); "
          f"import lane: {len(imports)} defect(s); "
          f"parser lane: {len(wiring)} defect(s); "
          f"fixtures lane: {len(fixtures)} defect(s); "
          f"invocation lane: {len(invocations)} defect(s)")
    return 1 if (bad or defects) else 0


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = parser("cli", __doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true",
                    help="run every command's --help and assert rc0 and no "
                         "tree change")
    args = ap.parse_args(argv)
    if args.check:
        return check_help()
    ap.print_help()
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
