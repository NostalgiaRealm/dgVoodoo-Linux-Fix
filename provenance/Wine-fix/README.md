# dgVoodoo2 2.87.6 Wine/Proton compatibility fix (dgVoodoo Linux Fix)

Completed 8 December 2026. Input: the official `dgVoodoo2_87_6.zip` from the dgVoodoo2 release page
(SHA-256 `9afa493396feec7108f42a2d97661eef96bbaac5addf0dfb5cfbc3001cd76a0a`, the re-upload of 26 October 2026).

**dgVoodoo2 2.87.6 still contains the Wine-specific check found in 2.87.5. This folder's parent is the complete
2.87.6 distribution with that check neutralised**, so it can be used with Wine and Proton on Linux.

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

The concealed export-name test is unchanged in substance from 2.87.5. A small leaf routine searches a string for
`wine_get` with two four-byte comparisons, after adding per-build constants, against `0xb9da14ba` and `0x0f1bdb2c`.
Its caller walks the exports of `NTDLL.DLL`; on Wine (which exports `wine_get_version` and friends) the positive
result changes later behaviour (the 2.87.5 analysis traced it to callers skipping the clearing of graphics-state
words); in the probes below the unpatched DLLs end the process at device or context creation.

The patch makes that leaf routine answer "no match". Exactly **one instruction byte** changes per copy:

- x86: `mov al,1` becomes `mov al,0` (`B0 01` → `B0 00`).
- x64: the successful comparison now branches to the false-result instruction (`74 0A` → `74 08`).
- ARM64, CHPE x86 and ARM64X: `mov w0,#1` becomes `mov w0,#0` (`20 00 80 52` → `00 00 80 52`).

Non-matching behaviour, the calling convention and every other byte are preserved. Nothing in Wine, NTDLL, system
DLLs or global settings is changed.

### New in 2.87.6: scrambled UPX header

The x86/x64 DLLs are UPX-packed with the `UPX0`/`UPX1`/`UPX!` identifiers erased, as before. **New in 2.87.6**, the
uncompressed-length field of the UPX pack header is replaced by an unrelated value, so `upx -d` refuses the file
("header corrupted") even after the identifiers are restored. The patcher decodes the NRV2E stream itself to obtain
the real length and writes it back on a working copy. This is not a guess: the recovered length reproduces the
header checksum stored in the file, the decoded data matches the stored uncompressed Adler-32, and the compressed
data matches the stored compressed Adler-32. UPX 5.3.0 then decompresses the copy normally. Offsets and values per
file are in `patch-manifest.json`.

The 11 patched x86/x64 DLLs are therefore delivered unpacked and are larger than the originals. `MS/x86/D3DImm.dll`
has no predicate and stays in its original packed form.

## Validation

Environment: Fedora Linux 45 (kernel 7.3.7), Wine 11.22 Staging with a fresh 64-bit prefix (new WoW64 mode for the
32-bit probes), AMD Radeon RX 6700 XT, Mesa 26.2.8, KDE Wayland. dgVoodoo used its stock `dgVoodoo.conf` and Wine's
own Direct3D 11/12 implementation; no DXVK.

| Check | Result |
|---|---|
| Original 2.87.6 DLLs, small render probes under Wine (11 DLLs) | All 11 load, then the process ends at device/context creation: DirectDraw at primary-surface creation, Direct3D 8/9 at `CreateDevice`, Glide at `grSstOpen`/`grSstWinOpen`. |
| Fixed 2.87.6 DLLs, same probes, same prefix | **All 11 pass**: x86 DDraw, D3D8, D3D9, Glide, Glide2x, Glide3x, Napalm Glide3x and x64 D3D9, Glide, Glide2x, Glide3x each render 120 frames, read back the expected pixel and shut down cleanly (Glide 1 `Glide.dll`: 120 clears/swaps, no read-back). |
| All 23 predicate copies, original and patched | 3,220 machine-code executions in the Unicorn emulator pass: original returns true for Wine export names, patched returns false; ordinary names, short and generated inputs behave identically; stack and selected non-volatile registers are preserved. |
| Binary integrity | Exactly 23 changed bytes in 22 DLLs relative to their unpacked originals; reverting them reproduces the unpacked/original hashes. |
| Distribution integrity | All 32 source hashes match the official ZIP; all 32 files included; the 10 unaffected files are byte-identical. |
| Independent rebuild | A second run of the patcher reproduces every file byte for byte. |
| Regression against 2.87.5 | The same patcher, run on the official 2.87.5 ZIP, reproduces every distribution file of the earlier `dgVoodoo2_87_5_FIXED` release byte for byte. |

