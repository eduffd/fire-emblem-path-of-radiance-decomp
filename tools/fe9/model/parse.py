"""Boundary parsers: every external file enters the model through one
function here, and malformed input raises ``ParseError`` naming the line.

``parse_splits_text`` is strict about claim integrity. It rejects a
space-indented row, a region row outside a unit header, a duplicate unit
header, a malformed row, an undeclared section, and a reversed range
(``start > end``). It accepts dtk's ``//``/``#`` comment lines, the
documented ``align:``, ``rename:``, ``common``, and ``skip`` attributes,
and a zero-length claim (``start == end``), because
``Runtime.PPCEABI.H/__copy_info.c`` has one in the live tree. A header
with no region rows yields no entry, matching dtk's "the file does not
need to exist" contract.
"""
import re
from pathlib import Path

from tools.fe9.model.ids import Region, UnitId, Vma, report_stem
from tools.fe9.model.language import Source, parse_source

_UNIT_HDR = re.compile(r"^(\S+):(?:\s+(?:comment:\d+|order:\d+))?$")
_REGION_ROW = re.compile(
    r"^\t(\S+)\s+start:0x([0-9A-Fa-f]+) end:0x([0-9A-Fa-f]+)"
    r"(?:\s+(?:align:\d+|rename:\S+|common|skip))*$")
_SECTION_ROW = re.compile(
    r"^\t(\S+)\s+type:(?:code|data|rodata|bss)"
    r"(?:\s+(?:align:\d+|vaddr:0x[0-9A-Fa-f]+))*$")


class ParseError(ValueError):
    """A hand-edited file does not match its grammar."""

    def __init__(self, origin: str, line: int, message: str, fix: str):
        self.origin = origin
        self.line = line
        self.message = message
        self.fix = fix
        super().__init__(f"{origin}:{line}: {message}\n    fix: {fix}")


def parse_splits_text(text: str,
                      origin: str = "splits.txt") -> dict[str, tuple[Region, ...]]:
    """Parse splits.txt text into unit name -> claimed regions."""
    units: dict[str, list[Region]] = {}
    header_lines: dict[str, int] = {}
    declared: list[str] = []
    cur: str | None = None
    in_sections = False
    seen_sections = False

    for lineno, line in enumerate(text.splitlines(), 1):
        if not line.strip():
            continue
        if line.lstrip().startswith(("//", "#")):
            continue

        if line == "Sections:":
            if seen_sections:
                raise ParseError(
                    origin, lineno, "duplicate 'Sections:' block",
                    "keep one Sections block at the top of the file")
            if header_lines:
                raise ParseError(
                    origin, lineno,
                    "'Sections:' block appears after a unit header",
                    "move the Sections block to the top of the file")
            seen_sections = in_sections = True
            cur = None
            continue

        if line.startswith("\t"):
            if in_sections:
                m = _SECTION_ROW.match(line)
                if not m:
                    raise ParseError(
                        origin, lineno,
                        f"malformed section definition {line.strip()!r}",
                        "write '<section> type:code|data|rodata|bss "
                        "[align:N] [vaddr:0xADDR]'")
                declared.append(m.group(1))
                continue
            if cur is None:
                raise ParseError(
                    origin, lineno,
                    "region row outside a unit header",
                    "put a '<unit>:' header before its region rows")
            m = _REGION_ROW.match(line)
            if not m:
                raise ParseError(
                    origin, lineno,
                    f"malformed region row {line.strip()!r}",
                    "write '<section> start:0xADDR end:0xADDR [align:N]' "
                    "with one leading tab")
            section, raw_start, raw_end = m.group(1), m.group(2), m.group(3)
            try:
                start, end = Vma(int(raw_start, 16)), Vma(int(raw_end, 16))
            except ValueError as e:
                raise ParseError(origin, lineno, str(e),
                                 "write both bounds as 32-bit hex addresses")
            if start > end:
                raise ParseError(
                    origin, lineno,
                    f"reversed range {section} {start}-{end}: start > end",
                    "swap the bounds so start <= end")
            if declared and section not in declared:
                raise ParseError(
                    origin, lineno,
                    f"section {section!r} is not declared in the Sections "
                    f"block",
                    f"declare it at the top or fix the section name "
                    f"(declared: {', '.join(declared)})")
            units.setdefault(cur, []).append(Region(section, start, end))
            continue

        in_sections = False
        if line[:1].isspace():
            raise ParseError(
                origin, lineno,
                f"region row indented with "
                f"{line[:len(line) - len(line.lstrip())]!r}, not a tab",
                "indent region rows with exactly one tab")
        m = _UNIT_HDR.match(line)
        if not m:
            raise ParseError(
                origin, lineno,
                f"expected a '<unit>:' header, got {line.strip()!r}",
                "unit headers end with ':' and carry no leading whitespace")
        name = UnitId(m.group(1))
        if name in header_lines:
            raise ParseError(
                origin, lineno,
                f"duplicate unit header {name!r} "
                f"(first at line {header_lines[name]})",
                "merge the rows under one header")
        header_lines[name] = lineno
        cur = name

    return {name: tuple(regions) for name, regions in units.items()}


def read_splits(path: Path) -> dict[str, tuple[Region, ...]]:
    path = Path(path)
    return parse_splits_text(path.read_text(), str(path))


def registered_sources(config=None) -> dict[str, Source]:
    """report unit stem -> language owner, from configure.py's source option.

    The object name is not the owner: two live registrations build a .s
    name from a .c source and vice versa (configure.py lines 1383/1834).
    ``config`` is for callers that already built it (fixtures); None builds
    the default matching config.
    """
    if config is None:
        import configure  # lazy: only surfaces that need language pay for it

        config = configure.build_config(configure.parser.parse_args([]))
    out = {}
    for lib in config.libs:
        for obj in lib["objects"]:
            out[report_stem(obj.name)] = parse_source(obj.options["source"])
    return out
