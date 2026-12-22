/*
 * FUN_10041589 at 10041589
 * undefined __stdcall FUN_10041589(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 10041589-100415c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041589(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003fe8e(param_1);
  FUN_1003ff83(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1003ff3b(param_1);
  return;
}

