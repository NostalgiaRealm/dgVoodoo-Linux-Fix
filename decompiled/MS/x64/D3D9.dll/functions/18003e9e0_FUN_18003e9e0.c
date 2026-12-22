/*
 * FUN_18003e9e0 at 18003e9e0
 * undefined8 * __fastcall FUN_18003e9e0(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003e9e0-18003ea15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003e9e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180100290;
  param_1[4] = &PTR_FUN_180100de8;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

