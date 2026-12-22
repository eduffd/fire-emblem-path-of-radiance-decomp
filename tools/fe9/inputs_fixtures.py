"""Version-aware path classification fixtures (issue #191).

The classifier hard-coded GFEE01 config paths, so GFEP01 and GFEJ01
config and manifest edits fell through as docs-only and CI skipped the
build lane.

Cases:

  targets  every target's splits.txt, symbols.txt, units.toml, config.yml,
           build.sha1, reuse.tsv, asm_patch.jsonl and source_rules.jsonl
           classifies as build
  content  each target's splits.txt is a content input (gate lane 7)
  docs     README.md stays docs-only
  cli      --classify prints build for every target path and docs-only
           for README.md

Usage: python3 -m tools.fe9.inputs_fixtures
"""
import io
import sys
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli, inputs

REPO = Path(__file__).resolve().parents[2]
TARGETS = ("GFEE01", "GFEP01", "GFEJ01")
CONFIG_FILES = (
    "splits.txt",
    "symbols.txt",
    "units.toml",
    "config.yml",
    "build.sha1",
    "reuse.tsv",
    "asm_patch.jsonl",
    "source_rules.jsonl",
)


def _target_paths() -> list[str]:
    return [f"config/{version}/{name}"
            for version in TARGETS for name in CONFIG_FILES]


def _classify(paths: list[str]) -> tuple[int, str]:
    old_in, old_out = sys.stdin, sys.stdout
    sys.stdin = io.StringIO("\n".join(paths) + ("\n" if paths else ""))
    sys.stdout = io.StringIO()
    try:
        rc = inputs.main(["--classify"])
        got = sys.stdout.getvalue().strip()
    finally:
        sys.stdin, sys.stdout = old_in, old_out
    return rc, got


def _targets_case() -> tuple[bool, str]:
    missing = [p for p in _target_paths() if not inputs.is_build_input(p)]
    if missing:
        return False, f"RED  targets: not build inputs: {', '.join(missing)}"
    return True, (f"ok   targets: {len(_target_paths())} target "
                  "config/manifest paths classify build")


def _content_case() -> tuple[bool, str]:
    wrong = [f"config/{v}/splits.txt" for v in TARGETS
             if not inputs.is_content_input(f"config/{v}/splits.txt")]
    if wrong:
        return False, ("RED  content: splits.txt is not a content input: "
                       + ", ".join(wrong))
    return True, (f"ok   content: {len(TARGETS)} target splits.txt paths "
                  "are content inputs")


def _docs_case() -> tuple[bool, str]:
    if inputs.is_build_input("README.md") \
            or inputs.is_content_input("README.md"):
        return False, "RED  docs: README.md classified as build or content"
    return True, "ok   docs: README.md stays docs-only"


def _cli_case() -> tuple[bool, str]:
    bad = []
    for rel in _target_paths():
        rc, got = _classify([rel])
        if rc != 0 or got != "build":
            bad.append(f"{rel}: rc {rc}, got {got!r}, want 'build'")
    for rel, want in (("README.md", "docs-only"),):
        rc, got = _classify([rel])
        if rc != 0 or got != want:
            bad.append(f"{rel}: rc {rc}, got {got!r}, want {want!r}")
    if bad:
        return False, "RED  cli: " + "; ".join(bad)
    return True, (f"ok   cli: --classify prints build for "
                  f"{len(_target_paths())} target paths and docs-only "
                  "for README.md")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"inputs-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for case in (_targets_case, _content_case, _docs_case, _cli_case):
        good, text = case()
        ok = ok and good
        say(text)
    verdict = ("inputs-fixtures GREEN" if ok
               else "inputs-fixtures RED")
    say(verdict)
    io.open(ev / "summary.txt", "w", encoding="utf-8",
            newline="").write("\n".join(lines) + "\n")
    print(f"inputs-fixtures evidence: {ev.relative_to(REPO).as_posix()}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("inputs_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
