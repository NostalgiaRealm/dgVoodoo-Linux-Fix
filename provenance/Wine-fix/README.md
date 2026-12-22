# dgVoodoo2 2.87.8 Wine/Proton compatibility fix, revision 2 (dgVoodoo Linux Fix)

Revision 2, completed 22 December 2026. Input: the official `dgVoodoo2_87_8.zip` from the dgVoodoo2 release page
(release `v2.87.8` of 18 December 2026, SHA-256 `8f711a0cadd8d9b74a5092c2cc2805a07c5ace9940d5acd5e2eaf8007c979b9f`).

**dgVoodoo2 2.87.8 contains two Wine-specific checks: the one found in 2.87.5 and 2.87.6, and a second one that is new
in 2.87.8. This folder's parent is the complete 2.87.8 distribution with both neutralised**, so it can be used with
Wine and Proton on Linux.

> **Revision 2 replaces the first 2.87.8 package (`dgVoodoo2_87_8_FIXED.zip`), which only removed the first check.**
> With that package games start, but every texture is black: both test games showed no usable picture. If you
> downloaded it, replace the DLLs with the ones from this package. The difference is 30 bytes in 8 DLLs.

All 32 original files and their directory layout are included. **22 of 24 DLLs are patched**, covering Direct3D 8/9,
DirectDraw and Glide for x86, x64, ARM64, ARM64 CHPE x86 and ARM64X. The first check has 23 copies in those 22 DLLs
(the ARM64X Direct3D 9 DLL has two). The second check has 9 copies in the 8 DirectDraw / Direct3D 8 / Direct3D 9 DLLs
(again two in the ARM64X DLL); it was not found in the Glide DLLs. The two D3DImm DLLs contain neither check and are
byte-identical to the originals, as are both control-panel executables, the configuration file and the documents.

## How to use

Copy the DLLs for the API and architecture your game needs next to the game's executable, exactly as described in
dgVoodoo's own documentation (`MS/x86` for 32-bit DirectDraw / Direct3D 8 / Direct3D 9 games, `MS/x64` for 64-bit
Direct3D 9, `3Dfx/...` for Glide), together with `dgVoodoo.conf`. Then tell Wine to prefer them, for example:

```bash
WINEDLLOVERRIDES="ddraw,d3dimm,d3d8,d3d9=n,b" wine game.exe
```

For Steam/Proton put `WINEDLLOVERRIDES="ddraw,d3dimm,d3d8,d3d9=n,b" %command%` in the launch options; in Lutris or
Bottles add the same DLL overrides. dgVoodoo renders through Direct3D 11/12, which Wine provides itself or through
DXVK / VKD3D-Proton; those are not part of this package.

**Use DXVK for the Direct3D 11 side.** Proton does that by default; Lutris and Bottles have a DXVK switch. With plain
Wine, put DXVK's `d3d11.dll` and `dxgi.dll` (same architecture as the game) next to the game's executable and add
`d3d11,dxgi=n` to the overrides. In the tests below the 32-bit DLLs drew black textures when dgVoodoo ran on Wine's own
Direct3D 11 (Wine 11.23), also with the earlier fixed versions; with DXVK the textures were correct.

## Finding and patch

### First check: the export-name predicate

The concealed export-name test is unchanged in substance from 2.87.5 and 2.87.6. A small leaf routine searches a
string for `wine_get` with two four-byte comparisons, after adding per-build constants, against `0xb9da14ba` and
`0x0f1bdb2c`. Its caller walks the exports of `NTDLL.DLL`; on Wine (which exports `wine_get_version` and friends) the
positive result changes later behaviour (the 2.87.5 analysis traced it to callers skipping the clearing of
graphics-state words); in the probes below the unpatched DLLs end the process at device or context creation.

The patch makes that leaf routine answer "no match". Exactly **one instruction byte** changes per copy:

- x86: `mov al,1` becomes `mov al,0` (`B0 01` → `B0 00`).
- x64: the successful comparison now branches to the false-result instruction (`74 0A` → `74 08`).
- ARM64, CHPE x86 and ARM64X: `mov w0,#1` becomes `mov w0,#0` (`20 00 80 52` → `00 00 80 52`).

