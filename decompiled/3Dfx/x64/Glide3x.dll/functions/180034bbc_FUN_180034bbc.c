/*
 * FUN_180034bbc at 180034bbc
 * undefined8 * __fastcall FUN_180034bbc(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180034bbc-180034be6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180034bbc(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180065068;
  if ((param_2 & 1) != 0) {
    FUN_180060c00(param_1);
  }
  return param_1;
}

