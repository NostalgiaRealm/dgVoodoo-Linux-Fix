/*
 * FUN_1004148c at 1004148c
 * undefined __stdcall FUN_1004148c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1004148c-100414c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004148c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xc0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  FUN_1003ff3b(param_1);
  return;
}