Non-matching behaviour, the calling convention and every other byte are preserved. Nothing in Wine, NTDLL, system
DLLs or global settings is changed.

2.87.8 was built with a newer compiler ("Compiler toolset upgrade" in its release notes). In the x86 DLLs the second
comparison is now done in `eax` (`cmp eax, 0x0f1bdb2c`, opcode `3D`) instead of `ecx`; the patched instruction and
its bytes are the same as before. The x64 and ARM64 forms are unchanged. The full disassembly of all 23 copies is in
`evidence/all-predicates.asm`.

### Second check, new in 2.87.8: a concealed routine that changes the texture shaders

Found on 22 December 2026 by testing games: with only the first check removed, the Direct3D 11 device is created and
geometry is drawn, but all textures are black.

The DirectDraw, Direct3D 8 and Direct3D 9 DLLs of 2.87.8 contain a second, independent test for the same thing: a
small routine that looks through the export names of `NTDLL.DLL` for the text `WINE_GET` (compared in upper case). It
does not call the predicate above, so removing the first check has no effect on it. The routine is not stored as code.
Its bytes are split over two blocks of data, `0x140` bytes apart, that only give the routine when combined with XOR;
the DLL combines them at start-up and also verifies a checksum over the result (`0xc047658c` in the x86 build of the
routine, `0xa6c7d718` in the x64 build). 2.87.5 and 2.87.6 contain no such blocks.

The outcome is used when dgVoodoo generates the pixel shaders that convert uploaded textures to its internal format.
When the text is found, those shaders are generated without one instruction (the float-to-integer conversion of the
texture coordinate, `ftoi`), so every texel is read from outside the texture and comes out black. Seen from Direct3D
11, the converting shader of the first 2.87.8 package differs from the one 2.87.6 creates exactly in that instruction;
with this revision it is the same again.

The patch changes the text the routine searches for, in the first of the two data blocks, so that it can never be
found: the first letter becomes a lower-case `w`, which no upper-cased export name contains. One more value inside the
same eight bytes is adjusted so that dgVoodoo's own checksum over the routine still gives the expected result. That is
**4 changed bytes per copy of the x86 build and 2 per copy of the x64 build**; no instruction is changed.

| Build of the routine | DLLs | Text after decoding, before → after |
|---|---|---|
| x86 | `MS/x86` D3D8, D3D9, DDraw; `MS/arm64_chpe_x86` D3D8, D3D9, DDraw | `57 49 4E 45 5F 47 45 54` → `77 49 4E 45 1F D6 90 54` |
| x64 | `MS/x64` D3D9; `MS/arm64x` D3D9 (two copies) | `57 49 4E 45 5F 47 45 54` → `77 49 4E 45 5F 66 45 54` |

The patcher finds the blocks by combining the file with itself at that distance and looking for the start of the
routine, then checks the routine's first bytes, its checksum and that the blocks lie in a data section. The stored
bytes before and after, their file offsets and RVAs are in `patch-manifest.json` (`concealed_routine_patches`) and in
the table at the end.

What is established: the location and content of the blocks, the checksum, the shader difference and the effect of
the patch on rendering (probes and two games below). The steps in between were followed in the x86 Direct3D 8 DLL
only; for the other DLLs the same blocks and checksum constants are present and the three x86/x64 Direct3D DLLs
that were run behave the same. Whether dgVoodoo uses the outcome for anything else was not investigated.

### New in 2.87.8: the UPX pack header is overwritten completely

The x86/x64 DLLs are UPX-packed with the `UPX0`/`UPX1`/`UPX!` identifiers erased, as before. 2.87.6 additionally
replaced one header field (the uncompressed length). **In 2.87.8 all 28 bytes of the UPX pack header hold unrelated
values** (version, format, method, both lengths, both checksums, file size, filter, filter marker and the header
checksum), so nothing in it can be used or cross-checked, and `upx -d` refuses the file.

