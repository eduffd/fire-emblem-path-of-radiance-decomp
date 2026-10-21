"""Typed identifiers at the meta-layer boundary.

Vma subclasses int, so address arithmetic and ``:X`` formatting keep
working; the other ids subclass str, so they compare equal to the raw
values callers already hold. Region rejects ``start > end`` at
construction, so a reversed claim cannot travel past the parser. A
zero-length claim (``start == end``) is legal: the live tree has one at
``Runtime.PPCEABI.H/__copy_info.c``.
"""
import re
from dataclasses import dataclass
from typing import Self

_SECTION = re.compile(r"^\.?[A-Za-z_]\w*$")
_SHA1 = re.compile(r"^[0-9A-Fa-f]{40}$")
_MAX_VMA = 0xFFFFFFFF

# The sections that hold executable code. Every byte-counting surface reads
# this tuple; a data claim is never counted as code (progress, claim tiling).
CODE_SECTIONS = (".init", ".text")


class Vma(int):
    """A DOL virtual address."""

    def __new__(cls, value: int) -> Self:
        if isinstance(value, bool) or not isinstance(value, int):
            raise TypeError(f"VMA must be an int, got {type(value).__name__}")
        if not 0 <= value <= _MAX_VMA:
            raise ValueError(f"VMA {value:#x} outside 0x0..{_MAX_VMA:#x}")
        return int.__new__(cls, value)

    def __str__(self) -> str:
        return f"0x{self:08X}"


class UnitId(str):
    """A splits.txt unit name, without its header colon."""

    def __new__(cls, text: str) -> Self:
        if not isinstance(text, str) or not text:
            raise ValueError("unit id must be a non-empty string")
        if any(c.isspace() for c in text):
            raise ValueError(f"unit id {text!r} contains whitespace")
        if text.endswith(":"):
            raise ValueError(f"unit id {text!r} includes the header colon")
        return str.__new__(cls, text)


class ReportStem(str):
    """A report.json unit name (``main/<path without extension>``)."""

    def __new__(cls, text: str) -> Self:
        if not isinstance(text, str) or not text.startswith("main/"):
            raise ValueError(f"report stem {text!r} must start with 'main/'")
        return str.__new__(cls, text)


def report_stem(unit_name: str) -> ReportStem:
    """splits.txt/configure.py path+ext -> report unit name (main/<stem>)."""
    return ReportStem("main/" + unit_name.rsplit(".", 1)[0])


class SourcePath(str):
    """A source file path as configure.py records it."""

    def __new__(cls, text: str) -> Self:
        if not isinstance(text, str) or not text:
            raise ValueError("source path must be a non-empty string")
        if "\n" in text or "\r" in text:
            raise ValueError(f"source path {text!r} contains a newline")
        return str.__new__(cls, text)


class Sha1(str):
    """A 40-hex-digit SHA-1."""

    def __new__(cls, text: str) -> Self:
        if not isinstance(text, str) or not _SHA1.fullmatch(text):
            raise ValueError(f"sha1 {text!r} is not 40 hex digits")
        return str.__new__(cls, text)


@dataclass(frozen=True)
class Region:
    """One claimed section range. ``end`` is exclusive."""

    section: str
    start: Vma
    end: Vma

    def __post_init__(self) -> None:
        section = str(self.section)
        if not _SECTION.match(section):
            raise ValueError(f"bad section name {section!r}")
        start, end = Vma(self.start), Vma(self.end)
        if start > end:
            raise ValueError(
                f"reversed range {section} {start}-{end}: start > end")
        object.__setattr__(self, "section", section)
        object.__setattr__(self, "start", start)
        object.__setattr__(self, "end", end)

    @property
    def size(self) -> int:
        return self.end - self.start

    def overlaps(self, other: "Region") -> bool:
        return (self.section == other.section
                and self.start < other.end and other.start < self.end)
