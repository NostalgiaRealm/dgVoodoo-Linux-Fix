/*
 * FUN_100447d3 at 100447d3
 * undefined __stdcall FUN_100447d3(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100447d3-10044812
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100447d3(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_10042b92(param_1);
  FUN_10042c8b(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

