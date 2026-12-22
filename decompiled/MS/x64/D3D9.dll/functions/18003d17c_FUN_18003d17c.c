/*
 * FUN_18003d17c at 18003d17c
 * undefined8 * __fastcall FUN_18003d17c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003d17c-18003d1a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003d17c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1801000d8;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

