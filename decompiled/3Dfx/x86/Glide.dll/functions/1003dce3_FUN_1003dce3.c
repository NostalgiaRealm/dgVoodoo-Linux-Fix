/*
 * FUN_1003dce3 at 1003dce3
 * undefined __stdcall FUN_1003dce3(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003dce3-1003dd10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dce3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

