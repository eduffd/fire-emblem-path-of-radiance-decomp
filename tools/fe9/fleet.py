"""Fleet slot operations: arm, launch, dispatch, snap, kill, close,
verify, fanout.

The fleet's liveness rules used to live in /tmp scripts and coordinator
prefs lines that nothing in the repo owned, so none of them failed when
skipped. The incidents this module refuses to repeat, each citing its
trail row:

  .audit/decomp-fleet-2026-10-25.tsv row 7   watchdogs armed without the
      exec bit: every nohup died with Permission denied and the trail
      still claimed 65-80 min guards on all eleven slots
  .audit/decomp-fleet-2026-10-25.tsv row 9   a stale timer from the prior
      dispatch nearly SIGKILLed the fresh worker 7 minutes in
  .audit/decomp-fleet-2026-10-22.tsv row 18  two workers ran one worktree
      for 17 minutes; the elder's carve was killed by mistake
  .audit/decomp-fleet-2026-10-25.tsv rows 2048-2049  wave-32 ds4 and
      wave-33 ds1 ran to their watchdogs at zero yield because the
      launches were already dead (unrecognized_model banner, silent
      client retries, log-capture gap)

The contract: arm prints the timer's live ps line or exits 1; launch
refuses a slot that already holds a live worker pid and refuses a worker
aimed at the fleet-owning checkout (DECISIONS row 274); dispatch records the
T+5 log-size probe and declares the slot live only when the worker pid is
alive AND its log is non-empty, else snapshot + kill + nonzero exit with
the log tail; kill requires --reason and snapshots BEFORE the signal;
close derives and names each slot's disposition (COMMIT / BANK / SNAPSHOT
/ NO-ARTIFACT); launch preflights the dispatch.toml cap against the live
recorded slots; fanout is the standalone cap read with the unrecorded
advisory; verify exits 1 on any warned-dead slot. Every refusal names its
incident row and prints the exact recovery command.

State is per-slot JSON under .fleet/ (gitignored): one file per actor,
written atomically, read back by verify/close. Workers and timers are
spawned with start_new_session, so their process group is the recorded
pid and retiring a timer takes its sleep child with it.

Usage: python3 -m tools.fe9.fleet <command> ...
"""
import base64
import json
import os
import re
import shlex
import shutil
import signal
import subprocess
import sys
import time
from dataclasses import asdict, dataclass, fields, replace
from pathlib import Path

from tools.fe9 import cli
from tools.fe9 import worktree as wtmod
from tools.fe9.proc import git
from tools.fe9.model.policy import DispatchPolicy, PolicyError

ROOT = Path(__file__).resolve().parents[2]
FLEET = ".fleet"
TIMER_TOKEN = "fleet/timers"  # the frozen timer's path token in a ps line
DEFAULT_WATCHDOG_SECS = 3900
DEFAULT_PROBE_MIN = 5
SNAP_TAIL_LINES = 40
_KILL_GRACE = 2.0


class Refusal(Exception):
    """A named refusal: the message carries the incident row and the
    recovery command."""


@dataclass(frozen=True)
class SlotRecord:
    """One slot's fleet state. Frozen: mutations build a new record."""

    slot: str
    pid: int = 0          # worker pid; 0 = none recorded
    cmd: tuple[str, ...] = ()
    log: str = ""
    base: str = ""        # worktree HEAD at launch
    bank: str = ""        # bank dir the close step checks
    timer_pid: int = 0    # watchdog timer pid; 0 = none
    timer_secs: int = 0
    probe_after: int = 0  # minutes; the dispatch log-size probe
    dispatched: str = ""


def _slot_path(root: Path, slot: str) -> Path:
    return root / FLEET / f"{slot}.json"


def _check_slot(slot: str) -> None:
    if not re.fullmatch(r"[\w][\w.-]*", slot):
        raise Refusal(f"slot name {slot!r} is not a worktree name; refusing "
                      f"to build a state path from it")


def load_slot(root: Path, slot: str) -> SlotRecord | None:
    p = _slot_path(root, slot)
    if not p.exists():
        return None
    d = json.loads(p.open(encoding="utf-8", newline="").read())
    d["cmd"] = tuple(d.get("cmd") or ())
    # The path stem is the slot name (save_slot writes the path from
    # rec.slot, verify reads it back from the stem); a record missing
    # the key defaults to it instead of crashing the pickup read.
    d.setdefault("slot", slot)
    known = {f.name for f in fields(SlotRecord)}
    return SlotRecord(**{k: v for k, v in d.items() if k in known})


