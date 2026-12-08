/*
 * FUN_10041475 at 10041475
 * undefined __stdcall FUN_10041475(int param_1, undefined4 param_2)
 * Address ranges: 10041475-100414a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041475(int param_1,undefined4 param_2)

{
  FUN_1003f777(param_1);
  FUN_1003f870(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x104))(*(int **)(param_1 + 0x638),param_2);
  return;
}

