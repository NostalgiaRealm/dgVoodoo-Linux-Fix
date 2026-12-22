# MS/arm64_chpe_x86/DDraw.dll

DirectDraw API front door. Useful roots are `DirectDrawCreate`, `DirectDrawCreateEx`, `DirectDrawCreateClipper`, the ANSI/Unicode enumeration exports, and the COM exports `DllGetClassObject` and `DllCanUnloadNow`. Dispatch through function pointers and object tables requires following beyond these exported wrappers.

## Identity

- Machine/format: CHPE x86/ARM64 hybrid, PE32.
- Preferred image base: `0x10000000`; entry RVA: `0x9ef40`.
- Supplied SHA-256: `d33e7c8a9258ef830a56ba90d95da3e4888170f9596f7d20a72879ff444d23d7`.
- Prepared SHA-256: `d33e7c8a9258ef830a56ba90d95da3e4888170f9596f7d20a72879ff444d23d7`.
- Packing result: not packed with UPX (UPX test).
- [Full PE metadata](../../../../inventory/metadata/MS/arm64_chpe_x86/DDraw.dll.json).

## Code views

C-like pseudocode retains inferred types and generated internal names. Addresses refer to the stated static analysis view. The assembly and coverage files retain evidence when analysis does not produce a function.

| View | Functions | C output | Assembly fallback | Instructions outside functions (bytes) | Executable bytes without instructions |
|---|---:|---:|---:|---:|---:|
| [arm64](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/full_decompilation.c) | 2,824 | 2,824 | 0 | 0 | 36,992 |
| [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/full_decompilation.c) | 24 | 24 | 0 | 0 | 897 |

Bytes without instructions can include padding, embedded data and undiscovered code. They are not automatically missing functions. Instructions outside function bodies remain visible in the assembly export.

**arm64 navigation:** [Functions](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions.tsv) · [Calls](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/calls.tsv) · [Assembly](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/assembly.tsv) · [Strings](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/strings.tsv) · [Symbols](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/symbols.tsv) · [Coverage](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/summary.json)

**x86 navigation:** [Functions](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions.tsv) · [Calls](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/calls.tsv) · [Assembly](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/assembly.tsv) · [Strings](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/strings.tsv) · [Symbols](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/symbols.tsv) · [Coverage](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/summary.json)

Read [the hybrid architecture notes](../../../HYBRID.md) before interpreting ABI types, interworking thunks or loader fixups.

## Imports and useful search leads

Imported modules: `SHLWAPI.dll`, `KERNEL32.dll`, `USER32.dll`, `GDI32.dll`, `SHELL32.dll`, `ole32.dll`.

The import table describes static imports only. Calls through `LoadLibrary*`/`GetProcAddress`, module/export walkers or object method tables need additional tracing. Absence from this list is not evidence that a rendering backend is unused.

[Resource payloads and metadata](../../../../resources/MS/arm64_chpe_x86/DDraw.dll/manifest.json) and [byte-offset string index](../../../../resources/MS/arm64_chpe_x86/DDraw.dll/raw-strings.tsv) provide further search anchors.

## Supplied second Wine-fix locations (data)

New in 2.87.8: a second Wine check whose routine is stored as two data blocks that give code only when combined with XOR. The supplied fix changes the text that routine searches for, inside the first block. These are data bytes, so they appear in no function; [the concrete code notes](../../../CODE_MAP.md) describe the code that uses the blocks.

| First block RVA | Second block RVA | Changed bytes RVA | Stored bytes before | Stored bytes now |
|---|---|---|---|---|
| `0xc1fe0` | `0xc2120` | `0xc2019` | `19c7006a10c80064` | `39c7006a5059d564` |

## Supplied Wine-fix locations

These changes were already present in the input. This run decompiles that fixed code; it does not apply another behavioral patch. The patch manifest supplies the patched instruction locations, and the current verification checks the expected patched bytes.

| Predicate RVA | Patched instruction RVA | Expected bytes | Decompiled entry |
|---|---|---|---|
| `0x7beb0` | `0x7bf24` | `00008052` | [arm64](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/1007beb0_FUN_1007beb0.c) |

