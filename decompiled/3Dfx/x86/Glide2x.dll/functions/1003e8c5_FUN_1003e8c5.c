/*
 * FUN_1003e8c5 at 1003e8c5
 * undefined __stdcall FUN_1003e8c5(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003e8c5-1003e904
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e8c5(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

