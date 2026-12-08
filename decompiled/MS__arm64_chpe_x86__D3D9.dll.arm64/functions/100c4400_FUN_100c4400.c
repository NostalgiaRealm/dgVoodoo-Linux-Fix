/*
 * FUN_100c4400 at 100c4400
 * undefined FUN_100c4400(void)
 * Address ranges: 100c4400-100c4463
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c4400(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_10160580;
  param_1[0x30] = &PTR_FUN_10160544;
  FUN_100c48d0(param_1);
  param_1[0x30] = &PTR_FUN_10160014;
  *param_1 = &PTR_D3DPERF_GetStatus_native_10160788;
  FUN_10132740(param_1[3]);
  return;
}

