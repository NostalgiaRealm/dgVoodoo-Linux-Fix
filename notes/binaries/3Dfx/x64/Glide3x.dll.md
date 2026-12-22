# 3Dfx/x64/Glide3x.dll

Glide API implementation. Useful roots include initialization/shutdown, context/window creation, drawing, texture upload/state and framebuffer access. The `gr*` and `gu*` export names provide search anchors. Several legacy names can share one address. The Napalm Glide3x variant has additional extension exports; compare its actual export table rather than assuming it is interchangeable with ordinary Glide3x.

## Identity

- Machine/format: x64, PE32+.
- Preferred image base: `0x180000000`; entry RVA: `0x5f484`.
- Supplied SHA-256: `bd7e5ee9d169d0175af3e6e6266796e4aea03ae8ed9cfd6afa11cb7974dcc848`.
- Prepared SHA-256: `bd7e5ee9d169d0175af3e6e6266796e4aea03ae8ed9cfd6afa11cb7974dcc848`.
- Packing result: not packed with UPX (UPX test).
- [Full PE metadata](../../../../inventory/metadata/3Dfx/x64/Glide3x.dll.json).

## Code views

C-like pseudocode retains inferred types and generated internal names. Addresses refer to the stated static analysis view. The assembly and coverage files retain evidence when analysis does not produce a function.

| View | Functions | C output | Assembly fallback | Instructions outside functions (bytes) | Executable bytes without instructions |
|---|---:|---:|---:|---:|---:|
| [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/full_decompilation.c) | 1,263 | 1,263 | 0 | 3,932 | 2,886 |

Bytes without instructions can include padding, embedded data and undiscovered code. They are not automatically missing functions. Instructions outside function bodies remain visible in the assembly export.

**x64 navigation:** [Functions](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions.tsv) · [Calls](../../../../decompiled/3Dfx/x64/Glide3x.dll/calls.tsv) · [Assembly](../../../../decompiled/3Dfx/x64/Glide3x.dll/assembly.tsv) · [Strings](../../../../decompiled/3Dfx/x64/Glide3x.dll/strings.tsv) · [Symbols](../../../../decompiled/3Dfx/x64/Glide3x.dll/symbols.tsv) · [Coverage](../../../../decompiled/3Dfx/x64/Glide3x.dll/summary.json)

## Imports and useful search leads

Imported modules: `KERNEL32.DLL`, `GDI32.dll`, `SHELL32.dll`, `SHLWAPI.dll`, `USER32.dll`.

The import table describes static imports only. Calls through `LoadLibrary*`/`GetProcAddress`, module/export walkers or object method tables need additional tracing. Absence from this list is not evidence that a rendering backend is unused.

[Resource payloads and metadata](../../../../resources/3Dfx/x64/Glide3x.dll/manifest.json) and [byte-offset string index](../../../../resources/3Dfx/x64/Glide3x.dll/raw-strings.tsv) provide further search anchors.

## Supplied Wine-fix locations

These changes were already present in the input. This run decompiles that fixed code; it does not apply another behavioral patch. The patch manifest supplies the patched instruction locations, and the current verification checks the expected patched bytes.

| Predicate RVA | Patched instruction RVA | Expected bytes | Decompiled entry |
|---|---|---|---|
| `0x5aca8` | `0x5ace3` | `7408` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18005aca8_FUN_18005aca8.c) |

## Export map

This table preserves the original PE export names and aliases. Links use the function at the matching VA in each view, if recovered. An unlinked entry remains an explicit lookup target in assembly; it is not silently treated as decompiled.

