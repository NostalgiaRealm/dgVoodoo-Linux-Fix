/*
 * FUN_18008eb0c at 18008eb0c
 * undefined8 * __fastcall FUN_18008eb0c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18008eb0c-18008eb36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18008eb0c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180103ea8;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

