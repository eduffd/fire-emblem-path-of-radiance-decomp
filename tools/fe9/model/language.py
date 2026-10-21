"""The language owner: configure.py's source option, never the object name.

Two live registrations disagree with their names: ``MetroTRK/targsupp.c``
is built from ``MetroTRK/targsupp.s`` (32B) and ``DolphinSDK/GBAKey.s``
is built from ``DolphinSDK/GBAKey.c`` (3,304B). A name-suffix classifier
puts both on the wrong side of the C/assembly predicate (configure.py
lines 1383 and 1834; DECISIONS rows 76/200).
"""
from dataclasses import dataclass
from enum import Enum
from pathlib import PurePosixPath


class Language(Enum):
    C = "C"
    CPP = "C++"
    ASM = "assembly"
    NONE = "none"


@dataclass(frozen=True)
class CSource:
    path: str


@dataclass(frozen=True)
class CppSource:
    path: str


@dataclass(frozen=True)
class AsmSource:
    path: str


@dataclass(frozen=True)
class NoSource:
    """No source file: a data-only object."""

    path: str | None = None


Source = CSource | CppSource | AsmSource | NoSource

_BY_SUFFIX = {".c": CSource, ".cpp": CppSource, ".s": AsmSource}


def parse_source(path: str | None) -> Source:
    """Parse a configure.py ``source`` option into its language."""
    if path is None:
        return NoSource()
    suffix = PurePosixPath(path).suffix.lower()
    cls = _BY_SUFFIX.get(suffix)
    if cls is None:
        raise ValueError(
            f"unrecognized source extension {suffix!r} in {path!r}: "
            f"expected .c, .cpp, or .s")
    return cls(path)


def is_compiled(source: Source | None) -> bool:
    """True for C and C++ sources: the units built from src/."""
    return isinstance(source, (CSource, CppSource))


def language_of(source: Source) -> Language:
    if isinstance(source, CSource):
        return Language.C
    if isinstance(source, CppSource):
        return Language.CPP
    if isinstance(source, AsmSource):
        return Language.ASM
    return Language.NONE


def label(source: Source) -> str:
    return language_of(source).value
