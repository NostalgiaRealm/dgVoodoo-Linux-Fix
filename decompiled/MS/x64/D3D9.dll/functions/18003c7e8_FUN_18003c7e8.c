/*
 * FUN_18003c7e8 at 18003c7e8
 * undefined8 * __fastcall FUN_18003c7e8(undefined8 * param_1, ulonglong param_2)
 * Address ranges: 18003c7e8-18003c812
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18003c7e8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180100008;
  if ((param_2 & 1) != 0) {
    FUN_1800f9cf0(param_1);
  }
  return param_1;
}

