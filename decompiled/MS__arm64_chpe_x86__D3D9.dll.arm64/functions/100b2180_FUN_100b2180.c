/*
 * FUN_100b2180 at 100b2180
 * undefined FUN_100b2180(void)
 * Address ranges: 100b2180-100b21e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b2180(undefined4 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_native_10160198;
  param_1[0x22] = &PTR_FUN_1016015c;
  FUN_100b25f0(param_1);
  param_1[0x22] = &PTR_FUN_10160014;
  *param_1 = &PTR_D3DPERF_GetStatus_native_10160788;
  FUN_10132740(param_1[3]);
  return;
}

