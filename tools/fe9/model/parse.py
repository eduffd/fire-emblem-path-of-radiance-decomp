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
import json
import re
from dataclasses import dataclass
from pathlib import Path

import tomllib

from tools.fe9 import target
from tools.fe9.model.ids import Region, Sha1, UnitId, Vma, report_stem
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


class ConfigError(ValueError):
    """A config table (units.toml) is malformed; the message names the fix."""


_UNIT_NAME = "units.toml"
_RANGE = re.compile(r"^(\.\w+)\s+0x([0-9A-Fa-f]+)-0x([0-9A-Fa-f]+)$")
_AUTO_NAME = re.compile(r"^auto_(?:fn_|dtor_)?(?:(\d+)_)?([0-9A-Fa-f]+)_(\S+)$")


def _units_toml(root: Path, version: str | None = None) -> dict:
    path = Path(root) / target.resolve(version).units
    if not path.exists():
        return {}
    try:
        return tomllib.loads(path.open(encoding="utf-8", newline="").read())
    except tomllib.TOMLDecodeError as e:
        raise ConfigError(
            f"{_UNIT_NAME}: not valid TOML: {e}\n    fix: correct the line "
            f"tomllib names; configure validates this file at edit time") from e


# The status values units.toml defines. A typo used to be accepted
# and silently changed a parked claim to auto (F21(c)), so the parser owns
# the enum and every consumer fails with the same named error.
_STATUSES = frozenset(("partial", "parked", "dead"))

# The machine-readable unit-state fields (tools/fe9/porcelain/cite.py is
# their sole writer; DECISIONS.tsv keeps the history, units.toml keeps the
# state). Key sets are closed: a typo must be refused at load, not
# silently carried as an unknown field (the F21(c) class again).
_WALL_KEYS = frozenset(("class", "detail", "rows"))
_ATTEMPT_KEYS = frozenset(("variant", "verdict", "row"))
_ATTEMPT_VERDICTS = frozenset(("pass", "fail", "wip"))


def _state_field(label: str, entry: dict, field: str, keys: frozenset,
                 required: tuple[tuple[str, type], ...]) -> None:
    """One schema'd sub-table (wall/attempt): closed keys, typed values."""
    sub = entry.get(field)
    if sub is None:
        return
    if not isinstance(sub, dict):
        raise ConfigError(
            f"{label}: {field} must be a table\n"
            f"    fix: {field} = {{ ... }} with the documented keys "
            f"({', '.join(sorted(keys))})")
    unknown = sorted(set(sub) - keys)
    if unknown:
        raise ConfigError(
            f"{label}: {field} has unknown key(s) {', '.join(unknown)}\n"
            f"    fix: the closed key set is {', '.join(sorted(keys))}; "
            f"cite is the sole writer of this field")
    for name, typ in required:
        val = sub.get(name)
        if isinstance(val, bool) or not isinstance(val, typ):
            raise ConfigError(
                f"{label}: {field}.{name} must be {typ.__name__}\n"
                f"    fix: cite is the sole writer; re-run the cite "
                f"command that wrote it")
        if typ is str and not val.strip():
            raise ConfigError(
                f"{label}: {field}.{name} is empty\n"
                f"    fix: name the fact or drop the field")
    if "rows" in sub:
        rows = sub["rows"]
        if not isinstance(rows, list) or not rows or not all(
                isinstance(r, int) and not isinstance(r, bool) and r >= 2
                for r in rows):
            raise ConfigError(
                f"{label}: {field}.rows must be a nonempty list of "
                f"DECISIONS row numbers (data rows start at 2)\n"
                f"    fix: cite is the sole writer; re-run the cite "
                f"command that wrote it")
    if "row" in sub and sub["row"] < 2:
        raise ConfigError(
            f"{label}: {field}.row must be a DECISIONS data row (>= 2)\n"
            f"    fix: cite is the sole writer; re-run the cite command "
            f"that wrote it")
    if field == "attempt" and sub.get("verdict") not in _ATTEMPT_VERDICTS:
        raise ConfigError(
            f"{label}: attempt.verdict {sub.get('verdict')!r} is not one "
            f"of {', '.join(sorted(_ATTEMPT_VERDICTS))}\n"
            f"    fix: cite is the sole writer; re-run the cite command "
            f"that wrote it")


