/*
 * FUN_1003e786 at 1003e786
 * undefined __stdcall FUN_1003e786(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003e786-1003e7bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e786(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d014(param_1);
  FUN_1003d10d(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x38))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  FUN_1003d0c5(param_1);
  return;
}

