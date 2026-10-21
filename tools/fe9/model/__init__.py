"""Typed model of the decomp meta-layer: one owner per fact.

External files enter through ``parse``, become typed values in ``ids``,
``language``, ``claim``, ``measure``, ``verdict``, and ``unit``, and are
rendered by ``render``. A surface prints a model value; it never re-derives
the join.
"""
from tools.fe9.model.ids import Region, Sha1, UnitId, Vma
from tools.fe9.model.language import (
    AsmSource,
    CSource,
    CppSource,
    NoSource,
    Source,
    is_compiled,
    label,
    parse_source,
)
from tools.fe9.model.parse import ParseError, parse_splits_text, read_splits

__all__ = [
    "AsmSource",
    "CSource",
    "CppSource",
    "NoSource",
    "ParseError",
    "Region",
    "Sha1",
    "Source",
    "UnitId",
    "Vma",
    "is_compiled",
    "label",
    "parse_source",
    "parse_splits_text",
    "read_splits",
]