def _unit_fields(label: str, entry: dict) -> None:
    """The required fields of one units.toml entry, named when absent."""
    status = entry.get("status")
    if status is not None and status not in _STATUSES:
        raise ConfigError(
            f"{label}: status {status!r} is not one of "
            f"{', '.join(sorted(_STATUSES))}\n"
            f"    fix: use the documented status or delete it; a typo used "
            f"to make a parked claim read as auto")
    if not str(entry.get("evidence", "")).strip():
        raise ConfigError(
            f"{label}: evidence is mandatory \n"
            f"    fix: cite the DECISIONS row(s) the fact came from")
    if status == "parked" and not str(entry.get("reason", "")).strip():
        raise ConfigError(
            f"{label}: a parked entry needs a reason\n"
            f"    fix: name the measured wall; status prints it")
    _state_field(label, entry, "wall", _WALL_KEYS,
                 (("class", str),))
    _state_field(label, entry, "attempt", _ATTEMPT_KEYS,
                 (("variant", str), ("verdict", str), ("row", int)))


def _expand_annotations(raw: dict) -> dict[str, dict]:
    """The units.toml entry tables keyed by unit name; group tables (with a
    `units` list) expand to one entry per member sharing the group's facts.
    [unclaimable.X] tables are not units and are excluded here; see
    unclaimable_annotations. Splits out of load_annotations so cite can
    validate a composed units.toml text before writing it."""
    out = {}
    for key, entry in raw.items():
        if not isinstance(entry, dict):
            raise ConfigError(f"{_UNIT_NAME} [{key}]: expected a table")
        if key == "vintage":
            # not units; see is_vintage
            for name, member in entry.items():
                if not isinstance(member, dict):
                    raise ConfigError(
                        f"{_UNIT_NAME} [vintage.{name}]: expected a table")
                _unit_fields(f"{_UNIT_NAME} [vintage.{name}]", member)
                member["group"] = "vintage"
                out[f"vintage.{name}"] = member
        elif key == "unclaimable":
            # not units; see unclaimable_annotations
            for name, member in entry.items():
                if not isinstance(member, dict):
                    raise ConfigError(
                        f"{_UNIT_NAME} [unclaimable.{name}]: expected a table")
                _unit_fields(f"{_UNIT_NAME} [unclaimable.{name}]", member)
                parse_unclaimable_range(name, member)
        elif "units" in entry:
            for name in entry["units"]:
                member = {k: v for k, v in entry.items() if k != "units"}
                _unit_fields(f"{_UNIT_NAME} [{key}] {name}", member)
                member["group"] = key
                out[name] = member
        else:
            _unit_fields(f"{_UNIT_NAME} [{key}]", entry)
            out[key] = entry
    return out


def load_annotations(root: Path, version: str | None = None) -> dict[str, dict]:
    return _expand_annotations(_units_toml(root, version))


def is_vintage(entry: dict) -> bool:
    """True for [vintage.X] pre-flight facts (tools/fe9/vintage.py). These
    are not units: they never resolve to a split or registration, so
    check.py skips them in unit resolution while their evidence citations
    stay validated (decisions.validate sees every annotation)."""
    return entry.get("group") == "vintage"


def unclaimable_annotations(root: Path, version: str | None = None) -> dict[str, dict]:
    """[unclaimable.X] entries: ranges inside DOL section rows that must
    stay unclaimed (DECISIONS row 167: dtk rewrites any claim there back to
    empty, so a claim is the wrong fix and "resolves to nothing" is the
    right state). They ride outside load_annotations because check.py's
    unit-resolution loop requires every annotation to resolve to a split or
    registration."""
    out = {}
    for name, member in _units_toml(root, version).get("unclaimable", {}).items():
        if not isinstance(member, dict):
            raise ConfigError(
                f"{_UNIT_NAME} [unclaimable.{name}]: expected a table")
        _unit_fields(f"{_UNIT_NAME} [unclaimable.{name}]", member)
        member["group"] = "unclaimable"
        out[name] = member
    return out


def parse_unclaimable_range(name: str, entry: dict) -> Region:
    m = _RANGE.match(str(entry.get("range", "")))
    if not m:
        raise ConfigError(
            f"{_UNIT_NAME} [unclaimable.{name}]: range "
            f"{entry.get('range', '')!r} is not '<section> 0xSTART-0xEND'\n"
            f"    fix: cite the exact DOL range, e.g. "
            f"\".init 0x80005544-0x80005600\" (DECISIONS row 167)")
    return Region(m.group(1), int(m.group(2), 16), int(m.group(3), 16))