The patcher rebuilds the header on a working copy from the file itself:

- compressed and uncompressed length and both Adler-32 values: by decoding the NRV2E stream, which is intact;
- filter (`0x26` for x86, `0x49` for x64) and its marker byte: from the unfilter loop of the DLL's own decompression
  stub, where the marker is an immediate operand (`cmp byte [edi], marker` / `mov dl, marker`);
- format from the PE machine type; version 13, method 8 and level 10 as in 2.87.5 and 2.87.6;
- the original-file-size field is stored nowhere else and is written as 0. `upx -d` does not use it for PE files:
  in a test on a 2.87.6 DLL, where the stored value is still valid, 0 and an arbitrary value gave the same output.

UPX 5.3.1 then decompresses the copy. The stored and rebuilt header bytes per file are in `patch-manifest.json`.

Because the stored checksums are gone, the result is verified in a different way (`evidence/verify_unpack_emulation.py`,
results in `evidence/unpack-emulation.json`). UPX accepts a wrong filter marker without an error and would then write
wrong code bytes, so a successful `upx -d` proves little on its own. The check runs the decompression stub of each
**original packed DLL** in a CPU emulator, without using the rebuilt header, up to the jump to the original entry
point, and compares the memory with the `upx -d` output. For all 12 packed DLLs:

- every executable section and every `.data`/`.pdata` section is byte-identical;
- the stub reaches the same entry point that the unpacked file declares;
- every import slot the stub fills is the slot of the same function in the rebuilt import table (40 to 192 per DLL);
- the remaining differences are in `.rdata`, `.rsrc` and `.reloc`. In the two DLLs examined in detail (`MS/x86/DDraw.dll`,
  `MS/x64/D3D9.dll`) the `.rdata` differences are the resolved import slots, the export directory and the import
  names and descriptors, which UPX stores in its own form and `upx -d` writes back as ordinary PE tables. The
  resource and relocation sections differ for the same reason; their contents were not compared item by item.

The 11 patched x86/x64 DLLs are therefore delivered unpacked and are larger than the originals. `MS/x86/D3DImm.dll`
has neither check and stays in its original packed form.

## Validation

Environment: Fedora Linux 45 (kernel 7.3.10), Wine 11.23 Staging with a 64-bit prefix (new WoW64 mode for the 32-bit
programs), AMD Radeon RX 6700 XT, Mesa 26.3.2, a Wine virtual desktop, dgVoodoo's stock `dgVoodoo.conf` unless a game
shipped its own. DXVK 2.6.2 (`d3d11.dll`, `dxgi.dll` next to the executable) where the table says DXVK.

