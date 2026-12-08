/*
 * FUN_1004414a at 1004414a
 * undefined __stdcall FUN_1004414a(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1004414a-1004417c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004414a(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_10042c43(param_1);
  return;
}

