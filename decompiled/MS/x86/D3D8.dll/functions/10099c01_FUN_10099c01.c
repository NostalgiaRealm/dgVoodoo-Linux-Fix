/*
 * FUN_10099c01 at 10099c01
 * undefined __stdcall FUN_10099c01(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10099c01-10099c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099c01(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1009848b(param_1);
  FUN_10098584(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_1009853c(param_1);
  return;
}

