# 3Dfx/arm64/Glide3x.dll

Glide API implementation. Useful roots include initialization/shutdown, context/window creation, drawing, texture upload/state and framebuffer access. The `gr*` and `gu*` export names provide search anchors. Several legacy names can share one address. The Napalm Glide3x variant has additional extension exports; compare its actual export table rather than assuming it is interchangeable with ordinary Glide3x.

## Identity

- Machine/format: ARM64, PE32+.
- Preferred image base: `0x180000000`; entry RVA: `0x63780`.
- Supplied SHA-256: `05685d42601167a6fc4c46075c639ffdced6cda4a891611e07b4728b8d49ce49`.
- Prepared SHA-256: `05685d42601167a6fc4c46075c639ffdced6cda4a891611e07b4728b8d49ce49`.
- Packing result: not packed with UPX (UPX test).
- [Full PE metadata](../../../../inventory/metadata/3Dfx/arm64/Glide3x.dll.json).

## Code views

C-like pseudocode retains inferred types and generated internal names. Addresses refer to the stated static analysis view. The assembly and coverage files retain evidence when analysis does not produce a function.

| View | Functions | C output | Assembly fallback | Instructions outside functions (bytes) | Executable bytes without instructions |
|---|---:|---:|---:|---:|---:|
| [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/full_decompilation.c) | 1,266 | 1,266 | 0 | 3,152 | 5,764 |

Bytes without instructions can include padding, embedded data and undiscovered code. They are not automatically missing functions. Instructions outside function bodies remain visible in the assembly export.

**ARM64 navigation:** [Functions](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions.tsv) · [Calls](../../../../decompiled/3Dfx/arm64/Glide3x.dll/calls.tsv) · [Assembly](../../../../decompiled/3Dfx/arm64/Glide3x.dll/assembly.tsv) · [Strings](../../../../decompiled/3Dfx/arm64/Glide3x.dll/strings.tsv) · [Symbols](../../../../decompiled/3Dfx/arm64/Glide3x.dll/symbols.tsv) · [Coverage](../../../../decompiled/3Dfx/arm64/Glide3x.dll/summary.json)

## Imports and useful search leads

Imported modules: `KERNEL32.dll`, `USER32.dll`, `GDI32.dll`, `SHELL32.dll`, `SHLWAPI.dll`.

The import table describes static imports only. Calls through `LoadLibrary*`/`GetProcAddress`, module/export walkers or object method tables need additional tracing. Absence from this list is not evidence that a rendering backend is unused.

[Resource payloads and metadata](../../../../resources/3Dfx/arm64/Glide3x.dll/manifest.json) and [byte-offset string index](../../../../resources/3Dfx/arm64/Glide3x.dll/raw-strings.tsv) provide further search anchors.

## Supplied Wine-fix locations

These changes were already present in the input. This run decompiles that fixed code; it does not apply another behavioral patch. The patch manifest supplies the patched instruction locations, and the current verification checks the expected patched bytes.

| Predicate RVA | Patched instruction RVA | Expected bytes | Decompiled entry |
|---|---|---|---|
| `0x60110` | `0x60174` | `00008052` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180060110_FUN_180060110.c) |

## Export map

This table preserves the original PE export names and aliases. Links use the function at the matching VA in each view, if recovered. An unlinked entry remains an explicit lookup target in assembly; it is not silently treated as decompiled.

