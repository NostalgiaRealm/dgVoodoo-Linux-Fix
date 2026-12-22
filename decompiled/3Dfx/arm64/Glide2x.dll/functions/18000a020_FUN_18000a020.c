/*
 * FUN_18000a020 at 18000a020
 * undefined8 __cdecl FUN_18000a020(undefined8 param_1, ulonglong param_2)
 * Address ranges: 18000a020-18000a023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18000a020(undefined8 *param_1,ulonglong param_2)

{
  FUN_18000a058(param_1);
  if ((param_2 & 1) != 0) {
    FUN_18005fca0(param_1);
  }
  return param_1;
}

