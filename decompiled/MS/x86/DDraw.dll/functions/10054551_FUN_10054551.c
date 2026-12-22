/*
 * FUN_10054551 at 10054551
 * undefined __stdcall FUN_10054551(int param_1, undefined4 param_2)
 * Address ranges: 10054551-1005457c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054551(int param_1,undefined4 param_2)

{
  FUN_1005274f(param_1);
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x104))(*(int **)(param_1 + 0x638),param_2);
  return;
}

