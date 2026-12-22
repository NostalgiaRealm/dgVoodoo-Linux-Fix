/*
 * FUN_18005c410 at 18005c410
 * undefined8 * __fastcall FUN_18005c410(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 18005c410-18005c425
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_18005c410(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_18005f440;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

