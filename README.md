<div align="center">
  <img src="assets/banner.png?v=2" alt="GunyaDrive — Blast Wind Decompilation & Recompilation" width="100%" />

  # GunyaDrive

  [![Platform](https://img.shields.io/badge/Platform-Sega%20Saturn%20(SH--2)-1E40AF?style=flat-square)](#)
  [![Game](https://img.shields.io/badge/Game-Blast%20Wind-0369A1?style=flat-square)](#)
  [![Language](https://img.shields.io/badge/Language-C%20%2F%20C%2B%2B%20%2F%20SH--2%20ASM-B91C1C?style=flat-square)](#)
  [![Target](https://img.shields.io/badge/Target-0KERNEL.BIN%20(0x06010000)-15803D?style=flat-square)](#)

  **Decompiling and statically recompiling *Blast Wind* (ブラストウインド) for the Sega Saturn.**

  [![X](https://img.shields.io/badge/X-%40DanimanX-000000?style=flat-square&logo=x&logoColor=white)](https://x.com/DanimanX)
  [![Web](https://img.shields.io/badge/Web-danimanx.org-1E40AF?style=flat-square&logo=firefoxbrowser&logoColor=white)](https://danimanx.org)
  [![GitHub](https://img.shields.io/badge/GitHub-DanimanX-181717?style=flat-square&logo=github&logoColor=white)](https://github.com/DanimanX)
</div>

---

<div align="center">
  <img src="assets/recomp_demo.gif" alt="GunyaDrive recomp: Blast Wind Stage 1 Iron Skyscraper combat inside the 16:9 M2 ShotTriggers-style gadget bezel" width="720" />

  <sub>The native recomp (<a href="recomp/"><code>recomp/</code></a>) running Stage 1 (<em>"Iron Skyscraper"</em>) in real time inside the <strong>M2 ShotTriggers-style 16:9 functional gadget bezel</strong>.</sub>

  <br/><br/>

  <img src="assets/recomp_menu.gif" alt="GunyaDrive in-app configuration menu showing Text Language English (T-En)" width="540" />

  <sub>In-app configuration menu (<code>VIDEO</code>, <code>AUDIO</code>, <code>BEZEL</code>, <code>INPUT</code>, <code>SYSTEM</code>) over live Stage 1 combat, including the <strong>Text Language: English (T-En) / Japanese (JP)</strong> switcher.</sub>
</div>

Static decompilation and native PC static recompilation workspace for **Blast Wind**
on the **Sega Saturn** (Dual Hitachi SH-2, big-endian, 1997, Technosoft).

Built on the exact same architecture and **v0.0.10 optimizations** as
[ProjectGauntlet](https://github.com/DanimanX/ProjectGauntlet) and
[FireHearth](https://github.com/DanimanX/FireHearth): static analysis in
**Ghidra 12.1.4** (`SuperH:BE:32:SH-2`) feeding a decompilation and verification
loop, paired with a native PC static SH-2 recompiler and modern SDL3/Vulkan
Saturn host (`recomp/`).

> **Status: 100.0% of `0KERNEL.BIN` decompiled to C · 0 errors in `sh-elf-gcc 13` · reproducible SH-2 link · English translation (`T-En v1.0`) menu option · all 8 overlays statically recompiled.**
> Ghidra recovers **304 functions** (`26,944` code bytes) in the boot kernel
> (`0KERNEL.BIN`, loaded at `0x06010000`). All **304 / 304** functions compile
> with **0 errors** under `sh-elf-gcc 13` (`make build`) and link reproducibly
> into `build/1ST_READ.elf` and `build/1ST_READ.BIN`.
>
> **Compiler identification ([`docs/TOOLCHAIN.md`](docs/TOOLCHAIN.md)):** Fingerprinting
> 200 functions of `0KERNEL.BIN` confirms **Hitachi SHC** (`r3` is the first scratch
> register in **54.0%** of functions, **86.3%** of `rts` delay slots are filled,
> `r14` frame pointers are **0**, and `tools/find_tu_bounds.py` recovers **85
> translation units** with **1,024 / 1,024 (100.00%)** pool references inside
> their own TU).
>
> No game binary is in the repository: `baserom/` is git-ignored by construction.
> Supply your own legally dumped disc image.

<!-- coverage:start -->
### Decompilation progress — Blast Wind

**100.0% decompiled to C · 0 functions verified byte-exact**

`########################################`

| | functions | code bytes | % of code in functions |
|---|---:|---:|---:|
| Decompiled to C | 304 / 304 | 26944 / 26944 | **100.0%** |
| …of which byte-exact (MATCHING) | 0 | 0 | 0.0% |
| **Remaining** | 0 | 0 | **0.0%** |

> Verified byte-exact is 0 because the original compiler (Hitachi SHC)
> is not bundled; modern `sh-elf-gcc 13` compiles all 304 functions with 0 errors.
> See [`docs/TOOLCHAIN.md`](docs/TOOLCHAIN.md).

Verifier: 1 byte-identical · 220 need review (DIFFERS) · 1 errors.
<!-- coverage:end -->

---

## Disc Versions & English Translation Option

| `VERSION` | Disc | Boot Executable | `TITLE.BIN` CRC32 | `GAME.BIN` CRC32 |
|---|---|---|---|---|
| `japan` | Technosoft, 1997 (`T-1810G`, `V1.003`) | `0KERNEL.BIN` (`crc32 28638196`) | `8286a006` | `e0a4e85e` |
| `english` | English Translation (`T-En by CF v1.0`) | `0KERNEL.BIN` (`crc32 28638196`) | `cb41c338` | `16c46b26` |

Out of all **33 ISO9660 files** on the disc, **31 are byte-for-byte identical**
between the original Japanese release and the English translation patch. Only
`TITLE.BIN` (57 bytes) and `GAME.BIN` (6 bytes) differ.

In the in-game menu (`Esc`/`Tab` → **`SYSTEM`**), **`Text Language`** lets you
switch between **`English (T-En)`** and **`Japanese (JP)`**. When both discs are
placed in `disc/` (or `baserom/english/` and `baserom/japan/`), GunyaDrive
automatically selects the matching disc image.

## Functional 16:9 M2 ShotTriggers-Style Gadget Bezel

<p align="center">
  <img src="assets/bezel_m2_showcase.png" alt="GunyaDrive M2 ShotTriggers-style functional 16:9 gadget bezel during Blast Wind Stage 1 combat" width="820" />
</p>

`recomp/assets/bezel/gunyadrive_16x9.jpg` + `gunyadrive_16x9.ini` (procedurally
generated at 2× supersampling by [`recomp/tools/gen_m2_bezel.py`](recomp/tools/gen_m2_bezel.py))
frames the pure 4:3 Saturn viewport (`1440×1080` inside `1920×1080`) in a matte
dark industrial chassis with **10 modular live gadgets** inspired by **M2 ShotTriggers**
ports (`recomp/src/host/bezel.cpp`, `recomp/src/host/telemetry.h`):

- **Left Wing:** `MISSION`, `ARMAMENT` (`VULCAN`, `WIDE SHOT`, `LASER`, `HOMING`, `CYCLONE`), `THRUST`, `OPTION UNIT`, `SHIP STOCK`
- **Right Wing:** `SCORE / RATE`, `BLAST CHARGE`, `THREAT / BOSS`, `INPUT MONITOR` (live 8-way arcade stick + Sega Saturn 6-button + L/R/ST), `SYSTEM`

Automatically hides on 4:3 / 3:2 displays (`aspect < 1.48`) and scales cleanly
from 720p handhelds (Nintendo Switch) to 1080p/4K desktop monitors.

## Native Recomp Enhancements (`recomp/`)

Includes every optimization from **ProjectGauntlet v0.0.10** out of the box:

- **Multi-Platform Builds (GitHub Actions / Releases)**:
  - **Desktop**: Linux `AppImage`, Windows `x64`, and macOS Universal (`arm64 + x86_64`) with SDL3 + Vulkan/Metal GPU compute shaders.
  - **PortMaster ARM64 Handhelds** (`RG_SDL2`, glibc 2.31+): pre-decoded threaded SCU DSP, SCSP optimizations, and SH-2 spin-wait detection.
  - **Nintendo Switch (`.nro`)**: powered by `turbo-switch-vulkan` (Mesa 26.2.3 NVK static `libvulkan.a` + `VK_NN_vi_surface`) with automatic SDL2 fallback.
  - **Android (`arm64-v8a` APK)**: texture-cached Sega Saturn touch controls and native disc importer.
- **Native SH-2 Static Recompilation** (`sh2recomp.py`): recompiles `0KERNEL.BIN` plus
  all 8 overlays (`WARNING.BIN`, `LOGO.BIN`, `OPENING.BIN`, `TITLE.BIN`, `GAME.BIN`,
  `ENDING.BIN`, `RANKING.BIN`, `BACKUP.BIN`) to C at build time for both Master and Slave SH-2 CPUs.
- **Full Saturn Hardware Fidelity**:
  - **SCU DSP**: pre-decoded computed-goto threaded engine with accurate `JMP` delay slot and `CT0..CT3` post-increment suppression.
  - **VDP1 & VDP2**: 16-strip 4-thread parallel VDP1 rasterizer, bit-exact integer DDA/Bresenham stepping, 480i VDP1 DIE full-height rendering, L1D-friendly VDP2 compositor with `LSTA` line scroll & `LNCLEN` line color screen.
  - **SCSP + Musashi 68000**: `KYONEX` edge-triggered key-on latch, zero-bleed CD-DA transitions, and 19-track CD-DA playback.
  - **Dual SH-2 HLE Boot**: no BIOS required (real Saturn BIOS optional).
- **GPU Compute Video (SDL_GPU / Vulkan SPIR-V & optional Metal MSL)**: VDP1/VDP2 redrawn at **1×–8×** internal resolution, **xBR**, **HD texture packs**, **CRT** shader, **FMV smoothing**, and automatic software fallback (`--software-video`).
- **Adaptive PI Audio & Remaster DSP**: smooth PI dynamic rate resampling + click-free recovery ramps, optional mastering chain, and `music/trackNN.flac|ogg|wav` CD-DA soundtrack replacement.
- **Modern UX**: 4:3 / Integer / Full Screen / 16:9 Widescreen aspect modes, Fast CD Loading toggle, 10 Save State slots (`F2`/`F4`, `F6`/`F7`), full keyboard + 2-gamepad rebinding, FPS overlay, and in-app configuration menu (`Esc`/`Tab`).

## Architecture

```
baserom/japan/ & baserom/english/ (user-owned .cue/.bin)
   │  tools/extract_disc.py          system area → IP.BIN
   │                                 ISO root    → 0KERNEL.BIN (1ST_READ.BIN @ 0x06010000)
   ▼
baserom/japan/1ST_READ.BIN
   │  tools/ghidra/bootstrap.sh      Ghidra import + Saturn memory map
   ▼
Ghidra project ──► config/symbols.txt ──► tools/split_binary.py ──► asm/
   │
   ▼
src/ (304 C functions) ──► sh-elf-gcc ──► build/1ST_READ.elf ──► tools/verify_func.py
   │
   └──► recomp/ (CMake + sh2recomp.py) ──► recomp/build/gunyadrive (Native PC App)
```

## Quick Start

```bash
# 1. Extract IP.BIN + 0KERNEL.BIN from your own Blast Wind disc
make extract DISC="baserom/japan/Blast Wind (Japan).cue" VERSION=japan
make check   VERSION=japan

# 2. Build and verify the SH-2 C decompilation
make build
make verify
make coverage

# 3. Build the native PC recompilation (recomp/)
cmake -S recomp -B recomp/build -G Ninja \
  -DFH_DISC="$(pwd)/baserom/japan/Blast Wind (Japan).cue"
cmake --build recomp/build -j4

# 4. Run Blast Wind natively on PC (English patch or original Japanese)
recomp/build/gunyadrive "baserom/english/Blast Wind (English).cue"
recomp/build/gunyadrive "baserom/japan/Blast Wind (Japan).cue"
```

See [`recomp/README.md`](recomp/README.md) for all runtime options, controls, bezel preview flags, and GPU/Audio configuration.

## Repository Language

Everything in this repository is written in **English**: documentation, code comments,
identifiers, UI menus, tool output, and commit messages.

## Legal Notice

> [!IMPORTANT]
> This project contains no game code, ROMs, or assets. *Blast Wind* is
> © Technosoft / Sega. All target binaries must be dumped by the end user from
> their own legally acquired disc, exclusively for preservation, study, and
> research. Do not commit disc images or extracted binaries: `baserom/` is
> git-ignored by construction.
>
> `assets/banner.png` and `recomp/packaging/gunyadrive.png` are original illustrations
> created for this repository, and `recomp/assets/bezel/gunyadrive_16x9.jpg` is
> procedurally rendered by `recomp/tools/gen_m2_bezel.py`; none contain game data.
