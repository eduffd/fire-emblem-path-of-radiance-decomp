"""The dispatch policy: the stable promises a brief makes.

config/GFEE01/dispatch.toml owns the numbers and rules a dispatch brief
renders (cap, timebox, variant budget, acceptance, verify steps, forbidden
rules, report sections). Local routes (endpoints and model ids) live in a
separate file outside the repo: a policy file that carries one is refused,
so a committed brief cannot pin a machine (pass-4 row 19: repo policy vs
local routes, prototyped).

    policy = DispatchPolicy.load(root)
    routes = load_routes(path) if path else None
"""
import json
from dataclasses import dataclass
from pathlib import Path

import tomllib

POLICY_PATH = "config/GFEE01/dispatch.toml"
REQUIRED = ("cap", "timebox_min", "variant_budget", "acceptance",
            "verify", "forbidden", "report_sections")
LOCAL_KEYS = frozenset(("endpoint", "endpoints", "backend", "backends",
                        "model", "models", "routes"))
EFFORT_LEVELS = frozenset(("low", "medium", "high", "xhigh", "max",
                           "session"))


class PolicyError(Exception):
    """The policy file is missing, malformed, or carries local data."""


@dataclass(frozen=True)
class DispatchPolicy:
    cap: int
    timebox_min: int
    variant_budget: int
    acceptance: str
    verify: tuple[str, ...]
    forbidden: tuple[str, ...]
    report_sections: tuple[str, ...]

    @classmethod
    def load(cls, root: Path) -> "DispatchPolicy":
        path = root / POLICY_PATH
        if not path.exists():
            raise PolicyError(f"no {POLICY_PATH}: the dispatch policy is a "
                              f"repo fact, not a prompt; restore it")
        return parse(path.open(encoding="utf-8", newline="").read(), POLICY_PATH)


@dataclass(frozen=True)
class Backend:
    name: str
    endpoint: str
    model: str
    slots: int
    effort: str = "session"            # low..max | session
    env: tuple[tuple[str, str], ...] = ()   # sorted (key, value) pairs
    slot_prefix: str = ""              # slot names f"{prefix}{n}"; "" = name


@dataclass(frozen=True)
class Routes:
    backends: tuple[Backend, ...]


def _local_keys(obj, prefix: str = "") -> list[str]:
    """Every key that names a machine fact, or a value that carries a URL."""
    out: list[str] = []
    if isinstance(obj, dict):
        for k, v in obj.items():
            name = f"{prefix}{k}"
            if k.lower() in LOCAL_KEYS or (
                    isinstance(v, str) and "http" in v.lower()):
                out.append(name)
            else:
                out.extend(_local_keys(v, f"{name}."))
    elif isinstance(obj, list):
        for i, v in enumerate(obj):
            out.extend(_local_keys(v, f"{prefix}{i}."))
    return out


def _positive_int(label: str, key: str, value) -> int:
    if not isinstance(value, int) or isinstance(value, bool) or value <= 0:
        raise PolicyError(f"{label}: {key} must be a positive integer, "
                          f"got {value!r}")
    return value


def _string_list(label: str, key: str, value) -> tuple[str, ...]:
    if (not isinstance(value, list) or not value
            or not all(isinstance(x, str) and x.strip() for x in value)):
        raise PolicyError(f"{label}: {key} must be a non-empty list of "
                          f"non-empty strings")
    return tuple(value)


def parse(text: str, label: str = POLICY_PATH) -> DispatchPolicy:
    """A validated policy from TOML text; every refusal names the field."""
    try:
        raw = tomllib.loads(text)
    except tomllib.TOMLDecodeError as e:
        raise PolicyError(f"{label}: not valid TOML: {e}") from e
    local = _local_keys(raw)
    if local:
        raise PolicyError(
            f"{label} carries local data ({', '.join(local)}): endpoints and "
            f"model ids belong in the routes file outside the repo")
    missing = [k for k in REQUIRED if k not in raw]
    if missing:
        raise PolicyError(f"{label} is missing {', '.join(missing)}")
    acceptance = raw["acceptance"]
    if not isinstance(acceptance, str) or not acceptance.strip():
        raise PolicyError(f"{label}: acceptance must be a non-empty string")
    return DispatchPolicy(
        cap=_positive_int(label, "cap", raw["cap"]),
        timebox_min=_positive_int(label, "timebox_min", raw["timebox_min"]),
        variant_budget=_positive_int(label, "variant_budget",
                                     raw["variant_budget"]),
        acceptance=acceptance,
        verify=_string_list(label, "verify", raw["verify"]),
        forbidden=_string_list(label, "forbidden", raw["forbidden"]),
        report_sections=_string_list(label, "report_sections",
                                     raw["report_sections"]),
    )


