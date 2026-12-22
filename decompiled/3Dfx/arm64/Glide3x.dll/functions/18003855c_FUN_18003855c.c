/*
 * FUN_18003855c at 18003855c
 * undefined8 * __cdecl FUN_18003855c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003855c-18003858f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003855c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180066fd8;
  if ((param_2 & 1) != 0) {
    FUN_180063220(param_1);
  }
  return param_1;
}

