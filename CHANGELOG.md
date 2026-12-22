# Changelog

Each release fixes one upstream dgVoodoo2 version for Linux (Wine/Proton) and publishes the decompilation of those fixed binaries. `main` always holds the latest version; older versions are at their tags.

## v2.87.8-r2 (22 December 2026)

Upstream: dgVoodoo2 2.87.8 of 18 December 2026. **Replaces v2.87.8, whose fixed DLLs draw black textures under Wine.**

- 2.87.8 contains a second Wine check that 2.87.5 and 2.87.6 do not have. It is in the DirectDraw, Direct3D 8 and Direct3D 9 DLLs (9 copies in 8 DLLs, not found in the Glide DLLs) and is independent of the first one. Under Wine it makes dgVoodoo build its texture-conversion shaders without one instruction, so every texture is black.
- The check is a small routine stored as two data blocks that only give code when combined with XOR. The fix changes the text it searches for (`WINE_GET`) inside that data: 4 bytes per x86 copy, 2 per x64 copy, 30 bytes in total. No instruction changes; dgVoodoo's own checksum over the routine still matches.
- The 14 Glide DLLs, the two D3DImm DLLs and all other files are identical to v2.87.8.
- Found by playing two games with the v2.87.8 DLLs. With revision 2, on Wine 11.23 with DXVK 2.6.2:
  - *Roller Coaster World 3D* (Direct3D 8) and *Roller Coaster World* (DirectDraw / Direct3D 7): menus and a ride render with textures.
  - New textured drawing probes for Direct3D 8, Direct3D 9 x86 and Direct3D 9 x64: 5 of 5 textures correct (0 of 5 with v2.87.8).
- Use DXVK for the Direct3D 11 side: with Wine's own Direct3D 11 the 32-bit DLLs draw black textures in these tests, with the earlier versions too.
- The v2.87.8 notes said the fixed DLLs "render". The probes behind that only cleared the screen and read one pixel back; the wording is corrected.
- Not tested: a Direct3D 9 game, a Glide game or textured Glide program, the ARM64 builds. In the Direct3D 8 game the picture sometimes stands still for a few seconds with dgVoodoo (also with 2.87.6); not investigated.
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
