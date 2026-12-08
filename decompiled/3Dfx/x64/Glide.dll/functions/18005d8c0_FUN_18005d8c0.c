/*
 * FUN_18005d8c0 at 18005d8c0
 * undefined8 * __fastcall FUN_18005d8c0(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 18005d8c0-18005d8d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005d8c0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_180060440;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

