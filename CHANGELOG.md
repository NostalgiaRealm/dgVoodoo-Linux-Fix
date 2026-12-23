# Changelog

Each release fixes one upstream dgVoodoo2 version for Linux (Wine/Proton) and publishes the decompilation of those fixed binaries. `main` always holds the latest version; older versions are at their tags.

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
