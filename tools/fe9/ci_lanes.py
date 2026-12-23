#!/usr/bin/env python3
"""Hosted dump-independent CI lane: one owner of the ubuntu-latest checks.

The self-hosted verify lane keeps the build, relink, and report-dependent
model checks. Every cheap check that needs no disc image, build directory,
or local dump store lives here as one command list derived from
tools.fe9.commits.HOOK_CHECKS (entries with needs_report=False) plus the
CI-only hosted lanes.

Usage:
  python3 -m tools.fe9.ci_lanes --run    # run every hosted check
  python3 -m tools.fe9.ci_lanes --list   # print each check name and argv
  python3 -m tools.fe9.ci_lanes --check  # validate the CI split and docs
"""
import re
import sys
from pathlib import Path

from tools.fe9 import cli, commits

REPO = Path(__file__).resolve().parents[2]

ANSWER_TABLE = {
    0: ("pass", "hosted inventory, workflow split, docs command, or the "
                "hosted check run is green"),
    1: ("fail", "read each named defect and apply its fix line; re-run "
                "python3 -m tools.fe9.ci_lanes --check or --run"),
}

_INSTALL_HOOKS = commits.Check(
    "install-hooks",
    (sys.executable, "-m", "tools.fe9.commits", "install"),
    "fix the hooks install error (restore .githooks or git config)")

_CI_ONLY_CHECKS = (
    commits.Check(
        "doclink",
        (sys.executable, "-m", "tools.fe9.doclink", "--check"),
        "repoint or drop the dead markdown link the doclink lane names"),
    commits.Check(
        "ruff",
        ("ruff", "check", "tools/", "configure.py", ".claude/skills/"),
        "fix the lint violation ruff names (pinned ruff 0.16.10)"),
    commits.Check(
        "claim-lifecycle",
        (sys.executable, ".claude/skills/claim-lifecycle/scripts/"
         "claim_lifecycle_check.py"),
        "fix the claim lifecycle rule the script names"),
    commits.Check(
        "tiling",
        (sys.executable, "-m", "tools.fe9.tiling_check"),
        "fix the tiling gap python3 -m tools.fe9.tiling_check names"),
    commits.Check(
        "commit-hooks",
        (sys.executable, ".claude/skills/commit-hooks/scripts/"
         "commit_hooks_check.py"),
        "run python3 -m tools.fe9.commits install and fix what the check names"),
    commits.Check(
        "gate-lanes",
        (sys.executable, ".claude/skills/gate-lanes/scripts/gate_lanes_check.py"),
        "fix the gate lane definition the check names"),
    commits.Check(
        "seal-pin",
        (sys.executable, ".claude/skills/seal-pin/scripts/seal_pin_check.py"),
        "fix the seal pin the check names before re-sealing"),
    commits.Check(
        "fleet-liveness",
        (sys.executable, ".claude/skills/fleet-liveness/scripts/"
         "fleet_liveness_check.py"),
        "fix the fleet liveness defect the check names"),
)

_DUMBLESS_RUN = "python3 -m tools.fe9.ci_lanes --run"
_VERIFY_NINJA = ('ninja -j 6 "build/$VERSION/main.dol" '
                 '"build/$VERSION/report.json"')
_VERIFY_MODEL = "python3 -m tools.fe9.model.fixtures"
_VERIFY_DOLCHECK = 'dol_check.py --version "$VERSION" --relink'
_NINJA_URL = ("https://github.com/ninja-build/ninja/releases/download/"
              "v1.13.2/ninja-linux.zip")
_RUFF_URL = ("https://github.com/astral-sh/ruff/releases/download/"
             "0.16.10/ruff-x86_64-unknown-linux-gnu.tar.gz")
_REPORT_DEPENDENT = re.compile(
    r"(?<![\w.])tools\.fe9\.(?:model\.fixtures|status)\b")
_JOB_HEADER = re.compile(r"(?m)^  ([A-Za-z0-9_-]+):[ \t]*$")


def hosted_checks() -> tuple[commits.Check, ...]:
    """The hosted dump-independent inventory: hooks install first, then
    every non-report HOOK_CHECKS entry in order, then the CI-only lanes."""
    checks = [_INSTALL_HOOKS]
    checks.extend(c for c in commits.HOOK_CHECKS if not c.needs_report)
    checks.extend(_CI_ONLY_CHECKS)
    return tuple(checks)


