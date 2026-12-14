"""The one owner of park state's join.

Park state has two renderings that must agree. A governed DECISIONS row is
the audit record; a units.toml annotation is the operational spine that
status and next read. Lesson 24 is the reason the second one exists: a
DECISIONS guard row does not keep a key out of the AUTO backlog, only the
parked entry does, so a park with no entry re-advertises the key.

Parking is governed (``cite --park`` writes both renderings or neither).
Every exit is ungoverned, and the writers that exist -- cite's append mode,
the merge hooks, hand edits -- can write one rendering alone. Row 1619 is
the incident: commit 9ab03d1e wrote the row as ``park monster_80134E48``
and the annotation as ``["game/monster_80134E48.s"]``, two spellings of one
unit at birth; merge 6226088f dropped the annotation against its first
parent while the row survived, because no merge hook writes DECISIONS.
Commit 77e46e61 dropped a units.toml park with no governed path at all.

So the invariant is not a presence key. Three directions run here over one
typed resolver: a governed park row whose annotation is gone, an annotation
whose row is gone, and an ``unpark`` row whose annotation is still standing
-- the last one written by cite's append mode alone, which leaves the spine
advertising a key the audit record says is free. Neither may redden a state
that is legitimate. Legitimacy is per-state and
carried by governed ``mark <kind> <key>`` rows (cite is their one writer),
never by a frozen list of keys: a frozen list under-covers by one and rots
as the tree changes.

Pure and read-only. No tree writes and no command-line entry point: the
operator surface is the claim-lifecycle checker's join layer, not a second
command, so this module has no script tail for the invocation lane to
collect.
"""
import ast
import re
from collections.abc import Iterable, Mapping
from dataclasses import dataclass
from pathlib import Path
from types import SimpleNamespace

from tools.fe9.model.ids import report_stem

# The governed marker kinds and the mismatch directions. Both are closed
# tables, not prose: parse_rows matches the row forms against MARK_KINDS and
# Mismatch refuses a direction outside DIRECTIONS.
MARK_KINDS = ("coexistence", "dangling", "fleet-evidence", "prose-era")
# Five, not four. The first four pair a rendering against the other; the
# fifth is inside the audit record: an ``unpark`` row whose key still
# carries a park annotation. cite's append mode writes that row alone, so
# the spine says parked while the record says exited and both
# renderings are present -- which is why no pairing check saw it.
DIRECTIONS = ("row-without-entry", "entry-without-row", "registered-trap",
              "prose-park-of-AUTO", "unpark-with-entry")

# The enforcement switch, one owner for both surfaces that read it: the
# claim-lifecycle join layer and the merge hook. False reports and refuses
# nothing, so a tree can be migrated before enforcement lands; True fails on
# any mismatch. It is True because the migration landed: 83 governed rows
# brought the live tree to 0 mismatches. The checker's JOIN_MUTATIONS is
# what makes the green meaningful -- a join that cannot go red is not
# verification, and each direction has a case that proves it can.
JOIN_ENFORCED = True

# What counts as a park on the annotation side. "dead" is not: a dead unit
# resolves to nothing by design (check.py:580-585) and owns no backlog slot.
_PARK_STATUSES = ("parked", "partial")


# A governed row. Trailing prose after the name is legal and ignored (the
# resolver takes the first whitespace token); a leading bare date is legal
# because the log carries dates as their own column on 137 rows.
_PARK_FORM = re.compile(
    r"^(?:[0-9]{4}-[0-9]{2}-[0-9]{2}\s+)?(park|unpark)\s+(\S+)(?:\s.*)?$")
_MARK_FORM = re.compile(r"^mark\s+(\S+)\s+(\S+)$")
# A fn- hex on a row's name: the fallback join key when the name is a bare
# symbol rather than a path.
_FN_HEX = re.compile(r"fn_([0-9A-Fa-f]{8})")
# A prose park: the park verb beside a unit path, in either word order. The
# loose form (any row mentioning "parked") matched 711 rows on the live tree,
# the noise-hits failure mode the citation lane documents, so the verb is
# still required -- but the form around it has to survive how the log is
# actually written. One pattern matched 15 rows and missed the shape-(a)
# population it exists for: its extension class was (?:s|c) so a .cpp key was
# invisible, its verb list omitted "parking", and it required the unit token
# immediately after the verb, so "Parked DolphinSDK/...", "game/foo.s PARKED"
# and a parenthesised park all slid past (finding 3, v1 hole 4). Case, word
# order and the separator between verb and name are all free here; the verb
# and the extension are what keep it out of the noise.
_PROSE_PARK = (
    # verb then name: "PARKED game/foo.s", "parked EXI.c", "(parked foo.c)"
    re.compile(r"(?:^|[\s0-9([])"
               r"(?:parked|parking|parks|park)\b"
               r"[\s([]*(?:the\s+|a\s+|an\s+)?"
               r"([\w./+-]+\.(?:s|c|cpp))\b", re.I),
    # name then verb: "game/foo.s PARKED (200B)", "dt_sdata.s parked"
    re.compile(r"([\w./+-]+\.(?:s|c|cpp))\b[\s([]*"
               r"(?:is\s+|was\s+|gets\s+|stays\s+|remains\s+|still\s+)?"
               r"(?:parked|parking|parks|park)\b", re.I),
)
_EXT = re.compile(r"\.(s|c|cpp)$")
_ROW_CITE = re.compile(r"\brows?\s+(\d+)")


