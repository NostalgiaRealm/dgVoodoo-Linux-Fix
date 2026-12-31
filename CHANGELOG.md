# Changelog

Each release fixes one upstream dgVoodoo2 version for Linux (Wine/Proton) and publishes the decompilation of those fixed binaries. `main` always holds the latest version; older versions are at their tags.

## Patcher tried on 2.84, 2.85, 2.86.4 and 2.87 (31 December 2026, notes only)

- DLLs of the four versions that were still missing were found inside game packs on archive.org, by their build dates: 2.84 (7 DLLs, 32-bit and 64-bit), 2.85 (4), 2.86.4 (3) and 2.87 (4), plus three more DLLs of 2.84.1. Only these DLLs were fetched.
- The patcher fixes all of them as it is, with `--allow-unknown`: 18 copies of the check in 18 DLLs, and the emulator check passes on each (three 64-bit Glide copies of 2.84 are built into a larger function and cannot be emulated; that shape passed on Wine in the official 2.82 to 2.86.3).
- As with the other single DLLs, it is not known whether these are the original files, and they were not started on Wine. Their hashes are in [patcher/README.md](patcher/README.md).
- Every release from 2.82 to 2.87.8 has now been through the patcher at least in part: 17 as complete official ZIPs, 9 as single DLLs. The patcher itself and its release files are unchanged.

## Patcher: 16 more official versions (31 December 2026, second patcher release)

