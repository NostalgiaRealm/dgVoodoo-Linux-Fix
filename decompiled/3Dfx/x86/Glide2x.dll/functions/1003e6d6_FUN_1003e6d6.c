/*
 * FUN_1003e6d6 at 1003e6d6
 * undefined __stdcall FUN_1003e6d6(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003e6d6-1003e70b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e6d6(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003cc84(param_1);
  FUN_1003cd7d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003cd35(param_1);
  return;
}