# ------------------------------------------------------------- resolution

@dataclass(frozen=True)
class Exact:
    """The name is already a key."""
    key: str


@dataclass(frozen=True)
class Normalized:
    """The name is not a key; exactly one candidate is."""
    name: str
    key: str


@dataclass(frozen=True)
class Ambiguous:
    """Several candidates carry the name's hex; none of them is the key."""
    name: str
    candidates: tuple[str, ...]


@dataclass(frozen=True)
class Dangling:
    """No key carries the name, and no fn- hex resolves it."""
    name: str


Resolution = Exact | Normalized | Ambiguous | Dangling


def resolve(name: str, keys: Iterable[str]) -> Resolution:
    """A park row's unit name -> the key it parks.

    The row carries the name as written, and the log wrote it every way the
    hand knew: a full path, a bare symbol, a family name with the symbol
    appended, an extension that moved from .c to .s. Normalization is
    ordered and deterministic, so two surfaces reading one row get one key.
    ``report_stem`` keeps the full path (main/game/foo), so a short name
    never matches a registered stem: the result is always a full splits key
    or no key at all."""
    known = set(keys)
    tok = name.split()[0]
    base = _EXT.sub("", tok)
    for stem in (tok, base):
        for prefix in ("", "game/"):
            for cand in (stem, prefix + stem,
                         prefix + stem + ".s", prefix + stem + ".c",
                         prefix + stem + ".cpp"):
                if cand in known:
                    return Exact(cand) if cand == name \
                        else Normalized(name, cand)
    # A bare family name. The log wrote "EXI.c" for the key "DolphinSDK/
    # EXI.c" and "dt_sdata.s" for "DolphinSDK/THPMovieEngine/dt_sdata.s", so
    # the whole key set is the universe, not a "game/" prefix: one key whose
    # path ends with the name is that key, and several make the row name no
    # unique unit. The first version tried only "game/" and resolved every
    # bare family name Dangling, which is how the shape-(a) guard went blind
    # to the prose-era population it exists for (finding 3, v1 hole 4).
    for stem in (tok, base):
        hits = tuple(sorted(k for k in known
                            if k != stem and k.endswith("/" + stem)))
        if len(hits) == 1:
            return Normalized(name, hits[0])
        if hits:
            return Ambiguous(name, hits)
    m = _FN_HEX.search(name)
    if m:
        hexed = m.group(1).upper()
        hits = tuple(sorted(k for k in known if hexed in k.upper()))
        if len(hits) == 1:
            return Normalized(name, hits[0])
        if hits:
            return Ambiguous(name, hits)
    return Dangling(name)


def targets_of(res: Resolution) -> tuple[str, ...]:
    """The keys a resolution reaches. An ambiguous row reaches every
    candidate: it parks *a* unit whose name carries that hex, and refusing
    to credit it redds rows whose candidates are all registered."""
    if isinstance(res, Ambiguous):
        return res.candidates
    if isinstance(res, (Exact, Normalized)):
        return (res.key,)
    return ()


# --------------------------------------------------------- governed rows

@dataclass(frozen=True)
class ParkRow:
    """One governed park-state row: its line, form, name, and (for a mark)
    its kind. ``line`` is the DECISIONS row number; row N is line N."""
    line: int
    form: str
    name: str
    kind: str = ""


def parse_rows(rows: Iterable[tuple[int, str]]) -> tuple[ParkRow, ...]:
    """The governed park-state rows in a log, as (line, what-text) pairs.

    A row outside the grammar is not park state and is skipped: prose about
    parking is a record, not a rendering. An unrecognized mark kind is
    skipped too, which fails safe -- a typo'd kind legitimizes nothing, so
    the join stays red rather than going green on a misspelling."""
    out = []
    for line, what in rows:
        m = _PARK_FORM.match(what)
        if m:
            out.append(ParkRow(line, m.group(1), m.group(2)))
            continue
        m = _MARK_FORM.match(what)
        if m and m.group(1) in MARK_KINDS:
            out.append(ParkRow(line, "mark", m.group(2), m.group(1)))
    return tuple(out)


