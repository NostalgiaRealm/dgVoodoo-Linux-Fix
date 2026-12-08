/*
 * FUN_1800892c8 at 1800892c8
 * undefined FUN_1800892c8(void)
 * Address ranges: 1800892c8-18008931f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800892c8(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_1802351a8;
  param_1[0x1c] = &PTR_FUN_180235130;
  FUN_1800895d8();
  param_1[0x1c] = &PTR_FUN_180234ea0;
  *param_1 = &PTR_D3DPERF_GetStatus_180235da8;
  thunk_FUN_1801033d0(param_1[3]);
  return;
}

