/*
 * FUN_1005426b at 1005426b
 * undefined __stdcall FUN_1005426b(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1005426b-100542a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005426b(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10052684(param_1);
  FUN_1005277d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_10052735(param_1);
  return;
}

