/*
 * FUN_1004471a at 1004471a
 * undefined __stdcall FUN_1004471a(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1004471a-1004474c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004471a(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100431d9(param_1);
  FUN_100432ce(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_10043286(param_1);
  return;
}