| Check | Result |
|---|---|
| Textured drawing probes with DXVK: a coloured triangle, five textured quads (managed A8R8G8B8, X8R8G8B8 and R5G6B5, dynamic default-pool, system-memory + `UpdateTexture`) and a transformed quad, read back from the back buffer | **Fixed, this revision: 5 of 5 textures correct** for `MS/x86/D3D8.dll`, `MS/x86/D3D9.dll` and `MS/x64/D3D9.dll`. First 2.87.8 package: 0 of 5 for all three (geometry and background correct, textures black). Originals: the process ends at `CreateDevice`. Wine's own Direct3D 8/9 without dgVoodoo: 5 of 5. |
| The same probes with Wine's own Direct3D 11 instead of DXVK | `MS/x64/D3D9.dll`: 5 of 5. `MS/x86/D3D8.dll` and `MS/x86/D3D9.dll`: 0 of 5, black textures. This also happens with the fixed 2.87.5 and 2.87.6 Direct3D 8 DLLs and is not caused by the checks described here; the cause was not investigated. |
| Game: *Roller Coaster World 3D* (2004, 32-bit, Direct3D 8) with `MS/x86/D3D8.dll` and DXVK | Display dialog lists the adapter through dgVoodoo; main menu, a ride started by hand ("Raven": station, lift hill, first drop) and the attract-mode ride render fully textured; Esc returns to the menu. With the first 2.87.8 package: black picture with only the dgVoodoo watermark. |
| Game: *Roller Coaster World* (2002, 32-bit, DirectDraw / Direct3D 7) with `MS/x86/DDraw.dll`, `MS/x86/D3DImm.dll` and DXVK | Configuration dialog lists dgVoodoo's device; main menu, coaster selection and a ride ("big dipper") render with textures; Esc works. With the first 2.87.8 package: background colour and watermark only. |
| Direct3D 7 texture test (a textured quad in several texture sizes, one pixel read back) with `MS/x86/DDraw.dll` and DXVK | Correct colour for all sizes; black with the first 2.87.8 package. |
| Start-up probes, original 2.87.8 DLLs (11 DLLs) | All 11 load, then the process ends at device/context creation: DirectDraw at primary-surface creation, Direct3D 8/9 at `CreateDevice`, Glide at `grSstOpen`/`grSstWinOpen`. |
| Start-up probes, fixed DLLs (11 DLLs), Wine's own Direct3D 11 | All 11 pass: x86 DDraw, D3D8, D3D9, Glide, Glide2x, Glide3x, Napalm Glide3x and x64 D3D9, Glide, Glide2x, Glide3x create their device or context, clear and present 120 frames, read back the clear colour and shut down cleanly (Glide 1 `Glide.dll`: no read-back). These probes draw nothing but the clear colour. |
| All 23 copies of the first check, original and patched | 3,220 machine-code executions in the Unicorn emulator pass: original returns true for Wine export names, patched returns false; ordinary names, short and generated inputs behave identically; stack and selected non-volatile registers are preserved. |
| All 9 copies of the second check | Located by signature; for each, the decoded routine has the expected first bytes and dgVoodoo's checksum over it is the same before and after the patch (`0xc047658c` / `0xa6c7d718`). Not run in an emulator. |
| Unpacking of the 12 packed DLLs | The original decompression stubs, run in the emulator, give the same code, data, entry point and imports as the `upx -d` output (see above). |
| Binary integrity | 53 changed bytes in 22 DLLs relative to their unpacked originals (23 for the first check, 30 for the second); reverting them reproduces the unpacked/original hashes. |
| Against the first 2.87.8 package | 24 of 32 files identical; the 8 DLLs with the second check differ in 30 bytes in total. |
| Distribution integrity | All 32 source hashes match the official ZIP; all 32 files included; the 10 unaffected files are byte-identical. |
| Independent rebuild | A second run of the patcher reproduces every file byte for byte. |
| Regression against 2.87.5 and 2.87.6 | The same patcher, run on the official 2.87.5 and 2.87.6 ZIPs, reproduces every distribution file of the earlier `dgVoodoo2_87_5_FIXED` and `dgVoodoo2_87_6_FIXED` releases byte for byte and finds no second check in them. |

**Validation limits.**

- Two games were played for a few minutes each (menus and one ride), both 32-bit: one Direct3D 8, one DirectDraw /
  Direct3D 7. No Direct3D 9 game and no Glide game was played. This is not a compatibility test of dgVoodoo.
- For the DirectDraw game there is no reference picture of the ride: with Wine's own DirectDraw the ride shows a
  single-colour screen. Whether every detail of the ride is drawn correctly through dgVoodoo is therefore not shown.
- In the Direct3D 8 game the picture occasionally stood still for two seconds or more with dgVoodoo. The fixed 2.87.6
  DLL did the same and Wine's own Direct3D 8 did not, so it does not come with 2.87.8 or this revision; the cause was
  not investigated.
- The Glide DLLs were tested with the start-up probes only (no textures). The second check was not found in them, but
  no textured Glide program was run.
- The ARM64, CHPE and ARM64X DLLs were not run at all: no ARM hardware or ARM Wine was used. Their copies of the
  first check were checked by disassembly and emulation, their copies of the second check by signature and checksum
  only.
- Native Windows was not tested.
- The first 2.87.8 package was released after the start-up probes alone, which is how the second check was missed.
  The search for the second check started from a visible fault; there may be further checks that show in situations
  that were not tested.

