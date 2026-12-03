# Spark runners (self-hosted CI)

CI runs on two self-hosted GitHub Actions runners, `spark1` and `spark2`: NVIDIA
DGX Spark machines (aarch64, 20 cores, Ubuntu 24.04) reachable over the LAN by
SSH as `Spark1` / `Spark2` (see `~/.ssh/config`). GitHub-hosted runners are gone:
the free Actions minutes ran out, and the native-host design turned out to be
simpler than the container it replaces.

## Architecture

Jobs declare `runs-on: [self-hosted, ARM64]` and land on either machine. The
verify lane runs the build **natively on the host**, not in a container:

- `python3`, `ninja`, `git` are host packages.
- `dtk`, `objdiff-cli`, and the gc-wii binutils all ship `linux-aarch64`
  release builds, and `tools/download_tool.py` picks them by host arch
  automatically (ninja downloads them into `build/`).
- The one x86-only piece is the compiler loader: `wibo` (statically linked
  x86_64) loads `mwcceppc.exe` (x86 PE). wibo does not run under qemu-user
  (segfault; still dead on qemu 8.2). It ran briefly under **box64**, but
  box64's 80-bit x87 emulation is approximate and there is no bit-exact mode:
  the x87-era GC/2.5 `mwcceppc.exe` folds different constants and 10
  `Runtime.PPCEABI.H` objects drift from the seal (GC/2.7 game units, which
  use SSE-era arithmetic, match — DECISIONS row 623 for the knob sweep and
  object-level evidence). The hosts run wibo under **FEX-Emu** instead:
  `ppa:fex-emu/fex` publishes arch-specific arm64 packages
  (`fex-emu-armv8.4` for the DGX Spark's ARMv9 cores), FEX is bit-exact for
  every vintage here, and wibo's static link means no rootfs or FEX config
  is involved at all. On aarch64 Linux `tools/download_tool.py` fetches
  `wibo-x86_64` beside the output and emits `build/tools/wibo` as a one-line
  `exec /usr/bin/FEX` wrapper, so ninja itself builds the loader the rules
  invoke. It must be ninja that produces it: ninja distrusts outputs it did
  not build (an output with no build-log entry is always dirty), so a wrapper
  created outside the build gets clobbered by the `download_tool` edge on
  every run. The chain self-heals: every compile edge lists `build/tools/wibo`
  as an implicit input and the `download_tool` edge lists
  `tools/download_tool.py`, so editing the wrapper source regenerates the
  wrapper and dirties every object in one `ninja` run.
- The disc dump lives in a machine-local store at `$HOME/fe9-dump/GFEE01`
  (outside git, like `orig/` locally). A host without it degrades to the
  build-only configure validation, same as before.
- Measured cost of emulation: on Spark1 FEX and box64 cost the same per TU
  (0.13 s each on a representative game unit), about twice the dev Mac's
  Rosetta time, and every object FEX emits is byte-identical to the Mac's
  (DECISIONS row 623).

## Runner host provisioning

One-time per machine, as the `edufd` user:

```sh
# FEX-Emu (x86_64 emulation; the PPA publishes one package per ISA level,
# pick the one for the machine: DGX Spark ARMv9 -> armv8.4)
sudo add-apt-repository -y ppa:fex-emu/fex
sudo apt-get update && sudo apt-get install -y fex-emu-armv8.4

# build deps + dump store
sudo apt-get install -y ninja-build
rsync -a <mac>:fire-emblem-decomp/orig/GFEE01 ~/fe9-dump/
```

## Runner registration quirk

The LAN sits behind a transparent TLS-intercepting middlebox (certs for
`*.github.com` arrive signed by Sectigo, not DigiCert), and
`POST api.github.com/actions/runner-registration` fails intermittently through
it — the runner's own config.sh and `gh api` both see sporadic 404s from any
host on this network. Register from a host where it goes through (retry loop;
the dev Mac worked), then copy the credentials to the runner host:

```sh
# on the Mac (or wherever registration succeeds):
./config.sh --url https://github.com/eduffd/fire-emblem-decomp \
    --token "$TOKEN" --unattended --labels sparkN,ARM64 --name sparkN --work _work
scp .credentials .credentials_rsaparams .runner SparkN:actions-runner/
```

Then on the runner host:

- the linux-arm64 runner tarball omits the top-level `svc.sh` and `runsvc.sh`
  that the x64 tarball ships: `chmod +x bin/runsvc.sh && ln -sf bin/runsvc.sh
  runsvc.sh`, and write the systemd unit directly (template:
  `bin/actions.runner.service.template`), e.g.
  `/etc/systemd/system/actions.runner.eduffd-fire-emblem-decomp.spark1.service`
  with `ExecStart=/home/edufd/actions-runner/runsvc.sh`, `User=edufd`; then
  `sudo systemctl enable --now <unit>`.
- KNOWN FAILURE MODE (2026-11-14, both hosts): the runner's auto-update
  truncated `bin/runsvc.sh` to 0 bytes; the units kept running from the
  already-loaded process until the next host reboot, then every cold start
  failed with `status=203/EXEC` ("Exec format error") and both runners sat
  offline while jobs queued for hours. Diagnosis: `systemctl status` shows
  203/EXEC; `file ~/actions-runner/bin/runsvc.sh` says empty. Fix: fetch the
  canonical script from the matching upstream release (x64 tarball,
  `tar -xzOf actions-runner-linux-x64-<ver>.tar.gz bin/runsvc.sh`), scp it to
  `~/actions-runner/bin/runsvc.sh`, `chmod +x`, restart the unit. A 0-byte
  `runsvc.sh` on an arm64 runner is always this: the arm64 tarball never
  shipped the file, so there is no local copy to restore from.
- system labels (`self-hosted`, OS, arch) are baked in at registration from the
  host that ran config.sh, so a runner registered from the Mac carries a
  read-only `macOS` label. Label matching is exact and no workflow in this repo
  asks for it, so it is inert; keep it that way.

## Notes

- The verify job checks out with `clean: false` so `build/` (toolchain
  downloads, objects) stays warm across runs; configure.py + ninja re-derive
  everything else. A stale `build/GFEE01/config.json` after manual fiddling is
  the known failure mode (remove it; see CLAUDE.md, "Irreducible facts").
- Runner workspaces are one job at a time per machine; the build runs ninja at
  full width (~20 concurrent wibo+mwcceppc processes under FEX, a few GB of
  RAM). FEX needs no per-user config for this use: wibo is static, so a bare
  `FEX wibo-x86_64` is the whole invocation.