## Export map

This table preserves the original PE export names and aliases. Links use the function at the matching VA in each view, if recovered. An unlinked entry remains an explicit lookup target in assembly; it is not silently treated as decompiled.

| Ordinal | Export | RVA | Function/view |
|---:|---|---|---|
| 1 | `AcquireDDThreadLock` | `0xbc000` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc000_AcquireDDThreadLock.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046c60_AcquireDDThreadLock_native.c) |
| 2 | `CompleteCreateSysmemSurface` | `0xbc010` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc010_CompleteCreateSysmemSurface.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046e50_CompleteCreateSysmemSurface_native.c) |
| 3 | `D3DParseUnknownCommand` | `0xbc020` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc020_D3DParseUnknownCommand.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046ed0_D3DParseUnknownCommand_native.c) |
| 4 | `DDGetAttachedSurfaceLcl` | `0xbc030` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc030_DDGetAttachedSurfaceLcl.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046fe0_DDGetAttachedSurfaceLcl_native.c) |
| 5 | `DDInternalLock` | `0xbc040` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc040_DDInternalLock.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046d40_DDInternalLock_native.c) |
| 6 | `DDInternalUnlock` | `0xbc050` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc050_DDInternalUnlock.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046dd0_DDInternalUnlock_native.c) |
| 7 | `DSoundHelp` | `0xbc060` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc060_DSoundHelp.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10047070_DSoundHelp_native.c) |
| 8 | `DirectDrawCreate` | `0xbc070` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc070_DirectDrawCreate.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10045c40_DirectDrawCreate_native.c) |
| 9 | `DirectDrawCreateClipper` | `0xbc080` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc080_DirectDrawCreateClipper.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10045fc0_DirectDrawCreateClipper_native.c) |
| 10 | `DirectDrawCreateEx` | `0xbc090` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc090_DirectDrawCreateEx.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10045df0_DirectDrawCreateEx_native.c) |
| 11 | `DirectDrawEnumerateA` | `0xbc0a0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0a0_DirectDrawEnumerateA.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046350_DirectDrawEnumerateA_native.c) |
| 12 | `DirectDrawEnumerateExA` | `0xbc0b0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0b0_DirectDrawEnumerateExA.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/100466e0_DirectDrawEnumerateExA_native.c) |
| 13 | `DirectDrawEnumerateExW` | `0xbc0c0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0c0_DirectDrawEnumerateExW.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046bc0_DirectDrawEnumerateExW_native.c) |
| 14 | `DirectDrawEnumerateW` | `0xbc0d0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0d0_DirectDrawEnumerateW.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046b40_DirectDrawEnumerateW_native.c) |
| 15 | `DllCanUnloadNow` | `0xbc0e0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0e0_DllCanUnloadNow.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/100476d0_DllCanUnloadNow_native.c) |
| 16 | `DllGetClassObject` | `0xbc0f0` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc0f0_DllGetClassObject.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10047340_DllGetClassObject_native.c) |
| 17 | `GetDDSurfaceLocal` | `0xbc100` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc100_GetDDSurfaceLocal.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10047100_GetDDSurfaceLocal_native.c) |
| 18 | `GetOLEThunkData` | `0xbc110` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc110_GetOLEThunkData.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10047190_GetOLEThunkData_native.c) |
| 19 | `GetSurfaceFromDC` | `0xbc120` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc120_GetSurfaceFromDC.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10047210_GetSurfaceFromDC_native.c) |
| 20 | `RegisterSpecialCase` | `0xbc130` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc130_RegisterSpecialCase.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/100472a0_RegisterSpecialCase_native.c) |
| 21 | `ReleaseDDThreadLock` | `0xbc140` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc140_ReleaseDDThreadLock.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046cd0_ReleaseDDThreadLock_native.c) |
| 22 | `SetAppCompatData` | `0xbc150` | [x86](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.x86/functions/100bc150_SetAppCompatData.c), [arm64 bridge target](../../../../decompiled/MS__arm64_chpe_x86__DDraw.dll.arm64/functions/10046f60_SetAppCompatData_native.c) |
