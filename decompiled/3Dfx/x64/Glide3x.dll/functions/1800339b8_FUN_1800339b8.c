/*
 * FUN_1800339b8 at 1800339b8
 * undefined8 * __fastcall FUN_1800339b8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800339b8-1800339e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800339b8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180063fd8;
  if ((param_2 & 1) != 0) {
    FUN_18005f508(param_1);
  }
  return param_1;
}