def marks(rows: Iterable[ParkRow]) -> dict[str, frozenset[str]]:
    """Marker kind -> the names it governs. One owner of the marker grammar,
    so the checker and cite cannot disagree about what a mark means."""
    out: dict[str, set[str]] = {k: set() for k in MARK_KINDS}
    for r in rows:
        if r.form == "mark":
            out[r.kind].add(r.name)
    return {k: frozenset(v) for k, v in out.items()}


def _prose_names(what: str) -> list[str]:
    """Every unit name a prose park row names, in either word order."""
    out = []
    for pattern in _PROSE_PARK:
        out.extend(m.group(1) for m in pattern.finditer(what))
    return out


def prose_parks(rows: Iterable[tuple[int, str]]) -> tuple[tuple[int, str], ...]:
    """(line, what-text) for the log rows that park a unit in prose. The
    governed grammar comes first, so a governed row is never also prose."""
    out = []
    for line, what in rows:
        if _PARK_FORM.match(what) or _MARK_FORM.match(what):
            continue
        if _prose_names(what):
            out.append((line, what))
    return tuple(out)


# ------------------------------------------------------------- the state

@dataclass(frozen=True)
class ParkState:
    """Park state's inputs, gathered once by ``snapshot``. ``keys`` is the
    resolver's universe (splits keys plus annotation keys); ``registered``
    is report stems, the form configure.py's objects carry; ``prose`` is the
    non-governed rows the shape-(a) guard reads."""
    rows: tuple[ParkRow, ...]
    annotations: Mapping[str, Mapping[str, object]]
    keys: frozenset[str]
    registered: frozenset[str]
    prose: tuple[tuple[int, str], ...] = ()

    def is_registered(self, key: str) -> bool:
        return is_registered(self.registered, key)

    def legitimate(self, marked: Mapping[str, frozenset[str]],
                   direction: str, key: str, name: str) -> bool:
        """Whether a governed marker makes this state legitimate. ``name`` is
        a row's name as written (the dangling direction is about a name, not
        a key); ``key`` is an annotation's key.

        ``coexistence`` answers the entry direction too, but only for a
        registered key. Lesson 24's harm is a key re-advertising into the
        AUTO backlog, and a registered key never does: its annotation is a
        wall record beside a unit that builds, so the coexistence mark is
        the whole answer and the entry's own evidence column already carries
        the prose history. For an unregistered key it is not, and
        prose-era/fleet-evidence must say what the state is."""
        if direction == "row-without-entry":
            return name in marked["dangling"]
        if direction == "registered-trap":
            return key in marked["coexistence"]
        if direction == "entry-without-row":
            return (key in marked["prose-era"]
                    or key in marked["fleet-evidence"]
                    or (key in marked["coexistence"]
                        and self.is_registered(key)))
        return False


def is_registered(registered: frozenset[str], key: str) -> bool:
    """Whether ``key`` names a unit configure.py registers. One owner, so
    the join and cite's park/mark guards compare the same way.

    Boundary (documented, not fixed): the comparison is on the report stem,
    which carries no extension, so a bare-AUTO key whose stem a sibling
    registers through another extension reads as registered and direction 4
    skips it. configure.py's own two live cases are .c-registered and .s-
    registered pairs under one stem (parse.py:531-547), and no live key
    collides; widening the universe to (stem, extension) pairs would move
    every caller for a state that does not exist."""
    return str(report_stem(key)) in registered


def _registered_name(node: ast.AST) -> str | None:
    """The unit name an ``Object(Matching, "...")`` call registers, or None.

    A ``source=`` keyword wins over the name: tools/project.py:51-56
    defaults ``source`` to the name and lets the caller override it."""
    if not (isinstance(node, ast.Call) and isinstance(node.func, ast.Name)
            and node.func.id == "Object" and len(node.args) >= 2):
        return None
    if not (isinstance(node.args[0], ast.Name)
            and node.args[0].id == "Matching"):
        return None
    if not isinstance(node.args[1], ast.Constant) \
            or not isinstance(node.args[1].value, str):
        return None
    name = node.args[1].value
    for kw in node.keywords:
        if kw.arg == "source" and isinstance(kw.value, ast.Constant) \
                and isinstance(kw.value.value, str):
            name = kw.value.value
    return name


