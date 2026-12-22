/*
 * FUN_1003f068 at 1003f068
 * undefined __stdcall FUN_1003f068(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1003f068-1003f09c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f068(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xdc))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5);
  return;
}

