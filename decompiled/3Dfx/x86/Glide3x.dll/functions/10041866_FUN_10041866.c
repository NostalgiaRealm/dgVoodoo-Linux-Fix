/*
 * FUN_10041866 at 10041866
 * undefined __stdcall FUN_10041866(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10041866-1004189b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041866(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003ff3b(param_1);
  return;
}

