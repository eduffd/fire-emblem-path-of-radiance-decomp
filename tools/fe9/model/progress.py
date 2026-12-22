"""The progress owner: one share per question, each with its basis.

The repo's predicate is that the shipped code should be C/C++, not
assembly. The headline share is therefore C/C++ matched bytes over DOL
code bytes, with objdiff's matched_code as the basis. The objdiff
``matched_code_percent`` (90.90% at the time this model landed) counts
1,914,232B of assembly as matched and is not this share.

Claim tiling is a different fact: the splits claims plus the unclaimed and
unclaimable DOL rows, reconciled against objdiff's total_code. The live
delta is 208B because objdiff counts relocated words, not bytes; the
relink owns byte truth.
"""
from dataclasses import dataclass

from tools.fe9.model.claim import Disposition
from tools.fe9.model.language import Language, language_of
from tools.fe9.model.measure import (
    DataOnly,
    Exact,
    MeasureBasis,
    Partial,
    matched_basis,
    matched_bytes,
    total_basis,
)
from tools.fe9.model.verdict import UnitVerdict


@dataclass(frozen=True)
class ByteShare:
    part: int
    whole: int
    basis: MeasureBasis

    def __post_init__(self) -> None:
        if not 0 <= self.part <= self.whole:
            raise ValueError(f"share needs 0 <= part <= whole, got "
                             f"{self.part}/{self.whole}")

    @property
    def percent(self) -> float:
        return 100.0 * self.part / self.whole


@dataclass(frozen=True)
class LanguageBytes:
    language: Language
    files: int
    matched: int
    claimed: int

    def __post_init__(self) -> None:
        if self.files < 0 or self.matched < 0 or self.claimed < 0:
            raise ValueError("language counts cannot be negative")


@dataclass(frozen=True)
class PredicateProgress:
    source_matched: int
    dol_total: int
    basis: MeasureBasis = MeasureBasis.OBJDIFF

    @property
    def percent(self) -> float:
        return 100.0 * self.source_matched / self.dol_total

    @property
    def asm_remaining(self) -> int:
        return self.dol_total - self.source_matched

    @property
    def asm_percent(self) -> float:
        return 100.0 * self.asm_remaining / self.dol_total


@dataclass(frozen=True)
class MeasureClasses:
    exact: int
    partial: int
    data_only: int
    unmeasured: int
    # Partial units whose bytes the seal proves (the 78 sub-100 units that
    # read as a contradiction when the verdict is not printed).
    partial_proven: int = 0

    def __post_init__(self) -> None:
        if min(self.exact, self.partial, self.data_only,
               self.unmeasured, self.partial_proven) < 0:
            raise ValueError("measure class counts cannot be negative")
        if not 0 <= self.partial_proven <= self.partial:
            raise ValueError(
                f"partial_proven {self.partial_proven} outside "
                f"0..{self.partial}")


@dataclass(frozen=True)
class ClaimTiling:
    claimed: int
    unclaimed: int
    unclaimable: int
    measured_total: int
    basis: MeasureBasis = MeasureBasis.OBJDIFF_TOTAL

    @property
    def tiled(self) -> int:
        return self.claimed + self.unclaimed + self.unclaimable

    @property
    def delta(self) -> int:
        return self.tiled - self.measured_total


@dataclass(frozen=True)
class Progress:
    dol: ByteShare
    by_language: tuple[LanguageBytes, ...]
    predicate: PredicateProgress
    classes: MeasureClasses
    tiling: ClaimTiling
    registered_units: int
    auto_units: int
    auto_bytes: int

    def __post_init__(self) -> None:
        if self.predicate.dol_total != self.dol.whole:
            raise ValueError("predicate denominator differs from DOL total")
        if self.tiling.measured_total != self.dol.whole:
            raise ValueError("tiling denominator differs from DOL total")
        if sum(lb.files for lb in self.by_language) != self.registered_units:
            raise ValueError("language file counts do not sum to registered")
        classes = (self.classes.exact + self.classes.partial
                   + self.classes.data_only + self.classes.unmeasured)
        if classes != self.registered_units:
            raise ValueError("measure classes do not sum to registered")

    def language(self, language: Language) -> LanguageBytes:
        return next((lb for lb in self.by_language if lb.language is language),
                    LanguageBytes(language, 0, 0, 0))


