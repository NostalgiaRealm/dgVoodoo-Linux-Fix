/*
 * FUN_10041a55 at 10041a55
 * undefined __stdcall FUN_10041a55(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10041a55-10041a94
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041a55(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xf8))(*(int **)(param_1 + 0x638),param_2,param_3);
  return;
}

