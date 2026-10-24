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
- The one x86-only piece is the compiler loader: `wibo` (x86_64) loads
  `mwcceppc.exe` (x86 PE). wibo does not run under qemu-user (segfault), so the
  hosts run it under **box64** (aarch64 dynarec, built from
  `github.com/ptitSeb/box64` source; apt's box64 0.2.6 lacks the `sysinfo`
  syscall wibo needs). On aarch64 Linux `tools/download_tool.py` fetches
  `wibo-x86_64` beside the output and emits `build/tools/wibo` as a box64
  wrapper, so ninja itself builds the loader the rules invoke. It must be
  ninja that produces it: ninja distrusts outputs it did not build (an output
  with no build-log entry is always dirty), so a wrapper created outside the
  build gets clobbered by the `download_tool` edge on every run. The wrapper
  also retries one transient wibo startup failure: under box64, wibo's
  low-2GB gap reservations (`MAP_FIXED_NOREPLACE` in `heap.cpp`) race box64's
  own ASLR-dependent mappings and intermittently fail with EPERM — measured
  ~1 in 20 parallel compiler starts, silent on retry.
- The disc dump lives in a machine-local store at `$HOME/fe9-dump/GFEE01`
  (outside git, like `orig/` locally). A host without it degrades to the
  build-only configure validation, same as before.
- Measured cost of emulation: one representative TU compiled in 0.177 s on the
  dev Mac (Rosetta) vs 0.398 s under box64 on Spark1, byte-identical object
  (DECISIONS row 623).

## Runner host provisioning

One-time per machine, as the `edufd` user:

```sh
# box64 from source (apt's 0.2.6 is too old: no sysinfo syscall)
git clone https://github.com/ptitSeb/box64 ~/box64-src
cmake -S ~/box64-src -B ~/box64-src/build -DARM_DYNAREC=ON \
    -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_INSTALL_PREFIX=/usr/local
make -C ~/box64-src/build -j20 && sudo make -C ~/box64-src/build install

# wibo (x86_64, runs under box64)
curl -sL https://github.com/decompals/wibo/releases/download/1.2.0/wibo-x86_64 \
    -o /tmp/wibo && sudo install -m 755 /tmp/wibo /usr/local/bin/wibo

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
- system labels (`self-hosted`, OS, arch) are baked in at registration from the
  host that ran config.sh, so a runner registered from the Mac carries a
  read-only `macOS` label. Label matching is exact and no workflow in this repo
  asks for it, so it is inert; keep it that way.

## Notes

- The verify job checks out with `clean: false` so `build/` (toolchain
  downloads, objects) stays warm across runs; configure.py + ninja re-derive
  everything else. A stale `build/GFEE01/config.json` after manual fiddling is
  the known failure mode (remove it; see CLAUDE.md gotchas).
- Runner workspaces are one job at a time per machine; the build runs ninja at
  full width (~20 concurrent mwcc processes under box64, a few GB of RAM).
