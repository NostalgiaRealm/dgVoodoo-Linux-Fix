/*
 * FUN_180059b30 at 180059b30
 * undefined8 * __fastcall FUN_180059b30(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180059b30-180059b5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180059b30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801029e0;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

