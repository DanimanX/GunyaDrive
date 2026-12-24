GunyaDrive — Blast Wind (Sega Saturn, Japan) for Nintendo Switch
==========================================================================

Powered by Turbo Switch Vulkan (Mesa 26.2.3 NVK / Turbo v10, kkozhelin/turbo-switch-vulkan)
for hardware-accelerated Vulkan display presentation on Tegra X1 GM20B, with SDL2 audio
and Joy-Con / Pro Controller support.

GunyaDrive does NOT include the game: you need your own original Blast Wind
(Japan, T-1810G, 0KERNEL.BIN crc32 28638196) disc dumped to .cue/.bin (or .iso).

Installation (Atmosphere / Homebrew Menu)
-----------------------------------------
1. Copy the `switch/GunyaDrive/` folder onto your SD card so you have:
     sdmc:/switch/GunyaDrive/GunyaDrive.nro
     sdmc:/switch/GunyaDrive/assets/bezel/...
2. Copy your Blast Wind (Japan/T-En, T-1810G) .cue + .bin files into:
     sdmc:/switch/GunyaDrive/disc/
3. (Optional) Place your own 512 KB Saturn BIOS dump (saturn_bios.bin) in:
     sdmc:/switch/GunyaDrive/bios/
4. Launch GunyaDrive via **Title Takeover (hold R while launching a game)** for full
   RAM access — required for Vulkan (NVK) and large disc buffers. Do NOT run in applet mode.

Controls
--------
  D-Pad / Left Stick ... Saturn D-Pad
  + (Plus) ............. Start
  B / A / R ............ Saturn A / B / C
  Y / X / L ............ Saturn X / Y / Z
  ZL / ZR .............. Saturn L / R
  - + + (Minus+Plus) ... In-game menu (Video, Audio, Bezel, Input, System)
  HOME ................. Exit cleanly to Homebrew Menu

Build note
----------
CI releases run on the SH-2 interpreter (no copyrighted game code is shipped).
To build with statically recompiled native SH-2 code (AOT) from your own disc:
  FH_DISC=/path/to/disc.cue ./recomp/packaging/switch/build_switch_docker.sh

Credits & Source
----------------
- GunyaDrive: https://github.com/DanimanX/GunyaDrive
- Turbo Switch Vulkan (MIT): https://github.com/kkozhelin/turbo-switch-vulkan
