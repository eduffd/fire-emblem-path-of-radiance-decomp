"""The claim owner: what a unit is to the build.

A claim is read from configure.py (registration), splits.txt (regions), and
units.toml (parked/dead/unclaimable annotations). The disposition names the
claim's standing. It says nothing about objdiff's numbers (``measure``) or
about byte truth (``verdict``), so the three axes cannot be read as one.

REGISTERED means an ``Object(Matching, ...)`` line builds the unit.
PARKED and AUTO are split claims with no registration: PARKED carries a
units.toml reason, AUTO does not and is the backlog. DEAD and UNCLAIMABLE
resolve to nothing by design (DECISIONS rows 113/167).
"""
from dataclasses import dataclass
from enum import Enum

from tools.fe9.model.ids import CODE_SECTIONS, Region


class Disposition(Enum):
    REGISTERED = "registered"
    PARKED = "parked"
    AUTO = "auto"
    DEAD = "dead"
    UNCLAIMABLE = "unclaimable"


@dataclass(frozen=True)
class Claim:
    disposition: Disposition
    regions: tuple[Region, ...] = ()
    note: str = ""
    evidence: str = ""
    # The raw units.toml status, kept even when the disposition absorbs it
    # (a REGISTERED claim whose annotation says "parked" is the C-frontier
    # trap: the build builds it, units.toml forbids the .s -> .c flip).
    toml_status: str = ""

    def __post_init__(self) -> None:
        regions = tuple(self.regions)
        for r in regions:
            if not isinstance(r, Region):
                raise TypeError(f"claim region is {type(r).__name__}, "
                                f"not Region")
        if self.disposition is Disposition.DEAD and regions:
            raise ValueError("a dead unit claims no regions")
        if self.disposition is Disposition.UNCLAIMABLE \
                and len(regions) != 1:
            raise ValueError(
                f"an unclaimable range is exactly one region, got "
                f"{len(regions)}")
        if self.disposition in (Disposition.REGISTERED, Disposition.PARKED,
                                Disposition.AUTO) and not regions:
            raise ValueError(
                f"a {self.disposition.value} unit needs a claim region")
        object.__setattr__(self, "regions", regions)

    @property
    def code_bytes(self) -> int:
        return sum(r.size for r in self.regions
                   if r.section in CODE_SECTIONS)
