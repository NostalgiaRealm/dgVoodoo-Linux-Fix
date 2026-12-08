/*
 * FUN_1801b0a38 at 1801b0a38
 * undefined FUN_1801b0a38(void)
 * Address ranges: 1801b0a38-1801b0a8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b0a38(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_18022d5b0;
  param_1[0x20] = &PTR_FUN_18022d538;
  FUN_1801b0db8();
  param_1[0x20] = &PTR_FUN_18022ca10;
  *param_1 = &PTR_D3DPERF_GetStatus_native_18022e0f8;
  FUN_180222cb8(param_1[3]);
  return;
}