def registered_from_configure_text(text: str) -> frozenset[str]:
    """The report stems configure.py registers, read from its text.

    The one owner of "is this unit registered" for both surfaces that ask
    it: this module's join and cite's park/mark guards. The grammar is an
    ``Object(...)`` call whose first argument is ``Matching``
    (tools/project.py:51-56), read structurally with ``ast`` so a call split
    across lines counts. The first version of this function was a regex
    assuming one line, ``Object\\(Matching,\\s*"([^"]+)"``, and it missed
    configure.py:3152-3156, where ``Object(`` stands alone on its line: it
    reported 2998 stems where the model reports 2999. cite then refused the
    coexistence mark the join demanded for
    Runtime.PPCEABI.H/CPlusLibPPC.cpp, reddening a state no governance could
    clear (finding 2, v1 hole 3).

    The stems go through the model's own ``registered_sources``, so there is
    one derivation of "registered" rather than two that can drift.
    ``registered`` stays injectable because cite reads a fixture root, where
    importing configure would build the real tree's config and attest
    registrations the fixture never declared."""
    from tools.fe9.model import parse

    objects = [SimpleNamespace(name=name, options={"source": name})
               for name in (_registered_name(n)
                            for n in ast.walk(ast.parse(text)))
               if name is not None]
    config = SimpleNamespace(libs=[{"objects": objects}])
    return frozenset(parse.registered_sources(config))


def snapshot(root: Path, registered: Iterable[str] | None = None) -> ParkState:
    """Read park state's inputs from the tree. Read-only: this function
    writes nothing, and no caller may write through it. ``registered`` is
    injectable so a caller holding the set already (cite, on a fixture root)
    does not derive it twice; the default reads the root's own configure.py
    through the same owner cite uses."""
    from tools.fe9 import decisions
    from tools.fe9.model import parse

    root = Path(root)
    log = [(r.line, decisions.what_column(r)) for r in decisions.load(root)]
    ann = parse.load_annotations(root)
    splits = frozenset(parse.read_splits(root / "config/GFEE01/splits.txt"))
    if registered is None:
        registered = registered_from_configure_text(
            (root / "configure.py").open(encoding="utf-8", newline="").read())
    return ParkState(parse_rows(log), ann, splits | frozenset(ann),
                     frozenset(registered), prose_parks(log))


# ----------------------------------------------------------- mismatches

@dataclass(frozen=True)
class Mismatch:
    """One disagreement between the two renderings, named by direction.

    ``direction`` is one of DIRECTIONS and the constructor refuses any other,
    so a misspelled direction cannot travel to a surface that counts them;
    ``key`` is the unit the mismatch is about (a row's name as written when
    it resolves to no key); ``row`` and ``entry`` are the renderings that
    exist, None for the one that does not; ``reason`` is the measured fact
    and ``fix`` the governed command."""
    direction: str
    key: str
    row: int | None
    entry: str | None
    reason: str
    fix: str

    def __post_init__(self) -> None:
        if self.direction not in DIRECTIONS:
            raise ValueError(
                f"mismatch direction {self.direction!r} is not one of "
                f"{', '.join(DIRECTIONS)}")


def _covers(state: ParkState) -> dict[str, list[tuple[int, str]]]:
    """key -> [(line, form)] for every park/unpark event that reaches it. A
    later ``unpark`` for the same key supersedes an earlier ``park``: that
    ordering is what makes the governed exit close the row direction instead
    of opening it forever."""
    out: dict[str, list[tuple[int, str]]] = {}
    for r in state.rows:
        if r.form == "mark":
            continue
        for key in targets_of(resolve(r.name, state.keys)):
            out.setdefault(key, []).append((r.line, r.form))
    return out


def is_parked(annotations: Mapping[str, Mapping[str, object]],
              key: str) -> bool:
    """Whether ``key`` carries a park annotation -- the rendering status and
    next read as parked. Public because cite's exit gate asks the same
    question, and a second spelling of "is this parked" is how the two
    renderings drifted apart in the first place."""
    return str((annotations.get(key) or {}).get("status")) in _PARK_STATUSES


def prior_park(root: Path, unit: str) -> str:
    """The prior park state ``unit``'s exit may close: ``"entry"``, ``"row"``,
    or ``""`` when nothing recorded a park.

    An exit records that a park ended, so the tree must already carry one.
    Without this gate ``cite --unpark`` on a key that was never parked
    appends ``unpark <unit>`` and fabricates an exit the log never recorded
    (finding 4)."""
    state = snapshot(root)
    if is_parked(state.annotations, unit):
        return "entry"
    if any(unit in targets_of(resolve(r.name, state.keys))
           for r in state.rows if r.form == "park"):
        return "row"
    return ""


