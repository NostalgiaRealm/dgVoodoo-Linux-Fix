# MS/x86/DDraw.dll

DirectDraw API front door. Useful roots are `DirectDrawCreate`, `DirectDrawCreateEx`, `DirectDrawCreateClipper`, the ANSI/Unicode enumeration exports, and the COM exports `DllGetClassObject` and `DllCanUnloadNow`. Dispatch through function pointers and object tables requires following beyond these exported wrappers.

## Identity

- Machine/format: x86, PE32.
- Preferred image base: `0x10000000`; entry RVA: `0x61154`.
- Supplied SHA-256: `f25739397a5ae9cd0d9dd4ff5186b18b6907120a56d0bf642ef387ed977ecaeb`.
- Prepared SHA-256: `f25739397a5ae9cd0d9dd4ff5186b18b6907120a56d0bf642ef387ed977ecaeb`.
- Packing result: not packed with UPX (UPX test).
- [Full PE metadata](../../../../inventory/metadata/MS/x86/DDraw.dll.json).

## Code views

C-like pseudocode retains inferred types and generated internal names. Addresses refer to the stated static analysis view. The assembly and coverage files retain evidence when analysis does not produce a function.

| View | Functions | C output | Assembly fallback | Instructions outside functions (bytes) | Executable bytes without instructions |
|---|---:|---:|---:|---:|---:|
| [x86](../../../../decompiled/MS/x86/DDraw.dll/full_decompilation.c) | 1,944 | 1,944 | 0 | 3,119 | 1,508 |

Bytes without instructions can include padding, embedded data and undiscovered code. They are not automatically missing functions. Instructions outside function bodies remain visible in the assembly export.

**x86 navigation:** [Functions](../../../../decompiled/MS/x86/DDraw.dll/functions.tsv) · [Calls](../../../../decompiled/MS/x86/DDraw.dll/calls.tsv) · [Assembly](../../../../decompiled/MS/x86/DDraw.dll/assembly.tsv) · [Strings](../../../../decompiled/MS/x86/DDraw.dll/strings.tsv) · [Symbols](../../../../decompiled/MS/x86/DDraw.dll/symbols.tsv) · [Coverage](../../../../decompiled/MS/x86/DDraw.dll/summary.json)

## Imports and useful search leads

Imported modules: `KERNEL32.DLL`, `GDI32.dll`, `ole32.dll`, `SHELL32.dll`, `SHLWAPI.dll`, `USER32.dll`.

The import table describes static imports only. Calls through `LoadLibrary*`/`GetProcAddress`, module/export walkers or object method tables need additional tracing. Absence from this list is not evidence that a rendering backend is unused.

[Resource payloads and metadata](../../../../resources/MS/x86/DDraw.dll/manifest.json) and [byte-offset string index](../../../../resources/MS/x86/DDraw.dll/raw-strings.tsv) provide further search anchors.

## Supplied second Wine-fix locations (data)

New in 2.87.8: a second Wine check whose routine is stored as two data blocks that give code only when combined with XOR. The supplied fix changes the text that routine searches for, inside the first block. These are data bytes, so they appear in no function; [the concrete code notes](../../../CODE_MAP.md) describe the code that uses the blocks.

| First block RVA | Second block RVA | Changed bytes RVA | Stored bytes before | Stored bytes now |
|---|---|---|---|---|
| `0x62d58` | `0x62e98` | `0x62d91` | `19c7006a10c80064` | `39c7006a5059d564` |

## Supplied Wine-fix locations

These changes were already present in the input. This run decompiles that fixed code; it does not apply another behavioral patch. The patch manifest supplies the patched instruction locations, and the current verification checks the expected patched bytes.

| Predicate RVA | Patched instruction RVA | Expected bytes | Decompiled entry |
|---|---|---|---|
| `0x4ad61` | `0x4ada6` | `b000` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/1004ad61_FUN_1004ad61.c) |

## Export map

This table preserves the original PE export names and aliases. Links use the function at the matching VA in each view, if recovered. An unlinked entry remains an explicit lookup target in assembly; it is not silently treated as decompiled.

| Ordinal | Export | RVA | Function/view |
|---:|---|---|---|
| 1 | `AcquireDDThreadLock` | `0x2894c` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/1002894c_AcquireDDThreadLock.c) |
| 2 | `CompleteCreateSysmemSurface` | `0x289d6` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100289d6_CompleteCreateSysmemSurface.c) |
| 3 | `D3DParseUnknownCommand` | `0x289fc` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100289fc_D3DParseUnknownCommand.c) |
| 4 | `DDGetAttachedSurfaceLcl` | `0x28a48` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028a48_DDGetAttachedSurfaceLcl.c) |
| 5 | `DDInternalLock` | `0x2898a` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/1002898a_DDInternalLock.c) |
| 6 | `DDInternalUnlock` | `0x289b0` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100289b0_DDInternalUnlock.c) |
| 7 | `DSoundHelp` | `0x28a73` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028a73_DSoundHelp.c) |
| 8 | `DirectDrawCreate` | `0x285ac` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100285ac_DirectDrawCreate.c) |
| 9 | `DirectDrawCreateClipper` | `0x28812` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028812_DirectDrawCreateClipper.c) |
| 10 | `DirectDrawCreateEx` | `0x286dc` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100286dc_DirectDrawCreateEx.c) |
| 11 | `DirectDrawEnumerateA` | `0x288c4` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100288c4_DirectDrawEnumerateA.c) |
| 12 | `DirectDrawEnumerateExA` | `0x288d6` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100288d6_DirectDrawEnumerateExA.c) |
| 13 | `DirectDrawEnumerateExW` | `0x28915` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028915_DirectDrawEnumerateExW.c) |
| 14 | `DirectDrawEnumerateW` | `0x288ec` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/100288ec_DirectDrawEnumerateW.c) |
| 15 | `DllCanUnloadNow` | `0x28b62` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028b62_DllCanUnloadNow.c) |
| 16 | `DllGetClassObject` | `0x28b3b` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028b3b_DllGetClassObject.c) |
| 17 | `GetDDSurfaceLocal` | `0x28a99` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028a99_GetDDSurfaceLocal.c) |
| 18 | `GetOLEThunkData` | `0x28abf` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028abf_GetOLEThunkData.c) |
| 19 | `GetSurfaceFromDC` | `0x28ae5` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028ae5_GetSurfaceFromDC.c) |
| 20 | `RegisterSpecialCase` | `0x28b10` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028b10_RegisterSpecialCase.c) |
| 21 | `ReleaseDDThreadLock` | `0x2896b` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/1002896b_ReleaseDDThreadLock.c) |
| 22 | `SetAppCompatData` | `0x28a22` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028a22_SetAppCompatData.c) |
