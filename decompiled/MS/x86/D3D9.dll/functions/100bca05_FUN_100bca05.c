/*
 * FUN_100bca05 at 100bca05
 * undefined __stdcall FUN_100bca05(int param_1, undefined4 param_2)
 * Address ranges: 100bca05-100bca30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bca05(int param_1,undefined4 param_2)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x104))(*(int **)(param_1 + 0x638),param_2);
  return;
}

