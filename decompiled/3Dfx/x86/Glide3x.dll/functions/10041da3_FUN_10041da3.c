/*
 * FUN_10041da3 at 10041da3
 * undefined __stdcall FUN_10041da3(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041da3-10041dd4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041da3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x13c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

