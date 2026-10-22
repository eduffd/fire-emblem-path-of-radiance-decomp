"""The measure owner: objdiff's per-unit numbers, typed by what they mean.

``fuzzy_match_percent`` alone cannot tell a fully matched code unit from a
data-only unit (both read 100) or from a relink-exact assembly fragment
(fuzzy below 100, zero fully-matched functions). The sum type makes each
case explicit, so a surface cannot print "matched" beside a measure that
proves nothing.

Every measure carries its basis. The only basis live today is objdiff's
``build/GFEE01/report.json``; claim sizes are a different fact and live in
the claim tiling, never here.
"""
from dataclasses import dataclass
from enum import Enum


class MeasureBasis(Enum):
    OBJDIFF = "objdiff matched_code, build/GFEE01/report.json"
    OBJDIFF_TOTAL = "objdiff total_code, build/GFEE01/report.json"


class UnmeasuredReason(Enum):
    NOT_REGISTERED = "not registered"
    NO_SOURCE = "no source file"
    NO_REPORT = "report.json absent (run: ninja build/GFEE01/report.json)"
    NO_PERCENT = "report.json has no fuzzy_match_percent"
    NO_REPORT_UNIT = "report.json has no unit"


@dataclass(frozen=True)
class Exact:
    """Every code byte in the unit matched: fuzzy 100 with code bytes."""

    percent: float
    matched: int
    total: int
    basis: MeasureBasis = MeasureBasis.OBJDIFF

    def __post_init__(self) -> None:
        if self.percent != 100.0:
            raise ValueError(f"exact measure needs fuzzy 100, got {self.percent}")
        if self.total <= 0 or self.matched != self.total:
            raise ValueError(
                f"exact measure needs 0 < total == matched, got "
                f"{self.matched}/{self.total}")


@dataclass(frozen=True)
class Partial:
    """Fuzzy below 100. ``matched`` may be 0: objdiff counts fully matched
    functions, so a relink-exact assembly fragment can score sub-100 with
    no fully matched function. Byte truth is the relink verdict, not this
    number."""

    percent: float
    matched: int
    total: int
    basis: MeasureBasis = MeasureBasis.OBJDIFF

    def __post_init__(self) -> None:
        if not 0.0 <= self.percent < 100.0:
            raise ValueError(f"partial measure needs 0 <= fuzzy < 100, got "
                             f"{self.percent}")
        if self.total < 0 or not 0 <= self.matched <= self.total:
            raise ValueError(
                f"partial measure needs 0 <= matched <= total, got "
                f"{self.matched}/{self.total}")


@dataclass(frozen=True)
class DataOnly:
    """Fuzzy 100 with no code bytes: the unit is data, not functions."""

    basis: MeasureBasis = MeasureBasis.OBJDIFF


@dataclass(frozen=True)
class Unmeasured:
    reason: UnmeasuredReason
    basis: MeasureBasis = MeasureBasis.OBJDIFF


Measure = Exact | Partial | DataOnly | Unmeasured


def measure_of(unit) -> Measure:
    """Classify one report.Unit. ``unit`` is tools.fe9.report.Unit."""
    if unit.fuzzy_match_percent is None:
        if unit.auto_generated:
            return Unmeasured(UnmeasuredReason.NOT_REGISTERED)
        if unit.source_path is None:
            return Unmeasured(UnmeasuredReason.NO_SOURCE)
        return Unmeasured(UnmeasuredReason.NO_PERCENT)
    if unit.fuzzy_match_percent < 100.0:
        return Partial(unit.fuzzy_match_percent, unit.matched_code,
                       unit.total_code)
    if unit.total_code == 0:
        return DataOnly()
    return Exact(unit.fuzzy_match_percent, unit.matched_code, unit.total_code)


def matched_bytes(measure: Measure) -> int:
    """The bytes this measure counts as matched; 0 for data-only/unmeasured."""
    return measure.matched if isinstance(measure, (Exact, Partial)) else 0


def as_dict(measure: Measure) -> dict:
    """The JSON form; every variant carries its basis."""
    if isinstance(measure, (Exact, Partial)):
        kind = "exact" if isinstance(measure, Exact) else "partial"
        return {"kind": kind, "percent": measure.percent,
                "matched": measure.matched, "total": measure.total,
                "basis": measure.basis.value}
    if isinstance(measure, DataOnly):
        return {"kind": "data-only", "basis": measure.basis.value}
    return {"kind": "unmeasured", "reason": measure.reason.value,
            "basis": measure.basis.value}