def build(units, rep, version: str | None = None) -> Progress:
    """Join the unit set's claims, sources, and measures. ``units`` is
    model.unit.UnitSet, ``rep`` is report.Report (its DOL totals)."""
    registered = units.by_disposition(Disposition.REGISTERED)
    by_lang: dict[Language, dict[str, int]] = {}
    classes = {"exact": 0, "partial": 0, "data_only": 0, "unmeasured": 0,
               "partial_proven": 0}
    for u in registered:
        if u.source is None:
            raise ValueError(f"registered unit {u.name!r} has no source option")
        lang = language_of(u.source)
        row = by_lang.setdefault(lang, {"files": 0, "matched": 0,
                                        "claimed": 0})
        row["files"] += 1
        row["claimed"] += u.claim.code_bytes
        if isinstance(u.measure, Exact):
            classes["exact"] += 1
        elif isinstance(u.measure, Partial):
            classes["partial"] += 1
            if u.verdict is UnitVerdict.RELINK_PROVEN:
                classes["partial_proven"] += 1
        elif isinstance(u.measure, DataOnly):
            classes["data_only"] += 1
        else:
            classes["unmeasured"] += 1
        row["matched"] += matched_bytes(u.measure)

    order = (Language.C, Language.CPP, Language.ASM, Language.NONE)
    by_language = tuple(
        LanguageBytes(lang, by_lang[lang]["files"], by_lang[lang]["matched"],
                      by_lang[lang]["claimed"])
        for lang in order if lang in by_lang
    )

    claimed = sum(u.claim.code_bytes for u in units.units
                  if u.claim.disposition in (Disposition.REGISTERED,
                                             Disposition.PARKED,
                                             Disposition.AUTO))
    unclaimed = sum(r.size for r in units.unclaimed)
    unclaimable = sum(u.claim.code_bytes for u in units.units
                      if u.claim.disposition is Disposition.UNCLAIMABLE)
    auto_units = sum(1 for u in units.units
                     if u.claim.disposition is Disposition.AUTO)
    auto_bytes = sum(u.claim.code_bytes for u in units.units
                     if u.claim.disposition is Disposition.AUTO)

    dol_total = rep.total_code
    source_matched = sum(
        lb.matched for lb in by_language
        if lb.language in (Language.C, Language.CPP))
    matched = matched_basis(version)
    total = total_basis(version)
    return Progress(
        dol=ByteShare(rep.matched_code, dol_total, matched),
        by_language=by_language,
        predicate=PredicateProgress(source_matched, dol_total, matched),
        classes=MeasureClasses(**classes),
        tiling=ClaimTiling(claimed, unclaimed, unclaimable, dol_total,
                           total),
        registered_units=len(registered),
        auto_units=auto_units,
        auto_bytes=auto_bytes,
    )


def as_dict(progress: Progress) -> dict:
    """The JSON surface: every percent sits beside its basis."""
    return {
        "dol": {
            "matched": progress.dol.part,
            "total": progress.dol.whole,
            "basis": progress.dol.basis.value,
        },
        "by_language": [
            {"language": lb.language.value, "files": lb.files,
             "matched": lb.matched, "claimed": lb.claimed}
            for lb in progress.by_language
        ],
        "predicate": {
            "source_matched": progress.predicate.source_matched,
            "dol_total": progress.predicate.dol_total,
            "asm_remaining": progress.predicate.asm_remaining,
            "basis": progress.predicate.basis.value,
        },
        "classes": {
            "exact": progress.classes.exact,
            "partial": progress.classes.partial,
            "partial_proven": progress.classes.partial_proven,
            "data_only": progress.classes.data_only,
            "unmeasured": progress.classes.unmeasured,
        },
        "tiling": {
            "claimed": progress.tiling.claimed,
            "unclaimed": progress.tiling.unclaimed,
            "unclaimable": progress.tiling.unclaimable,
            "tiled": progress.tiling.tiled,
            "measured_total": progress.tiling.measured_total,
            "delta": progress.tiling.delta,
            "basis": progress.tiling.basis.value,
        },
        "registered_units": progress.registered_units,
        "auto": {"units": progress.auto_units,
                 "claimed_code_bytes": progress.auto_bytes},
    }