def auto_regions(root: Path, version: str | None = None) -> tuple[Region, ...]:
    """dtk's autogenerated fragments from the target's config.json.

    dtk emits three name forms: auto_<idx>_<vma>_<sec>, plus
    auto_fn_<vma>_<sec> / auto_dtor_<vma>_<sec> (DECISIONS row 70: auto
    fragments double-emit; objdiff compares objects only and misses link
    packing). The section suffix decides code vs data.
    """
    path = Path(root) / target.resolve(version).config_json
    if not path.exists():
        return ()
    units = json.loads(path.open(encoding="utf-8", newline="").read()).get("units", [])
    out = []
    for u in units:
        if not u.get("autogenerated"):
            continue
        m = _AUTO_NAME.match(u["name"])
        if not m:
            continue
        start, sec = int(m.group(2), 16), m.group(3)
        size = u["code_size"] if sec == "text" else u["data_size"]
        if size:
            out.append(Region(f".{sec}", start, start + size))
    return tuple(out)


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


_YML_KEY = re.compile(r"^([A-Za-z_][\w-]*):(?:[ \t]+(\S.*))?$")
_YML_ITEM = re.compile(r"^  - (\S.*)$")


def _unquote(value: str) -> str:
    if len(value) >= 2 and value[0] == value[-1] and value[0] in "'\"":
        return value[1:-1]
    return value


def parse_config_yml_text(text: str,
                          origin: str = target.DEFAULT.config_yml.as_posix()) -> dict:
    """The dtk config subset this file uses: top-level ``key: value`` rows,
    one list key whose items are ``  - value``, and ``#`` comments.

    dtk's full YAML is not reimplemented; a construct outside this subset is
    refused by name so a hand edit cannot pass configure and fail later in
    dtk (F21(f): config.yml was never read at edit time). Duplicate keys,
    tab indentation, an item with no open list, an unexpected indent, and a
    junk row are the mistakes this grammar makes impossible to miss."""
    out: dict = {}
    open_list: str | None = None
    for i, raw in enumerate(text.splitlines(), start=1):
        if not raw.strip() or raw.lstrip().startswith("#"):
            continue
        if raw.startswith("\t"):
            raise ConfigError(
                f"{origin}:{i}: tab indentation\n    fix: use two spaces "
                f"(dtk reads YAML; a tab is not a YAML indent)")
        m = _YML_ITEM.match(raw)
        if m:
            if open_list is None:
                raise ConfigError(
                    f"{origin}:{i}: list item with no open list\n"
                    f"    fix: put it under a '<key>:' row at column zero")
            out[open_list].append(_unquote(m.group(1)))
            continue
        if raw[0] in " \t":
            raise ConfigError(
                f"{origin}:{i}: unexpected indentation\n    fix: this file "
                f"uses top-level rows and two-space list items only")
        m = _YML_KEY.match(raw)
        if not m:
            raise ConfigError(
                f"{origin}:{i}: not a 'key: value' row\n    fix: restore "
                f"the dtk config row (config.example.yml documents them)")
        key, value = m.group(1), (m.group(2) or "").strip()
        if key in out:
            raise ConfigError(
                f"{origin}:{i}: duplicate key {key!r}\n    fix: one row per "
                f"key; dtk keeps one and the other silently loses")
        if value:
            out[key] = _unquote(value)
            open_list = None
        else:
            out[key] = []
            open_list = key
    return out


def read_config_yml(root: Path, version: str | None = None) -> dict:
    path = Path(root) / target.resolve(version).config_yml
    if not path.exists():
        raise ConfigError(
            f"{path.as_posix()}: missing\n    fix: dtk reads it to split the DOL; "
            f"restore the file")
    return parse_config_yml_text(
        path.open(encoding="utf-8", newline="").read(), path.as_posix())


# config/GFEE01/build.sha1 is dtk's checkfile, the seal: one line,
# "<sha1>  <path>". Only tools/fe9/seal.py writes it, and only after a fresh
# dol_check --relink PASS, so this grammar is the pin's whole boundary and
# it gets one owner here. The Sha1 brand is hex-case permissive, so the
# lowercase rule lives in this parser (dtk shasum prints lowercase).
CHECKFILE_PATH = target.DEFAULT.checkfile.as_posix()
CHECKFILE_TARGET = target.DEFAULT.checkfile_target
_CHECKFILE_SHA = re.compile(r"[0-9a-f]{40}")
_CHECKFILE_HEX = re.compile(r"[0-9A-Fa-f]{40}")
_CHECKFILE_LINE = re.compile(r"^(\S+)([ \t]+)(\S+)$")


