# Changelog

Each release fixes one upstream dgVoodoo2 version for Linux (Wine/Proton) and publishes the decompilation of those fixed binaries. `main` always holds the latest version; older versions are at their tags.

## v2.87.8 (22 December 2026)

Upstream: dgVoodoo2 2.87.8 of 18 December 2026.

- Wine block removed from all 22 DLLs that contain it (23 copies, one instruction byte each), as in the earlier releases.
- The patcher handles two things that are new in 2.87.8:
  - The UPX pack header of the packed x86/x64 DLLs is overwritten completely. It is rebuilt from the compressed stream and from the DLL's own unpacking code.
  - The newer compiler emits a slightly different form of the check in the x86 DLLs (`cmp eax` instead of `cmp ecx`). The patched byte is the same.
- New check: the unpacked DLLs are compared with what the original packed DLLs unpack to when their unpacking code runs in an emulator (`provenance/Wine-fix/evidence/verify_unpack_emulation.py`). All 12 packed DLLs pass.
- Tested under Wine 11.23: all 11 original x86/x64 DLLs fail at device or context creation, all 11 fixed ones render.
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
