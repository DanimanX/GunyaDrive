# Compiler & Toolchain Identification — Blast Wind (`0KERNEL.BIN`)

Static fingerprinting of the 304 functions recovered from Blast Wind (Japan,
`T-1810G`, `0KERNEL.BIN` @ `0x06010000`) via `tools/fingerprint.py` and
`tools/find_tu_bounds.py`:

## Compiler Fingerprint (`tools/fingerprint.py --samples 200`)

| Metric | Blast Wind `0KERNEL.BIN` | Expected GCC 13 | Expected Hitachi SHC |
|---|---:|---:|---:|
| First scratch register `r3` | **54.0%** (95/176) | low | **high (~50–60%)** |
| First scratch register `r1` | 8.5% (15/176) | ~75% | low |
| `rts` delay slots filled | **86.3%** (189/219) | ~75% | **high (~83–88%)** |
| `r14` frame-pointer prologues | **0** | rare | **0** |
| Literal pool loads into `r3` | **38%** | low | **high** |
| Literal pool loads into `r1` | 12% | ~71–78% | low |

**Verdict: Hitachi SHC** (same Technosoft Saturn toolchain generation used for
Thunder Force V `T-1811G` six months later).

## Translation Units (`tools/find_tu_bounds.py`)

- **Image size:** `43,484` bytes (`0xA9DC`)
- **Recovered functions:** `304` (`26,944` code bytes)
- **Pool blocks:** `100` (`498` words, `1,852` referenced bytes)
- **Recovered translation units:** `85`
- **Pool references within own TU:** `1,024 / 1,024` (**100.00%**, `0` strays)

## Build & Verify Commands

```bash
# Modern SH-2 GCC 13 build
make build

# Verify all 304 functions against retail 0KERNEL.BIN
make verify

# Compute coverage metrics
make coverage
```
