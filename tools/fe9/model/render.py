"""One pure renderer per surface. A renderer prints a model value; it never
re-derives the join.

Every percent printed here carries its basis on the same line. The DOL
objdiff measure is labeled as counting assembly too, so it cannot be read
as the repo's progress share.
"""
import re

from tools.fe9.model.language import Language
from tools.fe9.model.measure import MeasureBasis
from tools.fe9.model.policy import DispatchPolicy, Routes, standing_line
from tools.fe9.model.progress import Progress
from tools.fe9.model.verdict import DOL_PATH, SEAL_PATH, Seal, SealState

_BASIS = MeasureBasis.OBJDIFF.value
BRIEF_SECTIONS = ("GOAL", "SCOPE", "CONTEXT", "ACCEPTANCE", "VERIFY",
                  "TIMEBOX", "FORBIDDEN", "REPORT", "STANDING")
_SECTION = re.compile(r"^([A-Z]+)(?: \(|$)")


def brief_sections(text: str) -> set[str]:
    """The section names a rendered brief emits; the header grammar is this
    module's, so a caller asking which sections exist never re-types them."""
    return {m.group(1) for m in map(_SECTION.match, text.splitlines()) if m}


def verdict_basis(seal: Seal) -> str:
    """The evidence line beside a unit verdict."""
    if seal.state is SealState.MATCH:
        return f"seal match: {DOL_PATH} sha1 equals {SEAL_PATH}"
    if seal.state is SealState.DRIFTED:
        return f"seal drifted: {DOL_PATH} sha1 differs from {SEAL_PATH}"
    return f"seal unknown: {DOL_PATH} or {SEAL_PATH} absent"


def _b(n: int) -> str:
    return f"{n:,}B"


def stale_line(stale: dict) -> str:
    line = ("REPORT STALE: build/GFEE01/report.json is out of date per the "
            "build-graph oracle")
    evidence = [stale.get("oracle", "ninja -n build/GFEE01/report.json")]
    if stale.get("report_mtime"):
        evidence.append(f"report {stale['report_mtime']}")
    if "dol_mtime" in stale:
        evidence.append(f"dol {stale['dol_mtime']}")
    if "pending" in stale:
        evidence.append(f"{stale['pending']} edges pending")
    if "oracle_error" in stale:
        evidence.append(f"oracle error: {stale['oracle_error']}")
    return line + " (" + "; ".join(evidence) + f"): run: {stale['fix']}"


def _tiling_line(progress: Progress) -> str:
    t = progress.tiling
    line = (f"Claims tile the DOL code rows: {_b(t.claimed)} claimed + "
            f"{_b(t.unclaimed)} unclaimed + {_b(t.unclaimable)} unclaimable "
            f"= {_b(t.tiled)}")
    if t.delta:
        line += (f"  [objdiff total_code {_b(t.measured_total)} differs by "
                 f"{t.delta:+d}B: relocated words; the relink owns byte truth]")
    return line


def progress_lines(progress: Progress, stale: dict | None = None) -> list[str]:
    """The status progress block. Predicate first: the repo's goal is that
    the shipped code is C/C++, so that share is the progress number."""
    out = []
    if stale:
        out.append(stale_line(stale))
    c = progress.language(Language.C)
    cpp = progress.language(Language.CPP)
    asm = progress.language(Language.ASM)
    p = progress.predicate
    out.append("Progress")
    out.append(
        f"  C/C++ predicate share: {_b(p.source_matched)} / "
        f"{_b(p.dol_total)} DOL code bytes ({p.percent:.2f}%)  "
        f"[basis: {_BASIS}]")
    out.append(
        f"  Assembly-side remainder: {_b(p.asm_remaining)} "
        f"({p.asm_percent:.2f}%)  [basis: DOL code bytes minus C/C++ "
        f"matched]")
    out.append(
        f"  DOL objdiff measure: {_b(progress.dol.part)} / "
        f"{_b(progress.dol.whole)} ({progress.dol.percent:.2f}%)  "
        f"[basis: {_BASIS}; counts C/C++ and assembly alike]")
    out.append(
        f"  Registered source: {c.files + cpp.files:,} C/C++ units, "
        f"{asm.files:,} assembly units  [basis: configure.py source option]")
    for lb in (c, cpp, asm):
        out.append(
            f"    {lb.language.value:<8} {lb.files:>4} units  "
            f"{lb.matched:>10,} matched / {lb.claimed:>10,} claimed")
    m = progress.classes
    out.append(
        f"  Measures over registered units: {m.exact:,} exact, "
        f"{m.partial:,} partial ({m.partial_proven:,} relink-proven), "
        f"{m.data_only:,} data-only")
    out.append(
        f"  AUTO backlog: {progress.auto_units} units / "
        f"{_b(progress.auto_bytes)} claimed")
    out.append("  " + _tiling_line(progress))
    return out


def _indent(text: str) -> str:
    return "\n".join(f"  {line}" if line else line
                     for line in text.splitlines())


def dispatch_brief(subject: str, figures: str, context: str | None,
                   policy: DispatchPolicy, routes: Routes | None) -> str:
    """The 9-section dispatch brief. Figures and walls arrive already
    rendered from the model, and every number comes from the policy file,
    so a hand-typed figure has no place to enter."""
    out = [
        f"=== BRIEF {subject} ===",
        "",
        "GOAL",
        (f"  Convert {subject} to byte-exact C. This repo should not have "
         f"assembly for the unit; one TU preferred, park honestly if the "
         f"shape resists."),
        "",
        "SCOPE (derived; paste nothing by hand)",
        _indent(figures),
        "",
        "CONTEXT (recorded walls; read before writing)",
        _indent(context or "no unit resolved for this target: read the gap's "
                           "claim ranges above"),
        "",
        "ACCEPTANCE",
        _indent(policy.acceptance),
        "",
        "VERIFY",
        _indent("\n".join(policy.verify)),
        "",
        "TIMEBOX",
        (f"  {policy.timebox_min} minutes. On expiry commit what is "
         f"verified, or revert the carve and park with a measured DECISIONS "
         f"row, and stop."),
        "",
        "FORBIDDEN",
        _indent("\n".join(policy.forbidden)),
        "",
        "REPORT",
        f"  Name the {', '.join(policy.report_sections)}.",
        "",
        "STANDING",
        f"  {standing_line(policy, routes)}.",
        "  The standing-orders file is the owner; do not re-paste it.",
    ]
    return "\n".join(out)
