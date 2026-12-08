/*
 * FUN_18003cd6c at 18003cd6c
 * undefined8 * __fastcall FUN_18003cd6c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003cd6c-18003cd96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003cd6c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180102be8;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

