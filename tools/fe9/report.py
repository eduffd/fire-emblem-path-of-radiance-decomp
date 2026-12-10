"""The one report.json reader (objdiff output, build/GFEE01/report.json).

Units without measures.fuzzy_match_percent are "unmeasured" (None), never a
KeyError: the old embedded /verify snippet crashed on exactly that. An
unknown top-level schema is refused loudly instead of misread.
"""
import json
from dataclasses import dataclass
from pathlib import Path

from tools.fe9.model.ids import report_stem


class ReportSchemaError(Exception):
    """report.json does not match any schema this reader knows."""


def stem(unit_name: str) -> str:
    """splits.txt/configure.py path+ext -> report unit name (main/<stem>)."""
    return report_stem(unit_name)


@dataclass(frozen=True)
class Unit:
    name: str
    auto_generated: bool
    source_path: str | None
    fuzzy_match_percent: float | None  # None = unmeasured
    matched_code: int  # bytes in fully-matched functions (objdiff matched_code)
    total_code: int  # the unit's code bytes; 0 for data-only units


@dataclass(frozen=True)
class Report:
    measures: dict
    units: tuple[Unit, ...]

    @classmethod
    def load(cls, path: Path) -> "Report":
        data = json.loads(Path(path).open(encoding="utf-8", newline="").read())
        if not (isinstance(data, dict) and isinstance(data.get("measures"), dict)
                and isinstance(data.get("units"), list)):
            observed = sorted(data) if isinstance(data, dict) else type(data).__name__
            version = data.get("version") if isinstance(data, dict) else None
            raise ReportSchemaError(
                f"unknown report.json schema: expected top-level 'measures' (dict) "
                f"and 'units' (list); observed keys {observed}"
                + (f" (version {version!r})" if version is not None else ""))
        units = []
        for u in data["units"]:
            if not isinstance(u, dict) or "name" not in u:
                raise ReportSchemaError(f"unit without a 'name': {u!r:.120}")
            meta = u.get("metadata") or {}
            measures = u.get("measures") or {}
            units.append(Unit(
                name=u["name"],
                auto_generated=bool(meta.get("auto_generated", False)),
                source_path=meta.get("source_path"),
                fuzzy_match_percent=measures.get("fuzzy_match_percent"),
                matched_code=int(measures.get("matched_code", 0)),
                total_code=int(measures.get("total_code", 0)),
            ))
        return cls(measures=data["measures"], units=tuple(units))

    def unit(self, name: str) -> Unit | None:
        return next((u for u in self.units if u.name == name), None)

    @property
    def matched_code(self) -> int:
        return int(self.measures.get("matched_code", 0))

    @property
    def total_code(self) -> int:
        return int(self.measures.get("total_code", 0))
