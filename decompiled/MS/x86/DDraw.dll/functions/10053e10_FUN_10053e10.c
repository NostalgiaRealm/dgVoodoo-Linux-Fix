/*
 * FUN_10053e10 at 10053e10
 * undefined __stdcall FUN_10053e10(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10053e10-10053e42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053e10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x44))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_100527fc(param_1);
  return;
}

