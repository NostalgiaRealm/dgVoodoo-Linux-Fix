/*
 * FUN_1003e7d0 at 1003e7d0
 * undefined __stdcall FUN_1003e7d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1003e7d0-1003e80d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e7d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_1003d2cd(param_1);
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x4c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4,param_5,param_6);
  FUN_1003d37a(param_1);
  return;
}

