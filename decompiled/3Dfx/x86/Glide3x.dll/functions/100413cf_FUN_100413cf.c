/*
 * FUN_100413cf at 100413cf
 * undefined __stdcall FUN_100413cf(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100413cf-10041401
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100413cf(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003ff3b(param_1);
  return;
}

