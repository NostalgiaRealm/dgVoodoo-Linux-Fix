/*
 * FUN_1003e80e at 1003e80e
 * undefined __stdcall FUN_1003e80e(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003e80e-1003e840
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e80e(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003d2cd(param_1);
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003d37a(param_1);
  return;
}