HOSTED_CHECKS = hosted_checks()


def _is_report_dependent(argv: tuple[str, ...]) -> bool:
    return bool(_REPORT_DEPENDENT.search(" ".join(argv)))


def _fix(defect: str, fix: str) -> str:
    return f"{defect}\n    fix: {fix}"


def _job_blocks(text: str) -> dict[str, str]:
    """Top-level job blocks under `jobs:`, keyed by job id. Regex only:
    the drift guard carries no PyYAML dependency."""
    jobs_line = re.search(r"(?m)^jobs:[ \t]*$", text)
    if not jobs_line:
        return {}
    tail = text[jobs_line.end():]
    matches = list(_JOB_HEADER.finditer(tail))
    blocks: dict[str, str] = {}
    for i, match in enumerate(matches):
        end = matches[i + 1].start() if i + 1 < len(matches) else len(tail)
        blocks[match.group(1)] = tail[match.start():end]
    return blocks


def _runs_on(block: str) -> list[str]:
    m = re.search(r"(?m)^[ \t]*runs-on:[ \t]*(.+?)[ \t]*$", block)
    if not m:
        return []
    raw = m.group(1).strip()
    if raw.startswith("[") and raw.endswith("]"):
        raw = raw[1:-1]
    return [tok.strip().strip("'\"") for tok in raw.split(",")
            if tok.strip()]


def _run_lines(block: str) -> list[str]:
    return [m.group(1).strip().strip("'\"")
            for m in re.finditer(
                r"(?m)^[ \t]*(?:-[ \t]+)?run:[ \t]*(.+?)[ \t]*$", block)]


