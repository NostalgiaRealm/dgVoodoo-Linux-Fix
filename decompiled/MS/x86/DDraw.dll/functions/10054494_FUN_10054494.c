/*
 * FUN_10054494 at 10054494
 * undefined __stdcall FUN_10054494(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10054494-100544d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054494(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

