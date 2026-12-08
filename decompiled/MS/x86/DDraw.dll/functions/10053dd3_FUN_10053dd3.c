/*
 * FUN_10053dd3 at 10053dd3
 * undefined __stdcall FUN_10053dd3(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10053dd3-10053e05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053dd3(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_10052735(param_1);
  return;
}

