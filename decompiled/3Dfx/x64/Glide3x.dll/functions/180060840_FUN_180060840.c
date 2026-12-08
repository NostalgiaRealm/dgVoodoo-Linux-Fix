/*
 * FUN_180060840 at 180060840
 * undefined8 * __fastcall FUN_180060840(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 180060840-180060855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180060840(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_1800624b8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