## Reproduce

```bash
python3 patch_dgvoodoo.py /path/to/extracted/dgVoodoo2_87_8 /path/to/new-destination --upx /usr/bin/upx
```

The patcher needs only Python 3 and UPX (tested with 5.3.0 and 5.3.1). An older UPX (4.2.2 was tried) unpacks to the same
content but writes four PE header bytes per DLL differently, so the hashes then differ from this package. It checks every input against the recorded
hashes of the official 2.87.5, 2.87.6 and 2.87.8 release files, never edits the source, refuses an existing
destination and publishes the result only after every step succeeded. It finds the predicates by their constants and
exact instruction shape and the concealed routines by their decoded first bytes, instead of fixed addresses; `--allow-unknown` lets it try other versions, where it stops
rather than guess if anything looks different. It writes `patch-manifest.json` (per-file hashes, UPX repair details,
patch RVAs, file offsets, before/after bytes) and `source-sha256.json`.

`evidence/` holds the disassembly of every predicate (`all-predicates.asm`), the two emulation scripts and their
results, the start-up probe source, its Wine test runner and full log (`runtime-probes.json`), the textured probes
(`texprobe_d3d8.c`, `texprobe_d3d9.c`), their runner and full log (`texture-probes.json`), and the integrity check
with its summary (`verify_integrity.py`, `final-verification.txt`). The game tests were done by hand and are
described in the table above only. `SHA256SUMS` covers every file of the fixed distribution.

Background: [Wine bug 58731](https://bugs.winehq.org/show_bug.cgi?id=58731).

## Patch locations

RVAs refer to the unpacked PE image. The second column is the patched instruction of the first check, the third the
first changed byte of the second check (in a data section).

| DLL | First check | Second check |
|---|---|---|
| `3Dfx/arm64/Glide.dll` | `0x5ce4c` | not present |
| `3Dfx/arm64/Glide2x.dll` | `0x5c5cc` | not present |
| `3Dfx/arm64/Glide3x.dll` | `0x5f8e4` | not present |
| `3Dfx/arm64_chpe_x86/Glide.dll` | `0x7f844` | not present |
| `3Dfx/arm64_chpe_x86/Glide2x.dll` | `0x7e704` | not present |
| `3Dfx/arm64_chpe_x86/Glide3x.dll` | `0x83244` | not present |
| `3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll` | `0x889e4` | not present |
| `3Dfx/x64/Glide.dll` | `0x58dd7` | not present |
| `3Dfx/x64/Glide2x.dll` | `0x58923` | not present |
| `3Dfx/x64/Glide3x.dll` | `0x5ace3` | not present |
| `3Dfx/x86/Glide.dll` | `0x4d3e2` | not present |
| `3Dfx/x86/Glide2x.dll` | `0x4d058` | not present |
| `3Dfx/x86/Glide3x.dll` | `0x4fc19` | not present |
| `3Dfx/x86/Napalm/Glide3x.dll` | `0x52f67` | not present |
| `MS/arm64_chpe_x86/D3D8.dll` | `0x10c5b4` | `0x14c3c9` |
| `MS/arm64_chpe_x86/D3D9.dll` | `0x144544` | `0x1891d9` |
| `MS/arm64_chpe_x86/D3DImm.dll` | Unchanged; neither check present |  |
| `MS/arm64_chpe_x86/DDraw.dll` | `0x7bf24` | `0xc2019` |
| `MS/arm64x/D3D9.dll` | `0xf1d5c`, `0x20d994` | `0x2292c2`, `0x22ad62` |
| `MS/x64/D3D9.dll` | `0xec7a3` | `0xfd0f2` |
| `MS/x86/D3D8.dll` | `0xa2bae` | `0xb16f9` |
| `MS/x86/D3D9.dll` | `0xc52e1` | `0xd3d11` |
| `MS/x86/D3DImm.dll` | Unchanged; neither check present |  |
| `MS/x86/DDraw.dll` | `0x4ada6` | `0x62d91` |
