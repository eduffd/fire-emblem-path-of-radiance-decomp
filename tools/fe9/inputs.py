"""The single path classifier: which paths are build inputs, which are
never-stage scratch. Every consumer (gate lanes 7/11, the W3 commit check,
CI path classification) imports from here; no tool keeps its own copy
(the hand-synced-list class: gate.py's local CONTENT_PATHS/STAGING_*
constants were deleted in favor of this module).

Two tiers, because two questions exist:

  - does this path move matched_code?  -> is_content_input (gate lane 7:
    src/**, include/**, splits.txt; flag and symbols.txt changes carry no
    measure and are judged by lane 2)
  - does this path change the build?   -> is_build_input (lane 7's set
    plus symbols.txt, units.toml, build.sha1, configure.py)
  - may this path never be staged?     -> is_never_stage (generated or
    machine-local scratch; bare `orig` included after DECISIONS row 129:
    a staged orig symlink once replaced the dump dir with a self-loop,
    and the old "orig/" prefix did not match a bare symlink)
"""
from __future__ import annotations

CONTENT_DIRS = ("src/", "include/")
CONTENT_FILES = ("config/GFEE01/splits.txt",)

BUILD_INPUT_FILES = CONTENT_FILES + (
    "config/GFEE01/symbols.txt",
    "config/GFEE01/units.toml",
    "config/GFEE01/build.sha1",
    "configure.py",
)

STAGING_EXACT = ("build.ninja", "objdiff.json", "compile_commands.json",
                 "orig")
STAGING_PREFIX = (".firecrawl/", ".verify/", "extracted/", "orig/")


def is_content_input(path: str) -> bool:
    return path.startswith(CONTENT_DIRS) or path in CONTENT_FILES


def is_build_input(path: str) -> bool:
    return is_content_input(path) or path in BUILD_INPUT_FILES


def is_never_stage(path: str) -> bool:
    return path in STAGING_EXACT or path.startswith(STAGING_PREFIX)
