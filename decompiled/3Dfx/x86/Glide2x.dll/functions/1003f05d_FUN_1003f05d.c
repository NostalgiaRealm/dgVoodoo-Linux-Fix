/*
 * FUN_1003f05d at 1003f05d
 * undefined __stdcall FUN_1003f05d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f05d-1003f08e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f05d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d2cd(param_1);
  FUN_1003d3c2(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

