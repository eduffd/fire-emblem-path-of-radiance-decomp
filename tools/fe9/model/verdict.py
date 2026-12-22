"""The verdict owner: whether a unit's bytes are proven identical.

Two facts, one owner each. ``Seal`` is DOL-level: the built
``build/GFEE01/main.dol`` against the sealed SHA-1 in
``config/GFEE01/build.sha1``. ``UnitVerdict`` reads that seal per claim. A
registered unit is relink-proven when the seal matches, not-proven when the
seal drifted or is unknown, and a claim outside the registration is
by design. objdiff's percent never decides a verdict: 78 registered units
measure sub-100 and are still relink-proven (DECISIONS row 185).
"""
import hashlib
from dataclasses import dataclass
from enum import Enum
from pathlib import Path

from tools.fe9 import target
from tools.fe9.model.claim import Claim, Disposition
from tools.fe9.model.ids import Sha1
from tools.fe9.model.parse import (
    CHECKFILE_PATH,
    CheckfileError,
    read_checkfile,
)

DOL_PATH = "build/GFEE01/main.dol"
SEAL_PATH = CHECKFILE_PATH  # parse.py owns the path; render.py uses this name


class SealState(Enum):
    MATCH = "match"
    DRIFTED = "drifted"
    UNKNOWN = "unknown"


@dataclass(frozen=True)
class Seal:
    state: SealState
    build_sha1: Sha1 | None = None
    dol_sha1: Sha1 | None = None

    def __post_init__(self) -> None:
        both = self.build_sha1 is not None and self.dol_sha1 is not None
        if self.state is SealState.UNKNOWN:
            if both:
                raise ValueError("unknown seal has both sha1s; "
                                 "it is match or drifted")
            return
        if not both:
            raise ValueError(f"{self.state.value} seal needs both sha1s")
        same = self.build_sha1 == self.dol_sha1
        if same != (self.state is SealState.MATCH):
            raise ValueError(
                f"seal state {self.state.value} contradicts its sha1s")


class UnitVerdict(Enum):
    RELINK_PROVEN = "relink-proven"
    NOT_PROVEN = "not-proven"
    BY_DESIGN = "by-design"


def seal_of(root: Path, version: str | None = None) -> Seal:
    """Read the target's built DOL and the sealed SHA-1. Absent files are
    UNKNOWN, and so is a checkfile outside its grammar: a pin nobody sealed
    attests nothing, and the surfaces that print the seal must degrade, not
    crash on a hand-written value the Sha1 brand happens to accept."""
    t = target.resolve(version)
    dol_path = Path(root) / t.build_dol
    dol_sha = (Sha1(hashlib.sha1(dol_path.read_bytes()).hexdigest())
               if dol_path.exists() else None)
    try:
        claim = read_checkfile(root, version=t.version)
    except CheckfileError:
        claim = None
    build_sha = claim.sha if claim is not None else None
    if dol_sha is None or build_sha is None:
        return Seal(SealState.UNKNOWN, build_sha, dol_sha)
    state = SealState.MATCH if dol_sha == build_sha else SealState.DRIFTED
    return Seal(state, build_sha, dol_sha)


def verdict_of(claim: Claim, seal: Seal) -> UnitVerdict:
    if claim.disposition is not Disposition.REGISTERED:
        return UnitVerdict.BY_DESIGN
    if seal.state is SealState.MATCH:
        return UnitVerdict.RELINK_PROVEN
    return UnitVerdict.NOT_PROVEN
