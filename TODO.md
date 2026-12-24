# GunyaDrive — TODO & Goals

## Completed in v0.0.1
- [x] Full `0KERNEL.BIN` (`0x06010000`) static analysis in Ghidra 12.1.4 (`304` functions, `26,944` code bytes) and `config/symbols.txt` export.
- [x] **100.0% of `0KERNEL.BIN` lifted & compiled to C** (`304 / 304` functions, `0` errors in `sh-elf-gcc 13`, reproducible `build/1ST_READ.elf` & `build/1ST_READ.BIN`).
- [x] Compiler fingerprinting (`tools/fingerprint.py`): **Hitachi SHC** (`r3` first scratch register in `54.0%`, `86.3%` `rts` delay-slot fill, `0` `r14` frame pointers).
- [x] Translation-unit recovery (`tools/find_tu_bounds.py`): `85` TUs, `1,024 / 1,024` (`100.00%`) pool references within their own TU (`0` strays).
- [x] English translation patch support (`T-En by CF v1.0`): verified only `TITLE.BIN` (`cb41c338`) and `GAME.BIN` (`16c46b26`) differ from Japan original (`0KERNEL.BIN` `28638196` is identical across both editions). Added `Text Language: English (T-En) / Japanese (JP)` option in `SYSTEM` menu + automatic disc selection.
- [x] Ported all **ProjectGauntlet v0.0.10** optimizations: pre-decoded computed-goto SCU DSP, 16-strip 4-thread parallel VDP1 rasterizer with bit-exact DDA/Bresenham stepping, 480i VDP1 DIE full-height rendering, L1D-friendly VDP2 compositor with Line Scroll (`LSTA`) & Line Color (`LNCLEN`), SCSP KYONEX edge-triggered latch, adaptive PI audio resampling, GPU compute shaders (1×–8×, xBR, CRT), and Audio Remaster DSP.
- [x] Generated original hero banner (`assets/banner.png`), app icon (`recomp/packaging/gunyadrive.png`), and procedural M2 ShotTriggers-style 16:9 gadget bezel (`recomp/assets/bezel/gunyadrive_16x9.jpg`).
- [x] Configured GitHub Actions multi-platform CI & Release workflow (`.github/workflows/packages.yml`): Linux AppImage, Windows x64 zip, macOS Universal app, PortMaster ARM64, Nintendo Switch `.nro` (Turbo Switch Vulkan), and Android APK.

## Active Goals (Next Milestone — v0.0.2)
- Map exact Blast Wind `GAME.BIN` Work RAM offsets for live Score, Stage, Lives, Weapon, Speed, and Boss telemetry in `recomp/src/host/telemetry.h`.
- Add verified Hitachi SHC `MATCHING` decompilation overrides to `recomp/src/machine/decomp_bridge.c`.
- Profile Stages 1–6 end-to-end on ARM64 PortMaster handhelds and Nintendo Switch (`.nro`).
- Capture and embed live gameplay & in-app menu showcase GIFs in `README.md`.
