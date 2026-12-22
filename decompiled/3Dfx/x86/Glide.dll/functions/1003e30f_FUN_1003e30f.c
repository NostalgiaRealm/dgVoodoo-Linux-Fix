/*
 * FUN_1003e30f at 1003e30f
 * undefined __stdcall FUN_1003e30f(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003e30f-1003e33c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e30f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x90))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

