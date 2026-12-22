/*
 * FUN_100c1610 at 100c1610
 * undefined FUN_100c1610(void)
 * Address ranges: 100c1610-100c1673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c1610(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_101841d0;
  param_1[0x22] = &PTR_FUN_10184194;
  FUN_100c1b10(param_1);
  param_1[0x22] = &PTR_FUN_1018404c;
  *param_1 = &PTR_D3DPERF_GetStatus_native_101847cc;
  FUN_10156270(param_1[3]);
  return;
}

