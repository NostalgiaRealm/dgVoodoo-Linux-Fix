/*
 * FUN_1003e2e4 at 1003e2e4
 * undefined __stdcall FUN_1003e2e4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1003e2e4-1003e30e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e2e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1003d74f(param_1);
  (**(code **)(**(int **)(param_1 + 0x638) + 0x84))
            (*(int **)(param_1 + 0x638),param_2,param_3,param_4);
  return;
}

