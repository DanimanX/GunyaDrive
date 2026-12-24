# GunyaDrive recomp — Blast Wind (Sega Saturn) for PC

Native PC static recompilation of **Blast Wind** (Sega Saturn, Japan `T-1810G` & English Translation `T-En by CF v1.0`),
built on the GunyaDrive decompilation in this repository.

> **Bring your own disc.** Nothing from the game is included. You need your own
> original disc dumped to `.cue/.bin` (or `.iso`). Supported releases: Japan `T-1810G`
> (`0KERNEL.BIN`, crc32 `28638196`) and the English translation patch (`T-En by CF v1.0`,
> which shares the exact same `0KERNEL.BIN` and modifies only `TITLE.BIN` and `GAME.BIN`).

<p align="center"><img src="../assets/recomp_demo.gif" alt="Blast Wind running natively inside the 16:9 M2 ShotTriggers-style gadget bezel" width="720" /></p>

## Features & Enhancements

- **Host & Display**: SDL3 desktop window (SDL2 handheld & Nintendo Switch options via `-DFH_SDL2=ON` + Turbo Switch Vulkan),
  in-game configuration menu (`Esc`/`Tab`), 4:3 Original / Integer / Full Screen / 16:9
  Widescreen aspect modes, FPS overlay, 2-gamepad support, and automatic disc identification.
- **English Translation Menu Option (`SYSTEM -> Text Language`)**: automatically detects both the
  original Japanese disc (`TITLE.BIN` crc32 `8286a006`, `GAME.BIN` crc32 `e0a4e85e`) and the
  English translation patch (`TITLE.BIN` crc32 `cb41c338`, `GAME.BIN` crc32 `16c46b26`). Switch
  between **English (T-En)** and **Japanese (JP)** directly from the in-game menu.
- **Functional 16:9 M2 ShotTriggers Gadget Bezel (`gunyadrive_16x9`)**: procedurally generated dark industrial chassis (`tools/gen_m2_bezel.py`)
  with 10 live RAM & controller telemetry gadgets (`src/host/bezel.cpp`, `src/host/telemetry.h`):
  - **Left Wing**: `MISSION`, `ARMAMENT`, `THRUST`, `OPTION UNIT`, and `SHIP STOCK`.
  - **Right Wing**: `SCORE / RATE`, `BLAST CHARGE`, `THREAT / BOSS`, `INPUT MONITOR` (live 8-way arcade stick + Saturn 6-button + L/R/ST), and `SYSTEM` status.
- **Saturn Machine (All ProjectGauntlet v0.0.10 Optimizations)**: dual Hitachi SH-2 (Master + Slave SH-2 with full HLE boot and `MINIT`/`SINIT`
  synchronization), pre-decoded computed-goto SCU DSP, 16-strip 4-thread parallel VDP1 rasterizer with bit-exact DDA/Bresenham stepping,
  480i VDP1 DIE full-height rendering, L1D-friendly VDP2 compositor with Line Scroll (`LSTA`) & Line Color (`LNCLEN`),
  SCSP + Musashi 68000 sound driver with KYONEX edge-triggered latch, and 19-track CD-DA playback — no BIOS required (real BIOS optional).
- **Native Recompiled Code**: `tools/sh2recomp.py` statically recompiles `0KERNEL.BIN` plus
  all 8 game overlays (`WARNING.BIN`, `LOGO.BIN`, `OPENING.BIN`, `TITLE.BIN`, `GAME.BIN`,
  `ENDING.BIN`, `RANKING.BIN`, `BACKUP.BIN`) to C at build time for both SH-2 CPUs.
- **GPU Compute Video (SDL_GPU / Vulkan SPIR-V & optional Metal MSL)**: VDP1 and VDP2 redrawn at
  **1×–8×** internal resolution on compute shaders, optional **xBR**, **HD texture packs**
  (`textures/<hash>.png`, `--dump-textures DIR`), **CRT** shader, and **FMV smoothing**;
  falls back automatically to software rendering (`--software-video`).
- **Adaptive PI Audio & Remaster DSP**: smooth PI dynamic rate resampling + click-free underrun recovery ramps (`0` underruns),
  optional mastering chain on the SCSP mix, plus `music/trackNN.flac|ogg|wav` CD-DA soundtrack replacement.
- **Save States & Rebinding**: 10 save state slots (`F2`/`F4`, `F6`/`F7`) stored in
  `states/gunyadrive-{bios|hle}-N.pgs`, and full keyboard + gamepad rebinding in the `INPUT` tab.

## Building

```bash
cmake -S recomp -B recomp/build -G Ninja \
  -DFH_DISC="/path/to/Blast Wind (Japan).cue"
cmake --build recomp/build -j4
```

`FH_DISC` statically recompiles the boot kernel and all 8 overlays to C from your disc;
without it the app falls back to the SH-2 interpreter.

## Running

```bash
recomp/build/gunyadrive "/path/to/Blast Wind (English).cue"
recomp/build/gunyadrive "/path/to/Blast Wind (Japan).cue"
recomp/build/gunyadrive --check disc.cue
recomp/build/gunyadrive --bezel-preview out.bmp --lives 4 --weapon 2 --speed 3 --craw 3 --overweapon 0.88 --boss --score 1285400 --stage 3 --pad 6A7F
recomp/build/gunyadrive disc.cue --interpret
recomp/build/gunyadrive disc.cue --software-video
recomp/build/fhrun disc.cue --frames 2800 --verify
```

## Default Controls

| Key / Button | Saturn Pad / Action |
|---|---|
| Arrows, D-pad, Left Stick | D-pad |
| Enter, Start | Start |
| Z / X / C, South / East / R1 | A / B / C |
| A / S / D, West / North / L1 | X / Y / Z |
| Q / W, L2 / R2 | L / R |
| Esc / Tab, Select+Start, Guide | In-game menu |
| Q / E, L1 / R1 | Menu tabs |
| F11 | Fullscreen |
| F2 / F4 | Save / Load state (current slot) |
| F6 / F7 | Previous / Next state slot (0–9) |
