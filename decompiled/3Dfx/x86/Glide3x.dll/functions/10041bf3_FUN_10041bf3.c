/*
 * FUN_10041bf3 at 10041bf3
 * undefined __stdcall FUN_10041bf3(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041bf3-10041c1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041bf3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

