/*
 * FUN_10054795 at 10054795
 * undefined __stdcall FUN_10054795(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10054795-100547bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054795(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10052844(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x134))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

