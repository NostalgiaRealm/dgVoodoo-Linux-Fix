/*
 * FUN_1400248a0 at 1400248a0
 * undefined8 * __fastcall FUN_1400248a0(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 1400248a0-1400248b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400248a0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_140026370;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

