/*
 * FUN_100445e4 at 100445e4
 * undefined __stdcall FUN_100445e4(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100445e4-10044619
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100445e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xcc))(*(int **)(param_1 + 0x638),param_2,param_3);
  FUN_10042c43(param_1);
  return;
}

