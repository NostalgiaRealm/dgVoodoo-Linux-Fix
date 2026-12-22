/*
 * FUN_18008da8c at 18008da8c
 * undefined8 * __fastcall FUN_18008da8c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18008da8c-18008dab6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18008da8c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801012d8;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

