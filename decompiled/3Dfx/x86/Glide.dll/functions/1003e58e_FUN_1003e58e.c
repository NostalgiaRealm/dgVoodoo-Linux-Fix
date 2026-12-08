/*
 * FUN_1003e58e at 1003e58e
 * undefined __stdcall FUN_1003e58e(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1003e58e-1003e5cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e58e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1003d0c5(param_1);
  return;
}