- Official ZIPs of 2.8, 2.8.1, 2.8.2, 2.81.1, 2.81.2, 2.82, 2.82.1, 2.82.2, 2.82.4, 2.83, 2.86, 2.86.1, 2.86.2, 2.86.3, 2.87.1 and 2.87.2 were found in [masterotaku/dgVoodoo-binaries](https://github.com/masterotaku/dgVoodoo-binaries). Each has the SHA-256 that the Scoop games bucket recorded for the author's download, so they are the original files. All are now in the patcher's table and in its test.
- The patcher needed no change for them: the 11 versions with the check (2.82 to 2.87.2) were fixed by the rules of the first patcher release. On Wine 11.23 all 11 fixed x86/x64 DLLs of each of these versions start and clear the screen, and all 11 originals fail. The textured test programs pass on 2.82, 2.86 and 2.87.2.
- **The check starts exactly at 2.82**: 2.81.2 and 2.81.3 have none, 2.82 has it.
- For 2.82.3, 2.82.5, 2.83.1, 2.84.1, 2.87.3 and a special build of 2.86.4 only single DLLs were found, in other people's repositories. It is not known whether these are the original files, because official hashes exist per ZIP only. The patcher fixes all of them (10 copies in 10 DLLs) and the emulator check passes; they were not started on Wine. Their hashes and origins are in [patcher/README.md](patcher/README.md).
- Still not found in any form: 2.84, 2.85, 2.87 and the regular 2.86.4.
- The only changes to `patch_dgvoodoo.py` itself are the longer table of known versions and a clear message when the source folder is empty or does not exist.

## Patcher for 2.82 to 2.87.8 (31 December 2026)

No new fixed downloads: the files of v2.87.8-r2 are unchanged and stay the ones to use. This release is the patcher by itself, for people who want another dgVoodoo2 version ([issue 1](https://github.com/NostalgiaRealm/dgVoodoo-Linux-Fix/issues/1)).

- New folder [patcher/](patcher/README.md) with the current `patch_dgvoodoo.py`. It fixes dgVoodoo2 2.83.2, 2.86.5 and 2.87.4, and the debug-layer ZIPs of 2.87.4 to 2.87.8, next to 2.87.5, 2.87.6 and 2.87.8. The earlier tool stopped on these with "Constant without a recognised predicate" or "Unexpected first comparison", because the older versions write the check with other registers and endings, and some DLLs have it built into another function.
- The Wine check starts with 2.82: 2.78 to 2.81.3 have none (5 versions looked at), 2.83.2 has it. 2.82 itself could not be obtained; one DLL of 2.82.5 from a third-party pack has the check. Thanks to the-burrito-triangle for pointing out the version.
- **Fault found in the earlier tool:** three 64-bit Glide DLLs of 2.87.4 are packed without the erased UPX identifiers and were left unfixed without a warning. No release of this project was affected (2.87.4 was never released here).
- `--repack` packs the fixed DLLs again with UPX (`-1 --lzma` by default, within about 2 % of the original sizes). `--unpack` also unpacks the DLLs that need no fix, so the tool unpacks any version from 2.78 on, including the re-uploaded 2.81.3 whose Direct3D 8 DLL stopped the earlier tool.
- `.exe` files are no longer opened; no version has a check in them.
- Checked on Wine 11.23 with DXVK 2.6.2: for 2.83.2, 2.86.5 and 2.87.4 all 11 fixed x86/x64 DLLs start and clear the screen where all 11 originals fail, and the textured test programs for Direct3D 8 and Direct3D 9 read back 5 of 5 textures. The debug-layer builds pass the textured programs too. Repacked DLLs of 2.83.2 and 2.87.8 pass both. Every copy of the check was run in an emulator before and after the change, except three built-in copies in 2.83.2.
- For 2.87.5, 2.87.6 and 2.87.8 the tool's output is byte for byte what was released.
- Not done: the versions between the ones named (their downloads were withdrawn and no copy with the official hash was found; `--allow-unknown` tries them), games on the older versions, the ARM64 builds.
- The Wine-fix report and the tool in `provenance/Wine-fix/` stay as released on 22 December. README: the block starts with 2.82, not "about 2.8".

## Why DXVK is needed, and a correction (23 December 2026, documentation only)

No new downloads: the release files of v2.87.8-r2 are unchanged.

- Cause found for the black textures with Wine's own Direct3D 11. dgVoodoo's DirectDraw / Direct3D part binds its textures as texture-array views with one layer, but the pixel shaders it draws game geometry with declare a plain 2D texture. Wine's Direct3D 11 on its default OpenGL renderer then lets the shader read an empty placeholder texture. DXVK and Wine's Vulkan renderer handle the combination. It is not an effect of dgVoodoo's Wine checks, and a small Direct3D 11 test program without dgVoodoo shows the same ([source and results](evidence/wine-d3d11-view-kinds/)). dgVoodoo's Glide part uses plain 2D views. Details: [COMPATIBILITY.md](COMPATIBILITY.md#dxvk-is-needed-for-directdraw-and-direct3d-games).
- Wine's own Direct3D 11 on its Vulkan renderer (`renderer` = `vulkan` under `HKCU\Software\Wine\Direct3D`) passes the textured test programs for Direct3D 8 and Direct3D 9. No game was played that way.
- **Correction:** the release said that with Wine's own Direct3D 11 the 32-bit DLLs draw black textures, and the Wine-fix report lists the 64-bit Direct3D 9 DLL as correct there (5 of 5). That 64-bit run was in fact on DXVK 2.7.1: Fedora's `wine-dxvk` package replaces Wine's 64-bit built-in Direct3D DLLs. On Wine's own Direct3D 11 (OpenGL renderer; Wine 11.11 and 11.23 builds without DXVK) the 64-bit DLL draws black textures too, 0 of 5. In the same report, the 64-bit "Wine without dgVoodoo" reference and the four 64-bit start-up probes "with Wine's own Direct3D 11" ran on DXVK 2.7.1 as well.
- Not affected: the results with DXVK 2.6.2 next to the program (all three textured test programs, 5 of 5), the 32-bit results and the game tests, which were all 32-bit.

## Game tests of v2.87.8-r2 (23 December 2026, documentation only)

No new downloads: the release files of v2.87.8-r2 are unchanged. The documentation inside them is as it was on 22 December.

- New page [COMPATIBILITY.md](COMPATIBILITY.md): 28 games, from Glide 2.x and DirectDraw up to Direct3D 9, played with the fixed r2 DLLs on Wine 11.23 with DXVK 2.6.2 (four Steam games on Proton Experimental) and compared with Wine's own DirectDraw / Direct3D. 37 game paths: 26 like the reference with the stock config, 3 like the reference with one setting or two extra DLLs, 8 with a fault.
- No game shows the black textures of the first 2.87.8 release.
- This covers two things the release had not tested: Direct3D 9 games (8) and Glide games with textures (5).
- **Correction:** the release said that the menus and a ride of *Roller Coaster World* (Direct3D 7) render with textures. The menus do, but the landscape of the ride is black. The game asks for a bump-map texture format for its colour textures when the device offers one, and dgVoodoo offers it. The fixed 2.87.5 and 2.87.6 builds offer and draw that format the same way, so it does not come from the Wine fix. *Roller Coaster World 2* has the same fault.
- Known issues with a way around them: Glide 3x games of one engine hang at the switch to full screen (`FullScreenMode = false`), *Rayman 2* with Glide is black with the stock config (`OnboardRAM = 12`), *A2 Racer 4* needs `VRAM = 128` or lower, *KAO the Kangaroo* freezes at "Continue" (`FPSLimit = 60`), *Rayman Origins* needs Microsoft's `d3dx9_43.dll` and `d3dcompiler_43.dll`.
- Known issues without one: the *Roller Coaster World* landscape, the Direct3D 7 driver of *Die verrückte Monsterjagd* (black screen), extra shadows with a dark block in *Madagascar: Escape 2 Africa*.
- DXVK is needed for DirectDraw and Direct3D games: with Wine's own Direct3D 11 every 3D game tried was black or blank. dgVoodoo's Glide does render on Wine's own Direct3D 11.
- README: new section "Games tested and known issues"; the test paragraph under "What the fix changes" now covers only the checks of the fix itself. The Wine-fix report in `provenance/Wine-fix/` is kept as released.
- Still not tested: a 64-bit Direct3D 9 game, the ARM64 builds, native Windows.

## v2.87.8-r2 (22 December 2026)

Upstream: dgVoodoo2 2.87.8 of 18 December 2026. **Replaces v2.87.8, whose fixed DLLs draw black textures under Wine.**

- 2.87.8 contains a second Wine check that 2.87.5 and 2.87.6 do not have. It is in the DirectDraw, Direct3D 8 and Direct3D 9 DLLs (9 copies in 8 DLLs, not found in the Glide DLLs) and is independent of the first one. Under Wine it makes dgVoodoo build its texture-conversion shaders without one instruction, so every texture is black.
- The check is a small routine stored as two data blocks that only give code when combined with XOR. The fix changes the text it searches for (`WINE_GET`) inside that data: 4 bytes per x86 copy, 2 per x64 copy, 30 bytes in total. No instruction changes; dgVoodoo's own checksum over the routine still matches.
- The 14 Glide DLLs, the two D3DImm DLLs and all other files are identical to v2.87.8.
- Found by playing two games with the v2.87.8 DLLs. With revision 2, on Wine 11.23 with DXVK 2.6.2:
  - *Roller Coaster World 3D* (Direct3D 8) and *Roller Coaster World* (DirectDraw / Direct3D 7): menus and a ride render with textures. *(Corrected on 23 December, see above: in Roller Coaster World the landscape of the ride is black.)*
  - New textured drawing probes for Direct3D 8, Direct3D 9 x86 and Direct3D 9 x64: 5 of 5 textures correct (0 of 5 with v2.87.8).
- Use DXVK for the Direct3D 11 side: with Wine's own Direct3D 11 the 32-bit DLLs draw black textures in these tests, with the earlier versions too. *(Corrected on 23 December, see above: the 64-bit DLL does too. Its test had run on DXVK.)*
- The v2.87.8 notes said the fixed DLLs "render". The probes behind that only cleared the screen and read one pixel back; the wording is corrected.
- Not tested at the time of the release: a Direct3D 9 game, a Glide game or textured Glide program, the ARM64 builds (games were tested on 23 December, see above). In the Direct3D 8 game the picture sometimes stands still for a few seconds with dgVoodoo (also with 2.87.6); not investigated.
- Decompilation regenerated for the 8 changed DLLs (13 of the 36 views). Function counts are unchanged. `notes/CODE_MAP.md` has a new section on the second check.

## v2.87.8 (22 December 2026)

**Superseded by v2.87.8-r2: the fixed DLLs of this release start, but draw black textures under Wine.**

Upstream: dgVoodoo2 2.87.8 of 18 December 2026.

- Wine block removed from all 22 DLLs that contain it (23 copies, one instruction byte each), as in the earlier releases.
- The patcher handles two things that are new in 2.87.8:
  - The UPX pack header of the packed x86/x64 DLLs is overwritten completely. It is rebuilt from the compressed stream and from the DLL's own unpacking code.
  - The newer compiler emits a slightly different form of the check in the x86 DLLs (`cmp eax` instead of `cmp ecx`). The patched byte is the same.
- New check: the unpacked DLLs are compared with what the original packed DLLs unpack to when their unpacking code runs in an emulator (`provenance/Wine-fix/evidence/verify_unpack_emulation.py`). All 12 packed DLLs pass.
- Tested under Wine 11.23: all 11 original x86/x64 DLLs fail at device or context creation, all 11 fixed ones get past it and clear the screen (nothing else was drawn in that test).
- Decompilation regenerated for 2.87.8: 26 binaries, 36 architecture views, 54,336 functions, none left as assembly only.
- Seven ARM64EC functions that are only reached through a computed address, among them one copy of the Wine check, are now found and decompiled (`inventory/hybrid_code_reference_evidence.json`).
- One function needed a new kind of decompiler repair (a jump table of 32-bit words that Ghidra read too far); see `notes/SWITCH_TABLE_RECOVERY.md`. The three byte-table repairs of 2.87.6 were not needed.
- The same patcher still reproduces the 2.87.5 and 2.87.6 fixed DLLs byte for byte.

## v2.87.6 (8 December 2026)

Upstream: dgVoodoo2 2.87.6.

- Project renamed from *DG_Decompile* to *dgVoodoo Linux Fix*.
- Fixed distribution and decompilation for 2.87.6 (36 views, 54,665 functions).
- New signature-based patcher that works on more than one version; it also repairs the UPX length field that 2.87.6 scrambles.
- Decompiler repairs are derived automatically from the first pass instead of being entered by hand.

## v2.87.5 (15 October 2026)

Upstream: dgVoodoo2 2.87.5.

- First release: Wine-fixed 2.87.5 distribution and its decompilation.