**Validation limits.** The runtime probes are small test programs (window, device, clear/fill, present, read-back),
not games: they show that the Wine block is gone and that basic rendering works for each x86/x64 API DLL, not that
every game renders correctly. No complete game was played with 2.87.6 for this report. The ARM64, CHPE and ARM64X
DLLs were checked by disassembly and by emulating their predicate code only; no ARM hardware or ARM Wine was used.
`D3DImm.dll` is unchanged and was not exercised separately. Native Windows was not tested.

## Reproduce

```bash
python3 patch_dgvoodoo.py /path/to/extracted/dgVoodoo2_87_6 /path/to/new-destination --upx /usr/bin/upx
```

The patcher needs only Python 3 and UPX (tested with 5.3.0). It checks every input against the recorded hashes of
the official 2.87.5 and 2.87.6 release files, never edits the source, refuses an existing destination and publishes
the result only after every step succeeded. It finds the predicates by their constants and exact instruction shape
instead of fixed addresses; `--allow-unknown` lets it try other versions, where it stops rather than guess if
anything looks different. It writes `patch-manifest.json` (per-file hashes, UPX repair details, patch RVAs, file
offsets, before/after bytes) and `source-sha256.json`.

`evidence/` holds the disassembly of every predicate (`all-predicates.asm`), the emulation script and results, the
probe source, the Wine test runner and its full log (`runtime-probes.json`) and the integrity summary.
`SHA256SUMS` covers every file of the fixed distribution.

Background: [Wine bug 58731](https://bugs.winehq.org/show_bug.cgi?id=58731).

## Patch locations

RVAs refer to the unpacked PE image.

| DLL | Patch RVA(s) |
|---|---|
| `3Dfx/arm64/Glide.dll` | `0x5d6f4` |
| `3Dfx/arm64/Glide2x.dll` | `0x5c884` |
| `3Dfx/arm64/Glide3x.dll` | `0x60174` |
| `3Dfx/arm64_chpe_x86/Glide.dll` | `0x76484` |
| `3Dfx/arm64_chpe_x86/Glide2x.dll` | `0x76014` |
| `3Dfx/arm64_chpe_x86/Glide3x.dll` | `0x79cb4` |
| `3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll` | `0x7f344` |
| `3Dfx/x64/Glide.dll` | `0x5a2b7` |
| `3Dfx/x64/Glide2x.dll` | `0x59e0f` |
| `3Dfx/x64/Glide3x.dll` | `0x5c41b` |
| `3Dfx/x86/Glide.dll` | `0x4cd3a` |
| `3Dfx/x86/Glide2x.dll` | `0x4c9aa` |
| `3Dfx/x86/Glide3x.dll` | `0x4f4a2` |
| `3Dfx/x86/Napalm/Glide3x.dll` | `0x528bb` |
| `MS/arm64_chpe_x86/D3D8.dll` | `0xf0124` |
| `MS/arm64_chpe_x86/D3D9.dll` | `0x123b64` |
| `MS/arm64_chpe_x86/D3DImm.dll` | Unchanged; predicate absent |
| `MS/arm64_chpe_x86/DDraw.dll` | `0x719e4` |
| `MS/arm64x/D3D9.dll` | `0xf6394`, `0x2152ec` |
| `MS/x64/D3D9.dll` | `0xeeb97` |
| `MS/x86/D3D8.dll` | `0xa205f` |
| `MS/x86/D3D9.dll` | `0xc4a18` |
| `MS/x86/D3DImm.dll` | Unchanged; predicate absent |
| `MS/x86/DDraw.dll` | `0x4ac2b` |
