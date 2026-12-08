/*
 * FUN_1800997a0 at 1800997a0
 * undefined FUN_1800997a0(void)
 * Address ranges: 1800997a0-1800997f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800997a0(undefined8 *param_1)

{
  *param_1 = &PTR_D3DPERF_SetMarker_180235988;
  param_1[0x20] = &PTR_FUN_180235910;
  FUN_180099aa8();
  param_1[0x20] = &PTR_FUN_180234ea0;
  *param_1 = &PTR_D3DPERF_GetStatus_180235da8;
  thunk_FUN_1801033d0(param_1[3]);
  return;
}

