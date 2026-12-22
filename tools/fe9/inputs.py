"""The single path classifier: which paths are build inputs, which are
never-stage scratch. Every consumer (gate lanes 7/11 and the commit-msg
hook) imports from here; no tool keeps its own copy
(the hand-synced-list class: gate.py's local CONTENT_PATHS/STAGING_*
constants were deleted in favor of this module).

  - does this path move matched_code?  -> is_content_input (gate lane 7:
    src/**, include/**, per-target splits.txt; flag and symbols.txt changes
    carry no measure and are judged by lane 2)
  - does this path change the build?   -> is_build_input (lane 7's set
    plus each target's symbols.txt, units.toml, config.yml (the provisional
    linker_version pin), build.sha1, reuse.tsv, asm_patch.jsonl,
    source_rules.jsonl, and configure.py)
  - may this path never be staged?     -> is_never_stage (generated or
    machine-local scratch; bare `orig` included after DECISIONS row 113:
    a staged orig symlink once replaced the dump dir with a self-loop,
    and the old "orig/" prefix did not match a bare symlink)
"""
import sys

from tools.fe9 import cli, target
from tools.fe9.model.parse import CHECKFILE_PATH

CONTENT_DIRS = ("src/", "include/")
CONTENT_FILES = tuple(t.splits.as_posix()
                      for t in target.TARGETS.values())

# The seal path, one constant shared with the checkfile grammar owner
# (the hand-synced literal this folds; configure.py derives the same path
# from config.version when it generates the ninja check rule).
PIN_PATH = CHECKFILE_PATH

BUILD_INPUT_FILES = tuple(
    path.as_posix()
    for t in target.TARGETS.values()
    for path in t.build_input_files
) + ("configure.py",)

STAGING_EXACT = ("build.ninja", "objdiff.json", "compile_commands.json",
                 "orig")
STAGING_PREFIX = (".firecrawl/", ".verify/", "extracted/", "orig/")


def is_content_input(path: str) -> bool:
    return path.startswith(CONTENT_DIRS) or path in CONTENT_FILES


def is_build_input(path: str) -> bool:
    return is_content_input(path) or path in BUILD_INPUT_FILES


def is_never_stage(path: str) -> bool:
    return path in STAGING_EXACT or path.startswith(STAGING_PREFIX)


def main(argv: list[str] | None = None) -> int:
    """CI boundary: changed paths on stdin (one per line), one-word verdict
    on stdout. Consumers that need the predicate import the functions
    above."""
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("inputs", __doc__.splitlines()[0])
    ap.add_argument("--classify", action="store_true", required=True,
                    help="print 'build' or 'docs-only' for stdin paths")
    ap.parse_args(argv)
    paths = [line.strip() for line in sys.stdin if line.strip()]
    print("build" if any(is_build_input(p) for p in paths) else "docs-only")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
