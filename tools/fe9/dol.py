"""The one DOL binary parser for the FE9 decomp.

Header layout, all big-endian u32 in three parallel arrays (NOT interleaved
triplets; DECISIONS row 15): textOff[7] @0x00, dataOff[11] @0x1C,
textAddr[7] @0x48, dataAddr[11] @0x64, textSize[7] @0x90, dataSize[11] @0xAC,
bssAddr @0xD8, bssSize @0xDC, entry @0xE0. Text 0 is .init, text 1..6 .text,
data rows .data0.... The layout constants live here and nowhere else.
"""
import struct
from dataclasses import dataclass
from pathlib import Path

N_TEXT = 7
N_SECTIONS = 18  # 7 text + 11 data rows in header order
HEADER_SIZE = 0xE4


def _section_name(i: int) -> str:
    if i < N_TEXT:
        return ".init" if i == 0 else ".text"
    return f".data{i - N_TEXT}"


@dataclass(frozen=True)
class Section:
    name: str
    offset: int  # file offset
    addr: int    # VMA
    size: int


@dataclass(frozen=True)
class Dol:
    sections: tuple[Section, ...]  # all 18 header rows in order, incl. empty
    bss_addr: int
    bss_size: int
    entry: int

    @classmethod
    def parse(cls, data: bytes) -> "Dol":
        if len(data) < HEADER_SIZE:
            raise ValueError(f"DOL too short for header: {len(data)}B")
        off = struct.unpack(">18I", data[0x00:0x48])
        addr = struct.unpack(">18I", data[0x48:0x90])
        size = struct.unpack(">18I", data[0x90:0xD8])
        bss_addr, bss_size, entry = struct.unpack(">3I", data[0xD8:0xE4])
        return cls(
            sections=tuple(Section(_section_name(i), off[i], addr[i], size[i])
                           for i in range(N_SECTIONS)),
            bss_addr=bss_addr, bss_size=bss_size, entry=entry)

    def vma(self, file_offset: int) -> int | None:
        for s in self.sections:
            if s.size and s.offset <= file_offset < s.offset + s.size:
                return s.addr + (file_offset - s.offset)
        return None

    @property
    def loaded_end(self) -> int:
        """File offset one past the last loaded byte."""
        return max((s.offset + s.size for s in self.sections if s.size), default=0)


def load(path: Path) -> Dol:
    return Dol.parse(Path(path).read_bytes())


def overlap_diff(build: bytes, orig: bytes,
                 ignore: frozenset[int] = frozenset()) -> list[int]:
    """Differing byte offsets within the section-covered overlap.

    The orig tail after its last section (131,904B on this DOL) sits outside
    the loaded image and is excluded by construction, not by convention.
    """
    end = min(Dol.parse(build).loaded_end, Dol.parse(orig).loaded_end,
              len(build), len(orig))
    return [i for i in range(end) if build[i] != orig[i] and i not in ignore]


def identical_through_image(build: bytes, orig: bytes,
                            ignore: frozenset[int] = frozenset()) -> bool:
    """True when no non-ignored byte differs through the same overlap
    overlap_diff walks: same coverage, same ignore, slice-speed compare
    (measured 0.24 ms over the live 2,776,284B image; warm read 0.4 ms,
    cold ~2 ms). This is the boolean the CHECK edge pays per build;
    overlap_diff stays the owner of the per-offset diff list for
    diagnostics, never the other way around."""
    end = min(Dol.parse(build).loaded_end, Dol.parse(orig).loaded_end,
              len(build), len(orig))
    if not ignore:
        return build[:end] == orig[:end]
    prev = 0
    for off in sorted(ignore):
        if off >= end:
            break
        if off > prev and build[prev:off] != orig[prev:off]:
            return False
        prev = off + 1
    return prev >= end or build[prev:end] == orig[prev:end]
