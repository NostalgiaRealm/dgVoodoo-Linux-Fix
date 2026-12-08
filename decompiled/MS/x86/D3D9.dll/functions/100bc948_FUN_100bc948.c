/*
 * FUN_100bc948 at 100bc948
 * undefined __stdcall FUN_100bc948(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100bc948-100bc987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc948(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_100bab49(param_1);
  FUN_100bac42(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