def _exit_landed(covers: Mapping[str, list[tuple[int, str]]],
                 annotations: Mapping[str, Mapping[str, object]],
                 key: str, after: int = 0) -> bool:
    """Whether the governed exit for ``key`` landed: an ``unpark`` row after
    ``after`` AND the annotation gone.

    The row alone is not the exit. cite's append mode -- the same function
    ``--what`` calls -- writes an ``unpark <unit>`` row and nothing else, so
    a row beside a surviving annotation leaves the spine advertising a key
    the record says is free. Treating the row's presence as proof was v1
    hole 1 (finding 1); direction ``unpark-with-entry`` names that state, and
    this predicate refuses to credit it."""
    if is_parked(annotations, key):
        return False
    return any(form == "unpark" and line > after
               for line, form in covers.get(key, ()))


def reconcile(state: ParkState) -> list[Mismatch]:
    """Every disagreement between the log and the annotations, in both
    directions. Deterministic order: rows by line, then annotations by key.

    A state carrying a governed marker is legitimate and is not a mismatch.
    Each marker says what is true of that state and nothing more:
    ``coexistence`` is a registered unit that also carries an annotation,
    ``fleet-evidence`` is an entry whose evidence is a fleet run with no row
    to cite (writing one would be a false record), ``prose-era`` is an entry
    whose park history predates the governed form, ``dangling`` is a row
    whose name is not a key. None of them fabricates a citation."""
    marked = marks(state.rows)
    covers = _covers(state)
    out: list[Mismatch] = []

    # Direction 1: a governed park row with no annotation. Two shapes -- the
    # row's name resolves to nothing, and the row resolves to a key whose
    # entry is gone (row 1619's mechanism, and lesson 24's re-advertisement).
    for r in sorted((r for r in state.rows if r.form == "park"),
                    key=lambda r: r.line):
        res = resolve(r.name, state.keys)
        targets = targets_of(res)
        if isinstance(res, Ambiguous):
            # A row that names no unique unit is a record about a name, so
            # the marker that legitimizes it is keyed on the name as written.
            # Crediting it takes attribution: targets_of documents that an
            # ambiguous row reaches *every* candidate, so crediting it through
            # any annotated candidate would leave an unannotated sibling
            # re-advertising with the join green -- the contradiction finding
            # 6 names, and the standard the design already applies elsewhere
            # ("naming no unique unit"). The row is credited only by a
            # candidate whose own evidence cites it.
            credited = [k for k in targets
                        if _cites_row(state.annotations.get(k), r.line)]
            if credited or state.legitimate(
                    marked, "row-without-entry", r.name, r.name):
                continue
            out.append(Mismatch(
                "row-without-entry", r.name, r.line, None,
                f"row {r.line} parks {r.name!r}, whose hex matches "
                f"{len(targets)} keys ({', '.join(targets)}); no candidate's "
                f"evidence cites row {r.line}, so the row names no unique "
                f"unit",
                f"python3 -m tools.fe9.porcelain.cite --mark dangling "
                f"--key {r.name} --reason <why the row names no unit>"))
            continue
        exited = any(_exit_landed(covers, state.annotations, key, r.line)
                     for key in targets)
        if any(key in state.annotations for key in targets) or exited:
            continue
        # A row that resolves to one key whose entry is gone has no legitimate
        # state: the entry is missing and only the exit or the park closes it.
        if not targets:
            if state.legitimate(marked, "row-without-entry", r.name, r.name):
                continue
            out.append(Mismatch(
                "row-without-entry", r.name, r.line, None,
                f"row {r.line} parks {r.name!r}, which is no longer a "
                f"splits or annotation key",
                f"python3 -m tools.fe9.porcelain.cite --mark dangling "
                f"--key {r.name} --reason <why the row names no unit>"))
            continue
        spelled = ", ".join(targets)
        out.append(Mismatch(
            "row-without-entry", r.name, r.line, None,
            f"row {r.line} parks {r.name!r}, which resolves to {spelled}, "
            f"and none of them carries a units.toml entry",
            f"python3 -m tools.fe9.porcelain.cite --unpark {spelled} "
            f"--reason <why the park ended> to record the exit, or --park "
            f"{spelled} --reason <the wall> to write the missing entry"))

    # Directions 2 and 3: an annotation with no governed park row, and an
    # annotation on a unit configure.py still registers.
    for key in sorted(state.annotations):
        entry = state.annotations[key]
        if entry.get("status") not in _PARK_STATUSES:
            continue
        events = covers.get(key, ())
        park_lines = [line for line, form in events if form == "park"]
        unpark_lines = [line for line, form in events if form == "unpark"]
        exited = bool(unpark_lines) and (
            not park_lines or max(unpark_lines) > max(park_lines))
        # Both directions run on every parked entry. A marker clears the
        # direction it speaks for and no other: an entry-direction marker
        # must not carry the trap check past it, or a fleet-evidence-marked
        # registered trap would read green while its registration stands
        # unmarked.
        if not park_lines and not exited:
            if not state.legitimate(marked, "entry-without-row", key, key):
                cited = _cited_rows(entry)
                out.append(Mismatch(
                    "entry-without-row", key, None, key,
                    f"units.toml [{key}] carries status="
                    f"{entry.get('status')!r} and no governed park row"
                    + (f"; its evidence cites row {cited}" if cited
                       else "; its evidence cites no row at all"),
                    f"python3 -m tools.fe9.porcelain.cite --mark prose-era "
                    f"--key {key} --reason <where the park history lives>, "
                    f"or --mark fleet-evidence --key {key} when the evidence "
                    f"is a fleet run with no row to cite, or --unpark {key} "
                    f"--reason <why the park ended>"))
        if not state.is_registered(key):
            continue
        if state.legitimate(marked, "registered-trap", key, key):
            continue
        out.append(Mismatch(
            "registered-trap", key,
            max(park_lines) if park_lines else None, key,
            f"units.toml [{key}] carries status="
            f"{entry.get('status')!r} while configure.py registers it: the "
            f"entry reads as parked on a unit that builds",
            f"python3 -m tools.fe9.porcelain.cite --mark coexistence --key {key} "
            f"--reason <why the annotation stands on a registered unit>, "
            f"or --unpark {key} --reason <why the park ended>"))

    # Direction 4: a prose park of an AUTO key with no entry. Lesson 24's
    # shape -- the row records the park, the backlog keeps advertising the
    # key, and no layer saw it. Zero live on the migrated tree; the guard
    # exists because the shape was repaired by hand once and nothing stops
    # it coming back. A registered key is not in the backlog, so a prose
    # park of one is a wall record and stays out of this direction.
    for line, what in state.prose:
        for key in sorted(k for k in _prose_targets(what, state.keys)
                          if k not in state.annotations
                          and not state.is_registered(k)):
            out.append(Mismatch(
                "prose-park-of-AUTO", key, line, None,
                f"row {line} parks {key!r} in prose and the key carries no "
                f"units.toml entry, so status and next re-advertise it "
                f"(lesson 24)",
                f"python3 -m tools.fe9.porcelain.cite --park {key} "
                f"--reason <the wall the row names>"))

    # Direction 5: a governed exit whose annotation is still standing. The
    # disagreement is inside the audit record rather than between the two
    # renderings: the row says the park ended and units.toml still
    # advertises the key. cite's append mode writes the row alone, and every
    # pairing check passes because both renderings exist. This is v1 hole 1
    # (finding 1), and the reason it needs its own direction is that the
    # entry-direction shortcut reads an ``unpark`` row as proof the park
    # ended.
    for r in sorted((r for r in state.rows if r.form == "unpark"),
                    key=lambda r: r.line):
        standing = [k for k in targets_of(resolve(r.name, state.keys))
                    if is_parked(state.annotations, k)]
        if not standing:
            continue
        # A later governed park row re-establishes the annotation the exit
        # ended (park -> unpark-repair -> park is legitimate audit history),
        # so the standing entry is explained by the later row, not by this
        # one. Without the later-row check the guard fires on every
        # repair-and-repark trail and names a destroy-the-state fix.
        rkeys = set(targets_of(resolve(r.name, state.keys)))
        reparked = any(rr.form == "park" and rr.line > r.line
                       and rkeys & set(targets_of(resolve(rr.name, state.keys)))
                       for rr in state.rows)
        if reparked:
            continue
        spelled = ", ".join(standing)
        out.append(Mismatch(
            "unpark-with-entry", r.name, r.line, spelled,
            f"row {r.line} records the exit of {r.name!r}, but "
            f"{spelled} still carries a park status: the audit record says "
            f"the park ended while the spine re-advertises the key",
            f"python3 -m tools.fe9.porcelain.cite --unpark {spelled} "
            f"--reason <what ended the park> to remove the annotation the "
            f"exit already recorded"))
    return out


