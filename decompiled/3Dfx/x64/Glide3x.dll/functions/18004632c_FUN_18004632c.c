/*
 * FUN_18004632c at 18004632c
 * undefined8 * __fastcall FUN_18004632c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18004632c-180046356
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18004632c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180066140;
  if ((param_2 & 1) != 0) {
    FUN_180060c00(param_1);
  }
  return param_1;
}