def workflow_errors(text: str) -> list[str]:
    """The CI split drift contract: verify stays the only self-hosted job
    with its build/relink/model steps and skips push events, the dumpless
    job runs the one command list on ubuntu-latest with pinned x86_64 tools
    and no dump/build literal, all other jobs run on ubuntu-latest, and `on:`
    keeps the push-to-main trigger that refreshes the README badge."""
    errors: list[str] = []
    on_text = text.split("\njobs:", 1)[0]
    if not re.search(
            r"(?m)^  push:[ \t]*\n    branches:[ \t]*\[main\][^\n]*\n",
            on_text):
        errors.append(_fix(
            "ci.yml: on: is missing the push: branches: [main] trigger; "
            "main pushes would leave the README badge pinned to an older run",
            "add `push: branches: [main]` under `on:` so a push to main "
            "refreshes the badge"))
    jobs = _job_blocks(text)
    verify = jobs.get("verify")
    if verify is None:
        errors.append(_fix(
            "ci.yml: verify job is missing; the self-hosted build/relink/"
            "model lane must stay",
            "restore the verify job with runs-on: [self-hosted, ARM64]"))
    else:
        ro = _runs_on(verify)
        if ro != ["self-hosted", "ARM64"]:
            errors.append(_fix(
                f"ci.yml: verify job runs-on is {ro or ['missing']}, want "
                "[self-hosted, ARM64]",
                "set verify.runs-on to [self-hosted, ARM64]; only verify "
                "may be self-hosted"))
        m = re.search(r"(?m)^[ \t]*version:[ \t]*\[([^\]]*)\]", verify)
        versions = ([tok.strip().strip("'\"")
                     for tok in m.group(1).split(",")] if m else [])
        if versions != ["GFEE01", "GFEP01", "GFEJ01"]:
            errors.append(_fix(
                f"ci.yml: verify matrix versions are {versions}, want "
                "GFEE01, GFEP01, GFEJ01",
                "restore matrix.version: [GFEE01, GFEP01, GFEJ01] on verify"))
        if _VERIFY_NINJA not in verify:
            errors.append(_fix(
                f"ci.yml: verify job lost the ninja build/relink command "
                f"{_VERIFY_NINJA}",
                f"restore `{_VERIFY_NINJA}` in the verify lane"))
        if _VERIFY_MODEL not in verify:
            errors.append(_fix(
                "ci.yml: verify job lost python3 -m tools.fe9.model.fixtures; "
                "the report-dependent model fixtures must stay on the "
                "self-hosted lane",
                f"restore `{_VERIFY_MODEL}` in the GFEE01 verify block"))
        if _VERIFY_DOLCHECK not in verify:
            errors.append(_fix(
                f"ci.yml: verify job lost the relink accept check "
                f"{_VERIFY_DOLCHECK}",
                f"restore `{_VERIFY_DOLCHECK}` in verify"))
        if "build-only (no dump)" not in verify:
            errors.append(_fix(
                "ci.yml: verify job lost the build-only (no dump) fallback "
                "step",
                "restore the build-only (no dump) fallback step on verify"))
        if "verify-evidence-${{ matrix.version }}" not in verify:
            errors.append(_fix(
                "ci.yml: verify job lost the verify-evidence-${{ matrix.version }} "
                "artifact name",
                "restore the verify-evidence-${{ matrix.version }} upload "
                "artifact name"))
        if not re.search(
                r"(?m)^[ \t]*if:.*\bgithub\.event_name\s*!=\s*'push'",
                verify):
            errors.append(_fix(
                "ci.yml: verify job does not skip push events; the "
                "self-hosted lane must stay PR-only so main pushes refresh "
                "the badge without duplicate verify runs",
                "set verify.if to `needs.changes.outputs.build == 'true' && "
                "github.event_name != 'push'`"))

    dumpless_id = None
    if "dumpless" in jobs:
        dumpless_id = "dumpless"
    else:
        for name, block in jobs.items():
            if _DUMBLESS_RUN in _run_lines(block):
                dumpless_id = name
                break

    for name, block in jobs.items():
        if name == "verify" or name == dumpless_id:
            continue
        ro = _runs_on(block)
        if ro != ["ubuntu-latest"]:
            errors.append(_fix(
                f"ci.yml: job {name} runs-on is {ro or ['missing']}, but only "
                "verify may be self-hosted; every other job runs on "
                "ubuntu-latest",
                f"set {name}.runs-on to ubuntu-latest (self-hosted is only "
                "for the verify lane)"))

    if dumpless_id is None:
        errors.append(_fix(
            "ci.yml: no dumpless job runs the hosted command list "
            f"`{_DUMBLESS_RUN}` on ubuntu-latest",
            "add a dumpless job on ubuntu-latest whose check run line is "
            f"`run: {_DUMBLESS_RUN}`"))
    else:
        block = jobs[dumpless_id]
        label = ("dumpless job" if dumpless_id == "dumpless"
                 else f"dumpless job {dumpless_id}")
        ro = _runs_on(block)
        if ro != ["ubuntu-latest"]:
            errors.append(_fix(
                f"ci.yml: {label} runs-on is {ro or ['missing']}, want "
                "ubuntu-latest; only verify may be self-hosted",
                "set dumpless.runs-on to ubuntu-latest"))
        runs = _run_lines(block)
        script_markers = {"|", ">", "|-", ">-"}
        line_runs = [rv for rv in runs if rv not in script_markers]
        if _DUMBLESS_RUN not in line_runs:
            found = ", ".join(repr(rv) for rv in line_runs) or "none"
            errors.append(_fix(
                f"ci.yml: {label} run line is {found}, want exactly "
                f"`{_DUMBLESS_RUN}`",
                f"set the dumpless check step to `run: {_DUMBLESS_RUN}`"))
        for rv in line_runs:
            if rv != _DUMBLESS_RUN:
                errors.append(_fix(
                    f"ci.yml: {label} has extra run line {rv!r}, want "
                    f"exactly `{_DUMBLESS_RUN}`",
                    f"remove the extra command and keep "
                    f"`run: {_DUMBLESS_RUN}`"))
        if not re.search(r"uses:\s*actions/setup-python@", block) or \
                not re.search(r"(?m)^[ \t]*python-version:\s*[\"']?3\.12"
                              r"[\"']?[ \t]*$", block):
            errors.append(_fix(
                f"ci.yml: {label} must install Python 3.12 via "
                "actions/setup-python",
                "add actions/setup-python with python-version: \"3.12\""))
        ninja_v = re.search(r"(?m)^[ \t]*NINJA_VERSION=(\S+)[ \t]*$", block)
        ninja_u = re.search(
            r"https://github\.com/ninja-build/ninja/releases/download/"
            r"[^\s\"]+", block)
        if (ninja_v is None or ninja_v.group(1).strip("'\"") != "1.13.2"
                or ninja_u is None or ninja_u.group(0) != _NINJA_URL):
            got_v = ninja_v.group(1) if ninja_v else "missing"
            got_u = ninja_u.group(0) if ninja_u else "missing"
            errors.append(_fix(
                f"ci.yml: {label} ninja install is not pinned to "
                f"NINJA_VERSION=1.13.2 from the x86_64 ninja-linux.zip asset "
                f"(found version {got_v}, url {got_u})",
                "set NINJA_VERSION=1.13.2 and install "
                f"{_NINJA_URL} into $RUNNER_TEMP/ninja-1.13.2"))
        ruff_v = re.search(r"(?m)^[ \t]*RUFF_VERSION=(\S+)[ \t]*$", block)
        ruff_u = re.search(
            r"https://github\.com/astral-sh/ruff/releases/download/"
            r"[^\s\"]+", block)
        if (ruff_v is None or ruff_v.group(1).strip("'\"") != "0.16.10"
                or ruff_u is None or ruff_u.group(0) != _RUFF_URL):
            got_v = ruff_v.group(1) if ruff_v else "missing"
            got_u = ruff_u.group(0) if ruff_u else "missing"
            errors.append(_fix(
                f"ci.yml: {label} ruff install is not pinned to "
                f"RUFF_VERSION=0.16.10 from the x86_64 "
                f"ruff-x86_64-unknown-linux-gnu.tar.gz asset "
                f"(found version {got_v}, url {got_u})",
                "set RUFF_VERSION=0.16.10 and install "
                f"{_RUFF_URL} into $RUNNER_TEMP/ruff-0.16.10"))
        if not re.search(r"uses:\s*actions/upload-artifact@", block) or \
                not re.search(r"(?m)^[ \t]*path:\s*[\"']?\.verify/?[\"']?"
                              r"[ \t]*$", block) or \
                not re.search(r"(?m)^[ \t]*include-hidden-files:\s*true"
                              r"[ \t]*$", block):
            errors.append(_fix(
                f"ci.yml: {label} must upload .verify/ with "
                "include-hidden-files: true",
                "add actions/upload-artifact with path: .verify/, "
                "name: dump-independent-evidence, and "
                "include-hidden-files: true"))
        for pattern, literal in (
                (r"(?<![\w-])orig/", "orig/"),
                (r"(?<![\w-])build/", "build/"),
                (r"\bDUMP_STORE\b", "DUMP_STORE"),
                (r"fe9-dump", "fe9-dump")):
            if re.search(pattern, block):
                errors.append(_fix(
                    f"ci.yml: {label} contains the forbidden dump/build "
                    f"literal {literal!r}; the hosted lane is "
                    "dump-independent",
                    f"remove {literal!r} from the dumpless job block"))
        if re.search(r"tools\.fe9\.(?:model\.fixtures|status)\b", block):
            errors.append(_fix(
                f"ci.yml: {label} contains a direct report-dependent "
                "model.fixtures/status command; those checks belong on the "
                "verify lane",
                "remove the model.fixtures/status command from the "
                "dump-independent job and leave it on verify"))
    return errors