| Ordinal | Export | RVA | Function/view |
|---:|---|---|---|
| 1 | `_grAADrawTriangle@24` | `0x1828` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001828__grAADrawTriangle_24.c) |
| 2 | `_grAlphaBlendFunction@16` | `0x2438` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002438__grAlphaBlendFunction_16.c) |
| 3 | `_grAlphaCombine@20` | `0x2510` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002510__grAlphaCombine_20.c) |
| 4 | `_grAlphaControlsITRGBLighting@4` | `0x2610` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002610__grAlphaControlsITRGBLighting_4.c) |
| 5 | `_grAlphaTestFunction@4` | `0x2680` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002680__grAlphaTestFunction_4.c) |
| 6 | `_grAlphaTestReferenceValue@4` | `0x26f0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800026f0__grAlphaTestReferenceValue_4.c) |
| 7 | `_grAuxBufferExt@4` | `0x1da0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001da0__grAuxBufferExt_4.c) |
| 8 | `_grBufferClear@12` | `0x18c8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800018c8__grBufferClear_12.c) |
| 9 | `_grBufferSwap@4` | `0x1940` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001940__grBufferSwap_4.c) |
| 10 | `_grChromaRangeExt@12` | `0x28e0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800028e0__grChromaRangeExt_12.c) |
| 11 | `_grChromaRangeModeExt@4` | `0x2848` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002848__grChromaRangeModeExt_4.c) |
| 12 | `_grChromakeyMode@4` | `0x2758` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002758__grChromakeyMode_4.c) |
| 13 | `_grChromakeyValue@4` | `0x27c8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800027c8__grChromakeyValue_4.c) |
| 14 | `_grClipWindow@16` | `0x2bf0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002bf0__grClipWindow_16.c) |
| 15 | `_grColorCombine@20` | `0x2cf8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002cf8__grColorCombine_20.c) |
| 16 | `_grColorMask@8` | `0x2e10` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002e10__grColorMask_8.c) |
| 17 | `_grConstantColorValue@4` | `0x2f38` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002f38__grConstantColorValue_4.c) |
| 18 | `_grCoordinateSpace@4` | `0x3ca8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ca8__grCoordinateSpace_4.c) |
| 19 | `_grCullMode@4` | `0x2eb0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002eb0__grCullMode_4.c) |
| 20 | `_grDepthBiasLevel@4` | `0x2fb0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002fb0__grDepthBiasLevel_4.c) |
| 21 | `_grDepthBufferFunction@4` | `0x3020` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003020__grDepthBufferFunction_4.c) |
| 22 | `_grDepthBufferMode@4` | `0x3088` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003088__grDepthBufferMode_4.c) |
| 23 | `_grDepthMask@4` | `0x30a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800030a8__grDepthMask_4.c) |
| 24 | `_grDepthRange@8` | `0x3d00` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003d00__grDepthRange_8.c) |
| 25 | `_grDisable@4` | `0x3bc8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003bc8__grDisable_4.c) |
| 26 | `_grDisableAllEffects@0` | `0x3118` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003118__grDisableAllEffects_0.c) |
| 27 | `_grDitherMode@4` | `0x32b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800032b0__grDitherMode_4.c) |
| 28 | `_grDrawLine@8` | `0x1410` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001410__grDrawLine_8.c) |
| 29 | `_grDrawPoint@4` | `0x13b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800013b0__grDrawPoint_4.c) |
| 30 | `_grDrawTriangle@12` | `0x1480` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001480__grDrawTriangle_12.c) |
| 31 | `_grDrawVertexArray@12` | `0x1728` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001728__grDrawVertexArray_12.c) |
| 32 | `_grDrawVertexArrayContiguous@16` | `0x17a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800017a0__grDrawVertexArrayContiguous_16.c) |
| 33 | `_grEnable@4` | `0x3ae8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ae8__grEnable_4.c) |
| 34 | `_grErrorSetCallback@4` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 35 | `_grFinish@0` | `0x21a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800021a8__grFinish_0.c) |
| 36 | `_grFlush@0` | `0x2200` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002200__grFlush_0.c) |
| 37 | `_grFogColorValue@4` | `0x3318` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003318__grFogColorValue_4.c) |
| 38 | `_grFogMode@4` | `0x3398` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003398__grFogMode_4.c) |
| 39 | `_grFogTable@4` | `0x3408` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003408__grFogTable_4.c) |
| 40 | `_grGet@12` | `0x3578` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003578__grGet_12.c) |
| 41 | `_grGetGammaTableExt@16` | `0x5c28` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005c28__grGetGammaTableExt_16.c) |
| 42 | `_grGetProcAddress@4` | `0x5e28` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005e28__grGetProcAddress_4.c) |
| 43 | `_grGetString@4` | `0x35a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800035a0__grGetString_4.c) |
| 44 | `_grGlideGetState@4` | `0x5670` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005670__grGlideGetState_4.c) |
| 45 | `_grGlideGetVertexLayout@4` | `0x5800` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005800__grGlideGetVertexLayout_4.c) |
| 46 | `_grGlideInit@0` | `0x5598` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005598__grGlideInit_0.c) |
| 47 | `_grGlideSetState@4` | `0x5708` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005708__grGlideSetState_4.c) |
| 48 | `_grGlideSetVertexLayout@4` | `0x5840` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005840__grGlideSetVertexLayout_4.c) |
| 49 | `_grGlideShutdown@0` | `0x55b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800055b0__grGlideShutdown_0.c) |
| 50 | `_grLfbConstantAlpha@4` | `0x51a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800051a8__grLfbConstantAlpha_4.c) |
| 51 | `_grLfbConstantDepth@4` | `0x5210` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005210__grLfbConstantDepth_4.c) |
| 52 | `_grLfbLock@24` | `0x5028` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005028__grLfbLock_24.c) |
| 53 | `_grLfbReadRegion@28` | `0x5470` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005470__grLfbReadRegion_28.c) |
| 54 | `_grLfbUnlock@8` | `0x50d0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800050d0__grLfbUnlock_8.c) |
| 55 | `_grLfbWriteColorFormat@4` | `0x5280` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005280__grLfbWriteColorFormat_4.c) |
| 56 | `_grLfbWriteColorSwizzle@8` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 57 | `_grLfbWriteRegion@36` | `0x52e8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800052e8__grLfbWriteRegion_36.c) |
| 58 | `_grLoadGammaTable@16` | `0x3470` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003470__grLoadGammaTable_16.c) |
| 59 | `_grQueryResolutions@8` | `0x3688` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003688__grQueryResolutions_8.c) |
| 60 | `_grRenderBuffer@4` | `0x1d80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d80__grRenderBuffer_4.c) |
| 61 | `_grReset@4` | `0x3a80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003a80__grReset_4.c) |
| 62 | `_grSelectContext@4` | `0x2368` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002368__grSelectContext_4.c) |
| 63 | `_grSetNumPendingBuffers@4` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 64 | `_grSplash@20` | `0x3540` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003540__grSplash_20.c) |
| 65 | `_grSstOrigin@4` | `0x2390` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002390__grSstOrigin_4.c) |
| 66 | `_grSstSelect@4` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 67 | `_grSstWinClose@4` | `0x2348` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002348__grSstWinClose_4.c) |
| 68 | `_grSstWinOpen@28` | `0x2248` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002248__grSstWinOpen_28.c) |
| 69 | `_grTexCalcMemRequired@16` | `0x3dd8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003dd8__grTexCalcMemRequired_16.c) |
| 70 | `_grTexChromaModeExt@8` | `0x29f8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800029f8__grTexChromaModeExt_8.c) |
| 71 | `_grTexChromaRangeExt@16` | `0x2ab0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002ab0__grTexChromaRangeExt_16.c) |
| 72 | `_grTexClampMode@12` | `0x40d8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800040d8__grTexClampMode_12.c) |
| 73 | `_grTexCombine@28` | `0x41a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800041a0__grTexCombine_28.c) |
| 74 | `_grTexDetailControl@16` | `0x4318` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004318__grTexDetailControl_16.c) |
| 75 | `_grTexDownloadMipMap@16` | `0x45b8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800045b8__grTexDownloadMipMap_16.c) |
| 76 | `_grTexDownloadMipMapLevel@32` | `0x47b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800047b0__grTexDownloadMipMapLevel_32.c) |
| 77 | `_grTexDownloadMipMapLevelPartial@40` | `0x4988` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004988__grTexDownloadMipMapLevelPartial_40.c) |
| 78 | `_grTexDownloadTable@8` | `0x4b40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004b40__grTexDownloadTable_8.c) |
| 79 | `_grTexDownloadTablePartial@16` | `0x4bd0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004bd0__grTexDownloadTablePartial_16.c) |
| 80 | `_grTexFilterMode@12` | `0x4418` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004418__grTexFilterMode_12.c) |
| 81 | `_grTexLodBiasValue@8` | `0x44e0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800044e0__grTexLodBiasValue_8.c) |
| 82 | `_grTexMaxAddress@4` | `0x3e58` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e58__grTexMaxAddress_4.c) |
| 83 | `_grTexMinAddress@4` | `0x3e40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e40__grTexMinAddress_4.c) |
| 84 | `_grTexMipMapMode@12` | `0x4d40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004d40__grTexMipMapMode_12.c) |
| 85 | `_grTexMultibase@8` | `0x4e08` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004e08__grTexMultibase_8.c) |
| 86 | `_grTexMultibaseAddress@20` | `0x4ea0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004ea0__grTexMultibaseAddress_20.c) |
| 87 | `_grTexNCCTable@4` | `0x3ee8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ee8__grTexNCCTable_4.c) |
| 88 | `_grTexSource@16` | `0x3f80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003f80__grTexSource_16.c) |
| 89 | `_grTexTextureMemRequired@8` | `0x3e10` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e10__grTexTextureMemRequired_8.c) |
| 90 | `_grTextureAuxBufferExt@28` | `0x2010` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002010__grTextureAuxBufferExt_28.c) |
| 91 | `_grTextureBufferExt@28` | `0x1e20` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001e20__grTextureBufferExt_28.c) |
| 92 | `_grVertexLayout@12` | `0x14f8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800014f8__grVertexLayout_12.c) |
| 93 | `_grViewport@16` | `0x3d60` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003d60__grViewport_16.c) |
| 94 | `_gu3dfGetInfo@8` | `0x5cf0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005cf0__gu3dfGetInfo_8.c) |
| 95 | `_gu3dfLoad@8` | `0x5d38` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005d38__gu3dfLoad_8.c) |
| 96 | `_guFogGenerateExp2@8` | `0x59b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800059b0__guFogGenerateExp2_8.c) |
| 97 | `_guFogGenerateExp@8` | `0x5900` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005900__guFogGenerateExp_8.c) |
| 98 | `_guFogGenerateLinear@12` | `0x5a70` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005a70__guFogGenerateLinear_12.c) |
| 99 | `_guFogTableIndexToW@4` | `0x58b8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800058b8__guFogTableIndexToW_4.c) |
| 100 | `_guGammaCorrectionRGB@12` | `0x5b00` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005b00__guGammaCorrectionRGB_12.c) |
| 101 | `grAADrawTriangle` | `0x1828` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001828__grAADrawTriangle_24.c) |
| 102 | `grAlphaBlendFunction` | `0x2438` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002438__grAlphaBlendFunction_16.c) |
| 103 | `grAlphaCombine` | `0x2510` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002510__grAlphaCombine_20.c) |
| 104 | `grAlphaControlsITRGBLighting` | `0x2610` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002610__grAlphaControlsITRGBLighting_4.c) |
| 105 | `grAlphaTestFunction` | `0x2680` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002680__grAlphaTestFunction_4.c) |
| 106 | `grAlphaTestReferenceValue` | `0x26f0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800026f0__grAlphaTestReferenceValue_4.c) |
| 107 | `grAuxBufferExt` | `0x1da0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001da0__grAuxBufferExt_4.c) |
| 108 | `grBufferClear` | `0x18c8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800018c8__grBufferClear_12.c) |
| 109 | `grBufferSwap` | `0x1940` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001940__grBufferSwap_4.c) |
| 110 | `grChromaRangeExt` | `0x28e0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800028e0__grChromaRangeExt_12.c) |
| 111 | `grChromaRangeModeExt` | `0x2848` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002848__grChromaRangeModeExt_4.c) |
| 112 | `grChromakeyMode` | `0x2758` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002758__grChromakeyMode_4.c) |
| 113 | `grChromakeyValue` | `0x27c8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800027c8__grChromakeyValue_4.c) |
| 114 | `grClipWindow` | `0x2bf0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002bf0__grClipWindow_16.c) |
| 115 | `grColorCombine` | `0x2cf8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002cf8__grColorCombine_20.c) |
| 116 | `grColorMask` | `0x2e10` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002e10__grColorMask_8.c) |
| 117 | `grConstantColorValue` | `0x2f38` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002f38__grConstantColorValue_4.c) |
| 118 | `grCoordinateSpace` | `0x3ca8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ca8__grCoordinateSpace_4.c) |
| 119 | `grCullMode` | `0x2eb0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002eb0__grCullMode_4.c) |
| 120 | `grDepthBiasLevel` | `0x2fb0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002fb0__grDepthBiasLevel_4.c) |
| 121 | `grDepthBufferFunction` | `0x3020` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003020__grDepthBufferFunction_4.c) |
| 122 | `grDepthBufferMode` | `0x3088` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003088__grDepthBufferMode_4.c) |
| 123 | `grDepthMask` | `0x30a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800030a8__grDepthMask_4.c) |
| 124 | `grDepthRange` | `0x3d00` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003d00__grDepthRange_8.c) |
| 125 | `grDisable` | `0x3bc8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003bc8__grDisable_4.c) |
| 126 | `grDisableAllEffects` | `0x3118` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003118__grDisableAllEffects_0.c) |
| 127 | `grDitherMode` | `0x32b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800032b0__grDitherMode_4.c) |
| 128 | `grDrawLine` | `0x1410` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001410__grDrawLine_8.c) |
| 129 | `grDrawPoint` | `0x13b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800013b0__grDrawPoint_4.c) |
| 130 | `grDrawTriangle` | `0x1480` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001480__grDrawTriangle_12.c) |
| 131 | `grDrawVertexArray` | `0x1728` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001728__grDrawVertexArray_12.c) |
| 132 | `grDrawVertexArrayContiguous` | `0x17a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800017a0__grDrawVertexArrayContiguous_16.c) |
| 133 | `grEnable` | `0x3ae8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ae8__grEnable_4.c) |
| 134 | `grErrorSetCallback` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 135 | `grFinish` | `0x21a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800021a8__grFinish_0.c) |
| 136 | `grFlush` | `0x2200` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002200__grFlush_0.c) |
| 137 | `grFogColorValue` | `0x3318` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003318__grFogColorValue_4.c) |
| 138 | `grFogMode` | `0x3398` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003398__grFogMode_4.c) |
| 139 | `grFogTable` | `0x3408` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003408__grFogTable_4.c) |
| 140 | `grGet` | `0x3578` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003578__grGet_12.c) |
| 141 | `grGetGammaTableExt` | `0x5c28` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005c28__grGetGammaTableExt_16.c) |
| 142 | `grGetProcAddress` | `0x5e28` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005e28__grGetProcAddress_4.c) |
| 143 | `grGetString` | `0x35a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800035a0__grGetString_4.c) |
| 144 | `grGlideGetState` | `0x5670` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005670__grGlideGetState_4.c) |
| 145 | `grGlideGetVertexLayout` | `0x5800` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005800__grGlideGetVertexLayout_4.c) |
| 146 | `grGlideInit` | `0x5598` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005598__grGlideInit_0.c) |
| 147 | `grGlideSetState` | `0x5708` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005708__grGlideSetState_4.c) |
| 148 | `grGlideSetVertexLayout` | `0x5840` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005840__grGlideSetVertexLayout_4.c) |
| 149 | `grGlideShutdown` | `0x55b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800055b0__grGlideShutdown_0.c) |
| 150 | `grLfbConstantAlpha` | `0x51a8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800051a8__grLfbConstantAlpha_4.c) |
| 151 | `grLfbConstantDepth` | `0x5210` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005210__grLfbConstantDepth_4.c) |
| 152 | `grLfbLock` | `0x5028` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005028__grLfbLock_24.c) |
| 153 | `grLfbReadRegion` | `0x5470` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005470__grLfbReadRegion_28.c) |
| 154 | `grLfbUnlock` | `0x50d0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800050d0__grLfbUnlock_8.c) |
| 155 | `grLfbWriteColorFormat` | `0x5280` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005280__grLfbWriteColorFormat_4.c) |
| 156 | `grLfbWriteColorSwizzle` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 157 | `grLfbWriteRegion` | `0x52e8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800052e8__grLfbWriteRegion_36.c) |
| 158 | `grLoadGammaTable` | `0x3470` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003470__grLoadGammaTable_16.c) |
| 159 | `grQueryResolutions` | `0x3688` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003688__grQueryResolutions_8.c) |
| 160 | `grRenderBuffer` | `0x1d80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d80__grRenderBuffer_4.c) |
| 161 | `grReset` | `0x3a80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003a80__grReset_4.c) |
| 162 | `grSelectContext` | `0x2368` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002368__grSelectContext_4.c) |
| 163 | `grSetNumPendingBuffers` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 164 | `grSplash` | `0x3540` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003540__grSplash_20.c) |
| 165 | `grSstOrigin` | `0x2390` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002390__grSstOrigin_4.c) |
| 166 | `grSstSelect` | `0x1d78` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001d78__grErrorSetCallback_4.c) |
| 167 | `grSstWinClose` | `0x2348` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002348__grSstWinClose_4.c) |
| 168 | `grSstWinOpen` | `0x2248` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002248__grSstWinOpen_28.c) |
| 169 | `grTexCalcMemRequired` | `0x3dd8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003dd8__grTexCalcMemRequired_16.c) |
| 170 | `grTexChromaModeExt` | `0x29f8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800029f8__grTexChromaModeExt_8.c) |
| 171 | `grTexChromaRangeExt` | `0x2ab0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002ab0__grTexChromaRangeExt_16.c) |
| 172 | `grTexClampMode` | `0x40d8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800040d8__grTexClampMode_12.c) |
| 173 | `grTexCombine` | `0x41a0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800041a0__grTexCombine_28.c) |
| 174 | `grTexDetailControl` | `0x4318` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004318__grTexDetailControl_16.c) |
| 175 | `grTexDownloadMipMap` | `0x45b8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800045b8__grTexDownloadMipMap_16.c) |
| 176 | `grTexDownloadMipMapLevel` | `0x47b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800047b0__grTexDownloadMipMapLevel_32.c) |
| 177 | `grTexDownloadMipMapLevelPartial` | `0x4988` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004988__grTexDownloadMipMapLevelPartial_40.c) |
| 178 | `grTexDownloadTable` | `0x4b40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004b40__grTexDownloadTable_8.c) |
| 179 | `grTexDownloadTablePartial` | `0x4bd0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004bd0__grTexDownloadTablePartial_16.c) |
| 180 | `grTexFilterMode` | `0x4418` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004418__grTexFilterMode_12.c) |
| 181 | `grTexLodBiasValue` | `0x44e0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800044e0__grTexLodBiasValue_8.c) |
| 182 | `grTexMaxAddress` | `0x3e58` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e58__grTexMaxAddress_4.c) |
| 183 | `grTexMinAddress` | `0x3e40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e40__grTexMinAddress_4.c) |
| 184 | `grTexMipMapMode` | `0x4d40` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004d40__grTexMipMapMode_12.c) |
| 185 | `grTexMultibase` | `0x4e08` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004e08__grTexMultibase_8.c) |
| 186 | `grTexMultibaseAddress` | `0x4ea0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180004ea0__grTexMultibaseAddress_20.c) |
| 187 | `grTexNCCTable` | `0x3ee8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003ee8__grTexNCCTable_4.c) |
| 188 | `grTexSource` | `0x3f80` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003f80__grTexSource_16.c) |
| 189 | `grTexTextureMemRequired` | `0x3e10` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003e10__grTexTextureMemRequired_8.c) |
| 190 | `grTextureAuxBufferExt` | `0x2010` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180002010__grTextureAuxBufferExt_28.c) |
| 191 | `grTextureBufferExt` | `0x1e20` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180001e20__grTextureBufferExt_28.c) |
| 192 | `grVertexLayout` | `0x14f8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800014f8__grVertexLayout_12.c) |
| 193 | `grViewport` | `0x3d60` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180003d60__grViewport_16.c) |
| 194 | `gu3dfGetInfo` | `0x5cf0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005cf0__gu3dfGetInfo_8.c) |
| 195 | `gu3dfLoad` | `0x5d38` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005d38__gu3dfLoad_8.c) |
| 196 | `guFogGenerateExp` | `0x5900` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005900__guFogGenerateExp_8.c) |
| 197 | `guFogGenerateExp2` | `0x59b0` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800059b0__guFogGenerateExp2_8.c) |
| 198 | `guFogGenerateLinear` | `0x5a70` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005a70__guFogGenerateLinear_12.c) |
| 199 | `guFogTableIndexToW` | `0x58b8` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/1800058b8__guFogTableIndexToW_4.c) |
| 200 | `guGammaCorrectionRGB` | `0x5b00` | [ARM64](../../../../decompiled/3Dfx/arm64/Glide3x.dll/functions/180005b00__guGammaCorrectionRGB_12.c) |
