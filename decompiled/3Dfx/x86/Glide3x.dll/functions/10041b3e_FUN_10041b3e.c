/*
 * FUN_10041b3e at 10041b3e
 * undefined __stdcall FUN_10041b3e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041b3e-10041b6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041b3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x108))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

