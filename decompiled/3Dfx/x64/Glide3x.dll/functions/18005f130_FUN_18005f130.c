/*
 * FUN_18005f130 at 18005f130
 * undefined8 * __fastcall FUN_18005f130(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 18005f130-18005f145
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005f130(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_1800614b8;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

