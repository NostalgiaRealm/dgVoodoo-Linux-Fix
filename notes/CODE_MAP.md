# Concrete code notes

These examples were read in the generated code and checked against address-based evidence. They are starting points for inspection, not an exhaustive explanation of every renderer algorithm. Paths identify the exact architecture and DLL; similarly named functions in another build can have different addresses.

## Glide context access and drawing

In x86 `3Dfx/Glide.dll`, [`grGlideInit` at 0x1000209e](../decompiled/3Dfx/x86/Glide.dll/functions/1000209e_grGlideInit.c) calls a shared accessor and then an initialization routine. The [accessor at 0x10013102](../decompiled/3Dfx/x86/Glide.dll/functions/10013102_FUN_10013102.c) tests a bit in `DAT_1005a85c`, sets it on first access, calls `FUN_1001311e`, and returns the address `0x1005a860`. Describing this as lazy initialization of shared context storage is an inference directly supported by that sequence; the original class name is unknown.

[`grDrawTriangle` at 0x100012b9](../decompiled/3Dfx/x86/Glide.dll/functions/100012b9_grDrawTriangle.c) obtains the same context, checks the byte at context offset `0x3c`, increments a counter at `+0x38` with a locked instruction, dispatches through the object at `+0xc`, then decrements the counter. Its indirect call uses table offset `0x104`. The observed increment/decrement is useful evidence of activity tracking around dispatch; it is not enough to assert the complete locking protocol or name every field.

The [initialization routine at 0x100132c1](../decompiled/3Dfx/x86/Glide.dll/functions/100132c1_FUN_100132c1.c) clears several context fields, obtains additional state, allocates `0x31000` bytes through an internal helper, and sets a byte at `+0x3e`. Ghidra types one returned state pointer as `WNDPROC` and then indexes it like a structure. That suspicious type illustrates why inferred Windows typedefs should not be read as definitive original source types.

## Glide extension lookup

In x86 ordinary `Glide3x.dll`, [`grGetProcAddress` at 0x10002370](../decompiled/3Dfx/x86/Glide3x.dll/functions/10002370_grGetProcAddress.c) leads to [0x1002a605](../decompiled/3Dfx/x86/Glide3x.dll/functions/1002a605_FUN_1002a605.c). The latter walks a table of names, function pointers and a small selector, compares the requested name, checks a context-dependent predicate, and returns the matching pointer or null. This is a useful place to trace extension availability. Finding an extension string alone would not establish that the function is exposed for every context.

The wrapper's recovered signature may say `void` although its helper computes a returned pointer. Check the calling convention and the actual return register in `assembly.tsv` before copying an inferred prototype into a reconstruction.

## DirectDraw forwarding and local implementation

In x86 `DDraw.dll`, [`DirectDrawCreate` at 0x100285ac](../decompiled/MS/x86/DDraw.dll/functions/100285ac_DirectDrawCreate.c) passes the literal name `DirectDrawCreate` to [0x100233e3](../decompiled/MS/x86/DDraw.dll/functions/100233e3_FUN_100233e3.c). If that helper returns a function pointer, the export calls it with its own three arguments and returns the result; otherwise it runs its local implementation, which in 2.87.8 is part of the export function itself (in 2.87.6 it was a separate routine shared with `DirectDrawCreateEx`).

The helper enters a critical section, consults shared state, conditionally builds a path ending in `DDRAW.DLL`, calls `LoadLibraryW`, and resolves the requested name with `GetProcAddress`. The specific configuration-field meaning requires further tracing. The code establishes a conditional external-library dispatch path; it does not establish which path a particular game takes.

In 2.87.8 the decompiler no longer warns about an unrecovered jump table in this export: the forwarding is an ordinary `CALL EAX` at 0x100285ca. The warning still appears in other forwarding exports of this DLL, for example [`DirectDrawEnumerateW` at 0x100288ec](../decompiled/MS/x86/DDraw.dll/functions/100288ec_DirectDrawEnumerateW.c). There the underlying pattern is an indirect tail jump (`JMP EAX` at 0x100288fe) to a resolved API address. That warning should be read alongside the assembly rather than interpreted as evidence that the original source contained a C `switch`.

[`DirectDrawCreateEx` at 0x100286dc](../decompiled/MS/x86/DDraw.dll/functions/100286dc_DirectDrawCreateEx.c) has the same dispatch pattern, followed by a comparison of four 32-bit values in its local path. [`DirectDrawCreateClipper` at 0x10028812](../decompiled/MS/x86/DDraw.dll/functions/10028812_DirectDrawCreateClipper.c) shows argument checks, allocation, indirect object calls and cleanup. Those branches are useful roots for tracing local COM-object behavior.

## Direct3D factory roots and small stubs

