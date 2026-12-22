# dgVoodoo2 2.87.8 Wine/Proton compatibility fix (dgVoodoo Linux Fix)

Completed 22 December 2026. Input: the official `dgVoodoo2_87_8.zip` from the dgVoodoo2 release page
(release `v2.87.8` of 18 December 2026, SHA-256 `8f711a0cadd8d9b74a5092c2cc2805a07c5ace9940d5acd5e2eaf8007c979b9f`).

**dgVoodoo2 2.87.8 still contains the Wine-specific check found in 2.87.5 and 2.87.6. This folder's parent is the
complete 2.87.8 distribution with that check neutralised**, so it can be used with Wine and Proton on Linux.

All 32 original files and their directory layout are included. **22 of 24 DLLs are patched**, covering Direct3D 8/9,
DirectDraw and Glide for x86, x64, ARM64, ARM64 CHPE x86 and ARM64X. The ARM64X Direct3D 9 DLL has two copies of the
routine; both are patched. The two D3DImm DLLs do not contain the check and are byte-identical to the originals, as are
both control-panel executables, the configuration file and the documents.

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

## Finding and patch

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
has no predicate and stays in its original packed form.

## Validation

Environment: Fedora Linux 45 (kernel 7.3.10), Wine 11.23 Staging with a fresh 64-bit prefix (new WoW64 mode for the
32-bit probes), AMD Radeon RX 6700 XT, Mesa 26.3.2, KDE Wayland. dgVoodoo used its stock `dgVoodoo.conf` and Wine's
own Direct3D 11/12 implementation; no DXVK.

| Check | Result |
|---|---|
| Original 2.87.8 DLLs, small render probes under Wine (11 DLLs) | All 11 load, then the process ends at device/context creation: DirectDraw at primary-surface creation, Direct3D 8/9 at `CreateDevice`, Glide at `grSstOpen`/`grSstWinOpen`. |
| Fixed 2.87.8 DLLs, same probes, same prefix | **All 11 pass**: x86 DDraw, D3D8, D3D9, Glide, Glide2x, Glide3x, Napalm Glide3x and x64 D3D9, Glide, Glide2x, Glide3x each render 120 frames, read back the expected pixel and shut down cleanly (Glide 1 `Glide.dll`: 120 clears/swaps, no read-back). |
| All 23 predicate copies, original and patched | 3,220 machine-code executions in the Unicorn emulator pass: original returns true for Wine export names, patched returns false; ordinary names, short and generated inputs behave identically; stack and selected non-volatile registers are preserved. |
| Unpacking of the 12 packed DLLs | The original decompression stubs, run in the emulator, give the same code, data, entry point and imports as the `upx -d` output (see above). |
| Binary integrity | Exactly 23 changed bytes in 22 DLLs relative to their unpacked originals; reverting them reproduces the unpacked/original hashes. |
| Distribution integrity | All 32 source hashes match the official ZIP; all 32 files included; the 10 unaffected files are byte-identical. |
| Independent rebuild | A second run of the patcher reproduces every file byte for byte. |
| Regression against 2.87.5 and 2.87.6 | The same patcher, run on the official 2.87.5 and 2.87.6 ZIPs, reproduces every distribution file of the earlier `dgVoodoo2_87_5_FIXED` and `dgVoodoo2_87_6_FIXED` releases byte for byte. |

**Validation limits.** The runtime probes are small test programs (window, device, clear/fill, present, read-back),
not games: they show that the Wine block is gone and that basic rendering works for each x86/x64 API DLL, not that
every game renders correctly. No complete game was played with 2.87.8 for this report. The ARM64, CHPE and ARM64X
DLLs were checked by disassembly and by emulating their predicate code only; no ARM hardware or ARM Wine was used.
`D3DImm.dll` is unchanged and was not exercised separately. Native Windows was not tested. Only the known check was
searched for; that the 11 x86/x64 DLLs work under Wine shows there is no further block on that path, which is not
shown for the ARM builds.

## Reproduce

```bash
python3 patch_dgvoodoo.py /path/to/extracted/dgVoodoo2_87_8 /path/to/new-destination --upx /usr/bin/upx
```

The patcher needs only Python 3 and UPX (tested with 5.3.0 and 5.3.1). It checks every input against the recorded
hashes of the official 2.87.5, 2.87.6 and 2.87.8 release files, never edits the source, refuses an existing
destination and publishes the result only after every step succeeded. It finds the predicates by their constants and
exact instruction shape instead of fixed addresses; `--allow-unknown` lets it try other versions, where it stops
rather than guess if anything looks different. It writes `patch-manifest.json` (per-file hashes, UPX repair details,
patch RVAs, file offsets, before/after bytes) and `source-sha256.json`.

`evidence/` holds the disassembly of every predicate (`all-predicates.asm`), the two emulation scripts and their
results, the probe source, the Wine test runner and its full log (`runtime-probes.json`) and the integrity summary
(`final-verification.txt`). `SHA256SUMS` covers every file of the fixed distribution.

Background: [Wine bug 58731](https://bugs.winehq.org/show_bug.cgi?id=58731).

## Patch locations

RVAs refer to the unpacked PE image.

| DLL | Patch RVA(s) |
|---|---|
| `3Dfx/arm64/Glide.dll` | `0x5ce4c` |
| `3Dfx/arm64/Glide2x.dll` | `0x5c5cc` |
| `3Dfx/arm64/Glide3x.dll` | `0x5f8e4` |
| `3Dfx/arm64_chpe_x86/Glide.dll` | `0x7f844` |
| `3Dfx/arm64_chpe_x86/Glide2x.dll` | `0x7e704` |
| `3Dfx/arm64_chpe_x86/Glide3x.dll` | `0x83244` |
| `3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll` | `0x889e4` |
| `3Dfx/x64/Glide.dll` | `0x58dd7` |
| `3Dfx/x64/Glide2x.dll` | `0x58923` |
| `3Dfx/x64/Glide3x.dll` | `0x5ace3` |
| `3Dfx/x86/Glide.dll` | `0x4d3e2` |
| `3Dfx/x86/Glide2x.dll` | `0x4d058` |
| `3Dfx/x86/Glide3x.dll` | `0x4fc19` |
| `3Dfx/x86/Napalm/Glide3x.dll` | `0x52f67` |
| `MS/arm64_chpe_x86/D3D8.dll` | `0x10c5b4` |
| `MS/arm64_chpe_x86/D3D9.dll` | `0x144544` |
| `MS/arm64_chpe_x86/D3DImm.dll` | Unchanged; predicate absent |
| `MS/arm64_chpe_x86/DDraw.dll` | `0x7bf24` |
| `MS/arm64x/D3D9.dll` | `0xf1d5c`, `0x20d994` |
| `MS/x64/D3D9.dll` | `0xec7a3` |
| `MS/x86/D3D8.dll` | `0xa2bae` |
| `MS/x86/D3D9.dll` | `0xc52e1` |
| `MS/x86/D3DImm.dll` | Unchanged; predicate absent |
| `MS/x86/DDraw.dll` | `0x4ada6` |