class CheckfileError(ConfigError):
    """The checkfile (config/GFEE01/build.sha1) is outside its grammar."""


@dataclass(frozen=True)
class Checkfile:
    sha: Sha1
    path: str
    version: str = target.DEFAULT_VERSION

    def __post_init__(self) -> None:
        t = target.resolve(self.version)
        if t.version != self.version:
            object.__setattr__(self, "version", t.version)
        if not _CHECKFILE_SHA.fullmatch(self.sha):
            raise CheckfileError(
                f"checkfile sha {self.sha!r} is not 40 lowercase hex "
                f"characters\n    fix: only python3 -m tools.fe9.seal"
                f"{t.version_args} writes {t.checkfile.as_posix()}")
        if self.path != t.checkfile_target:
            raise CheckfileError(
                f"checkfile path {self.path!r} is not {t.checkfile_target!r}"
                f"\n    fix: the seal attests the built DOL and nothing "
                f"else")


def parse_checkfile_text(text: str,
                         origin: str | None = None,
                         *,
                         version: str | None = None) -> Checkfile:
    """The one checkfile grammar: one non-comment line, a lowercase SHA-1,
    exactly two spaces, then build/<version>/main.dol. Every refusal names
    the mistake it found. A hand-written pin is the failure class (DECISIONS
    row 84): a reader that compares junk turns the seal green or red on the
    wrong fact, so grammar violations raise here and never reach a compare.
    """
    t = target.resolve(version)
    if origin is None:
        origin = t.checkfile.as_posix()
    claim = None
    for i, raw in enumerate(text.splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if claim is not None:
            raise CheckfileError(
                f"{origin}:{i}: second checkfile line (the first is at "
                f"line {claim[0]})\n    fix: the checkfile carries one "
                f"line; only python3 -m tools.fe9.seal{t.version_args} "
                f"writes it")
        claim = (i, line)
    if claim is None:
        raise CheckfileError(
            f"{origin}: no checkfile line\n    fix: restore the seal; only "
            f"python3 -m tools.fe9.seal{t.version_args} writes "
            f"{t.checkfile.as_posix()}, after a fresh "
            f"dol_check.py --relink{t.version_args} PASS")
    i, line = claim
    m = _CHECKFILE_LINE.match(line)
    if not m:
        raise CheckfileError(
            f"{origin}:{i}: {line!r} is not '<sha1>  <path>'\n    fix: "
            f"restore the seal (python3 -m tools.fe9.seal{t.version_args})")
    sha, sep, path = m.groups()
    if sep != "  ":
        raise CheckfileError(
            f"{origin}:{i}: fields separated by {sep!r}, not exactly two "
            f"spaces\n    fix: dtk's checkfile format is '<sha1>  <path>'")
    if _CHECKFILE_HEX.fullmatch(sha) and sha != sha.lower():
        raise CheckfileError(
            f"{origin}:{i}: sha1 {sha!r} is not lowercase\n    fix: dtk "
            f"shasum prints lowercase; restore the seal "
            f"(python3 -m tools.fe9.seal{t.version_args})")
    if not _CHECKFILE_SHA.fullmatch(sha):
        raise CheckfileError(
            f"{origin}:{i}: sha1 {sha!r} is not 40 lowercase hex "
            f"characters\n    fix: restore the seal "
            f"(python3 -m tools.fe9.seal{t.version_args})")
    if path != t.checkfile_target:
        raise CheckfileError(
            f"{origin}:{i}: path {path!r} is not {t.checkfile_target!r}\n"
            f"    fix: the seal attests the built DOL, the only artifact a "
            f"relink can produce")
    return Checkfile(Sha1(sha), path, t.version)


def read_checkfile(root: Path, version: str | None = None) -> Checkfile | None:
    """The sealed pin, or None when the file is absent. A malformed file
    raises CheckfileError; callers decide whether that degrades (the model
    reads it as an unknown seal) or refuses (the seal writer repairs it)."""
    t = target.resolve(version)
    path = Path(root) / t.checkfile
    if not path.exists():
        return None
    return parse_checkfile_text(
        path.open(encoding="utf-8", newline="").read(),
        path.as_posix(), version=t.version)


def read_splits(path: Path) -> dict[str, tuple[Region, ...]]:
    path = Path(path)
    return parse_splits_text(path.open(encoding="utf-8", newline="").read(), str(path))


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
