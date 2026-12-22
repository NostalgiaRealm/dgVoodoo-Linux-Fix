/*
 * FUN_1003f032 at 1003f032
 * undefined __stdcall FUN_1003f032(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1003f032-1003f067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f032(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1003d707(param_1);
  return;
}

