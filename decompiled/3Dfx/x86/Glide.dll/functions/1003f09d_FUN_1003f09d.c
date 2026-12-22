/*
 * FUN_1003f09d at 1003f09d
 * undefined __stdcall FUN_1003f09d(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f09d-1003f0ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f09d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0xe0))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

