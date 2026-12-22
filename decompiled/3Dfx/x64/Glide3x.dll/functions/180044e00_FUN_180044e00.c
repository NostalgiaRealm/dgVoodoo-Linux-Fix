/*
 * FUN_180044e00 at 180044e00
 * undefined8 * __fastcall FUN_180044e00(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180044e00-180044e2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180044e00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065080;
  if ((param_2 & 1) != 0) {
    FUN_18005f508(param_1);
  }
  return param_1;
}