def save_slot(root: Path, rec: SlotRecord) -> Path:
    d = asdict(rec)
    d["cmd"] = list(rec.cmd)
    p = _slot_path(root, rec.slot)
    p.parent.mkdir(parents=True, exist_ok=True)
    tmp = p.with_suffix(".json.tmp")
    tmp.write_text(json.dumps(d, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="")
    tmp.replace(p)
    return p


def _nt_cim(args: list[str]) -> str:
    r = subprocess.run(["powershell.exe", "-NoProfile", "-Command", *args],
                       capture_output=True, text=True, check=False, encoding="utf-8", errors="replace")
    return (r.stdout or "").strip()


def _nt_process_table() -> dict[int, str]:
    """One Win32 process read: pid -> raw CommandLine.

    PowerShell emits UTF-8 base64 so embedded newlines do not split one
    command line into several output records.
    """
    out = _nt_cim([
        'Get-CimInstance Win32_Process | Where-Object { $_.ProcessId -ne $PID } | '
        'ForEach-Object { '
        '"$($_.ProcessId)|" + [Convert]::ToBase64String('
        '[Text.Encoding]::UTF8.GetBytes([string]$_.CommandLine)) }'])
    table: dict[int, str] = {}
    for line in out.splitlines():
        pid_s, sep, encoded = line.strip().partition("|")
        if not sep or not pid_s.isdigit():
            continue
        try:
            raw = base64.b64decode(encoded).decode("utf-8", errors="replace")
        except ValueError:
            continue
        if raw:
            table[int(pid_s)] = raw
    return table


_STUB_EXE_NAMES = {"sh.exe", "bash.exe", "cmd.exe", "conhost.exe",
                   "OpenConsole.exe"}


def _nt_worker_pid(stub_pid: int, wait_s: float = 10.0) -> int | None:
    """The real worker process behind a shell stub, or None. On Windows a
    sh/cmd wrapper spawns the worker as a child instead of exec-
    replacing itself, so the Popen pid is a stub that dies whenever the
    wrapper layer does: the 2026-12-06 wave lost five sh stubs and five
    watchdog timers to one external kill while every claude.exe worker
    survived it (.audit/decomp-wave-poteto-2026-12-06.tsv, phase
    stub-kill-incident), and pid-probing the stub then read live workers
    as DEAD. Resolve the stub's first live non-stub child (one level;
    the wrapper env-carrying pattern is one shell deep). None means no
    child appeared inside wait_s and the caller keeps the stub pid."""
    deadline = time.time() + wait_s
    while time.time() < deadline:
        out = _nt_cim(
            ["Get-CimInstance Win32_Process -Filter "
             f'"ParentProcessId={int(stub_pid)}" | '
             "ForEach-Object { \"$($_.ProcessId)|$($_.Name)\" }"])
        for line in out.splitlines():
            line = line.strip().strip('"')
            if not line or "|" not in line:
                continue
            pid_s, name = line.split("|", 1)
            if name.lower() in _STUB_EXE_NAMES:
                continue
            try:
                return int(pid_s)
            except ValueError:
                continue
        time.sleep(0.25)
    return None


def _ps(pid: int, table: dict[int, str] | None = None) -> str | None:
    """The live process's ps args line, or None. The args form is load-
    bearing: Linux `ps -p` prints the process name only, so a match on
    the default line never sees a command path. A defunct line is dead:
    the process exited and only its exit status is left."""
    if os.name == "nt":
        if table is not None:
            out = table.get(int(pid), "")
        else:
            out = _nt_cim([
                f"Get-CimInstance Win32_Process | Where-Object {{ $_.ProcessId -eq {int(pid)} }} | Select-Object -ExpandProperty CommandLine"])
        return out.replace("\\", "/") or None
    r = subprocess.run(["ps", "-p", str(pid), "-o", "args="],
                       capture_output=True, text=True, check=False, encoding="utf-8", errors="replace")
    if r.returncode != 0:
        return None
    line = next((ln.strip() for ln in r.stdout.splitlines() if ln.strip()), "")
    return None if not line or "defunct" in line else line


def resolve_wt(root: Path, slot: str, override: str | None) -> Path:
    if override:
        p = Path(override)
        if p.is_dir():
            return p
        raise Refusal(f"--wt {override} is not a directory\n"
                      f"    fix: pass the slot's worktree path, or register "
                      f"the slot with "
                      f"python3 -m tools.fe9.worktree new {slot}")
    wt = root / wtmod.FLEET / slot
    rec = wtmod._read_record(wt) if wt.exists() else None
    if rec is not None and rec.get("name", wt.name) == slot:
        return wt
    registered = wtmod._registered(root)
    for rec_path in sorted((root / wtmod.FLEET).glob(f"*/{wtmod.RECORD}")):
        rec = wtmod._read_record(rec_path.parent) or {}
        if (rec.get("name", rec_path.parent.name) == slot
                and os.path.lexists(rec_path.parent)):
            return Path(str(rec_path.parent))
    reg_real = {os.path.realpath(p): (p, b)
                for p, b in registered.items()}
    fleet_prefix = str((root / wtmod.FLEET).resolve()) + os.sep
    seen = {os.path.realpath(p.parent)
            for p in (root / wtmod.FLEET).glob(f"*/{wtmod.RECORD}")}
    for rp, (rpath, _branch) in sorted(reg_real.items()):
        if rp in seen or not rp.startswith(fleet_prefix):
            continue
        cand = Path(rpath)
        rec = wtmod._read_record(cand) or {}
        if rec.get("name", cand.name) == slot and os.path.lexists(rpath):
            return cand
    raise Refusal(
        f"slot {slot} is not a live fleet worktree\n"
        f"    fix: python3 -m tools.fe9.worktree new {slot}   (or pass "
        f"--wt <dir> for a slot outside the registration)")


def _terminate(pid: int, grace: float = _KILL_GRACE) -> None:
    """TERM the process group, KILL after the grace window. Workers and
    timers are spawned with start_new_session, so the group id is the
    recorded pid and the children (sleep, claude) die with the leader.
    Windows has no process groups: taskkill /T takes the tree instead."""
    if os.name == "nt":
        subprocess.run(["taskkill", "/PID", str(pid), "/T", "/F"],
                       capture_output=True, check=False)
        return
    try:
        os.killpg(pid, signal.SIGTERM)
    except (ProcessLookupError, PermissionError):
        try:
            os.kill(pid, signal.SIGTERM)
        except ProcessLookupError:
            return
    deadline = time.monotonic() + grace
    while time.monotonic() < deadline:
        if _ps(pid) is None:
            return
        time.sleep(0.1)
    try:
        os.killpg(pid, signal.SIGKILL)
    except ProcessLookupError:
        pass


def retire_timer(root: Path, slot: str) -> list[str]:
    """Kill the slot's prior watchdog timer before arming a new one. The
    recorded pid dies only when its ps line still names this slot's frozen
    timer, so a reused pid is left alone; the slash-anchored pkill backstop
    catches timers the state file never recorded."""
    out = []
    rec = load_slot(root, slot)
    if rec and rec.timer_pid:
        line = _ps(rec.timer_pid)
        if line and f"{TIMER_TOKEN}/{slot}.sh" in line:
            _terminate(rec.timer_pid)
            out.append(f"retired prior timer pid {rec.timer_pid}: {line}")
        elif line:
            out.append(f"NOT retired: recorded timer pid {rec.timer_pid} is "
                       f"live but its ps line names a different process "
                       f"(pid reuse?); left alone: {line}")
    pat = rf"{TIMER_TOKEN}/{re.escape(slot)}\.sh( |$)"
    if shutil.which("pkill"):
        r = subprocess.run(["pkill", "-f", pat], capture_output=True,
                           text=True, check=False, encoding="utf-8", errors="replace")
        if r.returncode == 0:
            out.append(f"retired unrecorded timer(s) matching /{pat}/")
    elif os.name == "nt":
        _nt_cim([f"Get-CimInstance Win32_Process | Where-Object {{ $_.CommandLine -match '{pat}' }} | ForEach-Object {{ Stop-Process -Id $_.ProcessId -Force }}"])
        out.append(f"retired unrecorded timer(s) matching /{pat}/ (powershell CIM kill)")
    return out


def arm(root: Path, slot: str, seconds: int) -> int:
    """Arm the slot's watchdog: freeze the template, assert the exec bit,
    retire any prior timer, and print the live ps line or refuse."""
    _check_slot(slot)
    template = root / "tools/fe9/fleet_watchdog.sh"
    not_exec = (os.name != "nt" and not os.access(template, os.X_OK))
    if not template.exists() or not_exec:
        raise Refusal(
            f"watchdog template {template} is missing or not executable; "
            f"refusing to claim {slot} armed ("
            f".audit/decomp-fleet-2026-10-25.tsv row 7: eleven wave-21 "
            f"arms were created without the exec bit, every nohup "
            f"died with Permission denied, and the trail still claimed "
            f"65-80 min guards on all slots)\n"
            f"    fix: chmod +x tools/fe9/fleet_watchdog.sh")
    for line in retire_timer(root, slot):
        print(line)
    timers = root / FLEET / "timers"
    timers.mkdir(parents=True, exist_ok=True)
    frozen = timers / f"{slot}.sh"
    shutil.copy2(template, frozen)
    frozen.chmod(0o755)
    if not os.access(frozen, os.X_OK):
        raise Refusal(
            f"the frozen copy {frozen} is not executable even after chmod; "
            f"refusing to claim {slot} armed ("
            f".audit/decomp-fleet-2026-10-25.tsv row 7)\n"
            f"    fix: check the filesystem holding {timers}")
    tlog = timers / f"{slot}.log"
    frozen_argv = [str(frozen)]
    if os.name == "nt" and str(frozen).endswith(".sh"):
        shx = shutil.which("sh")
        if shx:
            frozen_argv = [shx, str(frozen)]
    try:
        with open(tlog, "ab") as f:
            proc = subprocess.Popen(
                [*frozen_argv, slot, str(seconds), str(root)],
                stdout=f, stderr=subprocess.STDOUT,
                stdin=subprocess.DEVNULL, start_new_session=True)
    except OSError as e:
        raise Refusal(
            f"watchdog spawn failed: {e} ("
            f".audit/decomp-fleet-2026-10-25.tsv row 7: an armed claim "
            f"was verified by nothing and every guard was dead on "
            f"arrival)\n    fix: read {tlog}, then re-run arm")
    # the armed claim needs a timer that survives its spawn window: an
    # instant-exit timer (bad template, bad interpreter) is caught here,
    # not at fire time. One check races the exec under load, so the
    # window is probed at three points.
    for settle in (0.2, 0.5, 0.5):
        time.sleep(settle)
        if proc.poll() is not None:
            raise Refusal(
                f"armed claim refused: the timer exited immediately (rc "
                f"{proc.returncode}); an armed claim carries a live ps "
                f"line (.audit/decomp-fleet-2026-10-25.tsv row 7: the ps "
                f"artifact is the only acceptable evidence of an armed "
                f"guard)\n"
                f"    fix: read {tlog} for the timer's error, then re-run "
                f"arm")
    # The exec itself races under load the same way the poll window does:
    # before exec the child's ps args are the spawner's and match nothing,
    # so a single-shot probe refused a healthy timer (the wave-2026-10-27
    # arm-zombie-timer fixture RED under three concurrent build lanes).
    # Eight probes (4s) still lost the race once more under the commit-msg
    # hook, which runs these fixtures against a fresh ninja relink
    # (wave-2026-11-15 RED, GREEN standalone on an idle machine), so the
    # window is 24 probes (12s) before the claim is refused.
    line = _ps(proc.pid)
    for _ in range(24):
        if line is not None:
            break
        if proc.poll() is not None:
            break
        time.sleep(0.5)
        line = _ps(proc.pid)
    if line is None:
        raise Refusal(
            f"armed claim refused: timer pid {proc.pid} has no live ps "
            f"line (.audit/decomp-fleet-2026-10-25.tsv row 7: the ps "
            f"artifact is the only acceptable evidence of an armed "
            f"guard)\n"
            f"    fix: read {tlog} for the spawn error, then re-run arm")
    rec = load_slot(root, slot) or SlotRecord(slot=slot)
    save_slot(root, replace(rec, timer_pid=proc.pid, timer_secs=seconds))
    print(f"armed {slot}: watchdog {seconds}s, timer pid {proc.pid}")
    print(f"  ps -p {proc.pid}: {line}")
    return 0


def live_slots(root: Path,
               table: dict[int, str] | None = None
               ) -> list[tuple[SlotRecord, str]]:
    """Every recorded slot whose worker pid has a live ps line, with the
    line. Pure read: the record pids probed with _ps are the repo-owned
    truth, the same law verify runs on."""
    if os.name == "nt" and table is None:
        table = _nt_process_table()
    out = []
    for p in sorted((root / FLEET).glob("*.json")):
        rec = load_slot(root, p.stem)
        if rec is None or not rec.pid:
            continue
        line = _ps(rec.pid, table)
        if line:
            out.append((rec, line))
    return out


def _cap_refusal(root: Path, live: list[tuple[SlotRecord, str]]) -> Refusal:
    cap = DispatchPolicy.load(root).cap
    names = ", ".join(rec.slot for rec, _ in live) or "none"
    return Refusal(
        f"launch refused: fleet fan-out is {len(live)} live slot "
        f"worker(s) ({names}); dispatch.toml cap is {cap} (fleet steering "
        f"record 2026-10-27: rounds of five and seven subagents ran past "
        f"cap 4 repeatedly - the cap was data nothing measured)\n"
        f"    fix: python3 -m tools.fe9.fleet verify   (who is live), "
        f"then kill a slot --reason '<why>' or wait for it to drain; "
        f"python3 -m tools.fe9.fleet fanout re-measures")


def _cap_preflight(root: Path, exclude_slot: str,
                   table: dict[int, str] | None = None
                   ) -> list[tuple[SlotRecord, str]]:
    """The fan-out check lives inside launch (dispatch inherits it), not
    in a command the coordinator must remember: the whole /tmp era failed
    as checks the operator had to run. Counts live recorded slots; the
    in-process subagent half of the cap stays prose (the FORBIDDEN brief
    line) because no repo tool can see it - the refusal says so via the
    fanout floor note, never by pretending."""
    live = [pair for pair in live_slots(root, table)
            if pair[0].slot != exclude_slot]
    try:
        cap = DispatchPolicy.load(root).cap
    except PolicyError as e:
        raise Refusal(
            f"launch refused: the dispatch policy is unreadable: {e}\n"
            f"    fix: restore config/GFEE01/dispatch.toml (cap, "
            f"timebox_min, variant_budget, acceptance, verify, forbidden, "
            f"report_sections)") from e
    if len(live) >= cap:
        raise _cap_refusal(root, live)
    return live


def fanout(root: Path) -> int:
    """The standalone fan-out read: live recorded slots vs the cap, plus
    the unrecorded claude processes as an advisory line. The measured
    number is a floor in both directions and is never enforced on: it
    under-counts (in-process Agent-tool subagents are invisible to ps)
    and over-counts (coordinator chats and sibling sessions match the
    same signature and the cap does not govern them), so a ps-count
    refusal would false-flag the coordinator's own session and train the
    operator to bypass the check."""
    try:
        cap = DispatchPolicy.load(root).cap
    except PolicyError as e:
        print(f"fanout: {e}", file=sys.stderr)
        return 2
    table = _nt_process_table() if os.name == "nt" else None
    live = live_slots(root, table)
    for rec, line in live:
        print(f"{rec.slot}  worker pid {rec.pid}: live  [{line}]")
    recorded = {rec.pid for rec, _ in live}
    for p in sorted((root / FLEET).glob("*.json")):
        rec = load_slot(root, p.stem)
        if rec is None or rec.pid in recorded:
            continue
        print(f"{rec.slot}  worker pid {rec.pid}: "
              f"{'DEAD' if rec.pid else 'none recorded'}")
    unrec = _unrecorded_claude(recorded, table)
    # At cap is already the state where launch would refuse (>=, the same
    # boundary _cap_preflight enforces), so the readout signals it too.
    full = len(live) >= cap
    print(f"fanout: {len(live)} live fleet slot(s) of cap {cap} "
          f"(config/GFEE01/dispatch.toml)")
    print(f"fanout: {len(unrec)} unrecorded claude process(es) (advisory "
          f"only: ps cannot see in-process subagents and coordinator "
          f"chats match the same signature - the measured count is a "
          f"floor, not the coordinator's true fan-out)")
    if full:
        print(f"fleet: REFUSED: {_cap_refusal(root, live)}", file=sys.stderr)
        return 1
    return 0


def _unrecorded_claude(recorded: set[int],
                       table: dict[int, str] | None = None
                       ) -> list[tuple[int, str]]:
    """Live claude processes no slot record claims. Advisory input only:
    the coordinator's own chats are in here by design (see fanout)."""
    if table is None:
        if os.name == "nt":
            table = _nt_process_table()
        else:
            r = subprocess.run(["ps", "-axo", "pid=,args="],
                               capture_output=True, text=True, check=False,
                               encoding="utf-8", errors="replace")
            table = {}
            for line in r.stdout.splitlines():
                pid_s, _, args = line.strip().partition(" ")
                if pid_s.isdigit():
                    table[int(pid_s)] = args
    out = []
    for pid, args in table.items():
        if pid in recorded or pid == os.getpid():
            continue
        toks = args.split()
        if toks and toks[0].endswith("claude") and "--model" in toks:
            out.append((pid, args))
    return out


def launch(root: Path, slot: str, cmd: list[str], wt: str | None = None,
           bank: str = "", probe_after: int = 0) -> int:
    """Start the slot's worker with output to its log, recording the slot
    state. One writer per slot: a live recorded pid refuses. Global
    fan-out: live recorded slots may not reach the dispatch.toml cap.
    A worker never runs in the fleet-owning checkout."""
    _check_slot(slot)
    if not cmd:
        raise Refusal(
            "launch needs a worker command after --\n"
            "    fix: python3 -m tools.fe9.fleet launch <slot> -- "
            "<command...>")
    worktree = resolve_wt(root, slot, wt)
    if worktree.resolve() == ROOT.resolve():
        raise Refusal(
            f"launch refused: worker cwd {worktree} is the fleet-owning "
            f"checkout (DECISIONS row 274: a worker's shell cwd reset into "
            f"the main checkout and its slicer edits plus two ninja runs "
            f"landed in the wrong tree)\n"
            f"    fix: python3 -m tools.fe9.worktree new {slot}, then "
            f"re-dispatch (or pass --wt <worktree dir>)")
    table = _nt_process_table() if os.name == "nt" else None
    rec = load_slot(root, slot)
    if rec and rec.pid and _ps(rec.pid, table):
        raise Refusal(
            f"launch refused: slot {slot} already holds live worker pid "
            f"{rec.pid} (.audit/decomp-fleet-2026-10-22.tsv row 18: two "
            f"writers ran one worktree for 17 minutes and the elder's "
            f"carve was killed by mistake)\n"
            f"    fix: python3 -m tools.fe9.fleet verify   (see who is "
            f"live), then retire the stale one: python3 -m tools.fe9.fleet "
            f"kill {slot} --reason duplicate")
    _cap_preflight(root, slot, table)
    r = git(worktree, "rev-parse", "HEAD")
    out = (r.stdout + r.stderr).strip()
    if r.returncode != 0:
        raise Refusal(f"launch refused: {worktree} is not a git worktree: "
                      f"{out[:200]}")
    logs = root / FLEET / "logs"
    logs.mkdir(parents=True, exist_ok=True)
    log = logs / f"{slot}.log"
    try:
        with open(log, "wb") as f:
            proc = subprocess.Popen(
                cmd, stdout=f, stderr=subprocess.STDOUT,
                stdin=subprocess.DEVNULL, cwd=str(worktree),
                start_new_session=True)
    except OSError as e:
        raise Refusal(f"worker spawn failed: {e}\n"
                      f"    fix: check the command: {shlex.join(cmd)}")
    worker_pid = proc.pid
    if os.name == "nt":
        resolved = _nt_worker_pid(proc.pid)
        if resolved:
            worker_pid = resolved
    bank_dir = bank or str(root / FLEET / "banks" / slot)
    rec = SlotRecord(slot=slot, pid=worker_pid, cmd=tuple(cmd), log=str(log),
                     base=out, bank=bank_dir, probe_after=probe_after,
                     dispatched=time.strftime("%Y-%m-%dT%H:%M:%S"),
                     timer_pid=rec.timer_pid if rec else 0,
                     timer_secs=rec.timer_secs if rec else 0)
    save_slot(root, rec)
    print(f"launched {slot}: pid {worker_pid} cmd {shlex.join(cmd)}")
    if worker_pid != proc.pid:
        print(f"  worker pid {worker_pid} resolved behind stub {proc.pid}")
    print(f"  log {log} base {out[:12]} bank {bank_dir}")
    return 0


def dispatch(root: Path, slot: str, cmd: list[str], probe_after: int,
             wt: str | None = None, bank: str = "") -> int:
    """Launch, then the log-size probe: the slot is declared live only
    when the worker pid is alive AND its log is non-empty at T+probe."""
    rc = launch(root, slot, cmd, wt, bank, probe_after=probe_after)
    if rc:
        return rc
    rec = load_slot(root, slot)
    if probe_after > 0:
        print(f"probe scheduled T+{probe_after}m: pid live AND log "
              f"non-empty, or the slot is declared dead at birth")
        time.sleep(probe_after * 60)
    else:
        # a T+0 probe still settles: without it the log-size check races
        # the worker's first output at fork-instant
        time.sleep(0.5)
    line = _ps(rec.pid)
    size = os.path.getsize(rec.log) if os.path.exists(rec.log) else 0
    if line is not None and size > 0:
        print(f"LIVE {slot}: worker pid {rec.pid}")
        print(f"  ps: {line}")
        print(f"  log {rec.log}: {size} bytes at T+{probe_after}m")
        return 0
    snap = snapshot(root, slot, f"dead-at-birth probe at T+{probe_after}m",
                    wt)
    _terminate(rec.pid, grace=0.5)
    raise Refusal(
        f"slot {slot} DEAD AT BIRTH: worker pid {rec.pid} is "
        f"{'live' if line else 'gone'} and log {rec.log} is {size} bytes "
        f"at T+{probe_after}m ("
        f".audit/decomp-fleet-2026-10-25.tsv rows 2048-2049: wave-32 ds4 "
        f"and wave-33 ds1 ran to their watchdogs at zero yield because "
        f"the "
        f"launch was already dead - unrecognized_model banner, silent "
        f"client retries, log-capture gap)\n"
        f"    snapshot: {snap}\n"
        f"    log tail:\n{_tail(rec.log)}\n"
        f"    fix: probe the endpoint's /v1/models for the exact model id, "
        f"then re-dispatch")


def _tail(path: str | Path, lines: int = SNAP_TAIL_LINES) -> str:
    try:
        text = Path(path).open(errors="replace", encoding="utf-8", newline="").read()
    except OSError:
        return "(log unreadable)"
    tail = text.splitlines()[-lines:]
    return "\n".join(tail) if tail else "(log empty)"


def snapshot(root: Path, slot: str, reason: str,
             wt: str | None = None) -> Path:
    """Write the kill-instant state (log tail, ps lines, git state) to the
    slot's snapshot file. Called BEFORE any signal."""
    rec = load_slot(root, slot) or SlotRecord(slot=slot)
    snaps = root / FLEET / "snapshots"
    snaps.mkdir(parents=True, exist_ok=True)
    ts = time.strftime("%Y%m%d-%H%M%S")
    path = snaps / f"{slot}-{ts}.txt"
    lines = [f"fleet snapshot {slot} {ts}", f"reason: {reason}"]
    for label, pid in (("worker", rec.pid), ("timer", rec.timer_pid)):
        if pid:
            lines.append(f"{label} pid {pid}: {_ps(pid) or 'not live'}")
        else:
            lines.append(f"{label}: none recorded")
    if rec.log:
        size = os.path.getsize(rec.log) if os.path.exists(rec.log) else 0
        lines.append(f"log {rec.log}: {size} bytes, tail:")
        lines += [f"  | {line}" for line in _tail(rec.log).splitlines()]
    try:
        worktree = resolve_wt(root, slot, wt)
    except Refusal:
        lines.append("worktree: unresolved (no registration, no --wt)")
    else:
        r = git(worktree, "rev-parse", "--abbrev-ref", "HEAD")
        branch = (r.stdout + r.stderr).strip()
        lines.append(f"git ({worktree}): branch {branch.strip()}")
        if rec.base:
            r = git(worktree, "rev-list", "--count", f"{rec.base}..HEAD")
            ahead = (r.stdout + r.stderr).strip()
            lines.append(f"  ahead of base {rec.base[:12]}: "
                         f"{ahead.strip() if r.returncode == 0 else 'unknown'}")
        r = git(worktree, "status", "--porcelain")
        st = (r.stdout + r.stderr).strip()
        lines.append("  status: " + (st.replace("\n", "\n  ")
                                     if st.strip() else "(clean)"))
    path.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    return path


def _snap_cmd(root: Path, slot: str, wt: str | None) -> int:
    path = snapshot(root, slot, "manual snap", wt)
    print(f"snapshot {slot}: {path}")
    return 0


def kill(root: Path, slot: str, reason: str | None,
         wt: str | None = None) -> int:
    """Snapshot the slot, then retire the timer and signal the worker.
    The snapshot ALWAYS precedes the signal."""
    _check_slot(slot)
    if not reason:
        raise Refusal(
            f"kill {slot} refused: --reason is required; the snapshot must "
            f"record why the worker died ("
            f".audit/decomp-fleet-2026-10-25.tsv row 27: snapshot-before-"
            f"kill is the only reason every wave-26 death was "
            f"bankable)\n"
            f"    fix: python3 -m tools.fe9.fleet kill {slot} "
            f"--reason '<why>'")
    rec = load_slot(root, slot)
    if not rec or (not rec.pid and not rec.timer_pid):
        raise Refusal(
            f"kill {slot} refused: no recorded worker or timer; killing "
            f"nothing would fabricate a drain event\n"
            f"    fix: python3 -m tools.fe9.fleet verify   (the live slots "
            f"are named there)")
    snap = snapshot(root, slot, f"kill: {reason}", wt)
    reports = retire_timer(root, slot)
    if rec.pid:
        if _ps(rec.pid):
            _terminate(rec.pid)
            reports.append(f"worker pid {rec.pid} signaled "
                           f"(TERM, KILL after {_KILL_GRACE}s)")
        else:
            reports.append(f"worker pid {rec.pid} already gone")
    print(f"killed {slot} (reason: {reason})")
    print(f"  snapshot {snap}")
    for line in reports:
        print(f"  {line}")
    return 0


def _close_slot(root: Path, slot: str, rec: SlotRecord,
                wt: str | None) -> tuple[str, str, list[str]]:
    log_size = (os.path.getsize(rec.log)
                if rec.log and os.path.exists(rec.log) else 0)
    try:
        worktree = resolve_wt(root, slot, wt)
    except Refusal:
        worktree = None
    dirty, ahead, changed = [], 0, []
    if worktree:
        r = git(worktree, "status", "--porcelain")
        out = (r.stdout + r.stderr).strip()
        dirty = [line for line in out.splitlines() if line.strip()]
        if rec.base:
            r = git(worktree, "rev-list", "--count", f"{rec.base}..HEAD")
            n = (r.stdout + r.stderr).strip()
            ahead = int(n) if r.returncode == 0 and n.strip().isdigit() else 0
            r = git(worktree, "diff", "--name-only", f"{rec.base}..HEAD")
            out = (r.stdout + r.stderr).strip()
            changed = out.splitlines()
    warns = []
    decisions = ("DECISIONS.tsv" in changed
                 or any("DECISIONS.tsv" in line for line in dirty))
    if ahead:
        if decisions:
            warns.append(
                "this slot's diff carries DECISIONS rows; the landing "
                "merge can drop or shift them ("
                ".audit/decomp-fleet-2026-10-25.tsv row 2045: the "
                "wave-33 landing needed the driver re-run for dropped "
                "worker rows)\n"
                "    fix: after the merge lands, python3 -m "
                "tools.fe9.decisions merge-fix")
        return ("COMMIT",
                f"{ahead} commit(s) ahead of base {rec.base[:12]}", warns)
    bank = Path(rec.bank) if rec.bank else root / FLEET / "banks" / slot
    if dirty:
        return ("BANK",
                f"dirty worktree ({len(dirty)} paths): the staged/dirty "
                f"state is authored work; bank it before any reset", warns)
    if bank.is_dir() and any(bank.iterdir()):
        return "BANK", f"bank dir {bank} non-empty", warns
    snaps = sorted((root / FLEET / "snapshots").glob(f"{slot}-*.txt"))
    if snaps:
        return "SNAPSHOT", f"latest {snaps[-1].name}", warns
    return ("NO-ARTIFACT",
            f"clean tree at {rec.base[:12] or '?'}, no commit, no bank, "
            f"log {log_size} bytes ("
            f".audit/decomp-fleet-2026-10-25.tsv rows 2048-2049: this is "
            f"the ds1 zero-yield shape - read the log before "
            f"re-dispatching)",
            warns)


def close(root: Path, slots: list[str], wt: str | None = None) -> int:
    """Name each dispatched slot's disposition: COMMIT / BANK / SNAPSHOT /
    NO-ARTIFACT, derived from the worktree, bank dir, and snapshots."""
    names = slots or sorted(p.stem for p in (root / FLEET).glob("*.json"))
    if not names:
        print("close: no slot records under .fleet/ (nothing dispatched)")
        return 0
    for slot in names:
        _check_slot(slot)
        rec = load_slot(root, slot) or SlotRecord(slot=slot)
        status, evidence, warns = _close_slot(root, slot, rec, wt)
        print(f"{slot}  {status}  {evidence}")
        for w in warns:
            print(f"    {w}")
    return 0


def verify(root: Path) -> int:
    """Ps probe of every recorded slot: the pickup read. Never mutates."""
    paths = sorted((root / FLEET).glob("*.json"))
    if not paths:
        print("verify: no slot records under .fleet/")
        return 0
    print("pickup law: ps probe first, never assume a wave ended clean")
    table = _nt_process_table() if os.name == "nt" else None
    warns = 0
    for p in paths:
        rec = load_slot(root, p.stem)
        if rec is None:
            continue
        size = (os.path.getsize(rec.log)
                if rec.log and os.path.exists(rec.log) else 0)
        line = _ps(rec.pid, table) if rec.pid else None
        tline = _ps(rec.timer_pid, table) if rec.timer_pid else None
        print(f"{rec.slot}  worker pid {rec.pid}: "
              f"{'live' if line else 'DEAD'}"
              + (f"  [{line}]" if line else ""))
        print(f"  timer pid {rec.timer_pid}: "
              f"{'live' if tline else 'dead'}  log {size}B  "
              f"dispatched {rec.dispatched or 'unknown'}")
        if rec.pid and not line:
            print("  WARN worker recorded but not live (died or was "
                  "killed; check .fleet/snapshots before re-dispatching)")
            warns += 1
    print(f"verify: {len(paths)} slot(s), {warns} warn(s)")
    # A warned pickup is not a clean one: rc 1 makes `verify` the gate a
    # dispatch recipe can chain on, not just a readout to eyeball.
    return 1 if warns else 0


def _op(fn, *args, **kw) -> int:
    try:
        return fn(*args, **kw)
    except Refusal as e:
        print(f"fleet: REFUSED: {e}", file=sys.stderr)
        return 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("fleet", __doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="command", required=True)

    p = sub.add_parser("arm", help="arm the slot's watchdog timer")
    p.add_argument("slot")
    p.add_argument("--seconds", type=int, default=DEFAULT_WATCHDOG_SECS,
                   help="countdown before the watchdog fires (default 3900)")

    p = sub.add_parser("launch", help="start the slot's worker")
    p.add_argument("slot")
    p.add_argument("--wt", help="worktree override (default: registration)")
    p.add_argument("--bank", help="bank dir for close (default: "
                                  ".fleet/banks/<slot>)")
    p.add_argument("cmd", nargs="+", help="worker command, after --")

    p = sub.add_parser("dispatch",
                       help="launch + the T+5 log-size probe")
    p.add_argument("slot")
    p.add_argument("--probe-after", type=int, default=DEFAULT_PROBE_MIN,
                   help="minutes before the liveness probe (0 = immediate)")
    p.add_argument("--wt", help="worktree override (default: registration)")
    p.add_argument("--bank", help="bank dir for close (default: "
                                  ".fleet/banks/<slot>)")
    p.add_argument("cmd", nargs="+", help="worker command, after --")

    p = sub.add_parser("snap", help="snapshot the slot's kill-instant state")
    p.add_argument("slot")
    p.add_argument("--wt", help="worktree override (default: registration)")

    p = sub.add_parser("kill",
                       help="snapshot, then retire timer + signal worker")
    p.add_argument("slot")
    p.add_argument("--reason", help="why the worker dies (required)")
    p.add_argument("--wt", help="worktree override (default: registration)")

    p = sub.add_parser("close", help="name each slot's disposition")
    p.add_argument("slots", nargs="*", help="slots (default: every record)")
    p.add_argument("--wt", help="worktree override (one slot only)")

    sub.add_parser("verify", help="ps probe of every recorded slot")
    sub.add_parser("fanout",
                   help="live slots vs the dispatch cap, plus the "
                        "unrecorded-claude advisory count")

    args = ap.parse_args(argv)
    if args.command == "arm":
        return _op(arm, ROOT, args.slot, args.seconds)
    if args.command == "launch":
        return _op(launch, ROOT, args.slot, args.cmd, args.wt, args.bank)
    if args.command == "dispatch":
        return _op(dispatch, ROOT, args.slot, args.cmd, args.probe_after,
                   args.wt, args.bank)
    if args.command == "snap":
        return _op(_snap_cmd, ROOT, args.slot, args.wt)
    if args.command == "kill":
        return _op(kill, ROOT, args.slot, args.reason, args.wt)
    if args.command == "close":
        if args.wt and len(args.slots) != 1:
            print("fleet: --wt applies to exactly one slot", file=sys.stderr)
            return 2
        return _op(close, ROOT, args.slots, args.wt)
    if args.command == "fanout":
        return _op(fanout, ROOT)
    return _op(verify, ROOT)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
