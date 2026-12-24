# Blast Wind (Sega Saturn, `T-1810G`) — Disc Layout & Subsystems

## Disc Editions

| Version | Product | Date | `0KERNEL.BIN` CRC32 | `TITLE.BIN` CRC32 | `GAME.BIN` CRC32 |
|---|---|---|---|---|---|
| Japan (Original) | `T-1810G` (`V1.003`) | `1996-12-10` | `28638196` | `8286a006` | `e0a4e85e` |
| English Translation (`T-En by CF v1.0`) | `T-1810G` (`V1.003`) | `1996-12-10` | `28638196` | `cb41c338` | `16c46b26` |

Out of all **33 ISO9660 files** (`BLAST_WIND` volume), **31 files are byte-for-byte
identical** between the Japanese original and the English translation patch. Only
`TITLE.BIN` (57 bytes changed) and `GAME.BIN` (6 bytes changed) differ.

## Executable Modules & Overlays

All overlays share the Technosoft Saturn trampoline header (`D006 D106 D205 D305 D604 D704 4F22 D004 400B 0009 4F26 000B`)
and load into High Work RAM:

| File | Load Address | Size (bytes) | Role |
|---|---|---:|---|
| `0KERNEL.BIN` | `0x06010000` | `43,484` | Boot kernel, overlay loader, hardware init (304 functions decompiled) |
| `WARNING.BIN` | `0x06020000` | `27,896` | Boot warning screen |
| `LOGO.BIN` | `0x06020000` | `34,428` | Technosoft logo screen |
| `OPENING.BIN` | `0x06020000` | `71,570` | Opening sequence |
| `TITLE.BIN` | `0x06020000` | `83,430` | Title screen & options menu (English patched in `T-En`) |
| `GAME.BIN` | `0x06020000` | `708,550` | Core gameplay engine, stages, enemies, bosses (English patched in `T-En`) |
| `ENDING.BIN` | `0x06020000` | `68,030` | Ending & staff credits |
| `RANKING.BIN` | `0x06020000` | `54,222` | High score ranking screen |
| `BACKUP.BIN` | `0x06020000` | `51,410` | Backup RAM save manager |

## Data Packs & Audio

- **Sound Driver:** `SDDRVS.TSK` (`25,488` bytes) + 19 CD-DA audio tracks (Tracks 02–20)
- **Stage Assets:** `STAGE1.PAC` through `STAGE6.PAC`, `BOSS5.PAC`, `BOSS6.PAC`, `BASIC.PAC`, `BW_BASE.BIN`
- **Screen Assets:** `WARNING.PAC`, `LOGO.PAC`, `OPENING0.PAC`, `OPENING1.PAC`, `TITLE000.PAC`, `TITLE010.PAC`, `ENDING00.PAC`, `RANKING0.PAC`, `BACKUP00.PAC`
