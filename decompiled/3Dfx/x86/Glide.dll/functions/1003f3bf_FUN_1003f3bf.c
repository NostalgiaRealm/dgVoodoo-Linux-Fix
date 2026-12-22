/*
 * FUN_1003f3bf at 1003f3bf
 * undefined __stdcall FUN_1003f3bf(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003f3bf-1003f3e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003f3bf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x118))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

