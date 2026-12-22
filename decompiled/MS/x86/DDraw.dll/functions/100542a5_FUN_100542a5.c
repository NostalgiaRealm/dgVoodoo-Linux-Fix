/*
 * FUN_100542a5 at 100542a5
 * undefined __stdcall FUN_100542a5(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100542a5-100542da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100542a5(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_100527fc(param_1);
  return;
}

