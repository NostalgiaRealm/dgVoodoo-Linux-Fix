/*
 * FUN_180037360 at 180037360
 * undefined FUN_180037360(void)
 * Address ranges: 180037360-1800373a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180037360(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_18022d820;
  param_1[4] = &PTR_FUN_18022e100;
  if ((param_2 & 1) != 0) {
    FUN_1800ffb38(param_1,0x30);
  }
  return param_1;
}

