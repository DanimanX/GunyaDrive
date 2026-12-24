#!/usr/bin/env bash
# PortMaster port of the packaged build for aarch64 Linux handhelds (SDL2 from the firmware).
#   packaging/portmaster/make_port.sh OUT_DIR
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
SRC="$(cd "$HERE/../.." && pwd)"
OUT="$(mkdir -p "${1:-dist}" && cd "${1:-dist}" && pwd)"
VERSION="$(sed -n 's/^project(GunyaDriveRecomp VERSION \([0-9.]*\).*/\1/p' "$SRC/CMakeLists.txt")"
ARCH="$(uname -m)"
B="$SRC/build-portmaster"

cmake -S "$SRC" -B "$B" -G Ninja -DCMAKE_BUILD_TYPE=Release -DFH_SDL2=ON -DFH_PACKAGE=ON -DFH_STATIC_CXX=ON
cmake --build "$B" --target gunyadrive

P="$B/port"
rm -rf "$P"
mkdir -p "$P/gunyadrive/disc" "$P/gunyadrive/bios"
cp "$HERE/GunyaDrive.sh" "$P/"
chmod +x "$P/GunyaDrive.sh"
install -m755 "$B/gunyadrive" "$P/gunyadrive/gunyadrive.$ARCH"
strip "$P/gunyadrive/gunyadrive.$ARCH" || true
cp -r "$SRC/assets" "$P/gunyadrive/"
cp "$HERE/../README.txt" "$P/gunyadrive/README.txt"
cp "$HERE/port.json" "$P/gunyadrive/port.json"
cp "$HERE/../gunyadrive.png" "$P/gunyadrive/screenshot.png"
printf 'Keep this file to store settings, save states and disc/ in this folder.\n' > "$P/gunyadrive/portable.txt"
printf 'Put your Blast Wind (Japan/T-En, T-1810G) .cue/.bin here.\n' > "$P/gunyadrive/disc/PUT_YOUR_DISC_HERE.txt"
printf 'Optional: your own Saturn BIOS dump (saturn_bios.bin).\n' > "$P/gunyadrive/bios/PUT_YOUR_BIOS_HERE.txt"
rm -f "$OUT/GunyaDrive-$VERSION-portmaster.zip"
(cd "$P" && if command -v zip >/dev/null; then zip -qr "$OUT/GunyaDrive-$VERSION-portmaster.zip" GunyaDrive.sh gunyadrive;
            else python3 -c "import shutil; shutil.make_archive('$OUT/GunyaDrive-$VERSION-portmaster', 'zip', '.')"; fi)
echo "$OUT/GunyaDrive-$VERSION-portmaster.zip"
