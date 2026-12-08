/*
 * FUN_1800a9a6c at 1800a9a6c
 * undefined8 * __fastcall FUN_1800a9a6c(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 1800a9a6c-1800a9a96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a9a6c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180104c70;
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

