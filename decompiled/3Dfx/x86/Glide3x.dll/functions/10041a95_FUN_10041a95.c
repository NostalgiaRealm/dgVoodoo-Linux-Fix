/*
 * FUN_10041a95 at 10041a95
 * undefined __stdcall FUN_10041a95(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041a95-10041ac6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041a95(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xfc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

