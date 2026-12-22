/*
 * FUN_1003f3ea at 1003f3ea
 * undefined __stdcall FUN_1003f3ea(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f3ea-1003f41b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f3ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d65a(param_1);
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x11c))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

