/*
 * FUN_1003f032 at 1003f032
 * undefined __stdcall FUN_1003f032(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f032-1003f05c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f032(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

