/*
 * FUN_180055b30 at 180055b30
 * undefined8 * __fastcall FUN_180055b30(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 180055b30-180055b5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180055b30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180064f08;
  if ((param_2 & 1) != 0) {
    FUN_18005dc80(param_1);
  }
  return param_1;
}

