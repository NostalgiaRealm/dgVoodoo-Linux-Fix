/*
 * FUN_18008aa90 at 18008aa90
 * undefined FUN_18008aa90(void)
 * Address ranges: 18008aa90-18008aae7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008aa90(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_18022e890;
  param_1[0x1c] = &PTR_FUN_18022e818;
  FUN_18008ad98();
  param_1[0x1c] = &PTR_FUN_18022e588;
  *param_1 = &PTR_D3DPERF_GetStatus_18022f4b0;
  thunk_FUN_1800ffb38(param_1[3]);
  return;
}