| Ordinal | Export | RVA | Function/view |
|---:|---|---|---|
| 1 | `_grAADrawTriangle@24` | `0x124c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000124c__grAADrawTriangle_24.c) |
| 2 | `_grAlphaBlendFunction@16` | `0x1758` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001758__grAlphaBlendFunction_16.c) |
| 3 | `_grAlphaCombine@20` | `0x1780` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001780__grAlphaCombine_20.c) |
| 4 | `_grAlphaControlsITRGBLighting@4` | `0x17b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800017b0__grAlphaControlsITRGBLighting_4.c) |
| 5 | `_grAlphaTestFunction@4` | `0x1800` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001800__grAlphaTestFunction_4.c) |
| 6 | `_grAlphaTestReferenceValue@4` | `0x1818` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001818__grAlphaTestReferenceValue_4.c) |
| 7 | `_grAuxBufferExt@4` | `0x1328` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001328__grAuxBufferExt_4.c) |
| 8 | `_grBufferClear@12` | `0x12c8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800012c8__grBufferClear_12.c) |
| 9 | `_grBufferSwap@4` | `0x12ec` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800012ec__grBufferSwap_4.c) |
| 10 | `_grChromaRangeExt@12` | `0x18fc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800018fc__grChromaRangeExt_12.c) |
| 11 | `_grChromaRangeModeExt@4` | `0x189c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000189c__grChromaRangeModeExt_4.c) |
| 12 | `_grChromakeyMode@4` | `0x186c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000186c__grChromakeyMode_4.c) |
| 13 | `_grChromakeyValue@4` | `0x1884` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001884__grChromakeyValue_4.c) |
| 14 | `_grClipWindow@16` | `0x1b1c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b1c__grClipWindow_16.c) |
| 15 | `_grColorCombine@20` | `0x1b44` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b44__grColorCombine_20.c) |
| 16 | `_grColorMask@8` | `0x1b74` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b74__grColorMask_8.c) |
| 17 | `_grConstantColorValue@4` | `0x1c08` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001c08__grConstantColorValue_4.c) |
| 18 | `_grCoordinateSpace@4` | `0x219c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000219c__grCoordinateSpace_4.c) |
| 19 | `_grCullMode@4` | `0x1b94` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b94__grCullMode_4.c) |
| 20 | `_grDepthBiasLevel@4` | `0x1c68` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001c68__grDepthBiasLevel_4.c) |
| 21 | `_grDepthBufferFunction@4` | `0x1cb8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001cb8__grDepthBufferFunction_4.c) |
| 22 | `_grDepthBufferMode@4` | `0x1d0c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d0c__grDepthBufferMode_4.c) |
| 23 | `_grDepthMask@4` | `0x1d24` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d24__grDepthMask_4.c) |
| 24 | `_grDepthRange@8` | `0x21d4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800021d4__grDepthRange_8.c) |
| 25 | `_grDisable@4` | `0x2138` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002138__grDisable_4.c) |
| 26 | `_grDisableAllEffects@0` | `0x1d3c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d3c__grDisableAllEffects_0.c) |
| 27 | `_grDitherMode@4` | `0x1da4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001da4__grDitherMode_4.c) |
| 28 | `_grDrawLine@8` | `0x10b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800010b0__grDrawLine_8.c) |
| 29 | `_grDrawPoint@4` | `0x1060` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001060__grDrawPoint_4.c) |
| 30 | `_grDrawTriangle@12` | `0x1110` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001110__grDrawTriangle_12.c) |
| 31 | `_grDrawVertexArray@12` | `0x1190` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001190__grDrawVertexArray_12.c) |
| 32 | `_grDrawVertexArrayContiguous@16` | `0x11e8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800011e8__grDrawVertexArrayContiguous_16.c) |
| 33 | `_grEnable@4` | `0x208c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000208c__grEnable_4.c) |
| 34 | `_grErrorSetCallback@4` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 35 | `_grFinish@0` | `0x155c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000155c__grFinish_0.c) |
| 36 | `_grFlush@0` | `0x1598` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001598__grFlush_0.c) |
| 37 | `_grFogColorValue@4` | `0x1df8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001df8__grFogColorValue_4.c) |
| 38 | `_grFogMode@4` | `0x1e58` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001e58__grFogMode_4.c) |
| 39 | `_grFogTable@4` | `0x1e70` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001e70__grFogTable_4.c) |
| 40 | `_grGet@12` | `0x1f28` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001f28__grGet_12.c) |
| 41 | `_grGetGammaTableExt@16` | `0x31e4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800031e4__grGetGammaTableExt_16.c) |
| 42 | `_grGetProcAddress@4` | `0x33cc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800033cc__grGetProcAddress_4.c) |
| 43 | `_grGetString@4` | `0x1f4c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001f4c__grGetString_4.c) |
| 44 | `_grGlideGetState@4` | `0x2e14` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e14__grGlideGetState_4.c) |
| 45 | `_grGlideGetVertexLayout@4` | `0x2e48` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e48__grGlideGetVertexLayout_4.c) |
| 46 | `_grGlideInit@0` | `0x2df4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002df4__grGlideInit_0.c) |
| 47 | `_grGlideSetState@4` | `0x2e2c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e2c__grGlideSetState_4.c) |
| 48 | `_grGlideSetVertexLayout@4` | `0x2ea4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ea4__grGlideSetVertexLayout_4.c) |
| 49 | `_grGlideShutdown@0` | `0x2e0c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e0c__grGlideShutdown_0.c) |
| 50 | `_grLfbConstantAlpha@4` | `0x2bac` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002bac__grLfbConstantAlpha_4.c) |
| 51 | `_grLfbConstantDepth@4` | `0x2c00` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002c00__grLfbConstantDepth_4.c) |
| 52 | `_grLfbLock@24` | `0x2a94` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a94__grLfbLock_24.c) |
| 53 | `_grLfbReadRegion@28` | `0x2d14` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002d14__grLfbReadRegion_28.c) |
| 54 | `_grLfbUnlock@8` | `0x2b18` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002b18__grLfbUnlock_8.c) |
| 55 | `_grLfbWriteColorFormat@4` | `0x2c54` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002c54__grLfbWriteColorFormat_4.c) |
| 56 | `_grLfbWriteColorSwizzle@8` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 57 | `_grLfbWriteRegion@36` | `0x2ca8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ca8__grLfbWriteRegion_36.c) |
| 58 | `_grLoadGammaTable@16` | `0x1ecc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001ecc__grLoadGammaTable_16.c) |
| 59 | `_grQueryResolutions@8` | `0x202c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000202c__grQueryResolutions_8.c) |
| 60 | `_grRenderBuffer@4` | `0x1310` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001310__grRenderBuffer_4.c) |
| 61 | `_grReset@4` | `0x204c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000204c__grReset_4.c) |
| 62 | `_grSelectContext@4` | `0x16b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800016b0__grSelectContext_4.c) |
| 63 | `_grSetNumPendingBuffers@4` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 64 | `_grSplash@20` | `0x1ef0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001ef0__grSplash_20.c) |
| 65 | `_grSstOrigin@4` | `0x16c8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800016c8__grSstOrigin_4.c) |
| 66 | `_grSstSelect@4` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 67 | `_grSstWinClose@4` | `0x1694` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001694__grSstWinClose_4.c) |
| 68 | `_grSstWinOpen@28` | `0x15c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800015c4__grSstWinOpen_28.c) |
| 69 | `_grTexCalcMemRequired@16` | `0x2250` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002250__grTexCalcMemRequired_16.c) |
| 70 | `_grTexChromaModeExt@8` | `0x19d4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800019d4__grTexChromaModeExt_8.c) |
| 71 | `_grTexChromaRangeExt@16` | `0x1a3c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001a3c__grTexChromaRangeExt_16.c) |
| 72 | `_grTexClampMode@12` | `0x23c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800023c4__grTexClampMode_12.c) |
| 73 | `_grTexCombine@28` | `0x244c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000244c__grTexCombine_28.c) |
| 74 | `_grTexDetailControl@16` | `0x2594` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002594__grTexDetailControl_16.c) |
| 75 | `_grTexDownloadMipMap@16` | `0x2790` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002790__grTexDownloadMipMap_16.c) |
| 76 | `_grTexDownloadMipMapLevel@32` | `0x27dc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800027dc__grTexDownloadMipMapLevel_32.c) |
| 77 | `_grTexDownloadMipMapLevelPartial@40` | `0x288c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000288c__grTexDownloadMipMapLevelPartial_40.c) |
| 78 | `_grTexDownloadTable@8` | `0x28f8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800028f8__grTexDownloadTable_8.c) |
| 79 | `_grTexDownloadTablePartial@16` | `0x2954` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002954__grTexDownloadTablePartial_16.c) |
| 80 | `_grTexFilterMode@12` | `0x265c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000265c__grTexFilterMode_12.c) |
| 81 | `_grTexLodBiasValue@8` | `0x26e4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800026e4__grTexLodBiasValue_8.c) |
| 82 | `_grTexMaxAddress@4` | `0x22b8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800022b8__grTexMaxAddress_4.c) |
| 83 | `_grTexMinAddress@4` | `0x22a8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800022a8__grTexMinAddress_4.c) |
| 84 | `_grTexMipMapMode@12` | `0x297c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000297c__grTexMipMapMode_12.c) |
| 85 | `_grTexMultibase@8` | `0x2a00` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a00__grTexMultibase_8.c) |
| 86 | `_grTexMultibaseAddress@20` | `0x2a60` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a60__grTexMultibaseAddress_20.c) |
| 87 | `_grTexNCCTable@4` | `0x2320` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002320__grTexNCCTable_4.c) |
| 88 | `_grTexSource@16` | `0x2394` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002394__grTexSource_16.c) |
| 89 | `_grTexTextureMemRequired@8` | `0x227c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000227c__grTexTextureMemRequired_8.c) |
| 90 | `_grTextureAuxBufferExt@28` | `0x13c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800013c4__grTextureAuxBufferExt_28.c) |
| 91 | `_grTextureBufferExt@28` | `0x1380` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001380__grTextureBufferExt_28.c) |
| 92 | `_grVertexLayout@12` | `0x116c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000116c__grVertexLayout_12.c) |
| 93 | `_grViewport@16` | `0x220c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000220c__grViewport_16.c) |
| 94 | `_gu3dfGetInfo@8` | `0x327c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000327c__gu3dfGetInfo_8.c) |
| 95 | `_gu3dfLoad@8` | `0x32bc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800032bc__gu3dfLoad_8.c) |
| 96 | `_guFogGenerateExp2@8` | `0x2fe8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002fe8__guFogGenerateExp2_8.c) |
| 97 | `_guFogGenerateExp@8` | `0x2f08` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002f08__guFogGenerateExp_8.c) |
| 98 | `_guFogGenerateLinear@12` | `0x30e8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800030e8__guFogGenerateLinear_12.c) |
| 99 | `_guFogTableIndexToW@4` | `0x2ebc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ebc__guFogTableIndexToW_4.c) |
| 100 | `_guGammaCorrectionRGB@12` | `0x3190` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180003190__guGammaCorrectionRGB_12.c) |
| 101 | `grAADrawTriangle` | `0x124c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000124c__grAADrawTriangle_24.c) |
| 102 | `grAlphaBlendFunction` | `0x1758` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001758__grAlphaBlendFunction_16.c) |
| 103 | `grAlphaCombine` | `0x1780` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001780__grAlphaCombine_20.c) |
| 104 | `grAlphaControlsITRGBLighting` | `0x17b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800017b0__grAlphaControlsITRGBLighting_4.c) |
| 105 | `grAlphaTestFunction` | `0x1800` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001800__grAlphaTestFunction_4.c) |
| 106 | `grAlphaTestReferenceValue` | `0x1818` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001818__grAlphaTestReferenceValue_4.c) |
| 107 | `grAuxBufferExt` | `0x1328` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001328__grAuxBufferExt_4.c) |
| 108 | `grBufferClear` | `0x12c8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800012c8__grBufferClear_12.c) |
| 109 | `grBufferSwap` | `0x12ec` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800012ec__grBufferSwap_4.c) |
| 110 | `grChromaRangeExt` | `0x18fc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800018fc__grChromaRangeExt_12.c) |
| 111 | `grChromaRangeModeExt` | `0x189c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000189c__grChromaRangeModeExt_4.c) |
| 112 | `grChromakeyMode` | `0x186c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000186c__grChromakeyMode_4.c) |
| 113 | `grChromakeyValue` | `0x1884` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001884__grChromakeyValue_4.c) |
| 114 | `grClipWindow` | `0x1b1c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b1c__grClipWindow_16.c) |
| 115 | `grColorCombine` | `0x1b44` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b44__grColorCombine_20.c) |
| 116 | `grColorMask` | `0x1b74` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b74__grColorMask_8.c) |
| 117 | `grConstantColorValue` | `0x1c08` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001c08__grConstantColorValue_4.c) |
| 118 | `grCoordinateSpace` | `0x219c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000219c__grCoordinateSpace_4.c) |
| 119 | `grCullMode` | `0x1b94` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001b94__grCullMode_4.c) |
| 120 | `grDepthBiasLevel` | `0x1c68` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001c68__grDepthBiasLevel_4.c) |
| 121 | `grDepthBufferFunction` | `0x1cb8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001cb8__grDepthBufferFunction_4.c) |
| 122 | `grDepthBufferMode` | `0x1d0c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d0c__grDepthBufferMode_4.c) |
| 123 | `grDepthMask` | `0x1d24` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d24__grDepthMask_4.c) |
| 124 | `grDepthRange` | `0x21d4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800021d4__grDepthRange_8.c) |
| 125 | `grDisable` | `0x2138` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002138__grDisable_4.c) |
| 126 | `grDisableAllEffects` | `0x1d3c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001d3c__grDisableAllEffects_0.c) |
| 127 | `grDitherMode` | `0x1da4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001da4__grDitherMode_4.c) |
| 128 | `grDrawLine` | `0x10b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800010b0__grDrawLine_8.c) |
| 129 | `grDrawPoint` | `0x1060` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001060__grDrawPoint_4.c) |
| 130 | `grDrawTriangle` | `0x1110` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001110__grDrawTriangle_12.c) |
| 131 | `grDrawVertexArray` | `0x1190` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001190__grDrawVertexArray_12.c) |
| 132 | `grDrawVertexArrayContiguous` | `0x11e8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800011e8__grDrawVertexArrayContiguous_16.c) |
| 133 | `grEnable` | `0x208c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000208c__grEnable_4.c) |
| 134 | `grErrorSetCallback` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 135 | `grFinish` | `0x155c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000155c__grFinish_0.c) |
| 136 | `grFlush` | `0x1598` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001598__grFlush_0.c) |
| 137 | `grFogColorValue` | `0x1df8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001df8__grFogColorValue_4.c) |
| 138 | `grFogMode` | `0x1e58` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001e58__grFogMode_4.c) |
| 139 | `grFogTable` | `0x1e70` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001e70__grFogTable_4.c) |
| 140 | `grGet` | `0x1f28` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001f28__grGet_12.c) |
| 141 | `grGetGammaTableExt` | `0x31e4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800031e4__grGetGammaTableExt_16.c) |
| 142 | `grGetProcAddress` | `0x33cc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800033cc__grGetProcAddress_4.c) |
| 143 | `grGetString` | `0x1f4c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001f4c__grGetString_4.c) |
| 144 | `grGlideGetState` | `0x2e14` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e14__grGlideGetState_4.c) |
| 145 | `grGlideGetVertexLayout` | `0x2e48` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e48__grGlideGetVertexLayout_4.c) |
| 146 | `grGlideInit` | `0x2df4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002df4__grGlideInit_0.c) |
| 147 | `grGlideSetState` | `0x2e2c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e2c__grGlideSetState_4.c) |
| 148 | `grGlideSetVertexLayout` | `0x2ea4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ea4__grGlideSetVertexLayout_4.c) |
| 149 | `grGlideShutdown` | `0x2e0c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002e0c__grGlideShutdown_0.c) |
| 150 | `grLfbConstantAlpha` | `0x2bac` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002bac__grLfbConstantAlpha_4.c) |
| 151 | `grLfbConstantDepth` | `0x2c00` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002c00__grLfbConstantDepth_4.c) |
| 152 | `grLfbLock` | `0x2a94` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a94__grLfbLock_24.c) |
| 153 | `grLfbReadRegion` | `0x2d14` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002d14__grLfbReadRegion_28.c) |
| 154 | `grLfbUnlock` | `0x2b18` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002b18__grLfbUnlock_8.c) |
| 155 | `grLfbWriteColorFormat` | `0x2c54` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002c54__grLfbWriteColorFormat_4.c) |
| 156 | `grLfbWriteColorSwizzle` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 157 | `grLfbWriteRegion` | `0x2ca8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ca8__grLfbWriteRegion_36.c) |
| 158 | `grLoadGammaTable` | `0x1ecc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001ecc__grLoadGammaTable_16.c) |
| 159 | `grQueryResolutions` | `0x202c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000202c__grQueryResolutions_8.c) |
| 160 | `grRenderBuffer` | `0x1310` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001310__grRenderBuffer_4.c) |
| 161 | `grReset` | `0x204c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000204c__grReset_4.c) |
| 162 | `grSelectContext` | `0x16b0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800016b0__grSelectContext_4.c) |
| 163 | `grSetNumPendingBuffers` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 164 | `grSplash` | `0x1ef0` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001ef0__grSplash_20.c) |
| 165 | `grSstOrigin` | `0x16c8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800016c8__grSstOrigin_4.c) |
| 166 | `grSstSelect` | `0x130c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000130c__grErrorSetCallback_4.c) |
| 167 | `grSstWinClose` | `0x1694` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001694__grSstWinClose_4.c) |
| 168 | `grSstWinOpen` | `0x15c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800015c4__grSstWinOpen_28.c) |
| 169 | `grTexCalcMemRequired` | `0x2250` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002250__grTexCalcMemRequired_16.c) |
| 170 | `grTexChromaModeExt` | `0x19d4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800019d4__grTexChromaModeExt_8.c) |
| 171 | `grTexChromaRangeExt` | `0x1a3c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001a3c__grTexChromaRangeExt_16.c) |
| 172 | `grTexClampMode` | `0x23c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800023c4__grTexClampMode_12.c) |
| 173 | `grTexCombine` | `0x244c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000244c__grTexCombine_28.c) |
| 174 | `grTexDetailControl` | `0x2594` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002594__grTexDetailControl_16.c) |
| 175 | `grTexDownloadMipMap` | `0x2790` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002790__grTexDownloadMipMap_16.c) |
| 176 | `grTexDownloadMipMapLevel` | `0x27dc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800027dc__grTexDownloadMipMapLevel_32.c) |
| 177 | `grTexDownloadMipMapLevelPartial` | `0x288c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000288c__grTexDownloadMipMapLevelPartial_40.c) |
| 178 | `grTexDownloadTable` | `0x28f8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800028f8__grTexDownloadTable_8.c) |
| 179 | `grTexDownloadTablePartial` | `0x2954` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002954__grTexDownloadTablePartial_16.c) |
| 180 | `grTexFilterMode` | `0x265c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000265c__grTexFilterMode_12.c) |
| 181 | `grTexLodBiasValue` | `0x26e4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800026e4__grTexLodBiasValue_8.c) |
| 182 | `grTexMaxAddress` | `0x22b8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800022b8__grTexMaxAddress_4.c) |
| 183 | `grTexMinAddress` | `0x22a8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800022a8__grTexMinAddress_4.c) |
| 184 | `grTexMipMapMode` | `0x297c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000297c__grTexMipMapMode_12.c) |
| 185 | `grTexMultibase` | `0x2a00` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a00__grTexMultibase_8.c) |
| 186 | `grTexMultibaseAddress` | `0x2a60` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002a60__grTexMultibaseAddress_20.c) |
| 187 | `grTexNCCTable` | `0x2320` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002320__grTexNCCTable_4.c) |
| 188 | `grTexSource` | `0x2394` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002394__grTexSource_16.c) |
| 189 | `grTexTextureMemRequired` | `0x227c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000227c__grTexTextureMemRequired_8.c) |
| 190 | `grTextureAuxBufferExt` | `0x13c4` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800013c4__grTextureAuxBufferExt_28.c) |
| 191 | `grTextureBufferExt` | `0x1380` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180001380__grTextureBufferExt_28.c) |
| 192 | `grVertexLayout` | `0x116c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000116c__grVertexLayout_12.c) |
| 193 | `grViewport` | `0x220c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000220c__grViewport_16.c) |
| 194 | `gu3dfGetInfo` | `0x327c` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/18000327c__gu3dfGetInfo_8.c) |
| 195 | `gu3dfLoad` | `0x32bc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800032bc__gu3dfLoad_8.c) |
| 196 | `guFogGenerateExp` | `0x2f08` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002f08__guFogGenerateExp_8.c) |
| 197 | `guFogGenerateExp2` | `0x2fe8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002fe8__guFogGenerateExp2_8.c) |
| 198 | `guFogGenerateLinear` | `0x30e8` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/1800030e8__guFogGenerateLinear_12.c) |
| 199 | `guFogTableIndexToW` | `0x2ebc` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180002ebc__guFogTableIndexToW_4.c) |
| 200 | `guGammaCorrectionRGB` | `0x3190` | [x64](../../../../decompiled/3Dfx/x64/Glide3x.dll/functions/180003190__guGammaCorrectionRGB_12.c) |