The x86 [`Direct3DCreate8` export](../decompiled/MS/x86/D3D8.dll/functions/1007ac8f_Direct3DCreate8.c) adapts its argument into [the internal factory at 0x10079f38](../decompiled/MS/x86/D3D8.dll/functions/10079f38_FUN_10079f38.c). That factory first checks for an externally resolved `Direct3DCreate8` function. Its local branch tests the input version value, performs initialization, allocates a `0x8c`-byte object, invokes construction/setup helpers, obtains an interface result and cleans up on failure. The observed accepted values in this local branch are `0x78` or the unsigned range from `0xdc` up to but excluding `0x140` (the same 100 values as in 2.87.6, now tested with two compares). The original symbolic SDK constant names were not recovered.

The x86 [`Direct3DCreate9` export](../decompiled/MS/x86/D3D9.dll/functions/1009152d_Direct3DCreate9.c) leads to [0x10090177](../decompiled/MS/x86/D3D9.dll/functions/10090177_FUN_10090177.c). Its local branch accepts a version value whose lower 31 bits equal `0x1f` or `0x20`, allocates `0xc0` bytes and obtains an interface through internal helpers. The [Ex factory at 0x100902ec](../decompiled/MS/x86/D3D9.dll/functions/100902ec_FUN_100902ec.c), reached from the `Direct3DCreate9Ex` export at 0x1009153c, clears the output slot, selects external forwarding or local object creation, and returns a status. The wrappers' inferred `void` signatures again require return-register confirmation.

[`D3DPERF_GetStatus` and `D3DPERF_QueryRepeatFrame`](../decompiled/MS/x86/D3D9.dll/functions/100766e0_D3DPERF_GetStatus.c) share the x86 address `0x100766e0`, whose implementation returns zero. This is a concrete example of two public export names mapping to one stub. It does not imply that all `D3DPERF_*` exports behave identically.

## D3DImm: compact exports, larger implementation

The unpacked x86 `D3DImm.dll` exports only two names. [`GetD3DVersion` at 0x1003c864](../decompiled/MS/x86/D3DImm.dll/functions/1003c864_GetD3DVersion.c) returns the literal `0x287` (unchanged from 2.87.5 and 2.87.6). [`GetD3DInterface` at 0x1003c86a](../decompiled/MS/x86/D3DImm.dll/functions/1003c86a_GetD3DInterface.c) returns a static interface-table address at `0x1006c7a4`. Follow that table and its referenced functions to inspect the implementation. Two exports do not imply that the library contains only two functions.

## The supplied Wine-fix predicate

The original input for this run is already the fixed 2.87.8 distribution. The supplied patch report and manifest are preserved under `provenance/Wine-fix/`; the manifest lists, per DLL, the RVA of each patched instruction (23 one-byte changes in 22 DLLs). The generated per-binary reading notes under [`notes/binaries/`](binaries/) (written by `scripts/build_reader_guide.py`) link each of the 23 patch locations to the recovered function that contains it. The second ARM64X `D3D9.dll` site (RVA `0x20d994`, [arm64ec function `0x18020d928`](../decompiled/MS__arm64x__D3D9.dll.arm64ec/functions/18020d928_FUN_18020d928.c)) is reached only through a computed address and was at first not decoded at all; it was recovered from that code reference (see [the hybrid notes](HYBRID.md) and `inventory/hybrid_code_reference_evidence.json`). The delivery verification checks the patched bytes at all 23 sites. Only the x86 `Glide.dll` site below was additionally read by hand for this note.

For x86 `Glide.dll`, [the predicate at 0x1004d39d](../decompiled/3Dfx/x86/Glide.dll/functions/1004d39d_FUN_1004d39d.c) contains the two additive comparisons identified by that report (against `0xb9da14ba`, shown by Ghidra as `-0x4625eb46`, and `0x0f1bdb2c`, in 2.87.8 as `CMP EAX,0xf1bdb2c`). Its patched return clears the low return byte: the manifest's patch RVA `0x4d3e2` is the `MOV AL,0x0` (`b0 00`) on the match path in `assembly.tsv`, next to the `XOR AL,AL` of the no-match path. Ghidra represents this as `return uVar1 << 8` with an inferred 32-bit result, where the match path sets `uVar1 = 0xf1bdb`, the upper bits of the constant just compared in `EAX`. That is **not** a claim that the whole return register is zero. The meaningful false result for the byte/Boolean consumer is in the low byte. Read the caller's cast or test as well as the callee's inferred return type.

The header-restoration/unpacking step in this run concerns the still-packed x86 D3DImm only (in 2.87.8 all 28 bytes of its UPX pack header are overwritten, so the header was rebuilt from the file itself and the unpacked image was checked by emulating the DLL's own decompression stub; see [the unpacking record](UNPACKING.md)). It does not undo or reapply the existing Wine patches in the other libraries.

## How to extend these notes

Use `functions.tsv` to retain a stable address anchor, `calls.tsv` to follow resolved calls, `assembly.tsv` to check suspicious expressions, and the per-binary export map to preserve aliases. Record an interpretation separately from the observed instructions. Keep the preferred image base, architecture view and prepared SHA-256 with any copied example. The saved Ghidra projects permit further type recovery and renaming without editing the supplied binaries.