@dataclass(frozen=True)
class Proposal:
    """One governed write that reconciles the tree, with the reason it
    carries and the park state it resolves.

    The codemod proposes and cite applies: nothing is hand-rewritten and no
    row identity is edited (row N is line N, appends go through cite). Every
    reason is derived from the tree, never invented -- a marker naming a fact
    the tree does not carry is the false record this redesign exists to
    remove. Idempotent: once applied, ``propose`` returns nothing, because
    the state it describes no longer disagrees with itself."""
    argv: tuple[str, ...]
    state: str

    def command(self) -> str:
        return " ".join(["python3 -m tools.fe9.porcelain.cite", *self.argv])


def propose(state: ParkState) -> tuple[Proposal, ...]:
    """The governed writes that clear every mismatch, one per state.

    Read-only. A key that fires two directions gets the writes both of them
    need: a registered trap with an entry that cites no row needs
    ``coexistence`` (the registration stands) and ``fleet-evidence`` (there
    is no row to cite, and the evidence column reads like a citation)."""
    out: list[Proposal] = []
    seen: set[tuple[str, str]] = set()

    def add(kind: str, name: str, why: str, what: str) -> None:
        """One governed write, in the argv cite's parser accepts. The printed
        command is the command that runs: a proposal whose argv the CLI
        refuses is a proposal nobody can apply."""
        tag = (kind, name)
        if tag in seen:
            return
        seen.add(tag)
        argv = (("--mark", kind, "--key", name) if kind in MARK_KINDS
                else (f"--{kind}", name))
        out.append(Proposal((*argv, "--reason", why), what))

    for m in reconcile(state):
        if m.direction == "row-without-entry":
            targets = targets_of(resolve(m.key, state.keys))
            if not targets:
                add("dangling", m.key,
                    f"row {m.row} parks {m.key!r}, which is no longer a "
                    f"splits or annotation key; the row stands as the "
                    f"historical record", "dangling row")
            elif len(targets) > 1:
                # the row's hex matches several keys, so it names no unique
                # unit; guessing one would be a false record
                add("dangling", m.key,
                    f"row {m.row} parks {m.key!r}, whose hex matches "
                    f"{len(targets)} keys ({', '.join(targets)}); the row "
                    f"names no unique unit and the row stands as the "
                    f"historical record", "ambiguous row")
            elif state.is_registered(targets[0]):
                add("unpark", targets[0],
                    f"row {m.row} parks {targets[0]!r}; the units.toml entry "
                    f"is absent and configure.py registers the unit, so the "
                    f"exit records that the park rendering is gone",
                    "park row with no entry, registered")
            else:
                add("park", targets[0],
                    f"row {m.row} parks {targets[0]!r} and the key carries "
                    f"no units.toml entry, so status and next re-advertise "
                    f"it (lesson 24)", "park row with no entry")
            continue
        if m.direction == "prose-park-of-AUTO":
            add("park", m.key,
                f"row {m.row} parks {m.key!r} in prose and the key carries "
                f"no units.toml entry, so the backlog keeps advertising it "
                f"(lesson 24)", "prose park of an AUTO key")
            continue
        if m.direction == "unpark-with-entry":
            # the exit's second rendering: the row already recorded the exit,
            # so the write that clears it removes the annotation the row says
            # is gone
            for key in [k for k in targets_of(resolve(m.key, state.keys))
                        if is_parked(state.annotations, k)]:
                add("unpark", key,
                    f"row {m.row} recorded the exit of {key!r} and the "
                    f"units.toml entry is still standing, so the exit "
                    f"completes what the row already recorded",
                    "unwritten exit")
            continue
        entry = state.annotations.get(m.key) or {}
        cited = _cited_rows(entry)
        if m.direction == "registered-trap":
            # The reason names the two tree facts the mark attests and says
            # nothing about the evidence's citation. Row 612 is what forced
            # the wording: game/btlanm_80054394.s's evidence cites "row 612,
            # 654", and row 612 is about game/fn_80034864.c -- it never
            # mentions 80054394. Row 654 corroborates the link and the
            # citation lane anchors 612 on generic tokens, so the citation is
            # not rotten, but "is the wall record" asserted a grounding the
            # tree does not carry (finding 9). A reason that repeats the
            # evidence's own claim cannot be checked against anything.
            add("coexistence", m.key,
                f"the entry carries status={entry.get('status')!r} and "
                f"configure.py registers {m.key!r}, so the annotation stands "
                f"beside a unit that builds; the mark attests those two tree "
                f"facts and nothing about the evidence's citation",
                "registered trap")
            if mark_refusal(state, "fleet-evidence", m.key) is None:
                add("fleet-evidence", m.key,
                    f"the entry's evidence is {str(entry.get('evidence', ''))[:120]}; "
                    f"it names a fleet run and no row, and citing a row would "
                    f"be a false record", "fleet evidence")
            continue
        # entry-without-row. A registered key's coexistence mark already
        # answers this direction (lesson 24's harm is a key re-advertising
        # into the AUTO backlog, and a registered key never does), so the
        # only extra write is the one the registered-trap branch could not
        # make: an entry whose evidence cites no row.
        if state.is_registered(m.key):
            continue
        # Every marker named here has to pass mark_refusal. propose emits the
        # command and cite is its only applier, so a proposal whose argv the
        # CLI refuses is a proposal nobody can run -- and for a governed-era
        # entry the prose-era reason would be a false record about a row
        # written at or after the first governed park row (finding 5).
        if mark_refusal(state, "fleet-evidence", m.key) is None:
            add("fleet-evidence", m.key,
                f"the entry's evidence is {str(entry.get('evidence', ''))[:120]}; "
                f"it names a fleet run and no row", "fleet evidence")
        elif mark_refusal(state, "prose-era", m.key) is None:
            add("prose-era", m.key,
                f"the entry's park history lives in rows {cited}, written "
                f"before the governed park form", "prose-era entry")
        else:
            # no entry marker the tree accepts, so the exit is the only write
            # left: the entry exists, which is the prior park state cite's
            # exit gate asks for
            add("unpark", m.key,
                f"the entry stands with no governed park row and its evidence "
                f"cites rows {cited}, which rules out both entry markers, so "
                f"the exit records that the park ended", "unwritable entry")
    return tuple(out)


