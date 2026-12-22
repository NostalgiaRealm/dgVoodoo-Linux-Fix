/*
 * FUN_1800f95e0 at 1800f95e0
 * undefined8 * __fastcall FUN_1800f95e0(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 1800f95e0-1800f95f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800f95e0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_1800fb638;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

