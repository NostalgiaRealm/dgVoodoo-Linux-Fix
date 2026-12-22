/*
 * FUN_18019e530 at 18019e530
 * undefined FUN_18019e530(void)
 * Address ranges: 18019e530-18019e587
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019e530(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_180225d38;
  param_1[0x1c] = &PTR_FUN_180225cc0;
  FUN_18019e8d0();
  param_1[0x1c] = &PTR_FUN_180225a30;
  *param_1 = &PTR_D3DPERF_GetStatus_native_180227158;
  FUN_18021c0c0(param_1[3]);
  return;
}

