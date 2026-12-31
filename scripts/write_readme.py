#!/usr/bin/env python3
"""Write the delivery landing page from a successful final verification report."""
import json
from pathlib import Path

root = Path(__file__).resolve().parents[1]
REPO = 'https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix'
TAG = 'v2.87.8-r2'
r = json.loads((root / 'evidence/delivery-verification.json').read_text())
if r['status'] != 'passed' or r['verified_views'] != 36:
    raise SystemExit('Final verification must pass before publishing the landing page.')
m = json.loads((root / 'inventory/manifest.json').read_text())
fix = json.loads((root / 'provenance/Wine-fix/patch-manifest.json').read_text())
fallback = ('Every indexed function produced C-like pseudocode.' if r['assembly_fallback'] == 0 else
            f"{r['assembly_fallback']:,} functions retain explicit assembly fallbacks and diagnostics.")
files = m['scanned_file_count']
text = f'''# dgVoodoo Linux Fix

**dgVoodoo2 that works on Linux again.** The current release is **dgVoodoo2 2.87.8**, fixed to run under Wine and Proton (revision 2 of 22 December 2026), together with a complete decompilation of those fixed binaries. This project was previously called *DG_Decompile*.

## Why?
Background: dgVoodoo versions from 2.82 on were deliberately blocked by its creator DEGE to NOT function on Wine. This AI-created fix removes that block, making it possible to run dgVoodoo on Wine again. Additionally, the fixed version is decompiled with AI and the result is the source code that is available in this repository, so anyone can improve on it, whether that's with AI or not. The 2.87.5 fix and decompilation were made with GPT-6 Astra with REA (Reverse Engineer Anything) loaded; the 2.87.6 and 2.87.8 fixes and decompilations were made with Claude in the same way. The rest of this README file and the other files have been fully written by AI unfortunately. If I will find the time to further improve on this, I sure will. I am also absolutely accepting pull requests/comments from everyone.

## Downloads

- **[dgVoodoo2 2.87.8 fixed for Linux, revision 2]({REPO}/releases/download/{TAG}/dgVoodoo2_87_8_FIXED_r2.zip)**: the complete 2.87.8 distribution with both Wine checks removed. This is the file to get if you just want to play. It replaces `dgVoodoo2_87_8_FIXED.zip` of release `v2.87.8`, which draws black textures.
- [Complete inspection package]({REPO}/releases/download/{TAG}/dgVoodoo2_87_8_r2_inspection.tar.gz): recovered code, notes, assembly, resources, exact input binaries, unpacked analysis inputs and all 36 saved Ghidra projects.
- [Release checksums and verification records]({REPO}/releases/tag/{TAG}).
- Earlier versions: [dgVoodoo2 2.87.6]({REPO}/releases/tag/v2.87.6) and [dgVoodoo2 2.87.5]({REPO}/releases/tag/v2.87.5), each fixed and decompiled; their files are in the Git history at the tags `v2.87.6` and `v2.87.5`.
- Need another dgVoodoo2 version? [The patcher](patcher/README.md) fixes an official ZIP of 2.82 or later yourself. It was checked on 17 versions from 2.82 to 2.87.8 ([list](patcher/README.md#versions)), can pack the fixed DLLs again, and can simply unpack a version.
- [Game tests and known issues](COMPATIBILITY.md).
- [Changelog](CHANGELOG.md).

## Using it on Linux

1. Download and extract `dgVoodoo2_87_8_FIXED_r2.zip`.
2. Copy the DLLs your game needs next to the game's executable, as in dgVoodoo's own instructions: `MS/x86` for 32-bit DirectDraw, Direct3D 8 and Direct3D 9 games, `MS/x64` for 64-bit Direct3D 9, `3Dfx/x86` or `3Dfx/x64` for Glide. Copy `dgVoodoo.conf` too if you want to change settings (`dgVoodooCpl.exe` edits it).
3. Tell Wine to prefer those DLLs:

```bash
WINEDLLOVERRIDES="ddraw,d3dimm,d3d8,d3d9=n,b" wine game.exe
```

For Steam/Proton, put `WINEDLLOVERRIDES="ddraw,d3dimm,d3d8,d3d9=n,b" %command%` in the game's launch options. In Lutris or Bottles, add the same DLL overrides. For Glide games use `glide,glide2x,glide3x=n,b`. dgVoodoo draws through Direct3D 11/12. **Use DXVK for that** (Proton does by default; Lutris and Bottles have a switch; with plain Wine put DXVK's `d3d11.dll` and `dxgi.dll` next to the game and add `d3d11,dxgi=n`): with Wine's own Direct3D 11 every 3D DirectDraw / Direct3D game in the tests (all 32-bit) was black, blank or missing its 3D scene. Only dgVoodoo's Glide rendered on it. The reason is not dgVoodoo's Wine checks: Wine's Direct3D 11 on its default OpenGL renderer does not handle the kind of texture view dgVoodoo uses. Wine's Vulkan renderer does and passed the test programs; see [why DXVK is needed](COMPATIBILITY.md#dxvk-is-needed-for-directdraw-and-direct3d-games).

## Games tested and known issues

28 games, from Glide 2.x and DirectDraw up to Direct3D 9, were played with the fixed 2.87.8 r2 DLLs on 22 and 23 December 2026 and compared with Wine's own DirectDraw / Direct3D. Each was played for a few minutes (menus plus one level, race or ride) on Fedora Linux with Wine 11.23 and DXVK 2.6.2; four Steam games ran through Proton Experimental. **None shows the black textures of the withdrawn first 2.87.8 release.** [COMPATIBILITY.md](COMPATIBILITY.md) has the result per game, the details and the limits of the tests.

| API | Game paths | Result |
|---|---|---|
| Glide 2.x | 3 | 2 like the reference. Rayman 2 is black with the stock config and correct with `OnboardRAM = 12`. |
| Glide 3x | 2 | Both render correctly but hang at the switch to full screen. |
| DirectDraw without Direct3D | 5 | All like the reference. |
| Direct3D 5 | 4 | 3 like the reference. A2 Racer 4 needs `VRAM = 128` or lower. |
| Direct3D 6 | 7 | 5 like the reference. KAO the Kangaroo freezes at one menu entry unless the frame rate is limited. The Fifth Element demo is cut off above 640x480. |
| Direct3D 7 | 7 | 4 like the reference. Roller Coaster World 1 and 2 have a black landscape. One game rejects dgVoodoo's devices. |
| Direct3D 8 | 1 | Like the reference. One more game from the release test renders with textures but sometimes stands still. |
| Direct3D 9, 32-bit | 8 | 6 like the reference. Rayman Origins needs Microsoft's shader DLLs. Madagascar 2 shows extra shadows with a dark block. |

Known issues, with the settings that get around them (all keys are in `dgVoodoo.conf`):

- **Glide 3x games can hang at the switch to full screen** (*Laura's Happy Adventures*, *Alex Builds His Farm*): set `FullScreenMode = false` in `[General]`, or use a 640x480 desktop.
- ***Rayman 2* with Glide** is black with the stock config: set `OnboardRAM = 12` in `[Glide]`. Its Direct3D renderer works as it is.
- ***A2 Racer 4*** does not load a race with the stock `VRAM = 256`: set `VRAM = 128` or lower in `[DirectX]`.
- ***KAO the Kangaroo*** freezes at "Continue" in the main menu: set `FPSLimit = 60` in `[GeneralExt]`.
- ***Rayman Origins*** is drawn badly wrong with Wine's built-in `d3dx9_43.dll` and `d3dcompiler_43.dll`: use Microsoft's two DLLs as native ones.
- ***Roller Coaster World* 1 and 2** have a black landscape, because the games put colour textures into a bump-map format that dgVoodoo offers. No setting gets around it.
- ***Die verrückte Monsterjagd*** shows a black screen with its Direct3D 7 driver. Its Direct3D 6 and Glide drivers work.
- ***Madagascar: Escape 2 Africa*** shows extra shadows with a dark block on one surface.

Four of these faults were also checked on the fixed 2.87.5 and 2.87.6 builds and are the same there, so they do not come from the 2.87.8 fix. The others were not compared across versions, and there is no comparison with dgVoodoo on Windows. If a game misbehaves, please [open an issue]({REPO}/issues).

## What the fix changes

dgVoodoo2 looks for export names containing `wine_get` in `NTDLL.DLL`. Real Windows has none; Wine does, and dgVoodoo then refuses to work: in the tests for this release every original 2.87.8 DLL ended the process as soon as a device or Glide context was created. The fix changes **one instruction byte per copy of that check** ({fix['predicates']} copies in {fix['patched_files']} DLLs) so that the check always answers "not Wine". 

2.87.8 added a **second check** to the DirectDraw, Direct3D 8 and Direct3D 9 DLLs. It looks for the same export names from a small routine that is hidden in data, and under Wine it makes dgVoodoo build its texture shaders with one instruction missing, so every texture is black. The fix changes the text that routine searches for ({fix['concealed_routines']} copies in 8 DLLs, 2 to 4 data bytes each). The first 2.87.8 release missed this check.

Nothing else is altered, and nothing in Wine or the system is touched. The x86/x64 DLLs are delivered unpacked, because the originals are UPX-packed with deliberately damaged headers: 2.87.6 scrambled one length field, and 2.87.8 overwrites the whole UPX header. The patcher rebuilds it from the file itself, and the unpacked code was checked against what the original DLLs unpack to in an emulator.

[The Wine-fix report](provenance/Wine-fix/README.md) has the details, the patch locations, the reproducible patcher (`patch_dgvoodoo.py`, which also reproduces the 2.87.5 and 2.87.6 fixes byte for byte) and the test evidence. A later edition of the patcher, which also handles 2.82 to 2.87.4, is in [patcher/](patcher/README.md). The report is kept as it was released on 22 December. Its statement that a ride of *Roller Coaster World* renders with textures was too positive: the landscape of the ride is black, see [the game tests](COMPATIBILITY.md#roller-coaster-world-1-and-2-direct3d-7-black-landscape). Its rows for the 64-bit DLLs "with Wine's own Direct3D 11" were in fact run on DXVK 2.7.1, which Fedora's `wine-dxvk` package puts in place of Wine's 64-bit Direct3D DLLs. On Wine's own Direct3D 11 the 64-bit Direct3D 9 DLL draws black textures like the 32-bit ones (see the [changelog](CHANGELOG.md)). The results with DXVK next to the program are not affected.

**How the fix itself was checked**, on Fedora Linux with Wine 11.23 and DXVK 2.6.2: test programs that draw textured quads read back the right colours for Direct3D 8, Direct3D 9 x86 and Direct3D 9 x64. All 11 fixed x86/x64 DLLs (DirectDraw, Direct3D 8, Direct3D 9, Glide, Glide 2.x, Glide 3.x, Napalm Glide 3.x) create their device and clear the screen, where all 11 originals fail. All {fix['predicates']} copies of the first check, including the ARM ones, were verified by running their machine code in an emulator before and after the change. The games are listed [above](#games-tested-and-known-issues). **Not tested:** a 64-bit Direct3D 9 game (that path has only the test program), the ARM builds, native Windows.

## Inspection edition (decompilation)

All **24 DLLs and 2 executables** in the fixed `dgVoodoo2_87_8_FIXED_r2` distribution were processed. The output contains **{r['decompiled']:,} C-like function exports across 36 architecture views**, with readable notes, assembly, indexes, resources and saved Ghidra projects. {fallback}

**Start with [the binary index](INDEX.md)** to choose a DLL or executable. Read [the concrete code notes](notes/CODE_MAP.md) for guided examples, [the control-panel notes](notes/CONTROL_PANEL.md) for configuration and dialog handling, and [Reading the code](notes/READING_THE_CODE.md) for address and type conventions.

The C files are recovered pseudocode with inferred types and generated internal names. They are not the original C/C++ source or a buildable replacement. Counts include compiler helpers, thunks and implementations repeated across architecture views. Remaining unowned instruction fragments, undecoded executable ranges, indirect calls and decompiler warnings are preserved explicitly for further inspection.

“Original inputs” in this edition means the **fixed** distribution: the decompiled code is the code that actually runs on Linux, with the patched instructions in place.

### What is included

| Location | Contents |
|---|---|
| [INDEX.md](INDEX.md) | Every input binary, architecture views and links to its reading notes |
| `decompiled/` | One C file per recovered function, combined C, assembly, calls, strings, symbols and coverage tables |
| `analysis-projects/` | In the complete inspection download: one saved Ghidra project per view; open its `analysis.gpr` with Ghidra 12.1.4 |
| [notes/](notes/) | Per-binary export maps, readable examples, hybrid handling, control-panel decoding and unpacking details |
| [inventory/manifest.json](inventory/manifest.json) | Input identities, packing results, transformation hashes and per-binary PE metadata |
| `binaries/original/` | In the complete inspection download: byte-identical copy of all {files} files of the fixed distribution |
| `binaries/unpacked/` | In the complete inspection download: all 26 analysis-ready PE files, retaining the original relative paths |
| `binaries/hybrid/` | In the complete inspection download: derived architecture views; these mapped images are analysis inputs, not replacement DLLs |
| `resources/` | {r['resources_verified']:,} PE resource payloads, their locations/hashes, string tables and raw strings |
| [provenance/Wine-fix/](provenance/Wine-fix/) | The Wine-fix report, patcher, patch manifest and test evidence for this version |
| [patcher/](patcher/) | The current patcher for dgVoodoo2 2.82 and later, its tests and the results for the older versions |
| [scripts/](scripts/) and `logs/` | Reproducible preparation, analysis, export, verification and packaging steps |

### Packing and mixed architectures

In the fixed distribution only **`MS/x86/D3DImm.dll`** was still UPX-packed (it has no Wine check, so the fix leaves it as shipped). Its erased `UPX0`, `UPX1` and `UPX!` identifiers were restored and its overwritten UPX pack header was rebuilt on a separate copy, which UPX 5.3.1 then validated and decompressed. The result matches what the DLL's own unpacking code produces in an emulator. [The unpacking record](notes/UNPACKING.md) gives exact byte offsets, hashes, commands and tool output. The other 25 PE files were already unpacked. All inputs remain unchanged.

Eight CHPE DLLs contain both x86 and ARM64 code. The ARM64X D3D9 DLL has ARM64, ARM64EC and x64 views. [The hybrid notes](notes/HYBRID.md) explain the projections, ABI limits and analysis-only branch overrides that prevent decoding a native destination with the wrong processor. Every successful hybrid C export passed instruction-origin range checks.

[The switch-table notes](notes/SWITCH_TABLE_RECOVERY.md) show how one ARM64 jump table was decoded from its original bytes to resolve the only decompiler failure of that kind in this version, with the exact targets.

### Verification

[The final verification report](evidence/delivery-verification.json) passed for all **26 binaries / 36 views**. It checked:

- All {files} input file hashes and their complete retained copies.
- Every function index and its individual/combined C output.
- **{r['instructions_byte_verified']:,} exported instruction records** against the actual analysis-input bytes.
- **{r['hybrid_decompiler_origins_verified']:,} hybrid decompiler instruction origins** against the selected processor ranges.
- Saved projects, resource contents and all Wine-fix sites: {r['supplied_patch_sites_verified']} patched instructions and {r['supplied_concealed_routine_sites_verified']} patched data locations.
- The [independent hybrid audit](inventory/hybrid_export_audit.json), including metadata seeds, cross-architecture bridges and applicable fixups.

These checks validate the static inspection artifacts. They do not establish complete source recovery, correct inferred types, every indirect target, or runtime rendering behavior. The decompilation steps did not run any target DLL or executable; the separate Wine tests of the fix are described in the Wine-fix report.

### Reproduce or share

See [Reproducing this edition](notes/REPRODUCING.md) for the exact toolchain and commands. The shareable archive omits the Ghidra installation and retains the inspection outputs and projects.

The Git repository contains the browsable code, notes, resources, scripts, inventories and evidence. Binary inputs and saved Ghidra databases are distributed as release assets. Download and extract the complete inspection package to use the saved projects or run the full delivery verifier without first recreating those inputs. `scripts/package_original_inputs.py` reproduces and verifies the fixed-distribution ZIP.

The companion file `dgVoodoo2_87_8_r2_inspection.tar.gz` contains this edition. Its `.sha256` and `.verify.json` sidecars identify the archive and record a full member-by-member content-hash check. Inside the archive, `DELIVERY_SHA256SUMS` covers the delivered files. Check those sums before rerunning scripts that regenerate reports.

## Credits

dgVoodoo2 is made by Dege; this project only removes the Wine block and documents the result. Official dgVoodoo2 releases: <https://github.com/dege-diosg/dgVoodoo2>.
'''
(root / 'README.md').write_text(text)
print('Wrote README.md from verified results.')