def inventory_errors(checks=None) -> list[str]:
    """Drift contract for the hosted subset: unique names, no report-
    dependent check scheduled, every non-report HOOK_CHECKS name present,
    and every report-dependent HOOK_CHECKS entry flagged needs_report and
    absent from the hosted inventory."""
    hosted = tuple(hosted_checks() if checks is None else checks)
    errors: list[str] = []
    seen: set[str] = set()
    for check in hosted:
        if check.name in seen:
            errors.append(_fix(
                f"ci-lanes inventory: duplicate check name {check.name!r} "
                "in HOSTED_CHECKS",
                f"keep one {check.name!r} entry in the hosted inventory"))
        seen.add(check.name)
    hosted_names = {c.name for c in hosted}
    for check in hosted:
        if _is_report_dependent(check.argv):
            errors.append(_fix(
                f"ci-lanes inventory: check {check.name!r} is report-dependent "
                f"({' '.join(check.argv)} names model.fixtures or status) but "
                "is scheduled in HOSTED_CHECKS",
                f"remove {check.name!r} from the hosted dump-independent "
                "inventory; report-dependent checks run only on the verify "
                "lane"))
    for hook in commits.HOOK_CHECKS:
        dependent = _is_report_dependent(hook.argv)
        if not hook.needs_report and hook.name not in hosted_names:
            errors.append(_fix(
                f"ci-lanes inventory: HOOK_CHECKS entry {hook.name!r} is "
                "dump-independent but missing from the hosted inventory",
                f"add {hook.name!r} to hosted_checks() (derived from the "
                "non-report HOOK_CHECKS entries)"))
        if dependent:
            if not hook.needs_report:
                errors.append(_fix(
                    f"ci-lanes inventory: HOOK_CHECKS entry {hook.name!r} "
                    f"names report-dependent {' '.join(hook.argv)} but has "
                    "needs_report=False",
                    f"set needs_report=True on {hook.name!r} so it stays off "
                    "the dump-independent hosted lane"))
            if hook.name in hosted_names:
                errors.append(_fix(
                    f"ci-lanes inventory: report-dependent HOOK_CHECKS entry "
                    f"{hook.name!r} appears in the hosted inventory",
                    f"exclude {hook.name!r} from hosted_checks() "
                    "(needs_report=True entries run only on verify)"))
    return errors


