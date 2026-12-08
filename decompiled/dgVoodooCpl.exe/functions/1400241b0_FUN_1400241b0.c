/*
 * FUN_1400241b0 at 1400241b0
 * undefined8 * __fastcall FUN_1400241b0(undefined8 * param_1, undefined8 param_2)
 * Address ranges: 1400241b0-1400241c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400241b0(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_140026370;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}

