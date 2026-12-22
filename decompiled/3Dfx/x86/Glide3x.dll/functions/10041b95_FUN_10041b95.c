/*
 * FUN_10041b95 at 10041b95
 * undefined __stdcall FUN_10041b95(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 10041b95-10041bc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041b95(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x110))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