def mark_refusal(state: ParkState, kind: str, name: str) -> str | None:
    """Why ``mark <kind> <name>`` would be a false record, or None when the
    tree says it is true.

    A marker is an audit claim, so cite refuses one the tree contradicts. A
    mark that legitimizes nothing is not a record: it is noise that turns the
    join green on a state nobody checked, which is the failure the whole
    redesign exists to remove."""
    if kind not in MARK_KINDS:
        return (f"{kind!r} is not one of {', '.join(MARK_KINDS)}")
    entry = state.annotations.get(name)
    if kind == "dangling":
        res = resolve(name, state.keys)
        if isinstance(res, (Exact, Normalized)):
            return (f"{name!r} resolves to {getattr(res, 'key', '?')}, so it "
                    f"is a key and not a dangling name")
        return None
    if entry is None:
        return (f"units.toml has no [{name}] entry, so a {kind} mark has "
                f"nothing to attest")
    if kind == "coexistence":
        if entry.get("status") not in _PARK_STATUSES:
            # A dead entry is never a park state the join tests (it resolves
            # to nothing by design and owns no backlog slot), so the mark
            # legitimizes nothing -- which is the noise this function exists
            # to refuse (finding 7).
            return (f"{name!r} carries status={entry.get('status')!r}, which "
                    f"is not a park state the join tests, so a coexistence "
                    f"mark legitimizes nothing")
        if not state.is_registered(name):
            return (f"{name!r} is not registered in configure.py, so there "
                    f"is no coexistence to mark")
        return None
    if kind == "fleet-evidence":
        if _cited_rows(entry):
            return (f"{name!r}'s evidence cites row "
                    f"{_cited_rows(entry)}, so fleet-evidence would deny a "
                    f"citation the entry carries")
        return None
    # prose-era: the park history lives in rows written before the governed
    # form existed. The threshold is measured, not declared: the first
    # governed park row in this log.
    first = min((r.line for r in state.rows if r.form == "park"), default=None)
    cited = [int(x) for x in _cited_rows(entry).split(", ") if x]
    if first is None:
        return ("the log carries no governed park row, so every entry is "
                "prose-era and the marker would say nothing")
    late = [c for c in cited if c >= first]
    if late:
        return (f"{name!r}'s evidence cites row {', '.join(map(str, late))}, "
                f"at or after the first governed park row ({first}), so its "
                f"history is not prose-era")
    return None


