"""Typed model of the decomp meta-layer: one owner per fact.

External files enter through ``parse``, become typed values in ``ids``,
``language``, ``claim``, ``measure``, ``verdict``, ``unit``, and
``progress``, and are rendered by ``render``. A surface prints a model
value; it never re-derives the join.
"""
from tools.fe9.model.claim import Claim, Disposition
from tools.fe9.model.ids import (
    CODE_SECTIONS,
    Region,
    ReportStem,
    Sha1,
    SourcePath,
    UnitId,
    Vma,
    report_stem,
)
from tools.fe9.model.language import (
    AsmSource,
    CppSource,
    CSource,
    Language,
    NoSource,
    Source,
    is_compiled,
    language_of,
    parse_source,
)
from tools.fe9.model.measure import (
    DataOnly,
    Exact,
    Measure,
    MeasureBasis,
    Partial,
    Unmeasured,
    UnmeasuredReason,
    matched_bytes,
    measure_of,
)
from tools.fe9.model.measure import (
    as_dict as measure_dict,
)
from tools.fe9.model.parse import (
    ConfigError,
    ParseError,
    auto_regions,
    is_vintage,
    load_annotations,
    parse_splits_text,
    parse_unclaimable_range,
    read_splits,
    registered_sources,
    unclaimable_annotations,
)
from tools.fe9.model.unit import Resolution, Unit, UnitSet, load, resolve
from tools.fe9.model.verdict import (
    Seal,
    SealState,
    UnitVerdict,
    seal_of,
    verdict_of,
)

__all__ = [
    "CODE_SECTIONS",
    "AsmSource",
    "CSource",
    "Claim",
    "ConfigError",
    "CppSource",
    "DataOnly",
    "Disposition",
    "Exact",
    "Language",
    "Measure",
    "MeasureBasis",
    "NoSource",
    "ParseError",
    "Partial",
    "Region",
    "ReportStem",
    "Resolution",
    "Seal",
    "SealState",
    "Sha1",
    "Source",
    "SourcePath",
    "Unit",
    "UnitId",
    "UnitSet",
    "UnitVerdict",
    "Unmeasured",
    "UnmeasuredReason",
    "Vma",
    "auto_regions",
    "is_compiled",
    "is_vintage",
    "language_of",
    "load",
    "load_annotations",
    "matched_bytes",
    "measure_dict",
    "measure_of",
    "parse_source",
    "parse_splits_text",
    "parse_unclaimable_range",
    "read_splits",
    "registered_sources",
    "report_stem",
    "resolve",
    "seal_of",
    "unclaimable_annotations",
    "verdict_of",
]
