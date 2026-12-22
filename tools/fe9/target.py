"""Target path model: the one owner of per-version repo paths and dump SHAs."""
from dataclasses import dataclass
from pathlib import Path

DEFAULT_VERSION = "GFEE01"
VERSIONS = ("GFEE01", "GFEP01", "GFEJ01")


@dataclass(frozen=True)
class Target:
    version: str
    dump_sha: str

    @property
    def config_dir(self) -> Path:
        return Path("config") / self.version

    @property
    def config_yml(self) -> Path:
        return self.config_dir / "config.yml"

    @property
    def symbols(self) -> Path:
        return self.config_dir / "symbols.txt"

    @property
    def splits(self) -> Path:
        return self.config_dir / "splits.txt"

    @property
    def units(self) -> Path:
        return self.config_dir / "units.toml"

    @property
    def checkfile(self) -> Path:
        return self.config_dir / "build.sha1"

    @property
    def reuse(self) -> Path:
        return self.config_dir / "reuse.tsv"

    @property
    def asm_patch(self) -> Path:
        return self.config_dir / "asm_patch.jsonl"

    @property
    def source_rules(self) -> Path:
        return self.config_dir / "source_rules.jsonl"

    @property
    def build_input_files(self) -> tuple[Path, ...]:
        return (self.splits, self.symbols, self.units, self.config_yml,
                self.checkfile, self.reuse, self.asm_patch,
                self.source_rules)

    @property
    def build_dir(self) -> Path:
        return Path("build") / self.version

    @property
    def build_dol(self) -> Path:
        return self.build_dir / "main.dol"

    @property
    def config_json(self) -> Path:
        return self.build_dir / "config.json"

    @property
    def asm_dir(self) -> Path:
        return self.build_dir / "asm"

    @property
    def report(self) -> Path:
        return self.build_dir / "report.json"

    @property
    def orig_dol(self) -> Path:
        return Path("orig") / self.version / "sys/main.dol"

    @property
    def checkfile_target(self) -> str:
        return self.build_dol.as_posix()

    @property
    def version_args(self) -> str:
        """CLI suffix for target commands; empty for the GFEE01 default."""
        if self.version == DEFAULT_VERSION:
            return ""
        return f" --version {self.version}"


TARGETS = {
    "GFEE01": Target("GFEE01", "6c03eb837fdd77c3382e899a532d3225604f0005"),
    "GFEP01": Target("GFEP01", "b3047fd669d35319e3ae72cef330cc8c64e508d1"),
    "GFEJ01": Target("GFEJ01", "3c8ec6a661fde43f7ea694a79b009112fbade031"),
}
DEFAULT = TARGETS[DEFAULT_VERSION]


def resolve(version: str | None = None) -> Target:
    if version is None:
        return DEFAULT
    if not isinstance(version, str):
        raise ValueError(
            f"unknown target version {version!r}; "
            f"expected one of {', '.join(VERSIONS)}")
    try:
        return TARGETS[version.strip().upper()]
    except KeyError:
        raise ValueError(
            f"unknown target version {version!r}; "
            f"expected one of {', '.join(VERSIONS)}") from None
