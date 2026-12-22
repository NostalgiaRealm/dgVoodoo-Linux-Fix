/*
 * FUN_100d7b00 at 100d7b00
 * undefined FUN_100d7b00(void)
 * Address ranges: 100d7b00-100d7b63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d7b00(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_101845b8;
  param_1[0x30] = &PTR_FUN_1018457c;
  FUN_100d7fc0(param_1);
  param_1[0x30] = &PTR_FUN_1018404c;
  *param_1 = &PTR_D3DPERF_GetStatus_native_101847cc;
  FUN_10156270(param_1[3]);
  return;
}

