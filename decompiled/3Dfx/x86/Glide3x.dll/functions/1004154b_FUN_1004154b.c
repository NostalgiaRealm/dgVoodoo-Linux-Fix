/*
 * FUN_1004154b at 1004154b
 * undefined __stdcall FUN_1004154b(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1004154b-10041588
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004154b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x34))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1003ff3b(param_1);
  return;
}

