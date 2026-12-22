/*
 * FUN_18005bf60 at 18005bf60
 * undefined8 * __fastcall FUN_18005bf60(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 18005bf60-18005bf75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005bf60(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_18005f440;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