def docs_errors(root: Path = REPO) -> list[str]:
    """Both CLAUDE.md and README.md must carry the clean-clone reproduction
    command."""
    errors: list[str] = []
    command = _DUMBLESS_RUN
    for name in ("CLAUDE.md", "README.md"):
        path = root / name
        try:
            text = path.open(encoding="utf-8", newline="").read()
        except OSError:
            text = ""
        if command not in text:
            errors.append(_fix(
                f"{name}: missing the documented clean-clone reproduction "
                f"command `{command}`",
                f"document `{command}` in {name} (with ruff 0.16.10 and "
                "ninja 1.13.2 on PATH)"))
    return errors


def check(root: Path = REPO) -> list[str]:
    """Compose the workflow, inventory, and docs drift checks."""
    ci = root / ".github/workflows/ci.yml"
    try:
        text = ci.open(encoding="utf-8", newline="").read()
    except OSError as e:
        wf = [_fix(
            f"ci.yml: cannot read {ci}: {e}",
            "restore .github/workflows/ci.yml")]
    else:
        wf = workflow_errors(text)
    return wf + inventory_errors() + docs_errors(root)


def list_checks() -> int:
    for check_entry in hosted_checks():
        print(f"{check_entry.name}: {' '.join(check_entry.argv)}")
    return 0


def run_checks() -> int:
    checks = hosted_checks()
    total = len(checks)
    print(f"ci-lanes: running {total} dump-independent check(s)", flush=True)
    for index, check in enumerate(checks, 1):
        print(f"[{index}/{total}] {check.name}", flush=True)
        err = commits.run_checks(REPO, (check,))
        if err:
            print(err)
            return 1
    print(f"ci-lanes: GREEN: {total} dump-independent check(s) passed")
    return 0


def check_contract() -> int:
    errors = check(REPO)
    for err in errors:
        print(err)
    if errors:
        print(f"ci-lanes: RED: {len(errors)} drift error(s)")
        return 1
    print(f"ci-lanes: GREEN: hosted CI split holds; "
          f"{len(hosted_checks())} dump-independent check(s); workflow, "
          "inventory, and docs agree")
    return 0


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("ci_lanes", __doc__.splitlines()[0])
    group = ap.add_mutually_exclusive_group(required=True)
    group.add_argument("--run", action="store_true",
                       help="run every hosted dump-independent check")
    group.add_argument("--list", action="store_true",
                       help="print each hosted check name and argv")
    group.add_argument("--check", action="store_true",
                       help="validate the hosted CI drift contract and docs")
    args = ap.parse_args(argv)
    if args.run:
        return run_checks()
    if args.list:
        return list_checks()
    return check_contract()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
