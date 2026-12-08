# MS/x86/DDraw.dll

DirectDraw API front door. Useful roots are `DirectDrawCreate`, `DirectDrawCreateEx`, `DirectDrawCreateClipper`, the ANSI/Unicode enumeration exports, and the COM exports `DllGetClassObject` and `DllCanUnloadNow`. Dispatch through function pointers and object tables requires following beyond these exported wrappers.

## Identity

- Machine/format: x86, PE32.
- Preferred image base: `0x10000000`; entry RVA: `0x60fe4`.
- Supplied SHA-256: `7e7c4a8ece3f5e5067fc60f078c40bd0ad46839150f352e4741028d69e25f7d0`.
- Prepared SHA-256: `7e7c4a8ece3f5e5067fc60f078c40bd0ad46839150f352e4741028d69e25f7d0`.
- Packing result: not packed with UPX (UPX test).
- [Full PE metadata](../../../../inventory/metadata/MS/x86/DDraw.dll.json).

## Code views

C-like pseudocode retains inferred types and generated internal names. Addresses refer to the stated static analysis view. The assembly and coverage files retain evidence when analysis does not produce a function.

| View | Functions | C output | Assembly fallback | Instructions outside functions (bytes) | Executable bytes without instructions |
|---|---:|---:|---:|---:|---:|
| [x86](../../../../decompiled/MS/x86/DDraw.dll/full_decompilation.c) | 1,941 | 1,941 | 0 | 3,132 | 1,794 |

Bytes without instructions can include padding, embedded data and undiscovered code. They are not automatically missing functions. Instructions outside function bodies remain visible in the assembly export.

**x86 navigation:** [Functions](../../../../decompiled/MS/x86/DDraw.dll/functions.tsv) · [Calls](../../../../decompiled/MS/x86/DDraw.dll/calls.tsv) · [Assembly](../../../../decompiled/MS/x86/DDraw.dll/assembly.tsv) · [Strings](../../../../decompiled/MS/x86/DDraw.dll/strings.tsv) · [Symbols](../../../../decompiled/MS/x86/DDraw.dll/symbols.tsv) · [Coverage](../../../../decompiled/MS/x86/DDraw.dll/summary.json)

## Imports and useful search leads

Imported modules: `KERNEL32.DLL`, `GDI32.dll`, `ole32.dll`, `SHELL32.dll`, `SHLWAPI.dll`, `USER32.dll`.

The import table describes static imports only. Calls through `LoadLibrary*`/`GetProcAddress`, module/export walkers or object method tables need additional tracing. Absence from this list is not evidence that a rendering backend is unused.

[Resource payloads and metadata](../../../../resources/MS/x86/DDraw.dll/manifest.json) and [byte-offset string index](../../../../resources/MS/x86/DDraw.dll/raw-strings.tsv) provide further search anchors.

## Supplied Wine-fix locations

These changes were already present in the input. This run decompiles that fixed code; it does not apply another behavioral patch. The patch manifest supplies the patched instruction locations, and the current verification checks the expected patched bytes.

| Predicate RVA | Patched instruction RVA | Expected bytes | Decompiled entry |
|---|---|---|---|
| `0x4abe0` | `0x4ac2b` | `b000` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/1004abe0_FUN_1004abe0.c) |

## Export map

This table preserves the original PE export names and aliases. Links use the function at the matching VA in each view, if recovered. An unlinked entry remains an explicit lookup target in assembly; it is not silently treated as decompiled.

| Ordinal | Export | RVA | Function/view |
|---:|---|---|---|
| 1 | `AcquireDDThreadLock` | `0x28f07` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028f07_AcquireDDThreadLock.c) |
| 2 | `CompleteCreateSysmemSurface` | `0x28f91` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028f91_CompleteCreateSysmemSurface.c) |
| 3 | `D3DParseUnknownCommand` | `0x28fb7` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028fb7_D3DParseUnknownCommand.c) |
| 4 | `DDInternalLock` | `0x28f45` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028f45_DDInternalLock.c) |
| 5 | `DDInternalUnlock` | `0x28f6b` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028f6b_DDInternalUnlock.c) |
| 6 | `DirectDrawCreate` | `0x28d53` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028d53_DirectDrawCreate.c) |
| 7 | `DirectDrawCreateClipper` | `0x28dcd` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028dcd_DirectDrawCreateClipper.c) |
| 8 | `DirectDrawCreateEx` | `0x28d82` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028d82_DirectDrawCreateEx.c) |
| 9 | `DirectDrawEnumerateA` | `0x28e7f` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028e7f_DirectDrawEnumerateA.c) |
| 10 | `DirectDrawEnumerateExA` | `0x28e91` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028e91_DirectDrawEnumerateExA.c) |
| 11 | `DirectDrawEnumerateExW` | `0x28ed0` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028ed0_DirectDrawEnumerateExW.c) |
| 12 | `DirectDrawEnumerateW` | `0x28ea7` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028ea7_DirectDrawEnumerateW.c) |
| 13 | `DllCanUnloadNow` | `0x29004` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10029004_DllCanUnloadNow.c) |
| 14 | `DllGetClassObject` | `0x28fdd` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028fdd_DllGetClassObject.c) |
| 15 | `ReleaseDDThreadLock` | `0x28f26` | [x86](../../../../decompiled/MS/x86/DDraw.dll/functions/10028f26_ReleaseDDThreadLock.c) |
