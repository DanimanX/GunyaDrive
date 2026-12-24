#!/usr/bin/env bash
# Windows zip of the packaged build (no game data, interpreter only): a portable folder.
#   packaging/windows/make_zip.sh OUT_DIR [TOOLCHAIN_FILE]
set -euo pipefail
HERE="$(cd "$(dirname "$0")" && pwd)"
SRC="$(cd "$HERE/../.." && pwd)"
OUT="$(mkdir -p "${1:-dist}" && cd "${1:-dist}" && pwd)"
TC="${2:-}"
VERSION="$(sed -n 's/^project(GunyaDriveRecomp VERSION \([0-9.]*\).*/\1/p' "$SRC/CMakeLists.txt")"
B="$SRC/build-windows"

cmake -S "$SRC" -B "$B" -G Ninja -DCMAKE_BUILD_TYPE=Release -DFH_PACKAGE=ON -DFH_FETCH_SDL=ON \
      -DCMAKE_DISABLE_FIND_PACKAGE_SDL3=ON ${TC:+-DCMAKE_TOOLCHAIN_FILE="$TC"}
cmake --build "$B" --target gunyadrive ${FH_VERBOSE:+-v}
ls -la "$B" | grep -i '\.exe' || true
EXE="$(find "$B" -maxdepth 2 -iname 'gunyadrive.exe' | head -1)"
[ -n "$EXE" ] || { echo "gunyadrive.exe not found in $B"; ls -la "$B"; exit 1; }

D="$B/pkg/GunyaDrive"
rm -rf "$D"
mkdir -p "$D/disc"
cp "$EXE" "$D/GunyaDrive.exe"
"${STRIP:-strip}" "$D/GunyaDrive.exe" 2>/dev/null || x86_64-w64-mingw32-strip "$D/GunyaDrive.exe" 2>/dev/null || true
cp -r "$SRC/assets" "$D/"
sed 's/$/\r/' "$HERE/../README.txt" > "$D/README.txt"
printf 'Keep this file to store settings, save states and disc/ in this folder.\r\n' > "$D/portable.txt"
printf 'Put your Blast Wind (Japan/T-En, T-1810G) .cue/.bin here.\r\n' > "$D/disc/PUT_YOUR_DISC_HERE.txt"
rm -f "$OUT/GunyaDrive-$VERSION-windows-x64.zip"
(cd "$B/pkg" && if command -v zip >/dev/null; then zip -qr "$OUT/GunyaDrive-$VERSION-windows-x64.zip" GunyaDrive;
             else python3 -c "import shutil; shutil.make_archive('$OUT/GunyaDrive-$VERSION-windows-x64', 'zip', '.', 'GunyaDrive')"; fi)
echo "$OUT/GunyaDrive-$VERSION-windows-x64.zip"
