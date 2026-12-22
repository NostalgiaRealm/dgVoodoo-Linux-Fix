/*
 * FUN_140011088 at 140011088
 * undefined8 * __cdecl FUN_140011088(undefined8 * param_1, undefined4 param_2)
 * Address ranges: 140011088-1400110d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_140011088(undefined8 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_140029980;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((longlong)param_1 + 0x3c) = 1;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 7) = param_2;
  SetRectEmpty((LPRECT)(param_1 + 5));
  return param_1;
}

