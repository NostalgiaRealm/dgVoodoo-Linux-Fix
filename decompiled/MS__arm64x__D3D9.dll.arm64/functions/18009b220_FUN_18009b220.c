/*
 * FUN_18009b220 at 18009b220
 * undefined FUN_18009b220(void)
 * Address ranges: 18009b220-18009b277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b220(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_18022f070;
  param_1[0x20] = &PTR_FUN_18022eff8;
  FUN_18009b520();
  param_1[0x20] = &PTR_FUN_18022e588;
  *param_1 = &PTR_D3DPERF_GetStatus_18022f4b0;
  thunk_FUN_1800ffb38(param_1[3]);
  return;
}