def merge_errors(root: Path) -> list[str]:
    """The join lane as error strings, for the merge hook.

    The merge hooks rewrite citation text in units.toml but never write
    DECISIONS, so a merge that drops an annotation leaves the row standing --
    row 1619's mechanism, which a presence-keyed invariant cannot see. The
    hook catches it at commit time; formal CI is the backstop. Nothing is
    refused while JOIN_ENFORCED is False, because the unmigrated tree
    disagrees with itself in 100 places and a hook that refuses every merge
    guards nothing."""
    if not JOIN_ENFORCED:
        return []
    return [f"{m.direction}: {m.reason}\n    fix: {m.fix}"
            for m in reconcile(snapshot(root))]


def _cites_row(entry: Mapping[str, object] | None, line: int) -> bool:
    """Whether an entry's evidence cites DECISIONS row ``line``. An absent
    entry cites nothing, so an ambiguous row is never credited by a candidate
    that has no evidence to credit it with."""
    return str(line) in _ROW_CITE.findall(
        str((entry or {}).get("evidence", "")))


def _cited_rows(entry: Mapping[str, object]) -> str:
    """The row numbers an entry's evidence cites, or "" when it cites none.
    A fleet-run evidence string names a run, not a row; citing one would be
    a false record, which is why ``fleet-evidence`` exists."""
    return ", ".join(sorted(set(_ROW_CITE.findall(
        str(entry.get("evidence", "")))), key=int))


def _prose_targets(what: str, keys: Iterable[str]) -> list[str]:
    """The keys a prose park row names, resolved the way a governed row's
    name is."""
    out = []
    for name in _prose_names(what):
        out.extend(targets_of(resolve(name, keys)))
    return out