def load_routes(path: Path) -> Routes:
    """Local routes: [[backends]] with name, endpoint, model, slots and
    the optional effort, env, slot_prefix. JSON is accepted for a .json
    file; nothing here is ever committed."""
    try:
        text = path.open(encoding="utf-8", newline="").read()
        raw = json.loads(text) if path.suffix == ".json" else tomllib.loads(text)
    except OSError as e:
        raise PolicyError(f"cannot read routes {path}: {e}") from e
    except (ValueError, tomllib.TOMLDecodeError) as e:
        raise PolicyError(f"{path}: cannot parse routes: {e}") from e
    entries = raw.get("backends") if isinstance(raw, dict) else None
    if not isinstance(entries, list) or not entries:
        raise PolicyError(f"{path}: expected a non-empty [[backends]] list")
    out = []
    for i, entry in enumerate(entries):
        if not isinstance(entry, dict):
            raise PolicyError(f"{path}: backends[{i}] is not a table")
        missing = [k for k in ("name", "endpoint", "model", "slots")
                   if k not in entry]
        if missing:
            raise PolicyError(f"{path}: backends[{i}] is missing "
                              f"{', '.join(missing)}")
        label = f"{path}: backends[{i}]"
        effort = entry.get("effort", "session")
        if effort not in EFFORT_LEVELS:
            raise PolicyError(f"{label}: effort must be one of "
                              f"{', '.join(sorted(EFFORT_LEVELS))}, "
                              f"got {effort!r}")
        env_raw = entry.get("env", {})
        if not isinstance(env_raw, dict) or not all(
                isinstance(k, str) and k.strip() and isinstance(v, str)
                for k, v in env_raw.items()):
            raise PolicyError(f"{label}: env must be a table of "
                              f"non-empty string keys to string values")
        prefix = entry.get("slot_prefix", "")
        if not isinstance(prefix, str):
            raise PolicyError(f"{label}: slot_prefix must be a string")
        out.append(Backend(
            name=str(entry["name"]), endpoint=str(entry["endpoint"]),
            model=str(entry["model"]),
            slots=_positive_int(label, "slots", entry["slots"]),
            effort=effort,
            env=tuple(sorted(env_raw.items())),
            slot_prefix=prefix))
    return Routes(tuple(out))


def backend_slots(b: Backend) -> list[str]:
    """The slot names a backend dispatches to: f"{prefix}{n}" for
    n in 1..slots, the fleet's ds1..ds4 shape."""
    return [f"{b.slot_prefix or b.name}{n}" for n in range(1, b.slots + 1)]


def check_topology(policy: DispatchPolicy, routes: Routes,
                   label: str = "the routes file") -> None:
    """The single home of 'declared topology must fit the cap'. brief
    --kickoff refuses on it at plan time; the same rule runs at dispatch
    time as fleet's launch preflight."""
    total = sum(b.slots for b in routes.backends)
    if total > policy.cap:
        detail = ", ".join(f"{b.name} {b.slots}" for b in routes.backends)
        raise PolicyError(
            f"{label} declares {total} slot(s) ({detail}) but "
            f"{POLICY_PATH} cap is {policy.cap}\n"
            f"    fix: lower slots in {label}, or raise cap in "
            f"{POLICY_PATH} with a DECISIONS row (a cap change is a "
            f"policy change, not a per-session edit)")


def standing_line(policy: DispatchPolicy, routes: Routes | None) -> str:
    """The standing summary: policy numbers plus whatever routes exist."""
    line = (f"cap {policy.cap}; timebox {policy.timebox_min} min; variant "
            f"budget {policy.variant_budget}")
    if routes is None:
        return (line + "; routes: none configured locally (pass --routes "
                "<file>; endpoints are never committed)")
    return line + "; " + ", ".join(
        f"{b.name} {b.endpoint} ({b.model}, {b.slots} slot(s))"
        for b in routes.backends)
